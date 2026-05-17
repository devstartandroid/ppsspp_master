#include "Common/Emutribe/EmutribeEmbeddedAndroid.h"

static bool g_emutribeAndroidComposeEmbeddedShell = false;

bool Emutribe_IsAndroidComposeEmbeddedShell() {
	return g_emutribeAndroidComposeEmbeddedShell;
}

void Emutribe_SetAndroidComposeEmbeddedShell(bool enabled) {
	g_emutribeAndroidComposeEmbeddedShell = enabled;
}
