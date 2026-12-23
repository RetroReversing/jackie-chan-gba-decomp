extern u32 D_08022954[];

void sub_08008DD4(u32 bg, u32 pal) {
    vu16 *reg = (vu16 *)(0x04000008 + bg * 2);
    u16 *dst = (u16 *)(((*reg & 0x1F00) << 3) + 0x06000000);
    u32 n = *reg >> 14;
    u32 size = D_08022954[n];
    u32 i;
    for (i = 0; i < size; i++)
        dst[i] += pal << 12;
}
