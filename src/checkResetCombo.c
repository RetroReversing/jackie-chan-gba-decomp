#include "common.h"

extern void SoftResetRom(u32 a0);
extern vu32 gResetComboArmed;

#define REG_KEYINPUT (*(vu16 *)0x04000130)
#define KEYS 0xF

#define DmaSet(src, dst, control) { vu32 *dmaRegs = (vu32 *)0x040000D4; dmaRegs[0] = (vu32)(src); dmaRegs[1] = (vu32)(dst); dmaRegs[2] = (vu32)(control); dmaRegs[2]; }
#define DmaFill16(value, dest, size) { vu16 tmp = (vu16)(value); DmaSet(&tmp, dest, 0x81000000 | ((size) / 2)); }

/**
 * Polls the keypad once per frame for the reset combination (the low four buttons held together). When
 * gResetComboArmed is set and they are held, it clears the flag, mutes sound, fills the BG palette
 * with white by DMA, waits for the buttons to be released, then calls SoftResetRom(0xE0).
 */
void checkResetCombo(void) {
    if ((REG_KEYINPUT & KEYS) == 0 && gResetComboArmed != 0) {
        gResetComboArmed = 0;
        *(vu32 *)0x04000080 = 0;
        DmaFill16(0x7FFF, 0x05000000, 0x400);
        while ((REG_KEYINPUT & KEYS) == 0);
        SoftResetRom(0xE0);
    }
}
