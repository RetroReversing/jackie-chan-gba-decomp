#include "common.h"

extern u16 gKeysPressed;
void keyPollInput(void);
void VBlankIntrWait(void);
static inline void W(u16 n) { u16 j; for (j = 0; j < n; j++) VBlankIntrWait(); }
/**
 * Polls the keys once per frame for up to frames frames, and returns early when a key is newly
 * pressed. Each frame it waits for vblank through VBlankIntrWait. Its callers are saveSlotTransfer and
 * screenRunIntro, which are not yet named.
 */
void waitFramesOrKeyPress(u16 frames) { u16 frame; frame = 0; if (frame < frames) { do { keyPollInput(); if (gKeysPressed != 0) break; W(1); frame++; } while (frame < frames); } }
