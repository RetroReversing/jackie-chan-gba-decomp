#include "common.h"

struct Bank;
typedef struct { void (*m0)(struct Bank *); char pad4[0xC]; s32 m10; s32 m14; } Hdr;
typedef struct Bank { Hdr *hdr; void *info; void *objs; s32 padC; s32 m10; s32 m14; } Bank;
typedef struct { char pad0[0x20]; u8 m20; } Actor;
typedef struct { char pad0[0xC]; u16 mC; u16 mE; char pad10[0x1C]; s32 m2C; char pad30[4]; u8 m34; u8 m35; } Cfg;
typedef struct { s32 pad0; Cfg *cfg; void **banks[2]; s32 cur; char pad14[8]; s32 m1C; char pad20[0x10]; s32 m30; char pad34[0xD]; u8 m41; char pad42[0x142]; s32 m184; u32 m188; } G;
extern G *gBankState;
extern void memZeroFast(s32, u32);
extern u8 bankBuildObjects(s32 *, s32, u16, s32 *, u32 *);

static inline void **CurList(void) { return gBankState->banks[gBankState->cur]; }
static inline Bank *CurBank(void) { return CurList()[0]; }
static inline Actor *CurActor(void) { return CurList()[1]; }

/*
 * Loads the bank selected by the current slot into the scratch area at m184, if the
 * config flag at cfg->mC bit 4 is clear. Returns 1 when the bank loaded, 0 otherwise.
 */
s32 bankLoadCurrent(s32 *entryCount) {
    s32 data = gBankState->m184;
    u32 size = gBankState->m188;
    s32 flag = (u16)(gBankState->cfg->mC & 0x10);
    u32 count;

    if (flag == 0) {
        memZeroFast(data, size);
        gBankState->m30 = flag;
        gBankState->cur = 1;
        count = *entryCount;
        if (gBankState->cfg->m2C != 0) {
            count += gBankState->cfg->mE;
        }
        gBankState->banks[1] = (void **)data;
        count *= 4;
        if (size < count) {
            gBankState->m30 = 1;
            gBankState->cur = flag;
        } else {
            u8 ok;
            data += count;
            size -= count;
            ok = bankBuildObjects(entryCount, gBankState->cfg->m2C, gBankState->cfg->mE, &data, &size);
            if (ok != 0) {
                CurBank()->m14 = gBankState->cfg->mE;
                CurBank()->m10 = gBankState->m1C;
                CurBank()->hdr->m0(CurBank());
                CurActor()->m20 = 1;
                gBankState->cfg->m34 = 0;
                gBankState->cfg->m35 = 0;
                gBankState->m41 = 1;
                gBankState->m30 = 1;
                return 1;
            }
            gBankState->m30 = 1;
            gBankState->cur = ok;
        }
    }
    return 0;
}
