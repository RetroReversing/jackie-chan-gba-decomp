extern void sub_080031E8(s32);
extern void sub_080072AC(void);
extern void sub_080072C4(void);
struct S { u8 pad[0x20]; void (*m20)(void); void (*m24)(void); };
void sub_08007A34(struct S *arg0) {
    if (*(u8 *)0x03000B50 == 3) {
        u32 a = *(u16 *)0x03000B52 >> 7;
        u32 b = *(u16 *)0x03000B54 >> 7;
        if (a == 0 && b == 0) {
            sub_080031E8(0x24);
            arg0->m24 = sub_080072AC;
            arg0->m20 = sub_080072C4;
        }
    }
}
