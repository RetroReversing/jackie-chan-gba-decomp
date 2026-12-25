#include "common.h"

typedef struct { u8 a : 1; u8 b : 1; u8 timer : 6; } __attribute__((packed)) Flag;
typedef struct { u8 pad0[0xEC]; Flag f[10]; } Obj;
extern u16 gKeysPressed;
extern u16 gKeysHeld;

/* Advances the ten per-object flag timers by one frame. A bit set in
 * gKeysPressed re-arms its flag with a 12-frame timer. When a timer runs
 * down to zero, its flag bits are cleared. gKeysHeld blocks the
 * latching rule that sets the flag's first bit again. */
void objTickFlagTimers(Obj *obj) {
    u32 index;
    Flag *flag;
    u32 indexBit;
    s32 remaining;

    for (index = 0; index <= 9; index++) {
        flag = &obj->f[index];
        indexBit = 1 << index;
        if (gKeysPressed & indexBit) {
            flag->b = 1;
            flag->timer = 12;
        }
        if ((s32)(*(u8 *)flag << 30) < 0 && !(indexBit & gKeysHeld)) {
            flag->a = 1;
            do { flag->b = 0; } while (0);
        }
        remaining = flag->timer;
        if (remaining > 0) {
            flag->timer = remaining - 1;
            remaining = flag->timer;
            if (remaining == 0) {
                flag->a = 0;
                flag->b = 0;
            }
        }
    }
}
