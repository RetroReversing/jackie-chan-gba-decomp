typedef struct { u32 m0; u32 m4; u8 pad8[8]; u16 x; u16 y; u8 pad14[4]; } Obj;
typedef struct { u8 pad0[0x610]; Obj objs[1]; } Grid;
typedef struct { u8 b0:3; u8 flag:1; u8 b4:4; u8 pad1; u8 id; u8 pad3[0x11]; s32 kind; } Ent;
typedef struct { s32 m0; s32 m4; s32 type; } Kind;
typedef struct { u8 pad0[0x14]; void (*fn)(Ent *, Obj *); u8 pad18[4]; } Type;
extern Kind D_083C46B8[];
extern Type D_080229A8[];
void sub_0800A628(Grid *g, s32 id);

void sub_0800A4AC(Ent *e, Grid *g) {
    u8 id = e->id;
    s32 type;
    if (id != 0xFF) {
        Obj *o = &g->objs[id];
        o->m0 = 0;
        o->m4 = e->flag;
        type = D_083C46B8[e->kind].type;
        if (D_080229A8[type].fn != 0) {
            D_080229A8[type].fn(e, o);
        }
        sub_0800A628(g, id);
    }
}
