#include "common.h"

typedef struct {
    u8 pad00[8];
    s32 f8;
    u8 pad0C[0xC];
    s32 f18;
} Header;
typedef struct {
    Header *header;
    u8 pad04[0x14];
    u16 f18;
    u8 f1A;
    u8 f1B;
    u8 f1C;
    u8 f1D;
} Seq;
typedef struct {
    u8 pad00[8];
    Seq **seq;
    u8 fC;
    u8 pad0D[0x11];
    u8 f1E;
    u8 f1F;
    u8 pad20[0x14];
    s16 f34;
    u8 pad36[6];
    s32 f3C;
} Track;
void sub_08020D44(Seq *, s32, s32, s32);
void sub_0801FAE4(Track *, Seq *, s32);
void sub_0801FD3C(Track *, Seq *);
void sub_0801FF04(Track *, Seq *);
u8 sub_0801FFA4(Track *, Seq *, s32, s32, s32, s32);

/**
 * Advances one music track by one tick. It runs the current sequence step, counts down the sequence
 * timers, and processes the next pattern row when the row timer runs out. It then updates the track's
 * motion. The return value is the result of sub_0801FFA4 while fC is zero, and 0 otherwise.
 */
u8 GaxChannelPlay(Track *track, s32 arg1, s32 arg2) {
    Seq *seq = *track->seq;
    u8 result;

    sub_08020D44(seq, arg1, arg2, seq->header->f8);
    if (seq->f1B)
        track->f3C = 0;
    if (seq->f1A) {
        if (track->f34 != 0) {
            if (--track->f34 == 0)
                sub_0801FAE4(track, seq, 1);
        }
        if (seq->f18 != 0 && seq->f1D != 0)
            sub_0801FAE4(track, seq, 0);
    }
    if (track->f3C != 0 && track->f1F == 0) {
        if (track->f1E != 0) {
            sub_0801FD3C(track, seq);
            track->f1F = track->f1E - 1;
        }
    } else {
        track->f1F--;
    }
    sub_0801FF04(track, seq);
    if (track->fC == 0)
        result = sub_0801FFA4(track, seq, arg1, arg2, seq->header->f18, 0);
    else
        result = 0;
    return result;
}
