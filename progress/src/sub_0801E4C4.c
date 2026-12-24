struct EEPROMConfig { u32 size; u16 count; u16 waitcnt; u8 width; };
extern struct EEPROMConfig *gEepromConfig;
extern void dma3Copy16(const void *src, void *dest, u16 count);

u16 sub_0801E4C4(u16 address, u16 *data) {
    u16 buffer[0x44];
    u16 *ptr;
    u8 i, j;
    u16 value;

    if (address >= gEepromConfig->count)
        return 0x80FF;
    { u8 w = gEepromConfig->width; ptr = (u16 *)(w * 2 + (u32)buffer) + 1; }
    for (i = 0; i < gEepromConfig->width; i++) {
        *ptr-- = address;
        address >>= 1;
    }
    *ptr-- = 1;
    *ptr = 1;
    dma3Copy16(buffer, (u16 *)0x0D000000, gEepromConfig->width + 3);
    dma3Copy16((u16 *)0x0D000000, buffer, 0x44);
    ptr = buffer + 4;
    data += 3;
    for (i = 0; i < 4; i++) {
        value = 0;
        for (j = 0; j < 16; j++) {
            value <<= 1;
            value |= (*ptr++) & 1;
        }
        *data-- = value;
    }
    return 0;
}
