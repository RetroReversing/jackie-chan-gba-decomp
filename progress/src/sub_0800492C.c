void sub_08004980(void);
void sub_0801E2D8(void);

void sub_0800492C(u16 arg0) {
    u16 i;
    u16 j;

    for (i = 0; i < arg0; i++) {
        for (j = 0; j < 60; j++) {
            sub_08004980();
            if (*(u16 *)0x03004FD0 != 0) {
                return;
            }
            sub_0801E2D8();
        }
    }
}
