#include "common.h"

/* machine draft (m2c) for agbcc -mthumb-interwork -O2, tried by autopilot */
void *poolAllocRecord(s32, s32);                       /* extern */

typedef struct {
    char pad0[0x18];
    void *m18;
    char pad1C[0x4];
    s32 m20;
} Rec_sub_080034BC_arg0;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_080034BC_temp_r0;

/**
 * Gives an actor a fresh 0x2F-byte state record from the pool at 0x03004B20 and stores it at +0x18. It
 * sets the record's byte at +0x8 to 1, clears the bytes at +0x9 and +0xB, clears bit 0x08 of the byte
 * at +0xC, and zeroes the actor's +0x20 callback.
 */
void actorAllocStateRecord(void *actor) {
    s32 flag;
    void *record;

    record = poolAllocRecord(0x2F, 0x03004B20);
    (((Rec_sub_080034BC_arg0 *) actor)->m18) = record;
    flag = 1;
    (((Rec_sub_080034BC_temp_r0 *) record)->m8) = flag;
    (((Rec_sub_080034BC_temp_r0 *) record)->m9) = 0;
    (((Rec_sub_080034BC_temp_r0 *) record)->mB) = 0;
    (((Rec_sub_080034BC_temp_r0 *) record)->mC) = (u8) (0xF7 & (((Rec_sub_080034BC_temp_r0 *) record)->mC));
    (((Rec_sub_080034BC_arg0 *) actor)->m20) = 0;
}
