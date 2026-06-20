// Emutribe Android: Compose sobre SurfaceView — não empilhar menus/telas UI nativas PPSSPP.

#pragma once

#include "Common/Math/geom2d.h"

bool Emutribe_IsAndroidComposeEmbeddedShell();
void Emutribe_SetAndroidComposeEmbeddedShell(bool enabled);
void Emutribe_SetAndroidComposeViewportOverride(float left, float top, float width, float height);
void Emutribe_ClearAndroidComposeViewportOverride();
bool Emutribe_GetAndroidComposeViewportOverride(Bounds *bounds);
