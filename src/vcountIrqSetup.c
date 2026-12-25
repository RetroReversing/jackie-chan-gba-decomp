#include "common.h"

extern u8 D_083C0750[];

extern void initObjRecord(void *);
struct S { u32 m0; u32 m4; u8 pad8[0x24]; u32 m2C; };
extern struct S D_03002C18;
extern u32 seqActive;
extern u8 counterStep;
/**
 * Sets up a VCount interrupt effect that fires at scanline 70. It resets the effect record at
 * D_03002C18, points the record at its buffer and table, clears the sequence state, and turns on the
 * VCount IRQ in DISPSTAT and IE. It is called from gameMainLoop and always returns -1.
 */
s32 vcountIrqSetup(void) {
    initObjRecord(&D_03002C18);
    D_03002C18.m0 = 0x03000C60;
    D_03002C18.m4 = 0x1FB4;
    D_03002C18.m2C = ((u32)D_083C0750);
    seqActive = 0;
    counterStep = 0;
    *(volatile u16 *)0x04000004 |= 0x4620;
    *(volatile u16 *)0x04000200 |= 4;
    return -1;
}
