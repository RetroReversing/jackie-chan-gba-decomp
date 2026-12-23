typedef struct {
    u8 b0 : 4;
    u8 b4 : 1;
    u8 pad1[0x17];
    u8 *unk18;
    u8 pad1c[4];
    void (*unk20)(void);
    u8 pad24[4];
    u8 c0 : 1;
    u8 c1 : 1;
    u8 pad29[0xB];
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    u8 pad44[0xC];
    s32 unk50;
} Obj;

u8 *poolAllocRecord(s32, s32);
void sub_08018918(void);

void sub_08018B64(Obj *arg0) {
    arg0->unk34 = 0;
    arg0->unk38 = 0;
    arg0->unk3C = 0;
    arg0->unk40 = 0;
    arg0->unk18 = poolAllocRecord(0x1D, 0x03004B20);
    arg0->b4 = 0;
    arg0->c1 = 0;
    arg0->unk50 = 0x3C;
    arg0->unk18[0x15] = 3;
    arg0->unk20 = sub_08018918;
}
