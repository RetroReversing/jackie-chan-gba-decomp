extern u8 D_03003C80;
void sub_080031E8(s32);

typedef struct {
    u8 pad0[0xC];
    u8 f0 : 1;
    u8 f1 : 1;
    u8 f2 : 1;
    u8 f3 : 1;
} Sub_08017BA8;

typedef struct {
    u8 f0 : 1;
    u8 f1 : 1;
    u8 f2 : 1;
    u8 f3 : 1;
    u8 pad1[0x17];
    Sub_08017BA8 *m18;
    u8 pad1C[4];
    s32 m20;
} Obj_08017BA8;

void sub_08017BA8(Obj_08017BA8 *arg0) {
    if (arg0->m18->f3) {
        sub_080031E8(0x1A);
        {
            u8 one = 1;
            D_03003C80 = one;
        }
        arg0->f2 = 1;
        arg0->m20 = 0;
        arg0->f3 = 1;
    }
}
