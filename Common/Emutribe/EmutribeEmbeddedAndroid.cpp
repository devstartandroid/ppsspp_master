#include "Common/Emutribe/EmutribeEmbeddedAndroid.h"

static bool g_emutribeAndroidComposeEmbeddedShell = false;
static bool g_emutribeAndroidComposeViewportOverride = false;
static Bounds g_emutribeAndroidComposeViewportBounds;

bool Emutribe_IsAndroidComposeEmbeddedShell() {
	return g_emutribeAndroidComposeEmbeddedShell;
}

void Emutribe_SetAndroidComposeEmbeddedShell(bool enabled) {
	g_emutribeAndroidComposeEmbeddedShell = enabled;
}

void Emutribe_SetAndroidComposeViewportOverride(float left, float top, float width, float height) {
	g_emutribeAndroidComposeViewportOverride = true;
	g_emutribeAndroidComposeViewportBounds = Bounds(left, top, width, height);
}

void Emutribe_ClearAndroidComposeViewportOverride() {
	g_emutribeAndroidComposeViewportOverride = false;
}

bool Emutribe_GetAndroidComposeViewportOverride(Bounds *bounds) {
	if (!g_emutribeAndroidComposeEmbeddedShell || !g_emutribeAndroidComposeViewportOverride) {
		return false;
	}
	if (bounds != nullptr) {
		*bounds = g_emutribeAndroidComposeViewportBounds;
	}
	return true;
}
