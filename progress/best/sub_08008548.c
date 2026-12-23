extern void sub_08001088(u16, u8, s32, s32, s32, s32);
void sub_08008548(u16 arg0, u8 arg1, s32 arg2) {
    if (arg0 == 0x12) {
        u16 *map;
        u32 size;
        u32 i;

        *(volatile u16 *)0x04000000 &= 0xFDFF;
        sub_08001088(0x12, arg1, 8, 0, 0, arg2 + 0x100);
        map = (u16 *)(((*(volatile u16 *)0x0400000A & 0x1F00) << 3) + 0x06000000);
        size = ((u32 *)0x08022954)[*(volatile u16 *)0x0400000A >> 14];
        for (i = 0; i < size; i++) {
            map[i] += 0x8000;
        }
        *(volatile u16 *)0x04000000 |= 0x200;
    } else {
        sub_08001088(arg0, arg1, 7, 1, 0, arg2);
    }
}
