#include "common.h"

typedef struct Obj {
    u8 pad0[0x20];
    void (*m20)(void);
    u8 pad24[0x20];
    s32 m44;
    u8 pad48[8];
    u32 m50;
    u8 pad54[8];
    u32 m5C;
} Obj;
typedef struct Big {
    u8 pad0[0x20];
    void (*m20)(void);
    u8 pad24[0x122 - 0x24];
    s16 m122;
} Big;
extern struct Big *D_03000C58;
extern u16 D_04000050[];
void objResetAnimTo4(void);
void fadeInTickCb(void);
/**
 * Per-frame callback for the fade-in. While the object's timer (m5C) is within its limit, it starts
 * the fade by setting the blend registers, clears the time counter, and arms a 0xFA-frame countdown
 * before switching to fadeInTickCb. After that it counts the countdown down to zero.
 */
void objFadeInCb(Obj *obj) {
    Obj *self = obj;
    Obj *cur = self;
    vu16 *reg;
    if (self->m5C <= 0x116FFF) {
        if (D_03000C58 != NULL) {
            D_03000C58->m20 = objResetAnimTo4;
            D_03000C58->m122 = 0xFA;
        }
        reg = (vu16 *) D_04000050;
        *reg = 0x1FDF;
        reg += 2;
        self->m50 = 0;
        *reg = 0;
        self->m44 = 0xFA;
        self->m20 = fadeInTickCb;
    } else if (cur->m44 != 0) {
        cur->m44--;
    }
}
