typedef struct { char pad0[0x24]; u8 m24; u8 m25; u8 pad26[0x26]; s32 m4C; } Obj;
typedef struct { char pad0[0xC]; s32 base; } Hdr;
typedef struct { Hdr *hdr; s32 pad4; Obj **objs; s32 padC; s32 pad10; u32 count; } Bank;
typedef struct { char pad0[8]; Bank **banks[2]; s32 cur; } G;
extern G *D_03005474;

static inline Bank *CurBank(void) { return *D_03005474->banks[D_03005474->cur]; }
static inline Obj *GetObj(s32 i) { Bank *b = CurBank(); return b->objs[b->hdr->base + i]; }

s32 sub_0801F4E8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 found = -1;
    s32 best = arg2;
    s32 none = found;
    u32 i;

    if (arg1 == -1) {
        for (i = 0; i < CurBank()->count; i++) {
            if (GetObj(i)->m4C <= best) {
                found = i;
                best = GetObj(i)->m4C;
            }
        }
    } else {
        found = arg1;
        if (found >= CurBank()->count) {
            found = none;
        }
        if (found != none) {
            if (arg2 < GetObj(found)->m4C) {
                found = none;
            }
        }
    }
    if (found != 0x0FFFFFFF) {
        GetObj(found)->m24 = arg3 == -1 ? 8 : (arg3 >> 5) + 2;
        GetObj(found)->m25 = arg0;
        GetObj(found)->m4C = arg2;
    }
    return found;
}
