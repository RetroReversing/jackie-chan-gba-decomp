#include "common.h"

/* The sound library's fixed delay between the two writes that stop a DMA channel: four instructions that do nothing.
 * agbcc prints neither a move of a register to itself nor a nop, so this one statement is assembly. */
#define DMA_DELAY() asm("mov r3, r3\n\tnop\n\tnop\n\tnop")

typedef struct { u8 pad0[0x1A]; u8 m1A; } SoundPlayer;
typedef struct { u32 m0; SoundPlayer *player; } SoundBank;
typedef struct {
    u32 magic;
    u32 m4;
    SoundBank *banks[2];
    s32 cur;
    u8 pad14[0x1C];
    u32 m30;
} SoundState;
extern SoundState *D_03005474;

void GAX_stop(void) {
    D_03005474->banks[D_03005474->cur]->player->m1A = 0;
    D_03005474->m30 = 0;
    *(volatile u16 *)0x04000084 = 0;
    *(volatile u16 *)0x040000C6 = 0x8640;
    DMA_DELAY();
    *(volatile u16 *)0x040000C6 = 0x640;
    *(volatile u32 *)0x04000100 = 0;
}
