#include "common.h"

typedef struct { char pad0[0x24]; u8 m24; u8 m25; u8 pad26[0x26]; s32 m4C; } Obj;
typedef struct { char pad0[0xC]; s32 base; } Hdr;
typedef struct { Hdr *hdr; s32 pad4; Obj **objs; s32 padC; s32 pad10; u32 count; } Bank;
typedef struct { char pad0[8]; Bank **banks[2]; s32 cur; } G;
extern G *gBankState;

static inline Bank *CurBank(void) { return *gBankState->banks[gBankState->cur]; }
static inline Obj *GetObj(s32 i) { Bank *b = CurBank(); return b->objs[b->hdr->base + i]; }

/*
 * Claims an idle object slot in the current bank for a new object. The slot
 * with the smallest m4C value is picked (the last one on a tie), marked
 * active with the given mode, and its m4C is cleared. Returns the slot index.
 */
s32 GAX_fx(s32 mode) {
    s32 bestKey = 0x7FFFFFFF;
    u32 idx;
    s32 slot;

    for (idx = 0; idx < CurBank()->count; idx++) {
        if (GetObj(idx)->m4C <= bestKey) {
            slot = idx;
            bestKey = GetObj(idx)->m4C;
        }
    }
    GetObj(slot)->m24 = 8;
    GetObj(slot)->m25 = mode;
    GetObj(slot)->m4C = 0;
    return slot;
}
