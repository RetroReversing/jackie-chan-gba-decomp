typedef struct { u8 pad0[4]; u16 count; } Rec03005470;
extern Rec03005470 *D_03005470;
void sub_0801E4C4(u16, u16 *);

s32 sub_0801E660(u16 index, u16 *data) {
    u16 buf[4];
    s32 result = 0;
    u8 i;
    u16 *p;

    if (index >= D_03005470->count)
        return 0x80FF;
    sub_0801E4C4(index, buf);
    p = buf;
    for (i = 0; i < 4; i++) {
        if (*data++ != *p++) {
            result = 0x8000;
            break;
        }
    }
    return result;
}
