struct Child {
    u8 pad0[0x15];
    u8 unk15;
};

struct Global03003E30 {
    u8 pad0[0x14];
    u16 *unk14;
};

struct Obj {
    u8 b0_0:4;
    u8 b0_4:1;
    u8 b0_5:3;
    u8 pad1[0x17];
    struct Child *unk18;
    u8 pad1C[4];
    void (*unk20)(void);
    u8 pad24[4];
    u8 b28_0:1;
    u8 b28_1:1;
    u8 b28_2:1;
    u8 b28_3:1;
    u8 b28_4:4;
    u8 b29_0:1;
    u8 b29_1:7;
    u8 pad2A[0xA];
    void (*unk34[4])(void);
    s32 unk44;
    u8 pad48[0x20];
    s32 unk68;
};

struct Child *sub_0801BDEC(s32, s32);
void sub_0800783C(void);
void sub_08007884(void);

void sub_0800788C(struct Obj *arg0) {
    arg0->unk34[0] = sub_08007884;
    arg0->unk34[1] = sub_08007884;
    arg0->unk34[2] = sub_08007884;
    arg0->unk34[3] = sub_08007884;
    arg0->unk18 = sub_0801BDEC(0x73, 0x03004B20);
    arg0->unk68 = ((struct Global03003E30 *)0x03003E30)->unk14[0x1C / 2];
    arg0->b28_3 = 1;
    arg0->b28_1 = 0;
    arg0->b29_0 = 1;
    arg0->unk18->unk15 = 0;
    arg0->b0_4 = 0;
    arg0->unk20 = sub_0800783C;
    arg0->unk44 = 0x3C;
}
