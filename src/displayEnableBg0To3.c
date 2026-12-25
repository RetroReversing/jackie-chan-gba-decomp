#include "common.h"

#define REG_DISPCNT (*(vu16 *)0x04000000)

static inline void enable(vu16 *reg, u32 bit) {
    *reg = bit | *reg;
}

/** Turns on all four background layers in the display control register. Nothing calls it. */
void displayEnableBg0To3(void) {
    enable(&REG_DISPCNT, 0x100);
    enable(&REG_DISPCNT, 0x200);
    enable(&REG_DISPCNT, 0x400);
    enable(&REG_DISPCNT, 0x800);
}
