extern volatile u8 D_03003858;
extern u16 D_03003864;
void sub_0801E400(void) {
    u16 *p = *(u16 * volatile *)0x03003860;
    *p = 0;
    p++;
    *(u16 * volatile *)0x03003860 = p;
    *p = 0;
    p--;
    *(u16 * volatile *)0x03003860 = p;
    *(volatile u16 *)0x04000208 = 0;
    *(volatile u16 *)0x04000200 &= ~(8 << D_03003858);
    *(volatile u16 *)0x04000208 = D_03003864;
}
