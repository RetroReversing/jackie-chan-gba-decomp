#include "common.h"

/* identical to actorUpdateFlash (matched), with its names changed by decompdecomp */
typedef struct { u8 pad0[0xC]; u8 mC; } Obj;
typedef struct {
    u8 m0;
    u8 pad1[0x17];
    Obj *m18;
    u8 pad1C[4];
    s32 m20;
    u8 pad24[0x20];
    s32 m44;
} Rec;

/**
 * Ticks a countdown stored at +0x44 and updates the linked object's flag bit 4 on each step: set while
 * bit 1 of the countdown is set, cleared while bit 0 is set. When the countdown is zero, it resets the
 * counter at +0x20 and sets bits 2 and 3 of the record's flags.
 */
void objTimedFlagUpdate(Rec *rec) {
    Rec *cursor = rec;

    if (rec->m44 != 0) {
        for (;;) {
            s32 bits = cursor->m44;
            if (bits & 2) {
                rec->m18->mC |= 0x10;
            } else if (bits & 1) {
                rec->m18->mC &= 0xEF;
            }
            if (--cursor->m44 != -1) return;
        }
    } else {
        s32 zero = 0;
        u32 flagBits = 4;

        flagBits |= rec->m0;
        rec->m20 = zero;
        flagBits |= 8;
        rec->m0 = flagBits;
    }
}
