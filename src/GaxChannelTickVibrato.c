#include "common.h"

typedef struct {
    u8 pad0[9];
    u8 depth;
    u8 speed;
} Vib;
typedef struct {
    u8 pad0[0x23];
    u8 delay;
    u8 pad24[0xA];
    s16 offset;
    u8 pad30[0xA];
    u16 phase;
    Vib *vib;
} Voice;
extern s8 vibratoSineTable[];

/**
 * Advances a track's vibrato LFO and writes the current pitch offset to voice->offset. The phase moves
 * only after the voice's delay counter has run out; the offset is the vibrato depth scaled by the sine
 * table at the phase. It is called once per frame from GaxChannelTick.
 */
void GaxChannelTickVibrato(Voice *voice) {
    s32 vibOffset;

    vibOffset = voice->vib->depth;
    if (vibOffset != 0) {
        if (voice->delay == 0) {
            voice->phase = (*(volatile u8 *)&voice->vib->speed + *(volatile u16 *)&voice->phase) & 0x3F;
        } else {
            voice->delay--;
        }
        vibOffset = (vibratoSineTable[*(volatile u16 *)&voice->phase] * voice->vib->depth) >> 8;
    }
    voice->offset = vibOffset;
}
