struct EEPROMConfig { u32 size; u16 unk4; u16 waitcnt; };
void sub_0801E444(const void *src, void *dest, u16 count) {
    u16 temp;
    temp = *(volatile u16 *)0x04000208;
    *(volatile u16 *)0x04000208 = 0;
    *(volatile u16 *)0x04000204 = (*(volatile u16 *)0x04000204 & 0xF8FF) | (*(struct EEPROMConfig **)0x03005470)->waitcnt;
    *(volatile u32 *)0x040000D4 = (u32)src;
    *(volatile u32 *)0x040000D8 = (u32)dest;
    *(volatile u32 *)0x040000DC = count | 0x80000000;
    while (*(volatile u16 *)0x040000DE & 0x8000) {}
    *(volatile u16 *)0x04000208 = temp;
}
