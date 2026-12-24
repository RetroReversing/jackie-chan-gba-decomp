typedef struct { u8 w; u8 h; u8 pad2[0x14]; u16 sx; u16 pad18; u16 sy; } Layer;
typedef struct { u8 pad0[0xC]; Layer *layers[1]; } Map;
typedef struct { u8 pad0[8]; s32 layer; } Obj;
s32 sub_0800A340(Obj *, u32, u32, Map *);
static inline s32 Max(s32 a, s16 b) { if (a > b) return a; return b; }
static inline s32 Min(s32 a, s32 b) { if (a < b) return a; return b; }

s32 sub_0800A1C8(Obj *obj, u32 x1) {
    s32 temp;
    s32 total = 0;
    u32 x0, y0, y1;
    Map *map;
    u32 x, y;

    do { map = (Map *)(u32)x1; } while (0);
    temp = (map->layers[obj->layer]->sx >> 5) - 1;
    x0 = Max(temp, 0);
    temp = ((map->layers[*(volatile __typeof__(obj->layer) *)&obj->layer]->sx + 0xF0) >> 5) + 1;
    if (temp < map->layers[obj->layer]->w) x1 = temp; else x1 = map->layers[obj->layer]->w;
    { Map *m = map;
    temp = (map->layers[obj->layer]->sy >> 5) - 1;
    do { temp = Max(temp, 0); } while (0);
    do { do { y0 = temp; } while (0); } while (0);
    y1 = Min(((map->layers[obj->layer]->sy + 0xA0) >> 5) + 1, map->layers[obj->layer]->h);
    for (x = x0; x <= x1; x++)
        for (y = y0; y <= y1; y++)
            total += sub_0800A340(obj, x, y, m);
    }
    return total;
}

