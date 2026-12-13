extern volatile u8 D_03003858;
void sub_0801E39C(u16 *arg0) {
    u16 *p;

    *(u16 *)0x03003864 = *(volatile u16 *)0x04000208;
    *(volatile u16 *)0x04000208 = 0;
    *(volatile u16 *)0x04000200 |= 8 << D_03003858;
    *(volatile u16 *)0x04000208 = 1;
    *(u8 *)0x0300385C = 0;
    *(u16 *)0x0300385A = *arg0++;
    p = *(u16 * volatile *)0x03003860;
    *p++ = *arg0;
    *(u16 * volatile *)0x03003860 = p;
    *p-- = arg0[1];
    *(u16 * volatile *)0x03003860 = p;
}
