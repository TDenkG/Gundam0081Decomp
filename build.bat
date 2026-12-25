@echo off
rem Builds the game: build\game\GundamSenki0081.exe. Run setup.py once first.
rem Needs: Visual Studio 2022 with "Desktop
rem development with C++" and "C++ Clang tools for Windows", and Python 3.10+.
rem Optional: set JOBS=4 before running to limit parallel compiles.
setlocal enabledelayedexpansion
cd /d "%~dp0"

set "RECOMP=%~dp0recomp"
if not exist "%RECOMP%\project\recompiled102\ppu_recomp.h" (
    echo Run this first, with the decrypted program of your own 1.02 update:
    echo     python setup.py path\to\EBOOT.elf
    pause
    exit /b 1
)

rem --- Visual Studio's x64 build environment ---------------------------------
set "VSWHERE=%ProgramFiles(x86)%\Microsoft Visual Studio\Installer\vswhere.exe"
if not exist "%VSWHERE%" (
    echo Visual Studio 2022 isn't installed.
    pause
    exit /b 1
)
for /f "usebackq delims=" %%i in (`"%VSWHERE%" -latest -products * -requires Microsoft.VisualStudio.Component.VC.Tools.x86.x64 -property installationPath`) do set "VSPATH=%%i"
if not defined VSPATH (
    echo Visual Studio is installed but without the C++ tools.
    pause
    exit /b 1
)
call "%VSPATH%\VC\Auxiliary\Build\vcvars64.bat" >nul || (echo Couldn't load the Visual Studio environment. & pause & exit /b 1)

set MISSING=
where clang-cl >nul 2>nul || set MISSING=!MISSING! clang-cl
where cmake    >nul 2>nul || set MISSING=!MISSING! cmake
where ninja    >nul 2>nul || set MISSING=!MISSING! ninja
where python   >nul 2>nul || set MISSING=!MISSING! python
if defined MISSING (
    echo Missing:!MISSING!  
    pause
    exit /b 1
)

rem --- Job count: one per core, but about 1.5 GB of RAM per job --------------
if not defined JOBS (
    for /f %%m in ('powershell -NoProfile -Command "[math]::Max(1,[math]::Floor((Get-CimInstance Win32_ComputerSystem).TotalPhysicalMemory/1.5GB))"') do set MEMJOBS=%%m
    set JOBS=%NUMBER_OF_PROCESSORS%
    if !MEMJOBS! LSS !JOBS! set JOBS=!MEMJOBS!
)
if not exist "build\game\GundamSenki0081.exe" (
    echo First build: this compiles the whole game ^(about 200 large files^) into this
    echo folder's own build folder and takes 30-90 minutes. After that, changes to the decomp rebuild in a few minutes.
    echo.
)
echo Building with !JOBS! parallel jobs.

rem --- Configure -------------------------------------------------------------
set "SDLVER=3.4.22"
if not exist "%RECOMP%\SDL3-%SDLVER%\cmake\SDL3Config.cmake" (
    echo SDL3 is missing. Run setup.py again.
    pause
    exit /b 1
)
set "TK=%RECOMP%\ps3recomp-ce"
set "TK=!TK:\=/!"
set "RR=%RECOMP%"
set "RR=!RR:\=/!"
set "SDLDIR=%RECOMP%\SDL3-%SDLVER%\cmake"
set "SDLDIR=!SDLDIR:\=/!"
for /d %%F in ("%RECOMP%\ffmpeg\ffmpeg-*") do set "FFDIR=%%F"
set "FFINC=%FFDIR%\include"
set "FFINC=!FFINC:\=/!"
set "SPUD=%RECOMP%\project\spu102"
set "SPUD=!SPUD:\=/!"
rem "set AUTO=0" before running builds without the machine-converted functions
rem (src\auto), to tell whether a problem comes from one of them.
set "AUTOFLAG=ON"
if "%AUTO%"=="0" set "AUTOFLAG=OFF"
cmake -S . -B build -G Ninja ^
    -DU0081_AUTO=!AUTOFLAG! ^
    "-DU0081_RECOMP_ROOT=!RR!" "-DSPU_DIR=!SPUD!" ^
    -DCMAKE_BUILD_TYPE=Release ^
    -DCMAKE_C_COMPILER=clang-cl -DCMAKE_CXX_COMPILER=clang-cl ^
    "-DPS3RECOMP_DIR=!TK!" ^
    -DPS3RECOMP_PAD_SDL3=ON "-DSDL3_DIR=!SDLDIR!" ^
    -DPS3RECOMP_FFMPEG_RUNTIME=ON "-DPS3RECOMP_FFMPEG_INCLUDE_DIR=!FFINC!" > configure_log.txt 2>&1
if errorlevel 1 (
    echo Configuring failed. The last lines of configure_log.txt:
    powershell -NoProfile -Command "Get-Content configure_log.txt -Tail 25"
    pause
    exit /b 1
)

rem --- Build -----------------------------------------------------------------
if exist "build\game\GundamSenki0081.exe" del "build\game\GundamSenki0081.exe"
if exist build_errors.txt del build_errors.txt
powershell -NoProfile -ExecutionPolicy Bypass -Command "cmake --build build -j !JOBS! 2>&1 | Tee-Object -FilePath build_log.txt"
if not exist "build\game\GundamSenki0081.exe" goto :fail
copy /y "%RECOMP%\SDL3-%SDLVER%\lib\x64\SDL3.dll" "build\game\" >nul
for %%D in (avcodec-62.dll avutil-60.dll swresample-6.dll) do copy /y "%FFDIR%\bin\%%D" "build\game\" >nul

echo.
echo Build finished: build\game\GundamSenki0081.exe
echo Decompiled functions in it: see build\decomp_exports.txt
echo Next: python publish\make_release.py 0.1.0
pause
exit /b 0

:fail
echo.
echo The build stopped with an error. Collecting the errors into build_errors.txt...
powershell -NoProfile -Command "Select-String -Path build_log.txt -Pattern 'FAILED:','error:','fatal error','error LNK','LINK : ','ninja: build stopped','undefined symbol' -Context 0,4 | Select-Object -First 80 | Out-String -Width 400 | Set-Content build_errors.txt; Get-Content build_log.txt -Tail 15 | Add-Content build_errors.txt"
echo ----------------------------------------------------------------
powershell -NoProfile -Command "Get-Content build_errors.txt -Tail 40"
echo ----------------------------------------------------------------
echo The errors are in build_errors.txt.
pause
exit /b 1
