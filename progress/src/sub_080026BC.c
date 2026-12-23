typedef struct {
    u8 pad0[8];
    u8 anim;
    u8 frame;
    u8 padA;
    u8 timer;
    u8 b0 : 1;
    u8 b1 : 1;
    u8 b2 : 1;
    u8 b3 : 1;
    u8 b4 : 1;
    u8 b5 : 3;
} Sprite;
typedef struct Obj Obj;
struct Obj {
    u8 f0 : 1;
    u8 f1 : 7;
    u8 pad1[2];
    u8 state;
    u8 flag;
    u8 pad5[0x13];
    Sprite *sprite;
    u8 pad1C[8];
    void *cb;
};
extern u32 gRelocBase;
extern s32 D_03003E8C;
extern s32 D_03003E78;
extern u8 gCmdByte;
extern s32 sub_0801CE9C(s32);
extern void sub_08003CA4(s32, s32);
extern void sub_080032A0(void);
extern s32 D_03000A98;

static inline void setAnim(Sprite *s, u8 anim) {
    s->anim = anim;
    s->frame = 0;
    s->timer = 0;
    *((u8 *)s + 0xC) &= 0xF7;
}

static inline void *resolveA(u16 **slot, u32 *anchor) {
    u32 e = (u32)*slot; u32 base; do { base = *anchor; } while (0); if (e) { e = *(vu16 *)e; e += base; } return (void *)e;
}

static inline void *resolveB(u16 **slot, u32 *anchor) {
    u32 e = (u32)*slot; u32 base; do { base = *anchor; } while (0); if (e) { e = *(vu16 *)e; e += base; } return (void *)e;
}

static inline s32 valid(u8 v) {
    s32 r = 0;
    if (v != 0xFF)
        r--;
    return r;
}

static inline void setState(Obj *o, void *cb, s8 flag) {
    s32 size = flag; size <<= 8; o->state = 0xC2; o->flag = flag; o->cb = cb; { s32 *d = (s32 *)0x03000A98; *d = sub_0801CE9C(size); }
}

void sub_080026BC(void) {
    Obj *obj;
    u32 anchor;
    s32 cmd;
    s32 mask;
    s32 zz;

    if (*(s32 *)0x03003E8C == 0 && (zz = *(s32 *)0x03003E78) == 0) {
        cmd = *(vu8 *)0x03000AA0;
        if (valid((u8)cmd)) {
            do { do { 
            { u16 **sl = (u16 **)0x03003E1C; u8 *p; anchor = (u32)&gRelocBase; p = (u8 *)((Obj *)resolveA(sl, (u32 *)anchor))->sprite + 0xC; mask = 0xEF; *p = mask & *p; } } while (0);
            do { do { { u32 e = *(u32 *)0x03000A58; anchor = *(u32 *)anchor; if (e) { e = *(u16 *)e; if (e & 0x10000) e = 0; e += anchor; } obj = (Obj *)e; } } while (0); } while (0);
            { u8 *p = (u8 *)obj->sprite + 0xC; *p = mask & *p; }
            { Sprite *sp = obj->sprite; sp->anim = cmd; sp->frame = zz; sp->timer = zz; *((u8 *)sp + 0xC) &= 0xF7; } } while (0);
            {
                s32 flag;
                void *cb;
                s32 size;
                cb = sub_080032A0;
                flag = 1;
                size = flag << 8;
                do { obj->state = 0xC2; } while (0);
                do { do { obj->flag = flag; } while (0); } while (0);
                do { do { obj->cb = cb; } while (0); } while (0);
                do { cmd = 0x03000A98; } while (0);
                *(s32 *)cmd = sub_0801CE9C(size);
            }
            sub_08003CA4(*(s32 *)0x03000A98, 2);
            do { do { obj->f0 = 0; } while (0); } while (0);
            { u8 *p = (u8 *)obj->sprite + 0xC; mask &= *p; *p = mask; }
        }
    }
}

