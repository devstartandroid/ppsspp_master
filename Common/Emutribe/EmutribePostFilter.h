#pragma once

#ifdef __cplusplus
extern "C" {
#endif

/** Mesmos índices que [VideoScaleMode]/[KMPN64GameViewController] (0 Sharp … 6 CUT3). */
void EmutribeSetIosPresentationFilterMode(int mode);
void EmutribeOnVulkanQueuePresent(void);

#ifdef __cplusplus
}
#endif
