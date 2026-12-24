typedef struct {
    u8 pad0[8];
    u8 anim;
    u8 frame;
    u8 padA;
    u8 b;
    u8 flags;
    u8 padD;
    u16 x;
    u16 pad10;
    u16 y;
} Spr;
typedef struct {
    u8 pad0[0x18];
    Spr *spr;
} Obj;
typedef struct {
    u16 x0;
    u16 x2;
    u16 x4;
    u16 y;
    u16 x8;
    u16 yA;
} Pos;
typedef struct {
    u8 frames[4];
    u32 value;
} Snap;

extern u32 gRelocBase;
extern u16 *D_03000BE0;
extern u16 *D_03000B60[][3];
extern u16 *D_03000B88[];
extern u16 *D_03000B98[][6];
extern Snap gSaveSnapshot[][3];
typedef struct { u32 min[4]; u8 anim; } Tier;
extern Tier sTierThresholds[];
u16 *objSpawnEntity(s32);
u32 tierForValue(s32, u32);
u32 uDivide(u32, u32);
u32 uModulo(u32, u32);

#define RA(o, h) { o = (Obj *)(h); { u32 base = gRelocBase; if (o) { o = (Obj *)(u32)*(u16 *)o; o = (Obj *)((u8 *)o + base); } } }
#define RB(o, h) { o = (Obj *)(h); { u32 base = gRelocBase; if (o) { o = (Obj *)(u32)*(u16 *)o; if ((u32)o & 0x10000) o = 0; o = (Obj *)((u8 *)o + base); } } }
#define RP(o, h) { u16 *q = (h); { u32 *pb = &gRelocBase; o = (Obj *)q; { u32 base = *pb; if (o) { o = (Obj *)(u32)*(u16 *)o; o = (Obj *)((u8 *)o + base); } } } }
#define RQ(o, h) { u16 *q = (h); { u32 *pb = &gRelocBase; o = (Obj *)q; { u32 base = *pb; if (o) { o = (Obj *)(u32)*(u16 *)o; if ((u32)o & 0x10000) o = 0; o = (Obj *)((u8 *)o + base); } } } }
#define RD(o, h) { u32 base; o = (Obj *)(h); do { base = gRelocBase; } while (0); if (o) { o = (Obj *)(u32)*(u16 *)o; o = (Obj *)((u8 *)o + base); } }
#define RE(o, h) { u32 base; o = (Obj *)(h); do { base = gRelocBase; } while (0); if (o) { o = (Obj *)(u32)*(u16 *)o; if ((u32)o & 0x10000) o = 0; o = (Obj *)((u8 *)o + base); } }
#define RS(o, h) { u16 *q = (h); { pb = &gRelocBase; o = (Obj *)q; { u32 base = *pb; if (o) { o = (Obj *)(u32)*(u16 *)o; o = (Obj *)((u8 *)o + base); } } } }
#define RT(o, h) { u16 *q = (h); { o = (Obj *)q; { u32 base = *pb; if (o) { o = (Obj *)(u32)*(u16 *)o; o = (Obj *)((u8 *)o + base); } } } }
#define RU(o, h) { u16 *q = (h); { pb = &gRelocBase; o = (Obj *)q; { u32 base = *pb; if (o) { o = (Obj *)(u32)*(u16 *)o; if ((u32)o & 0x10000) o = 0; o = (Obj *)((u8 *)o + base); } } } }
#define RV(o, h) { u16 *q = (h); { o = (Obj *)q; { u32 base = *pb; if (o) { o = (Obj *)(u32)*(u16 *)o; if ((u32)o & 0x10000) o = 0; o = (Obj *)((u8 *)o + base); } } } }

static inline void initSpr(Obj *o, u8 anim) {
    Spr *s = o->spr;
    s->anim = anim;
    s->frame = 0;
    s->b = 0;
    s->flags = 0xF7 & s->flags;
}

void sub_08008964(u8 id, Pos *pos) {
    u8 bank;
    u8 i;
    s32 tier ;
    u8 digit;
    u32 power;
    u32 rem;
    u16 *h;
    u32 *pb;
    Obj *obj;

    if (id > 13)
        return;
    RQ(obj, D_03000BE0 = objSpawnEntity(0xF));
    obj->spr->x = pos->x8;
    obj->spr->y = pos->yA;
    initSpr(obj, sTierThresholds[id].anim);
    for (bank = 0; bank < 3; bank++) {
        for (i = 0; i < 3; i++) {
            RA(obj, D_03000B60[bank][i] = objSpawnEntity(0xE));
            obj->spr->x = pos->x0 + i * 9;
            obj->spr->y = pos->y + bank * 16;
            obj->spr->frame = gSaveSnapshot[id][bank].frames[i];
        }
        RB(obj, D_03000B88[bank] = objSpawnEntity(0xE));
        tier = tierForValue(id, gSaveSnapshot[id][bank].value);
        obj->spr->x = pos->x2;
        obj->spr->y = pos->y + bank * 16 - 16;
        initSpr(obj, tier + 2);
        power = 1;
        for (i = 0; i < 6; i++)
            power *= 10;
        rem = uModulo(gSaveSnapshot[id][bank].value, power);
        for (i = 0; i < 6; i++) {
            RA(obj, D_03000B98[bank][i] = objSpawnEntity(0xE));
            obj->spr->x = pos->x4 + i * 8;
            obj->spr->y = pos->y + bank * 16;
            power = uDivide(power, 10);
            digit = 0;
            while (rem >= power) {
                rem -= power;
                digit++;
            }
            { Spr *s = obj->spr; if (digit) s->frame = digit + 0x19; else s->frame = 0x23; }
        }
    }
}
