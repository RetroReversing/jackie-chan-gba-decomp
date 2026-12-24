typedef struct { u8 pad[9]; u8 frame; u8 pad2[2]; u8 flags; } Sprite;
typedef struct { u8 pad[0x18]; Sprite *spr; } Obj;

extern u32 D_03000A90;
extern u32 D_03000A8C;
extern s32 D_03000A9C;
extern u16 *D_03000A68[];
extern u32 gRelocBase;
#define D_03000A48 (*(u8 *)0x03000A48)
extern u8 D_03000A49;
extern u8 D_03000A4A;
extern u8 D_03000A4B;
extern u8 D_03000A4C;

static inline u16 *resolve_entry(u16 **slot, u32 *anchor) {
    u16 *entry;
    u32 base;
    entry = *slot;
    base = *anchor;
    if (entry) entry = (u16 *)(*entry + base);
    return entry;
}

static inline void setFrame(Obj *o, u8 f) { o->spr->frame = f; }

#define RES(o, p) { a = &gRelocBase; o = (Obj *)*(p); base = *a; if (o) o = (Obj *)(*(u16 *)o + base); }

#define DIGIT(i, var, div) \
    { Obj *obj; RES(obj, &slots[i]); \
    var = 0; \
    while (value > div - 1) { value -= div; var++; } \
    if (var != 0 || shown != 0) { \
        obj->spr->flags &= 0xEF; \
        setFrame(obj, var); \
        shown = -1; \
    } else { \
        obj->spr->flags |= 0x10; \
    } }

void sub_08002174(void) {
    s32 diff;
    
    u32 u32x;
    u32 value;
    s32 shown;
    Obj *obj;
    u16 **slots;
    u32 base;
    u32 *a;

    do { diff = D_03000A90 - D_03000A8C;
    if (diff == 0)
        return;
    u32x = diff + 15;
    shown = diff >> 4;
    if (u32x <= 30)
        shown = 1;
    D_03000A8C += shown;
    value = D_03000A8C;
    if (D_03000A9C == 0)
        return;
    shown = 0; } while (0);
    a = &gRelocBase;
    slots = D_03000A68;
    DIGIT(0, D_03000A48, 100000)
    DIGIT(1, D_03000A49, 10000)
    DIGIT(2, D_03000A4A, 1000)
    DIGIT(3, D_03000A4B, 100)
    DIGIT(4, D_03000A4C, 10)
    RES(obj, &slots[5]);
    obj->spr->flags &= 0xEF;
    obj->spr->frame = value;
}

