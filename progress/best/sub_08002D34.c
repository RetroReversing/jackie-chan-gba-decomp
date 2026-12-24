typedef struct { u8 pad0[9]; u8 frame; u8 pad[2]; u8 flags; } Sprite;
typedef struct { u8 pad0[0x18]; Sprite *sprite; } Obj;
extern u32 gRelocBase;
extern u16 *D_03000A54, *D_03000A80, *D_03000A64;
extern u16 *D_03000A68[];
extern s32 D_03000A9C;
extern u32 D_03000A8C;
extern u8 D_03000A48, D_03000A49, D_03000A4A, D_03000A4B, D_03000A4C;

#define RESOLVE(o, v) { u32 base; o = (Obj *)(v); base = gRelocBase; if (o) o = (Obj *)(*(u16 *)o + base); }
static inline void setFrame(Obj *o, u8 v) { o->sprite->frame = v; }

#define DIGIT(o, D, n) \
    D = 0; \
    while (val > (n) - 1) { val -= (n); D++; } \
    if (D != 0 || shown) { \
        o->sprite->flags &= ~0x10; \
        setFrame((Obj *)o, D); \
        shown = -1; \
    } else { \
        o->sprite->flags |= 0x10; \
    }

void sub_08002D34(void) {
    Obj *o;
    u32 val;
    s32 shown;

    RESOLVE(o, D_03000A54)
    { Obj *m = o;
    if (m) m->sprite->flags &= ~0x10;
    RESOLVE(m, D_03000A80)
    if (m) m->sprite->flags &= ~0x10;
    }
    RESOLVE(o, D_03000A64)
    { Obj *m1 = o;
    if (m1) m1->sprite->flags &= ~0x10;
    D_03000A9C = -1;
    val = D_03000A8C;
    RESOLVE(m1, D_03000A68[0])
    DIGIT(m1, D_03000A48, 100000)
    }
    RESOLVE(o, D_03000A68[1])
    DIGIT(o, D_03000A49, 10000)
    RESOLVE(o, D_03000A68[2])
    DIGIT(o, D_03000A4A, 1000)
    RESOLVE(o, D_03000A68[3])
    DIGIT(o, D_03000A4B, 100)
    RESOLVE(o, D_03000A68[4])
    DIGIT(o, D_03000A4C, 10)
    RESOLVE(o, D_03000A68[5])
    o->sprite->flags &= ~0x10;
    shown = 0;
    o->sprite->frame = val;
}
