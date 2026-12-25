#include "common.h"

/* The sound library's fixed delay between the two writes that stop a DMA channel: four instructions that do nothing.
 * agbcc prints neither a move of a register to itself nor a nop, so this one statement is assembly. */
#define DMA_DELAY() asm("mov r3, r3\n\tnop\n\tnop\n\tnop")

typedef struct {
    u32 magic;
    u8 pad4[0x14];
    u32 m18;
    u8 pad1C[0x10];
    u32 m2C;
    volatile u32 m30;
    u32 m34;
} SoundState;
extern SoundState *D_03005474;

void soundUpdateDma(void) {
    if (D_03005474->magic == 0x47415832 && D_03005474->m30 != 0) {
        if (D_03005474->m30 == 1) {
            *(volatile u16 *)0x04000084 = 0x80;
            D_03005474->m30 = 2;
            *(volatile u16 *)0x04000102 = 0;
            *(volatile u32 *)0x04000100 = (0x10000 - D_03005474->m34) | 0xC00000;
        }
        if (D_03005474->m2C == 1) {
            *(volatile u16 *)0x040000C6 = 0x8640;
            DMA_DELAY();
            *(volatile u16 *)0x040000C6 = 0x640;
            *(volatile u32 *)0x040000BC = D_03005474->m18;
            *(volatile u16 *)0x040000C6 = 0xB660;
        }
    }
}
