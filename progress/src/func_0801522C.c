extern u32 gRelocBase;
extern u16 *D_03003E1C;
static inline u8 *Resolve(void)
{
 u32 base; u16 *p; u16 **slot = &D_03003E1C; u32 *bank = &gRelocBase; p = *slot; do { base = *bank; } while (0); if (p) { p = (u16 *)(u32)*p; if ((u16)(u32)p & 0x10000) p = 0; p = (u16 *)((u32)p + base); } return (u8 *)p;
}
void func_0801522C(void *arg0)
{
 u8 *self = arg0;
 if (*(s32 *)(Resolve() + 0xE0) == 0) {
 u8 *flags = self + 0x29;
 s32 m = -5; m &= *flags; *flags = m;
 *(s32 *)(self + 0x20) = 0x08014FF1;
 }
}
