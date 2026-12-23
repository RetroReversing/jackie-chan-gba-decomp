typedef struct { u8 pad[8]; u8 kind; u8 pad9[3]; u8 flags; } Info;
typedef struct { u8 pad[0x18]; Info *info; u8 pad1C[0x40]; s32 x; } Obj;
static inline s32 IsX(s32 k) { switch (k) { case 0x33: case 0x34: case 0x35: case 0x36: case 0x37: case 0x38: break; default: return 0; } return 1; }
s32 sub_080057F8(Obj *a, Obj *b) {
    s32 result = 0;
    s32 dir = 0;

    if (IsX(a->info->kind)) dir--;
    if (dir != 0) {
        s32 ax = a->x;
        s32 dx = b->x - ax;
        if (a->info->flags & 1) {
            dx = -dx;
        }
        if (dx > 0) {
            result = -1;
        }
    }
    return result;
}
