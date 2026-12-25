#include "common.h"

typedef struct {
    u8 pad00[0xC];
    u8 fld_0C;
    u8 fld_0D;
    u8 pad0E[2];
    u8 fld_10;
    u8 fld_11;
    u8 fld_12;
    u8 pad13[2];
    u8 fld_15;
    u8 pad16[2];
    s8 fld_18;
    u8 pad19[0xB];
    u8 fld_24;
    u8 fld_25;
    u8 pad26[4];
    u16 fld_2A;
    u8 pad2C[0x10];
    s32 fld_3C;
    u8 pad40[4];
    s32 fld_44;
    u8 pad48[4];
    u32 fld_4C;
    u8 pad50[2];
    u8 fld_52;
} Obj4e0;
typedef struct {
    u8 pad[0x42];
    u8 flag;
} Glob4e0;
extern Glob4e0 *gBankState;

/**
 * Initialises a track player to its starting state: it clears the counters and pattern pointers and
 * sets the 0x8AD0 halfword at +0x2A. The playback mode is 2 when the global flag at 0x03005474 is set,
 * and 1 otherwise. The exact meaning of several fields is not yet known.
 */
void GaxFxChannelInit(Obj4e0 *obj) {
    obj->fld_44 = 0;
    obj->fld_10 = 0;
    obj->fld_3C = 0;
    obj->fld_2A = 0x8AD0;
    obj->fld_11 = 1;
    ((u8 *)obj)[0x15] = 0xFF;
    { s32 neg = -1; ((s8 *)obj)[0x18] = neg; }
    obj->fld_0C = 0;
    obj->fld_12 = 0;
    obj->fld_0D = 0;
    obj->fld_24 = 0;
    obj->fld_25 = 0;
    obj->fld_4C = 0x80000000;
    obj->fld_52 = gBankState->flag ? 2 : 1;
}
