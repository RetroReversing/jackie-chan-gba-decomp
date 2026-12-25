#include "common.h"

typedef struct { u8 pad0[0xC]; u8 mC; } Anim;
typedef struct Obj {
    u8 m0_lo:2; u8 m0_b2:1; u8 m0_b3:1; u8 m0_hi:4;
    u8 pad1[0x17]; Anim *m18; u8 pad1C[4]; s32 m20; u8 pad24[0xFE]; u16 m122;
} Obj;
void setCmdByte(s8);
void counterStart(s8, s32);
void sceneSelectTable(void);

/**
 * Runs one frame of an object's phase counter (m122). While the counter is above 1, the sprite's 0x10
 * flag follows bit 1 of the counter. At 1 it plays sound 0x19 unless gSequenceStage is 1, and at 0 it
 * resets the object and calls counterStart with sceneSelectTable.
 */
void objRunPhaseStep(Obj *obj)
{
    Obj *self = obj;

    if (obj->m122 > 1) {
        if (obj->m122 & 2)
            obj->m18->mC |= 0x10;
        else
            obj->m18->mC &= 0xEF;
    } else if (obj->m122 == 1) {
        if (*(u8 *)0x03003E80 != 1)
            setCmdByte(0x19);
    } else {
        self->m0_b2 = 1;
        self->m20 = 0;
        self->m0_b3 = 1;
        counterStart(7, (s32)sceneSelectTable);
    }
}
