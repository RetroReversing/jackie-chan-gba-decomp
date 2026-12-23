extern s32 sub_080009F4(void);
extern s32 D_03004BB4;

typedef struct {
    char pad0[0x5C];
    s32 m5C;
    s32 m60;
    s32 m64;
    s32 m68;
    char pad6C[4];
    s32 m70;
} Obj;

void sub_08006CC8(Obj *arg0, u32 *arg1) {
    u8 *p = (u8 *)sub_080009F4();
    s32 r;

    if (arg0->m5C <= 0x1500) {
        arg0->m5C = 0x1500;
        *arg1 |= 4;
        arg0->m68 = 0;
    } else if ((u32)arg0->m5C >= (u32)((*p << 13) - 0x1500)) {
        arg0->m5C = (*p << 13) - 0x1500;
        *arg1 |= 2;
        arg0->m68 = 0;
    }
    r = D_03004BB4 - arg0->m64 - arg0->m60;
    if (r <= 0) {
        arg0->m60 += r;
        arg0->m70 = 0;
        *arg1 |= 8;
    } else if (arg0->m64 <= 0x400) {
        arg0->m64 = 0x400;
        arg0->m70 = 0;
        *arg1 |= 0x10;
    }
}
