#include "common.h"

typedef struct { u8 m0; u8 m1; u8 m2; u8 p3; s32 m4; u8 m8; u8 p9[3]; s32 mC; s32 m10; u8 p14[0x10]; void *m24; void *m28; } Rec;
extern s32 objInitCallbackState;
s32 scriptCursorApplyUncounted(void *);
s32 objTryAllocSlot(s32);
s32 memset(void *, s32, s32);

/*
 * Sets up the three-record task chain at 0x03005240 and makes its first
 * record the list head. Clears the caller's counters at 0x68..0x70, zeroes the
 * records, links each one to the next, then runs the setup steps
 * (objTryAllocSlot and scriptCursorApplyUncounted) on the caller's object.
 */
void initTaskChain(void *obj) {
    Rec *first;
    Rec *second;
    Rec *third;
    *(s32 *)((u8 *)obj + 0x68) = 0;
    *(s32 *)((u8 *)obj + 0x6C) = 0;
    *(s32 *)((u8 *)obj + 0x70) = 0;
    first = (Rec *)0x03005240;
    second = first + 1;
    third = first + 2;
    memset(first, 0, 0x2C);
    memset(second, 0, 0x2C);
    memset(third, 0, 0x2C);
    first->m0 = 0xE;
    first->m1 = 0xF;
    first->m2 = 1;
    first->m4 = 1;
    first->m24 = second;
    first->m10 = -1;
    first->m28 = &objInitCallbackState;
    second->m0 = 0x10;
    second->m1 = 0x11;
    second->m2 = 1;
    second->m4 = 2;
    second->m24 = third;
    second->m28 = &objInitCallbackState;
    third->m0 = 0x12;
    third->m1 = 0;
    third->m2 = 0;
    third->m8 = 3;
    third->m4 = 3;
    third->m24 = 0;
    third->m28 = &objInitCallbackState;
    *(Rec **)0x0300531C = first;
    objTryAllocSlot(0x2A);
    scriptCursorApplyUncounted(obj);
}
