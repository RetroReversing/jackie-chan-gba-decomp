extern u32 uDivide(u32, u32);

u16 sub_08004A74(u32 n, u8 *buf) {
    u32 d;
    u16 i;

    for (d = 1; d <= n; d *= 10)
        ;
    i = 0;
    do {
        u8 q;

        d = uDivide(d, 10);
        q = uDivide(n, d);
        buf[i++] = q + '0';
        n -= q * d;
    } while (d > 1);
    buf[i] = 0;
    return i;
}
