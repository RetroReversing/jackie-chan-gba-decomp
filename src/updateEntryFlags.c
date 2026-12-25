#include "common.h"

#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

typedef struct { s32 b0:1; s32 b1:7; } EntryFlags;
typedef struct {
    u8 m0;
    u8 m1;
    char pad2[0x12];
    s32 m14;
    void *m18;
} SlotEntry;
typedef struct {
    char pad0[0xC];
    u8 mC;
    char pad1[0x3];
    u8 m10;
} SpriteRec;

struct SharedScan { u8 pad0[0x5]; s8 m5; s16 m6; u8 pad8[0x1]; s8 m9; s16 mA; };
extern u16 gObjListCount;

/**
 * Fills one flag byte per entry in the table at 0x03004BC0 (the first
 * gObjListCount entries). mode bit 0 or bit 1 (with m1 == 0) marks the sprite
 * active; bit 3 also includes entries whose m14 is 0x96 and clears the
 * shared scan state at 0x03003E30.
 */
void updateEntryFlags(u8 *flags, s32 mode) {
    s32 forceAll;
    s32 i;
    SlotEntry *entry;
    SpriteRec *sprite;
    SpriteRec *ctl;

    i = 0;
    if (i < gObjListCount) {
        forceAll = mode & 8;
        do {
            entry = (SlotEntry *)*(s32 *)(0x03004BC0 + (i * 4));
            flags[i] = 0;
            if (entry->m14 != 0x96 || forceAll != 0) {
                sprite = entry->m18;
                if (sprite != NULL) {
                    if (!(0x10 & sprite->mC)) {
                        if (mode & 1) {
                            sprite->mC = (u8) (sprite->mC | 0x10);
                        } else if ((mode & 2) && entry->m1 == 0) {
                            sprite->mC = (u8) (sprite->mC | 0x10);
                        }
                    } else {
                        flags[i] = 1;
                    }
                }
                do {
                    ctl = entry->m18;
                    if (!(2 & ctl->m10)) {
                        if (ctl != NULL) {
                            ctl->m10 = (u8) (ctl->m10 | 2);
                        }
                    } else {
                        flags[i] |= 4;
                    }
                } while (0);
                if (!((EntryFlags *)entry)->b0) {
                    ((EntryFlags *)entry)->b0 = 1;
                } else {
                    flags[i] |= 2;
                }
            }
            i += 1;
        } while (i < (s32) gObjListCount);
    }
    if (8 & mode) {
        ((struct SharedScan *)0x03003E30)->m6 = 0;
        ((struct SharedScan *)0x03003E30)->m5 = 0;
        ((struct SharedScan *)0x03003E30)->mA = 0;
        ((struct SharedScan *)0x03003E30)->m9 = 0;
    }
}
