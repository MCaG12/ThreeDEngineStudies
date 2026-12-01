#pragma once

#include <iostream>
#include "Vector3d.h"  
#include "matrix.h"
#include "camera.h"
#include "mesh.h"

#include "display.h"
#include <windows.h>
#include "transform.h"
#include "utils.h"
#include "handleInput.h"
#include <math.h>
#include "SceneObject.h"

extern Camera camera;
extern Transform transformMatrix;
extern int width;
extern int height;
extern HWND g_window_handle;

extern POINT cursorPosition;
extern POINT monitorCenter;

extern LARGE_INTEGER frequency;
extern LARGE_INTEGER lastFrame;
extern double FrameTime;

constexpr  double Sensitivity = 0.5;
constexpr  double MovementSpeed = 6.0;
constexpr  double turnSpeed = 90.0;
extern double cursorDeltaX;
extern double cursorDeltaY;

#define KEY_DOWN(k) (GetAsyncKeyState(k))

typedef struct SCENE_BIT_MAP
{
    BITMAPINFO BitMapInfo;
    void* memory_canvas;
} SCENE_BIT_MAP;