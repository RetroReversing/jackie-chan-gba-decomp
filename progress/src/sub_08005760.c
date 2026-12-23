void setEaseTarget(u8);

void sub_08005760(u8 *arg0, u8 arg1) {
    u8 *p = arg0 + 0x2C;
    u8 room = 100 - *p;
    u8 n = arg1 > room ? room : arg1;
    *p += n;
    setEaseTarget(*p);
}
