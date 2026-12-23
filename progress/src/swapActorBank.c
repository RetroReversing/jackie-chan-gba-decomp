typedef struct { char pad0[0xC]; s32 base; } Hdr;
typedef struct { char pad0[4]; u16 m4; } Info;
typedef struct { char pad0[8]; void **m8; } Obj;
typedef struct { Hdr *hdr; Info *info; Obj **objs; } Bank;
struct List { void *items[1]; };
typedef struct { char pad0[0x1A]; u8 m1A; u8 pad1B[4]; u8 m1F; u8 m20; u8 m21; } Actor;
typedef struct { char pad0[0xA]; u16 mA; char padC[2]; u16 mE; u16 m10; char pad12[0x1A]; s32 m2C; s32 *m30; u8 m34; u8 m35; } Cfg;
typedef struct { s32 pad0; Cfg *cfg; struct List *banks[2]; s32 cur; s32 pad14; s32 m18; char pad1C[0x10]; s32 m2C; s32 m30; char pad34[0x14C]; s32 m180; } G;
extern G *D_03005474;
extern void sub_08020984(void *, s32);

static inline struct List *CurList(void) { return D_03005474->banks[D_03005474->cur]; }
static inline Bank *CurBank(void) { return CurList()->items[0]; }
static inline Actor *CurActor(void) { return CurList()->items[1]; }

static inline void SetOwner(Obj *o, Actor *a) { o->m8[0] = a; }
static inline void SetObj(s32 i, Obj *o) { Bank *b = CurBank(); b->objs[b->hdr->base + i] = o; }

/**
 * Advances the actor double buffer once per frame. It stores the current config values into the active actor, flips the bank parity, and when the sequence ends on bank 1 it switches back to bank 0 and re-links the saved object list to the new bank. Does nothing while the config pointer is unset.
 */
void swapActorBank(void) {
    s32 i;

    if (D_03005474->m30 == 0) {
        return;
    }
    if (D_03005474->cfg->m10 > 0xFF) {
        D_03005474->cfg->m10 = 0xFF;
    }
    CurActor()->m1F = D_03005474->cfg->m10;
    D_03005474->m180 = D_03005474->cfg->mA;
    CurActor()->m1A = 1;
    sub_08020984(CurBank(), D_03005474->m18 + CurBank()->info->m4 * D_03005474->m2C);
    D_03005474->m2C ^= 1;
    { Cfg *cfg = D_03005474->cfg; cfg->m34 = CurActor()->m21; }
    if (D_03005474->cur == 1 && D_03005474->cfg->m34 != 0) {
        D_03005474->cur = 0;
        D_03005474->cfg->m35 = 1;
        if (D_03005474->cfg->m2C != 0) {
            for (i = 0; i < D_03005474->cfg->mE; i++) {
                ((Obj *)((void **)D_03005474->banks[D_03005474->cur])[D_03005474->cfg->m30[0] + i])->m8[0] = ((void **)D_03005474->banks[D_03005474->cur])[1];
                { Bank *b = CurBank(); b->objs[b->hdr->base + i] = ((void **)D_03005474->banks[D_03005474->cur])[D_03005474->cfg->m30[0] + i]; }
            }
        }
    }
}
