#include "common.h"

typedef struct { u8 pad[0xC]; u8 b0:4; u8 b4:1; u8 b5:3; } M18;
typedef struct { u8 b0:2; u8 b2:1; u8 b3:1; u8 b4:4; u8 p1[0x17]; M18 *m18; u8 p2[4]; s32 m20; } Obj;
typedef struct { u8 p0[0x18]; M18 *m18; u8 p1[0xC]; u8 c0:1; u8 c1:1; u8 c2:6; u8 p2[0x37]; s32 m60; u8 p3[4]; s32 m68; s32 m6C; } Rec;
extern u16 *gCurActorRef;
extern u32 gRelocBase;

/**
 * Starts a chase on the actor's current target record. It clears the record's speed values, sets
 * the record's chase flag and its m18 bits, loads the chase value 0x4100 and then marks the actor
 * with flag bits 2 and 3. The actor's m20 value is cleared too.
 */
void actorBeginChase(Obj *obj) {
    u32 ptr;
    u32 relocRef;
    u32 rec;
    u32 zero;
    ptr = (u32)&gCurActorRef;
    relocRef = (u32)&gRelocBase;
    rec = *(u32 *)ptr;
    relocRef = *(u32 *)relocRef;
    if (rec) { rec = *(u16 *)rec; if (rec & 0x10000) rec = 0; rec += relocRef; zero = 0; } else { zero = 0; }
    ((Rec *)rec)->m68 = zero;
    ((Rec *)rec)->m6C = zero;
    ptr = rec + 0x28;
    relocRef = 2;
    do { do { do { do { relocRef |= *(u8 *)ptr; } while (0); } while (0); } while (0); } while (0);
    *(u8 *)ptr = relocRef;
    ptr = (u32)((Rec *)rec)->m18;
    relocRef = 0x10;
    relocRef |= *(u8 *)(ptr + 0xC);
    *(u8 *)(ptr + 0xC) = relocRef;
    relocRef = 0x4100;
    ((Rec *)rec)->m60 = relocRef;
    relocRef = 4;
    ptr = *(u8 *)obj;
    relocRef |= ptr;
    obj->m20 = zero;
    ptr = 8;
    relocRef |= ptr;
    *(u8 *)obj = relocRef;
}
