#include "common.h"

typedef struct { u8 pad0[0xC]; u8 flags; } SubA;
typedef struct { u8 pad0[0x10]; u8 flags; } SubB;
typedef struct { s32 b0:1; u8 pad[0x14]; SubA *m18; } ObjX;
typedef struct { u8 b0:1; u8 pad1[0x17]; void *m18; } Obj;
extern u16 gObjListCount;
extern Obj *gObjList[];

/**
 * Clears object flag bits that the per-object keep mask does not protect, for every entry in gObjList.
 * Mask bit 1 keeps bit 0x10 of the sub-record at +0xC, bit 2 keeps the object's b0 flag, and bit 4
 * keeps bit 0x02 of the sub-record at +0x10. Called from several update routines.
 */
void objClearUnkeptFlags(u8 *keepMask) {
    s32 i;

    for (i = 0; i < gObjListCount; i++) {
        Obj *obj = gObjList[i];
        if (!(keepMask[i] & 1)) {
            u8 *sub = obj->m18;
            if (sub != 0)
                sub[0xC] &= 0xEF;
        }
        if (!(keepMask[i] & 2))
            obj->b0 = 0;
        if (!(keepMask[i] & 4)) {
            u8 *sub = obj->m18;
            if (sub != 0)
                sub[0x10] &= 0xFD;
        }
    }
}
