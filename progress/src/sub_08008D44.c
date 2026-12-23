void objDestroy();

void sub_08008D44(s32 arg0) {
    s32 *p;
    s32 i;

    p = (s32 *)(arg0 + 0xC);
    for (i = 0; i < 4; i++) {
        if (*p != 0) {
            objDestroy();
            *p = 0;
        }
        p++;
    }
}
