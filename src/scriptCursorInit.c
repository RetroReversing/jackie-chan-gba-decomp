#include "common.h"

typedef struct { u8 m0; u8 m1; u8 m2; u8 p3; s32 m4; u8 m8; u8 p9[3]; s32 mC; s32 m10; u8 p14[0xC]; u8 m20; u8 p21[3]; void *m24; void *m28; } Rec;
extern s32 objInitCallbackState;
s32 scriptCursorApplyUncounted(void *);
s32 objTryAllocSlot(s32);
s32 memset(void *, s32, s32);
/**
 * Initialises the script cursor state for an actor: clears its timers and flags, sets up the two
 * gScriptCursor records (cursor and cursorLink) and their callbacks, publishes the cursor through
 * scriptCursor, and allocates a follow-up slot. Its caller is actorHandleInput, which is not yet named.
 */
void scriptCursorInit(void *arg0) {
    Rec *cursor;
    Rec *cursorLink;
    *(s32 *)((u8 *)arg0 + 0x68) = 0;
    *(s32 *)((u8 *)arg0 + 0x6C) = 0;
    *(s32 *)((u8 *)arg0 + 0x70) = 0;
    cursor = (Rec *)0x03005240;
    cursorLink = cursor + 1;
    memset(cursor, 0, 0x2C);
    memset(cursorLink, 0, 0x2C);
    cursor->m0 = 0x27;
    cursor->m20 = 3;
    cursor->m1 = 0;
    cursor->m2 = 1;
    cursor->m4 = 7;
    cursor->m24 = cursorLink;
    cursor->m28 = &objInitCallbackState;
    cursorLink->m0 = 0x28;
    cursorLink->m20 = 4;
    cursorLink->m1 = 0;
    cursorLink->m2 = 0;
    cursorLink->m4 = 8;
    cursorLink->m24 = 0;
    cursorLink->m28 = &objInitCallbackState;
    *(Rec **)0x0300531C = cursor;
    objTryAllocSlot(0x46);
    scriptCursorApplyUncounted(arg0);
}
