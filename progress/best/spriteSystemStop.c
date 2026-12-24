s32 _0801BBF6(void);
s32 sub_0801BBD4(void);
s32 sub_0801CF30(s32);

void spriteSystemStop(void *arg0) {
    *(u8 *)0x030031F8 = 0;
    sub_0801BBD4();
    _0801BBF6();
    sub_0801CF30(*(s32 *)((s8 *)arg0 + 0x20));
    sub_0801CF30(*(s32 *)((s8 *)arg0 + 0x28));
    sub_0801CF30(*(s32 *)((s8 *)arg0 + 0x2C));
    sub_0801CF30(*(s32 *)((s8 *)arg0 + 0x10));
    sub_0801CF30(*(s32 *)((s8 *)arg0 + 0x24));
    sub_0801CF30(*(s32 *)((s8 *)arg0 + 0x30));
    sub_0801CF30(*(s32 *)((s8 *)arg0 + 0x18));
}
