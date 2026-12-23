typedef struct { u8 pad0; u8 type; } Ent;
typedef struct { u8 pad0[0xC]; u8 flags; } Sprite;
typedef struct { u8 pad0[0x18]; Sprite *sprite; u8 pad1C[0x2C]; s32 f48; } Obj;
extern u16 D_03004BB0;
extern Ent *D_03004BC0[];
extern u16 D_083C56E4;
extern u16 D_083C56E8;
s32 actorSpawnChildSprite(s32, Obj *, s16, s16, s16);

void sub_08019BC4(Obj *obj, s32 kind) {
    Obj *self = obj;
    s16 x = 0x30;
    s16 y = 0;
    s16 z = -10;
    u8 n = 0;
    u8 i;
    s32 id1;
    s32 id2;

    for (i = 0; i < D_03004BB0; i++) {
        if (D_03004BC0[i]->type == 1)
            n++;
    }
    self->f48 = n;
    switch (kind) {
    case 1:
    default:
        id1 = 0x83;
        id2 = 0x6C;
        break;
    case 2:
        x = 0x20;
        z = 0;
        id1 = 0x80;
        id2 = 0x7D;
        break;
    case 0:
        id1 = 0x81;
        id2 = 0x7E;
        break;
    case 3:
        x = D_083C56E4;
        y = 0;
        z = -8;
        if (obj->sprite->flags & 1)
            x = D_083C56E8;
        id1 = 0x82;
        id2 = 0x7F;
        break;
    }
    if ((u32)self->f48 <= 4) {
        actorSpawnChildSprite(id1, self, 0, 0x38, -8);
        actorSpawnChildSprite(id2, self, x, y, z);
    }
}
