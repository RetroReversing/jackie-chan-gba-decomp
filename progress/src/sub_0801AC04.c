typedef struct {
    u8 pad0[2];
    u8 unk2;
    u8 pad3[5];
    u8 state;
    u8 frame;
    u8 padA;
    u8 timer;
    u8 flags;
    u8 padD;
    u16 x;
    u8 pad10[2];
    u16 y;
    u8 pad14;
    u8 unk15;
} Glyph;

typedef struct {
    u8 pad0[0x1C];
    s32 first;
} Text;

u32 stringLength(u8 *s);
s32 objSpawnEntity(s32);
Glyph *poolAllocRecord(s32, void *);
void sub_0801BE48(void *, Glyph *, u8);
u8 sub_0801C35C(void *, Glyph *);

extern u32 D_03000000;
#define gHeapBase D_03000000
extern s32 D_03003150;
#define gGlyphCount D_03003150
extern Glyph *D_03002D68[];
#define gGlyphs D_03002D68
extern u8 D_03003199;
extern s32 *D_03003150p;
#define gTextWidth D_03003199
#define gFont (*(u8 *)0x03003198)
#define gGlyphPool ((void *)0x03003160)

s32 sub_0801AC04(s32 type, u16 x, u16 y, u8 *str) {
    s32 handle;
    u8 len;
    u32 n;
    u8 *obj;
    u32 base;
    u8 i;
    u8 ch;
    u8 width;
    Glyph *g;

    do {
    do {
    n = stringLength(str);
    } while (0);
    } while (0);
    len = n;
    gTextWidth = 0;
    handle = objSpawnEntity(type);
    base = (u32)&D_03000000;
    base = *(u32 *)base;
    obj = (u8 *)handle;
do {
    if (obj != 0)
        obj = (u8 *)(*(volatile u16 *)obj + base);
} while (0);
    ((Text *)obj)->first = D_03003150;
    do {
    for (i = 0; i < len; i++) {
        ch = str[i];
        if (D_03003150 == 0xFA)
            break;
        g = poolAllocRecord(1, gGlyphPool);
        g->x = x;
        g->y = y;
        g->state = 0;
        g->timer = 0;
        base = g->flags; base &= 0xF7;
        g->frame = ch;
        g->unk15 = 0;
        base |= 0x20; g->flags = base;
        g->unk2 = 0;
        sub_0801BE48(gGlyphPool, g, gFont);
        width = sub_0801C35C(gGlyphPool, g);
        if (width == 0)
            width = 8;
        else
            width++;
        x += width;
do {
        gTextWidth += width;
} while (0);
        gGlyphs[D_03003150] = g;
        D_03003150++;
    }
    } while (0);
    return handle;
}
