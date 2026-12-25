#include "common.h"

typedef struct {
    u8 pad0[0x30];
    u32 m30;
} SoundState;
extern SoundState *D_03005474;

void soundResumeOutput(void) {
    s32 i;

    if (D_03005474->m30 == 0) {
        D_03005474->m30 = 1;
        for (i = 0; i < 8; i++) {
            *(volatile u16 *)0x040000A0 = 0;
        }
        *(volatile u16 *)0x04000082 |= 0x300;
    }
}
