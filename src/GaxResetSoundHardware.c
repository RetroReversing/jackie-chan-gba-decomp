#include "common.h"

/* The sound library's fixed delay between the two writes that stop a DMA channel: four instructions that do nothing.
 * agbcc prints neither a move of a register to itself nor a nop, so this one statement is assembly. */
#define DMA_DELAY() asm("mov r3, r3\n\tnop\n\tnop\n\tnop")

void GaxResetSoundHardware(void) {
    s32 i;

    *(volatile u16 *)0x040000C6 = 0x8640;
    DMA_DELAY();
    *(volatile u16 *)0x040000C6 = 0x640;
    *(volatile u32 *)0x040000C4 = 4;
    *(volatile u16 *)0x04000084 = 0;
    *(volatile u16 *)0x04000082 = 0xB04;
    for (i = 0; i < 8; i++)
        *(volatile u16 *)0x040000A0 = 0;
    *(volatile u8 *)0x04000089 = 0x42;
    *(volatile u32 *)0x040000C0 = 0x040000A0;
}
