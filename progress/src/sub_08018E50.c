extern void sub_0801E95C(void *);
struct S { u32 m0; u32 m4; u8 pad8[0x24]; u32 m2C; };
extern struct S D_03002C18;
extern u32 seqActive;
extern u8 counterStep;
s32 sub_08018E50(void) {
    sub_0801E95C(&D_03002C18);
    D_03002C18.m0 = 0x03000C60;
    D_03002C18.m4 = 0x1FB4;
    D_03002C18.m2C = 0x083C0750;
    seqActive = 0;
    counterStep = 0;
    *(volatile u16 *)0x04000004 |= 0x4620;
    *(volatile u16 *)0x04000200 |= 4;
    return -1;
}
