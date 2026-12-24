typedef struct {
    u8 pad0[8];
    u8 frame;
    u8 anim;
    u8 padA;
    u8 timer;
    u8 flags;
} Spr;

typedef struct {
    u8 pad0[0x18];
    Spr *spr;
} Obj;

typedef struct {
    u8 pad0[4];
    u8 off;
    u8 on;
    u8 pad6[2];
    u16 *obj;
    u8 padC[8];
} Item;

extern u32 gRelocBase;
extern volatile u8 D_03000B38;
extern Item D_03004B70[];
extern u16 gKeysPressed;

s32 sub_08003FAC(void);
void objTryAllocSlot(s32);

static inline void *resolve(u16 *e) {
 u32 base = gRelocBase;
 if (e) e = (u16 *)(base + *e);
 return e;
}
static inline void showFrame(Obj *obj, u8 frame) {
 Spr *spr = obj->spr;
 spr->frame = frame;
 spr->anim = 0;
 spr->timer = 0;
 spr->flags &= ~8;
}
static inline void setItem(u8 next) {
 Item *item = &D_03004B70[D_03000B38];
 showFrame(resolve(item->obj), item->off);
 D_03000B38 = next;
 item = &D_03004B70[D_03000B38];
 showFrame(resolve(item->obj), item->on);
 objTryAllocSlot(0x32);
}
s32 sub_08003ADC(void) {
    if (gKeysPressed & 0x40) {
        u8 next;
 u8 cur = D_03000B38;
 if (cur == 0)
 next = 2;
 else
 next = cur - 1;
 setItem(next);
    } else if (gKeysPressed & 0x80) {
        u8 next;
 u8 cur = D_03000B38;
 if (cur == 2)
 next = 0;
 else
 next = cur + 1;
 setItem(next);
    } else if (gKeysPressed & 1) {
        objTryAllocSlot(0x30);
        if (sub_08003FAC() != 0)
            return 2;
    }
    return 0;
}

