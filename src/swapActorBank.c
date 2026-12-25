#include "common.h"

typedef struct { char pad0[0xC]; s32 base; } Hdr;
typedef struct { char pad0[4]; u16 m4; } Info;
typedef struct { char pad0[8]; void **m8; } Obj;
typedef struct { Hdr *hdr; Info *info; Obj **objs; } Bank;
struct List { void *items[1]; };
typedef struct { char pad0[0x1A]; u8 m1A; u8 pad1B[4]; u8 m1F; u8 m20; u8 m21; } Actor;
typedef struct { char pad0[0xA]; u16 mA; char padC[2]; u16 mE; u16 m10; char pad12[0x1A]; s32 m2C; s32 *m30; u8 m34; u8 m35; } Cfg;
typedef struct { s32 pad0; Cfg *cfg; struct List *banks[2]; s32 cur; s32 pad14; s32 m18; char pad1C[0x10]; s32 m2C; s32 m30; char pad34[0x14C]; s32 m180; } G;
extern G *gBankState;
extern void GaxMixFrame(void *, s32);

static inline struct List *CurList(void) { return gBankState->banks[gBankState->cur]; }
static inline Bank *CurBank(void) { return CurList()->items[0]; }
static inline Actor *CurActor(void) { return CurList()->items[1]; }

static inline void SetOwner(Obj *o, Actor *a) { o->m8[0] = a; }
static inline void SetObj(s32 i, Obj *o) { Bank *b = CurBank(); b->objs[b->hdr->base + i] = o; }

/**
 * Advances the actor double buffer once per frame. It stores the current config values into the active actor, flips the bank parity, and when the sequence ends on bank 1 it switches back to bank 0 and re-links the saved object list to the new bank. Does nothing while the config pointer is unset.
 */
void swapActorBank(void) {
    s32 i;

    if (gBankState->m30 == 0) {
        return;
    }
    if (gBankState->cfg->m10 > 0xFF) {
        gBankState->cfg->m10 = 0xFF;
    }
    CurActor()->m1F = gBankState->cfg->m10;
    gBankState->m180 = gBankState->cfg->mA;
    CurActor()->m1A = 1;
    GaxMixFrame(CurBank(), gBankState->m18 + CurBank()->info->m4 * gBankState->m2C);
    gBankState->m2C ^= 1;
    { Cfg *cfg = gBankState->cfg; cfg->m34 = CurActor()->m21; }
    if (gBankState->cur == 1 && gBankState->cfg->m34 != 0) {
        gBankState->cur = 0;
        gBankState->cfg->m35 = 1;
        if (gBankState->cfg->m2C != 0) {
            for (i = 0; i < gBankState->cfg->mE; i++) {
                ((Obj *)((void **)gBankState->banks[gBankState->cur])[gBankState->cfg->m30[0] + i])->m8[0] = ((void **)gBankState->banks[gBankState->cur])[1];
                { Bank *b = CurBank(); b->objs[b->hdr->base + i] = ((void **)gBankState->banks[gBankState->cur])[gBankState->cfg->m30[0] + i]; }
            }
        }
    }
}
