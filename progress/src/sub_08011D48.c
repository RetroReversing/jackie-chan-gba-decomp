struct Obj {
    u8 flags0;
    u8 kind;
    u8 pad2[2];
    u8 flags4;
    u8 pad5[0x1B];
    s32 unk20;
    u8 pad24[4];
    u8 flags28;
    u8 pad29[2];
    u8 unk2B;
    u8 pad2C[0x54];
    u16 *handle80;
    u8 pad84[0x5C];
    s32 unkE0;
    u8 padE4[0x14];
    s32 unkF8;
};
struct Hit {
    u8 pad0;
    u8 kind;
    u8 pad2[0x12];
    s32 unk14;
    u8 pad18[0x3C];
    s32 unk54;
};

void sub_08004F10(struct Obj *, struct Obj *, struct Hit *, u8, s32);
extern s32 D_03000000;
extern s32 D_03000C50;

void sub_08011D48(struct Obj *arg0, struct Hit *arg1) {
    struct Obj *other;
    struct Obj *target;
    s32 base;
    u16 *handle;
    s32 amount;
    u8 power;

    { u16 **slot = &arg0->handle80; s32 *anchor = &D_03000000; other = (struct Obj *)*slot; do { base = *anchor; } while (0); }
    if (other != 0) {
        other = (struct Obj *)(u32)*(u16 *)other;
        if ((u32)other & 0x10000) other = 0;
        other = (struct Obj *)((u32)other + (u32)base);
    }
    if (arg0->flags4 & 1) {
        do { do { do { do { arg0->flags0 |= 4; } while (0); } while (0); } while (0); } while (0);
        arg0->unk20 = 0;
        return;
    }
    if (arg1->kind != 3) {
        power = other->unk2B;
        if (other->kind == 3) {
            target = other;
            amount = other->unkE0;
            if (amount == 0) {
                do { amount = 0x14; } while (0);
                power = arg0->unk2B;
            }
        } else {
            do { do { amount = 0; } while (0); } while (0);
            target = 0;
        }
        other->flags28 |= 4;
        D_03000C50 = -1;
        if (power != 0 && arg1->kind != 4 && arg1->unk14 != 0x55 && target->unkF8 != arg1->unk54) {
            sub_08004F10(other, arg0, arg1, power, amount);
            arg1->unk54 = target->unkF8;
        }
    }
}
