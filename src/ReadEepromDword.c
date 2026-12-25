#include "common.h"

struct EEPROMConfig { u32 size; u16 slotCount; u16 waitcnt; u8 addrBits; };
extern struct EEPROMConfig *gEepromConfig;
extern void Dma3Transmit(const void *src, void *dest, u16 count);

/**
 * Reads one 8-byte block from the save EEPROM at the given block address. It sends the read request
 * as a bit stream (start bit, address bits, stop bit) through the EEPROM port at 0x0D000000, then
 * unpacks the 64 data bits that come back into data. Returns 0 on success and 0x80FF when the
 * address is past the last slot.
 */
u16 ReadEepromDword(u16 address, u16 *data) {
    u16 bitStream[0x44];
    u16 *cursor;
    u8 idx, bitIdx;
    u16 word;

    if (address >= gEepromConfig->slotCount)
        return 0x80FF;
    { u8 addrBits = gEepromConfig->addrBits; cursor = (u16 *)(addrBits * 2 + (u32)bitStream) + 1; }
    for (idx = 0; idx < gEepromConfig->addrBits; idx++) {
        *cursor-- = address;
        address >>= 1;
    }
    *cursor-- = 1;
    *cursor = 1;
    Dma3Transmit(bitStream, (u16 *)0x0D000000, gEepromConfig->addrBits + 3);
    Dma3Transmit((u16 *)0x0D000000, bitStream, 0x44);
    cursor = bitStream + 4;
    data += 3;
    for (idx = 0; idx < 4; idx++) {
        word = 0;
        for (bitIdx = 0; bitIdx < 16; bitIdx++) {
            word <<= 1;
            word |= (*cursor++) & 1;
        }
        *data-- = word;
    }
    return 0;
}
