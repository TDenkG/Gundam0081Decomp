/* gpu_hook.h -- forced into the toolkit's rsx_d3d12_engine.c (CMakeLists.txt): the
 * graphics card's device is made through src/port/gpu_watch.cpp, which keeps an eye on
 * it. Defined before d3d12.h is read, so that declares the other name too. */
#pragma once
#define D3D12CreateDevice u0081_D3D12CreateDevice
