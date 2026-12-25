#include "common.h"

typedef struct { u8 pad0[0x34]; s32 m34; s32 m38; s32 m3C; s32 m40; } Rec;
extern Rec gShake;
extern s32 gShakeOffsetX, gShakeOffsetY, gShakeActive;

/**
 * Starts a wait countdown of the given number of frames. It stores the frame count in the wait record
 * (both the remaining and reload fields), clears the record's m40 field and two wait flags, and sets
 * the third wait flag to -1.
 */
void waitStartCountdown(s32 frames) {
    gShake.m40 = 0;
    gShake.m34 = gShake.m38 = frames;
    gShakeOffsetX = gShakeOffsetY = 0;
    gShakeActive = -1;
}
