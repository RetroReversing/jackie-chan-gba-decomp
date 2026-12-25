#include "common.h"

typedef struct { char pad0[0x24]; u8 m24; u8 m25; u8 pad26[0x26]; s32 m4C; } Obj;
typedef struct { char pad0[0xC]; s32 base; } Hdr;
typedef struct { Hdr *hdr; s32 pad4; Obj **objs; s32 padC; s32 pad10; u32 count; } Bank;
typedef struct { char pad0[8]; Bank **banks[2]; s32 cur; } G;
extern G *gBankState;

static inline Bank *CurBank(void) { return *gBankState->banks[gBankState->cur]; }
static inline Obj *GetObj(s32 i) { Bank *b = CurBank(); return b->objs[b->hdr->base + i]; }

/**
 * Claims an object slot in the current bank for a new sprite or effect and returns its index, or -1 if none is free. slot == -1 picks the entry with the lowest priority (m4C) that is at most the new priority; otherwise slot is tried directly and refused if it is out of range or has a higher priority. On success the entry records the tag (m25), priority (m4C) and a life count (m24) from length, where -1 means 8.
 */
s32 GAX_fx_ex(s32 tag, s32 slot, s32 priority, s32 length) {
    s32 found = -1;
    s32 best = priority;
    s32 noSlot = found;
    u32 i;

    if (slot == -1) {
        for (i = 0; i < CurBank()->count; i++) {
            if (GetObj(i)->m4C <= best) {
                found = i;
                best = GetObj(i)->m4C;
            }
        }
    } else {
        found = slot;
        if (found >= CurBank()->count) {
            found = noSlot;
        }
        if (found != noSlot) {
            if (priority < GetObj(found)->m4C) {
                found = noSlot;
            }
        }
    }
    if (found != 0x0FFFFFFF) {
        GetObj(found)->m24 = length == -1 ? 8 : (length >> 5) + 2;
        GetObj(found)->m25 = tag;
        GetObj(found)->m4C = priority;
    }
    return found;
}
