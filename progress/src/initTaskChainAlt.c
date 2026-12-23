typedef struct { u8 m0; u8 m1; u8 m2; u8 p3; s32 m4; u8 m8; u8 p9[3]; s32 mC; s32 m10; u8 p14[0x10]; void *m24; void *m28; } Rec;
extern s32 sub_0800BD7C;
s32 sub_0800CF04(void *);
s32 sub_08018F94(s32);
s32 sub_080214BC(void *, s32, s32);

/*
 * Same setup as initTaskChain, with different values in the three records at
 * 0x03005240. Clears the caller's counters at 0x68..0x70, zeroes the records,
 * links them into a chain with the first one as list head, then runs the
 * setup steps (sub_08018F94 and sub_0800CF04) on the caller's object.
 */
void initTaskChainAlt(void *obj) {
    Rec *first;
    Rec *second;
    Rec *third;
    *(s32 *)((u8 *)obj + 0x68) = 0;
    *(s32 *)((u8 *)obj + 0x6C) = 0;
    *(s32 *)((u8 *)obj + 0x70) = 0;
    first = (Rec *)0x03005240;
    second = first + 1;
    third = first + 2;
    sub_080214BC(first, 0, 0x2C);
    sub_080214BC(second, 0, 0x2C);
    sub_080214BC(third, 0, 0x2C);
    first->m0 = 6;
    first->m1 = 7;
    first->m2 = 2;
    first->m4 = 9;
    first->m24 = second;
    first->mC = -1;
    first->m28 = &sub_0800BD7C;
    second->m0 = 1;
    second->m1 = 2;
    second->m2 = 2;
    second->m4 = 0xA;
    second->m24 = third;
    second->m28 = &sub_0800BD7C;
    third->m0 = 3;
    third->m1 = 0;
    third->m2 = 0;
    third->m8 = 4;
    third->m4 = 0xB;
    third->m24 = 0;
    third->m28 = &sub_0800BD7C;
    *(Rec **)0x0300531C = first;
    sub_08018F94(0x28);
    sub_0800CF04(obj);
}
