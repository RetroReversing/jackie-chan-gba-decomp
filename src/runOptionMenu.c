#include "common.h"

typedef struct { u8 pad0[8]; u8 anim; u8 frame; u8 padA; u8 x; u8 flags; } Spr;
typedef struct { u8 pad[0x18]; Spr *spr; } Obj;
typedef struct { u32 a; u32 b; u16 *h; u32 c; u32 d; } Slot;

extern u32 D_03000000;
extern u8 gMenuCursor;
extern u8 D_03004B60;
extern u16 *D_03004B64;
extern Slot gMenuItems[];
extern u16 D_03004FD0;
extern u8 gRecordPool[];
extern u8 D_03003E30[];

u16 *spriteCreateAt(s32, s32, s32);
void objDestroy(u16 *);
void objUpdateAll(void);
void waitFrames(s32);
void keyPollInput(void);
void objTryAllocSlot(s32);
void spriteUpdateAll(void *, void *);

/**
 * Runs the three-entry option menu until the player confirms or cancels. Up and Down move the cursor
 * (gMenuCursor), A or Start confirms, and B moves the cursor to entry 1 and exits. Returns -1 when the
 * cursor ends on entry 0, otherwise 0.
 */
s32 runOptionMenu(void) {
    u8 old = gMenuCursor;
    u16 *a; u16 *b; u16 *c;
    u32 i;
    s32 ret; s32 running;
    u32 z; Spr *q; u32 ba; u32 bf; u32 an;

    for (i = 0; i <= 2; i++)
    {
        u32 r; u32 bb;
        r = (u32)gMenuItems[i].h; do { bb = D_03000000; } while (0);
        if (r) { r = *(u16 *)r; if ((s32)r < 0) r = 0; r += bb; }
        q = ((Obj *)r)->spr;
        do { q->flags |= 0x10; } while (0);
    }
    if ((u16)i & 0x40000) { b = *(u16 **)i; c = *(u16 **)b; *c = *b; }
    {
        u32 r; Spr *s;
        do { do { r = (u32)D_03004B64; } while (0); } while (0); i = (u32)&D_03000000; i = *(vu32 *)i;
        if (r) { r = *(vu16 *)r; r += i; }
        s = ((Obj *)r)->spr;
        { u32 f = 0x10; z = 0; f |= s->flags; s->flags = f; }
    }
    a = spriteCreateAt(0x19, 0x78, 0x14);
    {
        u32 r; Spr *s;
        r = (u32)a; ba = (u32)&D_03000000; ba = *(vu32 *)ba;
        if (r) { r = *(u16 *)r; if (r & 0x20000) { r = 0; b = 0; } r += ba; }
        s = ((Obj *)r)->spr;
        s->anim = 9;
        s->frame = z;
        s->x = z;
        s->flags &= ~8;
        ((Obj *)r)->spr->flags |= 0x20;
    }
    if ((u16)z & 0x80000) z = (u32)b;
    D_03004B60 = z;
    b = spriteCreateAt(0xC, 0x78, 0x32);
    D_03004B60 = 1;
    c = spriteCreateAt(0xC, 0x78, 0x50);
    running = -1;
    do { gMenuCursor = 1; } while (0);
    do
    {
        waitFrames(1);
        keyPollInput();
        if (D_03004FD0 & 9) { objTryAllocSlot(0x30); running = 0; }
        if ((D_03004FD0 & 0x40) && gMenuCursor != 0) { objTryAllocSlot(0x32); gMenuCursor--; }
        if ((D_03004FD0 & 0x80) && gMenuCursor == 0) { objTryAllocSlot(0x32); gMenuCursor++; }
        objUpdateAll();
        spriteUpdateAll(gRecordPool, D_03003E30);
        if (D_03004FD0 & 2) { objTryAllocSlot(0x31); gMenuCursor = 1; running = 0; }
    } while (running != 0);
    objDestroy(a);
    objDestroy(b);
    do { objDestroy(c); } while (0);
    for (i = 0; i <= 2; i++)
    {
        u32 r;
        r = (u32)gMenuItems[i].h; an = (u32)&D_03000000; b = (u16 *)*(vu32 *)an;
        if (r) { r = *(u16 *)r; if ((s32)r < 0) r = *(u32 *)an; r += (u32)b; }
        q = ((Obj *)r)->spr;
        do { do { q->flags &= ~0x10; } while (0); } while (0);
    }
    {
        u32 r;
        r = (u32)D_03004B64; bf = (u32)&D_03000000; bf = *(vu32 *)bf;
        if (r) { r = *(u16 *)r; if (r & 0x100000) r = 0; r += bf; }
        q = ((Obj *)r)->spr;
        q->flags &= ~0x10;
    }
    if (gMenuCursor == 0) ret = -1; else ret = 0;
    gMenuCursor = old;
    i += ba + bf; 
    return ret;
}
