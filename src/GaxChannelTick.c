#include "common.h"

s8 GaxEnvelopeTick(void *, s32, void *);               /* extern */
void GaxChannelTickVibrato(void *);                       /* extern */
void GaxChannelTickSweep(void *);                       /* extern */

typedef struct {char pad0[0x15]; u8 m15; s8 m16; u8 m17; char pad18[2]; s16 m1A; s16 m1C; char pad1E[8]; s16 m26; u16 m28; u16 m2A; u16 m2C; char pad2E[2]; s16 m30; u16 m32; char pad34[8]; void *m3C;} Obj;

/**
 * Advances one track's per-frame motion. If the track has a sub-object (m3C)
 * it refreshes it. It then adds the rate fields to the two 0..0xFF levels and
 * to the position, and when a target-seeking move (m32) crosses its goal
 * (m30) it snaps to the goal and clears the move.
 */
void GaxChannelTick(Obj *track) {

    if (track->m3C != NULL) {
        track->m16 = GaxEnvelopeTick(track, ((s32 *) track->m3C)[31], (u8 *)track + 0x38);
        GaxChannelTickVibrato(track);
        GaxChannelTickSweep(track);
    }
    { s32 v = track->m15 + track->m1A; if (v > 0xFF) v = 0xFF; if (v < 0) v = 0; track->m15 = v; }
    { s32 v = track->m17 + track->m1C; if (v > 0xFF) v = 0xFF; if (v < 0) v = 0; track->m17 = v; }
    track->m26 = track->m26 + track->m28;
    track->m2A = track->m2A + track->m2C;
    if ((s16) track->m32 != 0) {
        u32 before = (track->m30 - track->m26) & 0x80000000;
        track->m26 = track->m26 + track->m32;
        if (before != ((track->m30 - track->m26) & 0x80000000)) {
            track->m32 = 0;
            track->m26 = track->m30;
            track->m30 = 0;
        }
    }
}
