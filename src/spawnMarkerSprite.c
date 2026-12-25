#include "common.h"

typedef struct {
    u8 pad00[8];
    u8 m8;              /* 0x08 */
    u8 m9;              /* 0x09 */
    u8 padA;
    u8 mB;              /* 0x0B */
    u8 mC;              /* 0x0C */
} Sprite;
typedef struct {
    u8 pad00[0x18];
    Sprite *sprite;     /* 0x18 */
} Obj;
extern u32 gRelocBase;
u16 *spriteCreateAt(s32, s32, s32);

/* Three locals each hold more than one value, as the target's r0, r1 and r2 do. */
void spawnMarkerSprite(s32 arg0) {
    u32 sprite;                                       /* the sprite record, then its flag byte */
    u16 *handle = spriteCreateAt(0x9A, 0xB4, 0x28);
    u32 value = gRelocBase;                           /* the base, the stored bytes, then the sprite again */
    u32 obj = (u32)handle;                            /* the handle, then the object */

    if (obj) {
        obj = *(vu16 *)obj;
        obj += value;
    }
    sprite = (u32)((Obj *)obj)->sprite;
    value = 0;
    ((Sprite *)sprite)->m8 = arg0;
    ((Sprite *)sprite)->m9 = value;
    ((Sprite *)sprite)->mB = value;
    value = 0xF7;
    value &= ((Sprite *)sprite)->mC;
    ((Sprite *)sprite)->mC = value;
    value = (u32)((Obj *)obj)->sprite;
    sprite = ((Sprite *)value)->mC;
    sprite |= 0x20;
    ((Sprite *)value)->mC = sprite;
}
