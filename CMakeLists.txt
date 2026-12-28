cmake_minimum_required(VERSION 3.21)
project(U0081Decomp LANGUAGES C CXX)

# ---------------------------------------------------------------------------
# Gundam 0081 Battlefield Record -- readable decomp build.
#
# The game is built exactly as the recomp builds it (its own CMakeLists, run
# unchanged as a subdirectory), with one difference: the generated code comes
# from a "view" made by tools/patch_lifted.py, in which every function that has
# been decompiled is renamed func_XXXXXXXX__lifted, and the decomp's src/ is
# added to the game. Callers then reach the readable versions.
#
# Nothing in the recomp folder is changed. It supplies the toolkit, the
# generated code, the SPU code and the port's own sources.
# ---------------------------------------------------------------------------
set(U0081_RECOMP_ROOT "" CACHE PATH "The static recomp folder (0081 Battlefield Record)")
if(NOT EXISTS "${U0081_RECOMP_ROOT}/project/CMakeLists.txt")
    message(FATAL_ERROR "U0081_RECOMP_ROOT must point at the recomp folder (the one with project\\CMakeLists.txt).")
endif()
set(RECOMP_PROJECT "${U0081_RECOMP_ROOT}/project")
set(LIFTED_ORIGINAL "${RECOMP_PROJECT}/recompiled102")

find_package(Python3 COMPONENTS Interpreter REQUIRED)

# The decomp's own sources. Any change to them re-runs this configure step, so
# a new DECOMP_EXPORT is picked up by the view.
file(GLOB_RECURSE DECOMP_SOURCES CONFIGURE_DEPENDS
    "${CMAKE_CURRENT_SOURCE_DIR}/src/*.cpp")
# src/auto holds the functions converted by tools/autobatch.py. With
# -DU0081_AUTO=OFF the game uses the original generated code for them instead
# (to tell whether a problem comes from one of them).
option(U0081_AUTO "Use the machine-converted functions in src/auto" ON)
set(PATCH_AUTO "")
if(NOT U0081_AUTO)
    list(FILTER DECOMP_SOURCES EXCLUDE REGEX "/src/auto/")
    set(PATCH_AUTO "--no-auto")
endif()
set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS
    ${DECOMP_SOURCES} "${CMAKE_CURRENT_SOURCE_DIR}/tools/patch_lifted.py")

set(LIFTED_VIEW "${CMAKE_BINARY_DIR}/lifted_view")
execute_process(
    COMMAND "${Python3_EXECUTABLE}" "${CMAKE_CURRENT_SOURCE_DIR}/tools/patch_lifted.py"
            --lifted "${LIFTED_ORIGINAL}" --src "${CMAKE_CURRENT_SOURCE_DIR}/src" --view "${LIFTED_VIEW}" ${PATCH_AUTO}
    RESULT_VARIABLE PATCH_RESULT)
if(NOT PATCH_RESULT EQUAL 0)
    message(FATAL_ERROR "tools/patch_lifted.py failed (see above).")
endif()

# The recomp's project, unchanged, reading the generated code from the view.
set(RECOMP_DIR "${LIFTED_VIEW}" CACHE PATH "" FORCE)
add_subdirectory("${RECOMP_PROJECT}" "${CMAKE_BINARY_DIR}/game")

# ... plus the decomp.
target_sources(GundamSenki0081 PRIVATE ${DECOMP_SOURCES})
target_include_directories(GundamSenki0081 PRIVATE "${CMAKE_CURRENT_SOURCE_DIR}/include")
# The converted and hand-written code relies on wrapping integer arithmetic and
# on no fused multiply-adds. clang-cl ignores the plain -f spellings of these
# ("unknown argument ignored"); /clang: passes them through.
if(CMAKE_CXX_COMPILER_ID MATCHES "Clang")
    if(MSVC)
        set(DECOMP_FLAGS "/clang:-fwrapv;/clang:-ffp-contract=off")
    else()
        set(DECOMP_FLAGS "-fwrapv;-ffp-contract=off")
    endif()
    set_source_files_properties(${DECOMP_SOURCES} TARGET_DIRECTORY GundamSenki0081
        PROPERTIES COMPILE_OPTIONS "${DECOMP_FLAGS}")
endif()

# src/port/display_settings.cpp fits the picture to the window in place of the
# toolkit's rsx_present_layout, which is compiled under another name so both
# can be used (below, where its adjusted copy takes its place). The toolkit's file itself is not changed.
get_target_property(TOOLKIT_DIR ps3recomp_runtime SOURCE_DIR)
set(DRAW_ENGINE "${TOOLKIT_DIR}/libs/video/rsx_draw_engine.c")
file(READ "${DRAW_ENGINE}" DRAW_ENGINE_TEXT)
if(NOT DRAW_ENGINE_TEXT MATCHES "\nint rsx_present_layout\\(u32 fw, u32 fh, u32 ww, u32 wh, float vp\\[4\\], int rect\\[4\\]\\)")
    message(FATAL_ERROR "The toolkit's rsx_present_layout has changed; src/port/display_settings.cpp needs updating.")
endif()
unset(DRAW_ENGINE_TEXT)

# src/port/objects.cpp has to know where in the game's memory each command comes from:
# the toolkit's reader of commands calls u0081_method_run, which notes it and passes it on.
set(GCM_SOURCE "${TOOLKIT_DIR}/libs/video/cellGcmSys.c")
file(READ "${GCM_SOURCE}" GCM_TEXT)
if(NOT GCM_TEXT MATCHES "rsx_draw_engine_method_run\\(\\(w & 0xFFFCu\\)[^;]*, p \\+ 4u \\+ i \\* 4u\\);")
    message(FATAL_ERROR "The toolkit's cellGcmSys.c has changed; src/port/objects.cpp needs updating.")
endif()
unset(GCM_TEXT)
set_property(SOURCE "${GCM_SOURCE}" TARGET_DIRECTORY ps3recomp_runtime APPEND PROPERTY
    COMPILE_DEFINITIONS "rsx_draw_engine_method_run=u0081_method_run")

# The recomp's hdtex.cpp and launcher.cpp, with this build's key changes
# (tools/patch_port.py): adjusted copies are compiled in their place.
set(PORT_VIEW "${CMAKE_BINARY_DIR}/port_view")
execute_process(
    COMMAND "${Python3_EXECUTABLE}" "${CMAKE_CURRENT_SOURCE_DIR}/tools/patch_port.py" "${RECOMP_PROJECT}" "${PORT_VIEW}" "${TOOLKIT_DIR}/libs/video"
    RESULT_VARIABLE PORT_RESULT)
if(NOT PORT_RESULT EQUAL 0)
    message(FATAL_ERROR "tools/patch_port.py failed (see above).")
endif()
set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS
    "${CMAKE_CURRENT_SOURCE_DIR}/tools/patch_port.py" "${RECOMP_PROJECT}/hdtex.cpp" "${RECOMP_PROJECT}/launcher.cpp" "${RECOMP_PROJECT}/main.cpp" "${RECOMP_PROJECT}/translation.cpp")
get_target_property(GAME_SOURCES GundamSenki0081 SOURCES)
foreach(name hdtex.cpp launcher.cpp main.cpp translation.cpp)
    if(NOT name IN_LIST GAME_SOURCES)
        message(FATAL_ERROR "The recomp's project no longer lists ${name}.")
    endif()
    list(REMOVE_ITEM GAME_SOURCES ${name})
    list(APPEND GAME_SOURCES "${PORT_VIEW}/${name}")
endforeach()
set_property(TARGET GundamSenki0081 PROPERTY SOURCES "${GAME_SOURCES}")
target_include_directories(GundamSenki0081 PRIVATE "${RECOMP_PROJECT}")

# The side-processor (SPU) programs that cost the most, written so that they can be optimised
# (tools/spu_fast.py, from the recomp's translation; the results are the same to the bit). The
# others are compiled as they are. -DU0081_FAST_SPU=OFF: all of them as they are.
option(U0081_FAST_SPU "Side-processor programs through tools/spu_fast.py" ON)
set(EFFECTS "${CMAKE_CURRENT_SOURCE_DIR}/src/game/effects.cpp")       # one of them written out; it needs the toolkit's side-processor arithmetic
set_property(SOURCE "${EFFECTS}" "${CMAKE_CURRENT_SOURCE_DIR}/src/port/effects.cpp" TARGET_DIRECTORY GundamSenki0081 APPEND PROPERTY INCLUDE_DIRECTORIES "${TOOLKIT_DIR}/runtime/spu")
if(CMAKE_CXX_COMPILER_ID MATCHES "Clang")
    set_property(SOURCE "${EFFECTS}" TARGET_DIRECTORY GundamSenki0081 APPEND PROPERTY COMPILE_OPTIONS "-O2;-mavx2;-mfma")
endif()
if(U0081_FAST_SPU AND CMAKE_CXX_COMPILER_ID MATCHES "Clang")
    set(SPU_TOOL "${CMAKE_CURRENT_SOURCE_DIR}/tools/spu_fast.py")
    set(SPU_HOT "${CMAKE_CURRENT_SOURCE_DIR}/tools/spu_hot.txt")
    set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS "${SPU_TOOL}" "${SPU_HOT}")
    file(STRINGS "${CMAKE_CURRENT_SOURCE_DIR}/tools/spu_programs.txt" SPU_NAMES REGEX "^spu_")
    get_target_property(GAME_SOURCES GundamSenki0081 SOURCES)
    foreach(name ${SPU_NAMES})
        set(old "")
        foreach(source ${GAME_SOURCES})
            if(source MATCHES "/${name}/spu_recomp\\.c$")
                set(old "${source}")
            endif()
        endforeach()
        if(NOT old)
            message(FATAL_ERROR "The recomp no longer has the side-processor program ${name}.")
        endif()
        set(new "${CMAKE_BINARY_DIR}/spu_fast/${name}.c")
        file(MAKE_DIRECTORY "${CMAKE_BINARY_DIR}/spu_fast")
        set(extra "")
        set(defines "SPU_USE_DISPATCH_MT")
        if(name MATCHES "^spu_0009_")                       # the sound mixer: as the recomp's CMakeLists has it
            set(extra "--pc-floats")
            list(APPEND defines SPU_NATIVE_FLOAT)
        endif()
        if(name MATCHES "^spu_0013_")                       # the effects: src/game/effects.cpp, through src/port/effects.cpp
            set(extra --own 3590=u0081_effects)
        endif()
        if(name MATCHES "^spu_0026_")                       # what makes the particles' cards says which particle each is from
            set(extra --own 30B8=u0081_particle)
        endif()
        execute_process(COMMAND "${Python3_EXECUTABLE}" "${SPU_TOOL}" "${old}" "${new}" "${SPU_HOT}" ${extra} RESULT_VARIABLE SPU_RESULT)
        if(NOT SPU_RESULT EQUAL 0)
            message(FATAL_ERROR "tools/spu_fast.py failed for ${name} (see above).")
        endif()
        list(REMOVE_ITEM GAME_SOURCES "${old}")
        list(APPEND GAME_SOURCES "${new}")
        get_filename_component(folder "${old}" DIRECTORY)
        if(MSVC)
            set(contract "/clang:-ffp-contract=off")
        else()
            set(contract "-ffp-contract=off")
        endif()
        set_source_files_properties("${new}" TARGET_DIRECTORY GundamSenki0081 PROPERTIES
            INCLUDE_DIRECTORIES "${folder};${TOOLKIT_DIR}/runtime/spu;${CMAKE_CURRENT_SOURCE_DIR}/include"
            COMPILE_DEFINITIONS "${defines}" COMPILE_OPTIONS "-O2;-mavx2;-mfma;${contract};-Wno-unused-function")
    endforeach()
    set_property(TARGET GundamSenki0081 PROPERTY SOURCES "${GAME_SOURCES}")
endif()

# While the options window (src/port/options_window.cpp) is open the keyboard is its
# own: the toolkit's cellPad.c is compiled with pad_hook.h, not changed.
set(PAD_SOURCE "${TOOLKIT_DIR}/libs/input/cellPad.c")
file(READ "${PAD_SOURCE}" PAD_TEXT)
if(NOT PAD_TEXT MATCHES "if \\(PAD_OSK_OWNS_KEYBOARD\\(\\)\\)")
    message(FATAL_ERROR "The toolkit's cellPad.c has changed; include/u0081/port/pad_hook.h needs updating.")
endif()
unset(PAD_TEXT)
set(PAD_HOOK "${CMAKE_CURRENT_SOURCE_DIR}/include/u0081/port/pad_hook.h")
if(MSVC)
    set(PAD_HOOK_OPTION "/FI${PAD_HOOK}")
else()
    set(PAD_HOOK_OPTION "SHELL:-include \"${PAD_HOOK}\"")
endif()
set_property(SOURCE "${PAD_SOURCE}" TARGET_DIRECTORY ps3recomp_runtime APPEND PROPERTY COMPILE_OPTIONS "${PAD_HOOK_OPTION}")

# The graphics card's device is made through src/port/gpu_watch.cpp, which closes the
# game with an explanation when the card is lost. The toolkit's file is not changed.
file(READ "${TOOLKIT_DIR}/libs/video/rsx_d3d12_engine.c" GPU_TEXT)
if(NOT GPU_TEXT MATCHES "D3D12CreateDevice\\(")
    message(FATAL_ERROR "The toolkit's rsx_d3d12_engine.c has changed; include/u0081/port/gpu_hook.h needs updating.")
endif()
unset(GPU_TEXT)
set(GPU_HOOK "${CMAKE_CURRENT_SOURCE_DIR}/include/u0081/port/gpu_hook.h")
if(MSVC)
    set(GPU_HOOK_OPTION "/FI${GPU_HOOK}")
else()
    set(GPU_HOOK_OPTION "SHELL:-include \"${GPU_HOOK}\"")
endif()
# ... and that file is compiled from the adjusted copy (patch_port.py: a memory leak).
set(GPU_SOURCE "${TOOLKIT_DIR}/libs/video/rsx_d3d12_engine.c")
set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS "${GPU_SOURCE}")
get_target_property(TOOLKIT_SOURCES ps3recomp_runtime SOURCES)
if(NOT GPU_SOURCE IN_LIST TOOLKIT_SOURCES)
    message(FATAL_ERROR "The toolkit no longer lists rsx_d3d12_engine.c.")
endif()
set(CAPTURE_SOURCE "${TOOLKIT_DIR}/libs/video/rsx_capture.c")            # the frame recorder, likewise
if(NOT CAPTURE_SOURCE IN_LIST TOOLKIT_SOURCES)
    message(FATAL_ERROR "The toolkit no longer lists rsx_capture.c.")
endif()
set(WATCH_SOURCE "${TOOLKIT_DIR}/runtime/platform/vm_watch.c")           # src/port/page_watch.cpp takes its place
if(NOT WATCH_SOURCE IN_LIST TOOLKIT_SOURCES)
    message(FATAL_ERROR "The toolkit no longer lists vm_watch.c; src/port/page_watch.cpp needs updating.")
endif()
if(WIN32)
    list(REMOVE_ITEM TOOLKIT_SOURCES "${WATCH_SOURCE}")
endif()
set_property(SOURCE "${CMAKE_CURRENT_SOURCE_DIR}/src/port/page_watch.cpp" TARGET_DIRECTORY GundamSenki0081 APPEND PROPERTY INCLUDE_DIRECTORIES "${TOOLKIT_DIR}/runtime;${TOOLKIT_DIR}/include")
if(NOT DRAW_ENGINE IN_LIST TOOLKIT_SOURCES)
    message(FATAL_ERROR "The toolkit no longer lists rsx_draw_engine.c.")
endif()
list(REMOVE_ITEM TOOLKIT_SOURCES "${GPU_SOURCE}" "${CAPTURE_SOURCE}" "${DRAW_ENGINE}")               # (the last: what the port draws itself goes in there, own_draw.h)
set(NET_SOURCE "${TOOLKIT_DIR}/libs/network/np_psnr.c")                  # LAN play (patch_port.py; src/port/lan_window.cpp)
if(NOT NET_SOURCE IN_LIST TOOLKIT_SOURCES)
    message(FATAL_ERROR "The toolkit no longer lists np_psnr.c.")
endif()
if(WIN32)
    set(PSNR_SOURCE "${TOOLKIT_DIR}/libs/network/psnr/psnr.c")
    if(NOT PSNR_SOURCE IN_LIST TOOLKIT_SOURCES)
        message(FATAL_ERROR "The toolkit no longer lists psnr.c.")
    endif()
    set(MATCHING_SOURCE "${TOOLKIT_DIR}/libs/network/sceNpMatching2.c")  # rooms are found by players with the same mods (src/port/mods.cpp)
    if(NOT MATCHING_SOURCE IN_LIST TOOLKIT_SOURCES)
        message(FATAL_ERROR "The toolkit no longer lists sceNpMatching2.c.")
    endif()
    set(SOCKET_SOURCE "${TOOLKIT_DIR}/libs/network/sysNet.c")            # a quiet socket stays open (patch_port.py)
    if(NOT SOCKET_SOURCE IN_LIST TOOLKIT_SOURCES)
        message(FATAL_ERROR "The toolkit no longer lists sysNet.c.")
    endif()
    list(REMOVE_ITEM TOOLKIT_SOURCES "${NET_SOURCE}" "${PSNR_SOURCE}" "${MATCHING_SOURCE}" "${SOCKET_SOURCE}")
    list(APPEND TOOLKIT_SOURCES "${PORT_VIEW}/np_psnr.c" "${PORT_VIEW}/psnr.c" "${PORT_VIEW}/sceNpMatching2.c" "${PORT_VIEW}/sysNet.c")
    set_property(SOURCE "${PORT_VIEW}/psnr.c" TARGET_DIRECTORY ps3recomp_runtime APPEND PROPERTY INCLUDE_DIRECTORIES "${CMAKE_CURRENT_SOURCE_DIR}/include;${TOOLKIT_DIR}/libs/network/psnr;${TOOLKIT_DIR}/include")
    set_property(SOURCE "${PORT_VIEW}/np_psnr.c" "${PORT_VIEW}/sceNpMatching2.c" "${PORT_VIEW}/sysNet.c" TARGET_DIRECTORY ps3recomp_runtime APPEND PROPERTY INCLUDE_DIRECTORIES "${TOOLKIT_DIR}/libs/network;${TOOLKIT_DIR}/include")
    set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS "${NET_SOURCE}" "${PSNR_SOURCE}" "${MATCHING_SOURCE}" "${SOCKET_SOURCE}")
endif()
set_property(SOURCE "${CMAKE_CURRENT_SOURCE_DIR}/src/port/lan_window.cpp" TARGET_DIRECTORY GundamSenki0081 APPEND PROPERTY INCLUDE_DIRECTORIES "${TOOLKIT_DIR}/libs/network")
list(APPEND TOOLKIT_SOURCES "${PORT_VIEW}/rsx_d3d12_engine.c" "${PORT_VIEW}/rsx_capture.c" "${PORT_VIEW}/rsx_draw_engine.c")
set_property(SOURCE "${PORT_VIEW}/rsx_draw_engine.c" TARGET_DIRECTORY ps3recomp_runtime APPEND PROPERTY COMPILE_DEFINITIONS "rsx_present_layout=rsx_present_layout_toolkit")
set_property(SOURCE "${PORT_VIEW}/rsx_draw_engine.c" TARGET_DIRECTORY ps3recomp_runtime APPEND PROPERTY INCLUDE_DIRECTORIES "${CMAKE_CURRENT_SOURCE_DIR}/include;${TOOLKIT_DIR}/libs/video;${TOOLKIT_DIR}/include")
set_property(TARGET ps3recomp_runtime PROPERTY SOURCES "${TOOLKIT_SOURCES}")
set_property(SOURCE "${PORT_VIEW}/rsx_d3d12_engine.c" TARGET_DIRECTORY ps3recomp_runtime APPEND PROPERTY COMPILE_OPTIONS "${GPU_HOOK_OPTION}")
set_property(SOURCE "${PORT_VIEW}/rsx_capture.c" TARGET_DIRECTORY ps3recomp_runtime APPEND PROPERTY INCLUDE_DIRECTORIES "${CMAKE_CURRENT_SOURCE_DIR}/include")
set_property(SOURCE "${PORT_VIEW}/rsx_d3d12_engine.c" TARGET_DIRECTORY ps3recomp_runtime APPEND PROPERTY INCLUDE_DIRECTORIES "${CMAKE_CURRENT_SOURCE_DIR}/include;${TOOLKIT_DIR}/libs/video;${TOOLKIT_DIR}/include")
# Play over Steam: a program of its own beside the game's (steam/steam_link.cpp). It loads Valve's lan/steam_api64.dll when it runs;
# nothing of Valve's is needed to build it.
if(WIN32)
    add_executable(steam_link "${CMAKE_CURRENT_SOURCE_DIR}/steam/steam_link.cpp")
    target_include_directories(steam_link PRIVATE "${CMAKE_CURRENT_SOURCE_DIR}/include")
    set_target_properties(steam_link PROPERTIES CXX_STANDARD 20 CXX_STANDARD_REQUIRED ON RUNTIME_OUTPUT_DIRECTORY "$<TARGET_FILE_DIR:GundamSenki0081>")
    target_link_libraries(steam_link PRIVATE ws2_32 winmm)
endif()
if(WIN32)
    target_link_libraries(GundamSenki0081 PRIVATE d3d12 dxgi ws2_32 iphlpapi ole32 oleaut32 shell32)
endif()

# Finding a memory leak: src/port/mem_trace.cpp writes mem_trace.txt while playing, and
# the linker a list of where each function ended up (build\\game.map) to read it with.
# (Always made: tools/cost.py reads what src/port/cost.cpp measures with it.)
if(MSVC)
    target_link_options(GundamSenki0081 PRIVATE "/MAP:${CMAKE_BINARY_DIR}/game.map")
endif()
option(U0081_TRACE_MEMORY "Record who holds memory (mem_trace.txt)" OFF)
if(U0081_TRACE_MEMORY)
    set_property(SOURCE "${CMAKE_CURRENT_SOURCE_DIR}/src/port/mem_trace.cpp" TARGET_DIRECTORY GundamSenki0081 APPEND PROPERTY COMPILE_DEFINITIONS U0081_MEMTRACE)
endif()
