s32 randNext();
s32 randModulo(s32, s32);
extern void sub_0800DCE8();
extern u8 D_08022B42[];

void sub_0800DB80(u8 *arg0) {
    u8 *obj;
    u8 value;

    *(s32 *)(arg0 + 0x68) = 0;
    *(s32 *)(arg0 + 0x70) = 0;
    value = D_08022B42[randModulo(randNext(), 3)];
    obj = *(u8 **)(arg0 + 0x18);
    obj[8] = value;
    obj[9] = 0;
    obj[0xB] = 0;
    obj[0xC] &= 0xF7;
    *(void **)(arg0 + 0x20) = sub_0800DCE8;
}
