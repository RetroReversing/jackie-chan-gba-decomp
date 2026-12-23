struct Sub {
    u8 b0:1; u8 b1:1; u8 b2:1; u8 b3:1;
};
typedef struct Obj {
    u8 flags;
    u8 pad1[3];
    u8 timer;
    u8 pad5[0x20 - 5];
    s32 unk20;
    u8 pad24[4];
    u32 b0_28:1; u32 b1_28:1; u32 b2_28:1; u32 b3_28:1; u32 b4_28:1; u32 b5_28:1; u32 b6_28:1; u32 b7_28:1;
    u8 pad29[0x58 - 0x29];
    s32 unk58;
    u8 pad5c[0x68 - 0x5c];
    s32 unk68;
    s32 unk6C;
    s32 unk70;
} Obj;

void sub_08011F98(Obj *obj) {
    Obj *p = obj;

    if ((p->unk58 & 4) && p->b3_28) {
        p->unk6C = 0;
    } else if ((p->unk58 & 2) && !p->b3_28) {
        p->unk6C = 0;
    }
    if ((p->unk58 & 8) && p->b5_28) {
        p->unk70 = 0;
    } else if ((p->unk58 & 0x10) && !p->b5_28) {
        p->unk70 = 0;
    }
    if (--obj->timer == 0 || (p->unk68 == 0 && p->unk6C == 0 && p->unk70 == 0)) {
        obj->flags |= 4;
        obj->unk20 = 0;
        obj->flags |= 8;
    }
}
