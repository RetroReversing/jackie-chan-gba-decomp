typedef struct { u8 pad0[0x16]; s16 x; u8 pad18[2]; s16 y; } Cam;
typedef struct { u8 pad0[0xC]; Cam *cams[1]; } Game;
typedef struct { s32 unk0; s32 unk4; u8 pad8[5]; u8 camIdx; u8 padE[2]; u16 x; u16 y; } Obj;

s32 sub_0800A7A4(Obj *obj, Game *game) {
    s32 ret = -1;
    Cam *cam = game->cams[obj->camIdx];
    s16 cx = cam->x;
    s16 cy = cam->y;

    if (obj->unk4 != 0) {
        ret = 0;
    } else if (obj->unk0 != 0) {
        ret = 0;
    } else if (obj->x <= cx - 0x40) {
        ret = 0;
    } else if (obj->x >= cx + 0x130) {
        ret = 0;
    } else if (obj->y <= cy - 0x40) {
        ret = 0;
    } else if (obj->y >= cy + 0xE0) {
        ret = 0;
    }
    return ret;
}
