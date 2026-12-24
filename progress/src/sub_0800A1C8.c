typedef struct { u8 width; u8 height; u8 pad02[0x14]; u16 y; u8 pad18[2]; u16 x; } MapLayer;
typedef struct { u8 pad00[4]; u32 wrapX : 1; u32 wrapY : 1; u8 pad05[7]; MapLayer *layers[4]; } MapInfo;
typedef struct { u16 tileX; u16 tileY; u32 pad04; s32 layer; } MapCam;
s32 sub_0800A340(MapCam *, s32, s32, MapInfo *);
#define LAYER map->layers[cam->layer]
#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define MIN(a, b) ((a) < (b) ? (a) : (b))
static inline s32 Max(s32 a, u16 b) { if (a > b) return a; return b; }
static inline s32 Min(s32 a, s32 b) { if (a < b) return a; return b; }
s32 sub_0800A1C8(MapCam *cam, MapInfo *map) {
    s32 total = 0;
    u32 x, x0;
    s32 y, y0;
    u32 x1;
    u32 y1;
    s32 t;
    s32 u;
    t = (LAYER->y >> 5) - 1;
    if (t > 0) x0 = (s16)t; else x0 = 0;
    u = LAYER->y + 0xF0;
    x1 = (u >> 5) + 1 < LAYER->width ? (s16)((u >> 5) + 1) : LAYER->width;
    u = (LAYER->x >> 5);
    u--;
    y0 = u > 0 ? (s16)u : 0;
    y = ((LAYER->x + 0xA0) >> 5) + 1;
    y1 = y < LAYER->height ? (s16)y : LAYER->height;
    for (x = x0; x <= x1; x++)
        for (y = y0; y <= y1; y++)
            total += sub_0800A340(cam, x, y, map);
    return total;
}
