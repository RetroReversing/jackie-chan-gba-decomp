#include "common.h"

struct EEPROMConfig { u32 size; u16 unk4; u16 waitcnt; };
/**
 * Copies count halfwords from src to dest with DMA channel 3 in 16-bit mode, after setting the ROM
 * wait states from the shared config. Interrupts are masked (IME) for the duration and then restored,
 * and the call busy-waits until the DMA finishes.
 */
void Dma3Transmit(const void *src, void *dest, u16 count) {
    u16 savedIme;
    savedIme = *(volatile u16 *)0x04000208;
    *(volatile u16 *)0x04000208 = 0;
    *(volatile u16 *)0x04000204 = (*(volatile u16 *)0x04000204 & 0xF8FF) | (*(struct EEPROMConfig **)0x03005470)->waitcnt;
    *(volatile u32 *)0x040000D4 = (u32)src;
    *(volatile u32 *)0x040000D8 = (u32)dest;
    *(volatile u32 *)0x040000DC = count | 0x80000000;
    while (*(volatile u16 *)0x040000DE & 0x8000) {}
    *(volatile u16 *)0x04000208 = savedIme;
}
