#include "common.h"

extern u8 D_083C0798[];

struct EEPROMConfig { u32 size; u16 slotCount; u16 waitcnt; u8 addrBits; };
extern struct EEPROMConfig *gEepromConfig;
extern u8 gTimerExpired;
extern void Dma3Transmit(const void *src, void *dest, u16 count);
extern void StartEepromTimer(u16 *packet);
extern void StopEepromTimer(void);

/**
 * Writes one 8-byte block to the save EEPROM at the given block address. It builds the request as a
 * bit stream in a buffer (start bit, address bits, 64 data bits, stop bit), DMAs it to the EEPROM
 * port at 0x0D000000, then waits for the chip to answer or for the timer to expire. Returns 0 on
 * success, 0xC001 on timeout, and 0x80FF when the address is past the last slot.
 */
u16 ProgramEepromDword(u16 address, u16 *data) {
    u16 bitStream[0x52];
    u16 *cursor;
    u8 idx, bitIdx;
    u16 word;
    u16 result;

    if (address >= gEepromConfig->slotCount)
        return 0x80FF;
    { u8 addrBits = gEepromConfig->addrBits; cursor = (u16 *)(addrBits * 2 + (u32)bitStream) + 0x42; }
    *cursor-- = 0;
    for (idx = 0; idx < 4; idx++) {
        word = *data++;
        for (bitIdx = 0; bitIdx < 16; bitIdx++) {
            *cursor-- = word;
            word >>= 1;
        }
    }
    for (idx = 0; idx < gEepromConfig->addrBits; idx++) {
        *cursor-- = address;
        address >>= 1;
    }
    *cursor-- = 0;
    *cursor = 1;
    Dma3Transmit(bitStream, (u16 *)0x0D000000, gEepromConfig->addrBits + 0x43);
    StartEepromTimer((u16 *)((u32)D_083C0798));
    result = 0;
    while (!(*(volatile u16 *)0x0D000000 & 1)) {
        if (gTimerExpired) {
            if (!(u8)(*(volatile u16 *)0x0D000000 & 1))
                result = 0xC001;
            break;
        }
    }
    StopEepromTimer();
    return result;
}
