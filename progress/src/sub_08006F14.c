typedef struct Fx { u8 pad0[0x2C]; s32 m2C; u8 pad30[0xC]; s32 *m3C; } Fx;
typedef struct Self { u8 pad0[0x28]; u16 *handles[256]; s32 state; } Self;
typedef struct Actor { u8 pad0[0x48]; s32 m48; } Actor;

Actor *findObjById(s32);
extern s32 D_03000B58;
extern u32 gRelocBase;
extern u16 *gSlotDefaults;

static inline Fx *resolve(u16 *h, u32 *a) {
    Fx *p = (Fx *)h;
    u32 base = *a;
    if (p) { p = (Fx *)(u32)*(u16 *)p; if ((u32)p & 0x10000) p = 0; p = (Fx *)((u32)p + base); }
    return p;
}

static inline Fx *resolve_dead(u16 *h) {
    Fx *p = (Fx *)h;
    u32 base = gRelocBase;
    if (p) {
        p = (Fx *)(u32)*(u16 *)p;
        if ((u32)p & 0x10000) p = 0;
        p = (Fx *)((u32)p + base);
    }
    return p;
}

void sub_08006F14(Self *self) {
    Actor *o;
    Fx *fx;
    u16 *h;

    if (self->state != 0xE) return;
    o = findObjById(0x54);
    if (o == NULL || o->m48 == 0) {
        s32 *pd = &D_03000B58;
        s32 t = *pd;
        if (t == 0) {
            u16 *h; 
            h = self->handles[self->state];
            if (gSlotDefaults != h) {
                Fx *g = (Fx *)resolve(h, &gRelocBase);
                *pd = *g->m3C;
                *g->m3C = t;
                do { g->m2C = 0x1FE0; } while (0);
            }
        }
    } else {
        u16 *h; 
        h = self->handles[self->state];
        if (gSlotDefaults != h) {
            o = (void *)resolve_dead(h);
            if (D_03000B58 != 0 && *((Fx *)o)->m3C == 0) {
                { s32 *pg_; do { pg_ = &D_03000B58; } while (0);
                *((Fx *)o)->m3C = D_03000B58;
                *pg_ = 0; }
            }
        }
    }
}
