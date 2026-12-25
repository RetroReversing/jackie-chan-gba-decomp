#include "common.h"

/**
 * Writes the BG control register (BG0CNT at 0x04000008, two bytes per layer) for background layer bg.
 * Screen base block goes in bits 8 and up, and char base block in bits 2 and up, matching the GBA
 * BGCNT layout.
 */
void setBgControl(u8 bg, u32 screenBaseBlock, u32 charBaseBlock) {
    *(u16 *)(0x04000008 + bg * 2) = (screenBaseBlock << 8) | (charBaseBlock << 2);
}
