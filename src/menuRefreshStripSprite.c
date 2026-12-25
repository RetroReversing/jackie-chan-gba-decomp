#include "common.h"

extern u32 gRelocBase;
typedef struct {
    u8 pad00[8];
    u8 anim;            /* 0x08 */
    u8 frame;           /* 0x09 */
    u8 pad0A;
    u8 timer;           /* 0x0B */
    u8 flags;           /* 0x0C */
    u8 pad0D;
    u16 x;              /* 0x0E */
    u16 pad10;
    u16 y;              /* 0x12 */
} Sprite;
static inline void setAnim(Sprite *s, u8 anim) {
    s->anim = anim;
    s->frame = 0;
    s->timer = 0;
    s->flags &= 0xF7;
}
typedef struct { u8 pad00[0x18]; Sprite *sprite; void *m1C; } Obj;
typedef struct { u8 pad00[0x20]; u16 *handles[16]; } StripMenu;
void objDestroy(u16 *);
u8 spriteStripSlotByte(u8);
u16 *spriteCreateAt(s32, u16, s32);

/**
 * Rebuilds the sprite of one slot of the sprite strip: it destroys the old one and, unless the slot's byte
 * is 0xFF, creates a new one at the slot's column with the animation for that byte. Nothing calls it.
 */
void menuRefreshStripSprite(StripMenu *menu, s32 slot) {
    u16 **handleSlot;
    u32 offset;
    u8 value;
    u16 *handle;
    u32 obj;                    /* the handle, then the object */
    u32 work;                   /* the base, then the stored bytes */
    Sprite *sprite;

    offset = slot * 4;
    menu = (StripMenu *)&menu->handles;
    handleSlot = (u16 **)((u32)menu + offset);
    if (*handleSlot) {
        objDestroy(*handleSlot);
        *handleSlot = 0;
    }
    value = spriteStripSlotByte(slot);
    if (value != 0xFF) {
        handle = spriteCreateAt(3, slot * 18 + 0x5F, 0x6E);
        do { do { do { work = (u32)&gRelocBase; } while (0); } while (0); } while (0);
        obj = (u32)handle;
        do { do { do { work = *(u32 *)work; } while (0); } while (0); } while (0);
        if (obj) {
            obj = *(u16 *)obj;
            if (obj & 0x10000) obj = 0;
            obj += work;
        }
        work = value << 1;
        work += value;
        sprite = ((Obj *)obj)->sprite;
        slot = 0;
        sprite->anim = work;
        sprite->frame = slot;
        sprite->timer = slot;
        do { do { do { work = 0xF7; } while (0); } while (0); } while (0);
        work &= sprite->flags;
        sprite->flags = work;
        sprite = ((Obj *)obj)->sprite;
        do { do { do { work = 0x20; } while (0); } while (0); } while (0);
        work |= sprite->flags;
        sprite->flags = work;
        ((Obj *)obj)->m1C = (void *)slot;
        *handleSlot = handle;
        obj = 0;
    }
}
