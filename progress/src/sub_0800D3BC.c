typedef u32 DeadFn(void);
typedef const volatile DeadFn DeadEnd;
typedef struct { u8 pad0[0xC]; u8 flags; } Spr;
typedef struct {
    u8 pad0[0x28];
    u8 f28;
    u8 pad29[0x2F];
    u32 f58;
    u32 x;
    u32 y;
    u32 z;
    s32 dx;
    s32 dy;
    s32 dz;
} Body;
typedef struct {
    u8 pad0[0x18];
    Spr *spr;
    u8 pad1C[0xF];
    u8 f2B;
    u8 pad2C[0x30];
    u32 x;
    u32 y;
    u32 z;
    u8 pad68[0x1C];
    u16 *handle;
    u8 pad88[0x50];
    u8 d0 : 1;
    u8 d1 : 1;
} Actor;
typedef struct { u8 pad0[3]; u8 count; u8 off; } Info;
typedef struct { s16 x; s16 y; } Pair;
extern u32 gRelocBase;
extern u8 D_03004B20[];
extern s16 D_0802264C[];
extern s16 D_0802264E[];
void sub_08005654(void *, s32, s32);
void sub_08005EA0(void *, void *);
Info *sub_0801C2F8(void *, Spr *);

s32 sub_0800D3BC(Actor *o) {
    Actor *a = o;
    Body *body;
    Info *info;
    u8 *box;
    u8 dx;
    s8 dy;
    u32 oldx, oldy, oldz;
    u32 v;
    u8 *p;
    s32 f;

    if (a->handle) {
        u32 *bank = &gRelocBase;
        u32 base;
        body = (Body *)a->handle;
        do { base = *bank; } while (0);
        if ((u16)(u32)body & 0x10000) body = 0;
        if (body) {
            body = (Body *)(u32)*(u16 *)body;
            if ((u16)(u32)body & 0x10000) body = 0;
            body = (Body *)((u32)body + base);
        } if ((u16)base & 0x20000) ((DeadEnd *)base)();
    } else
        body = 0;
    info = sub_0801C2F8(D_03004B20, a->spr);
    if (info->count) {
        box = (u8 *)info + info->off;
        if (!(o->spr->flags & 1))
            dx = box[1];
        else
            dx = -box[1];
        dy = -box[2];
        oldx = body->x;
        oldy = body->y;
        oldz = body->z;
        body->x = o->x + (s16)((s8)dx << 8);
        body->y = o->y + (s16)(dy << 8);
        v = o->z;
        body->z = v;
        if (v >= oldz) {
            body->dz = v - oldz;
            p = &body->f28;
            f = 0x20;
            f |= *p;
            *p = f;
        } else {
            body->dz = oldz - v;
            p = &body->f28;
            f = ~0x20;
            f &= *p;
            *p = f;
        }
        v = body->y;
        if (v >= oldy) {
            body->dy = v - oldy;
            f = ~0x10;
            f &= *p;
            *p = f;
        } else {
            body->dy = oldy - v;
            f = 0x10;
            f |= *p;
            *p = f;
        }
        v = body->x;
        if (v >= oldx) {
            body->dx = v - oldx;
            f = ~8;
            f &= *p;
            *p = f;
        } else {
            body->dx = oldx - v;
            f = 8;
            f |= *p;
            *p = f;
        }
        sub_08005EA0(body, &body->f58);
        body->dz = 0;
        body->dy = 0;
        body->dx = 0;
        if (body->f58 & 6) {
            body->x = oldx;
            body->y = oldy;
            body->z = oldz;
        }
        sub_08005654(o, D_0802264C[0], D_0802264E[0]);
        *(volatile u8 *)&o->f2B = *(volatile u8 *)&o->f2B;
        o->d1 = 0;
        return -1;
    }
    return 0;
}

