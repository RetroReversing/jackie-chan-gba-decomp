struct EEPROMConfig { u32 size; u16 count; u16 waitcnt; u8 width; };
extern struct EEPROMConfig *gEepromConfig;
extern void dma3Copy16(const void *src, void *dest, u16 count);
extern void linkQueueWrite(u16 *packet);
extern void linkQueueFinish(void);

u16 eepromWriteBlock(u16 address, u16 *data) {
    u16 buffer[0x52];
    u16 *ptr;
    u8 i, j;
    u16 value;
    u16 result;

    if (address >= gEepromConfig->count)
        return 0x80FF;
    { u8 w = gEepromConfig->width; ptr = (u16 *)(w * 2 + (u32)buffer) + 0x42; }
    *ptr-- = 0;
    for (i = 0; i < 4; i++) {
        value = *data++;
        for (j = 0; j < 16; j++) {
            *ptr-- = value;
            value >>= 1;
        }
    }
    for (i = 0; i < gEepromConfig->width; i++) {
        *ptr-- = address;
        address >>= 1;
    }
    *ptr-- = 0;
    *ptr = 1;
    dma3Copy16(buffer, (u16 *)0x0D000000, gEepromConfig->width + 0x43);
    linkQueueWrite((u16 *)0x083C0798);
    result = 0;
    { extern u8 D_0300385C;
    while (!(*(volatile u16 *)0x0D000000 & 1)) {
        if (D_0300385C) {
            if (!(u8)(*(volatile u16 *)0x0D000000 & 1))
                result = 0xC001;
            break;
        }
    } }
    linkQueueFinish();
    return result;
}
