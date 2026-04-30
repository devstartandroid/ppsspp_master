#include "Common/Emutribe/EmutribePostFilter.h"

#include <atomic>

std::atomic<int> g_emutribeIosPresentationFilterMode;

extern "C" void EmutribeSetIosPresentationFilterMode(int mode) {
	g_emutribeIosPresentationFilterMode.store(mode, std::memory_order_relaxed);
}

extern "C" void EmutribeOnVulkanQueuePresent(void) {
	(void)g_emutribeIosPresentationFilterMode.load(std::memory_order_relaxed);
}
