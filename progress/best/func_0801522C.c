extern u32 gRelocBase;
extern u16 *D_03003E1C;
static inline u8 *Resolve(void)
{
    u32 *bank = &gRelocBase; u32 base; u16 *p; p = D_03003E1C; do { base = *bank; } while (0);
    if (p) { p = (u16 *)(*p + base); }
    return (u8 *)p;
}
void func_0801522C(void *arg0) {
    u8 *self = arg0;
    if (*(s32 *)(Resolve() + 0xE0) == 0) {
        u8 *flags = self + 0x29;
        *flags = -5 & *flags;
        *(s32 *)(self + 0x20) = 0x08014FF1;
    }
}
