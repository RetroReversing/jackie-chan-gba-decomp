extern const u8 D_08022CE0[];
extern const u8 D_08022CE8[];
extern const u8 D_08022CEC[];
extern const u8 D_08022CF0[];
extern const u8 D_08022CF4[];
extern const u8 D_08022CFC[];
extern const u8 D_08022D08[];
extern const u8 D_08022D14[];
extern const u8 D_08022D20[];
extern const u8 D_08022D2C[];
extern const u8 D_08022D34[];
extern const u8 D_08022D3C[];
extern u16 D_03004FD0;
extern u8 D_03003E30[];
extern u8 gGlyphPool[];
#define gColor (*(u8 *)0x03003198)
#define gCount (*(u8 *)0x03003158)
#define gFont (*(s32 *)0x03003154)
extern s32 gTextHandles[];
extern u8 gTextWidth;
s32 textSpawnString(s32, s32, u8, const u8 *);
void sub_08004A74(s32, u8 *);
void sub_080048A4(s32);
void sub_08004980(void);
void sub_0800446C(void);
void sub_0801BE90(u8 *, u8 *);
void sub_0801AD20(void);

typedef struct { u8 pad[0xE]; u16 unkE; u8 pad10[2]; u16 unk12; } Sub;
typedef struct {
    u8 unk0; u8 kind; u8 unk2; u8 unk3; u8 unk4; u8 unk5; u8 pad6[6];
    const u8 *name; u8 pad10[8]; Sub *sub; u8 pad1C[4]; s32 money;
    u8 pad24[0x38]; s32 unk5C; s32 unk60; s32 unk64;
} Obj;

static inline void addText(s32 x, u8 y, const u8 *str)
{
    if (gCount < 0x40) {
        gTextHandles[gCount] = textSpawnString(gFont, x, y, str);
        gCount++;
    }
}

static inline void addNum(s32 x, u8 y, s32 value)
{
    if (gCount < 0x40) {
        u8 buf[0x10];
        sub_08004A74(value, buf);
        gTextHandles[gCount] = textSpawnString(gFont, x, y, buf);
        gCount++;
    }
}

static inline void addKind(u8 kind, u8 y)
{
    if (kind == 1)
        addText(0x14, y, D_08022D20);
    else if (kind == 2)
        addText(0x14, y, D_08022D2C);
    else if (kind == 3)
        addText(0x14, y, D_08022D34);
}

void sub_0801AE8C(Obj *obj)
{
    u8 x;
    u8 y;
    u8 *width;
    s32 kind;

    { s32 v = 0x15; gFont = v; }
    gCount = 0;
    { u8 c = 3; gColor = c; }
    addText(0x14, 0x14, obj->name);
    width = &gTextWidth;
    y = 0x28;
    gColor = 2;
    addText(0x28, y, D_08022CE0);
    x = *width + 0x28;
    gColor = 5;
    addText(x, y, D_08022CE8);
    x += *width;
    addNum(x, y, obj->sub->unkE);
    x += *width;
    addText(x, y, D_08022CEC);
    x += *width;
    addNum(x, y, obj->sub->unk12);
    x += *width;
    addText(x, y, D_08022CF0);
    y += 0x10;
    gColor = 2;
    addText(0x28, y, D_08022CF4);
    x = *width + 0x28;
    gColor = 5;
    addNum(x, y, obj->money);
    y += 0x10;
    gColor = 2;
    addText(0x28, y, D_08022CFC);
    x = *width + 0x28;
    gColor = 5;
    addNum(x, y, obj->unk3);
    y += 0x10;
    gColor = 2;
    addText(0x28, y, D_08022D08);
    x = *width + 0x28;
    gColor = 5;
    addNum(x, y, obj->unk4);
    y += 0x10;
    gColor = 2;
    addText(0x28, y, D_08022D14);
    x = *width + 0x28;
    gColor = 5;
    addNum(x, y, obj->unk5);
    y += 0x10;
    kind = obj->kind;
    if ((u8)(kind - 1) <= 2) {
        Obj *o = obj;
        if (kind)
            x = 0;
        gColor = 2;
        addKind(kind, y);
        y += 0x10;
        { u8 c = 2; gColor = c; }
        addText(0x28, y, D_08022D3C);
        x = gTextWidth + 0x28;
        gColor = 5;
        addText(x, y, D_08022CE8);
        x += gTextWidth;
        addNum(x, y, o->unk5C);
        x += gTextWidth;
        addText(x, y, D_08022CEC);
        x += gTextWidth;
        addNum(x, y, o->unk60);
        x += gTextWidth;
        addText(x, y, D_08022CEC);
        x += gTextWidth;
        addNum(x, y, o->unk64);
        x += gTextWidth;
        addText(x, y, D_08022CF0);
    }
wait:
    sub_080048A4(1);
    sub_08004980();
    sub_0800446C();
    sub_0801BE90(gGlyphPool, D_03003E30);
    kind = D_03004FD0;
    if (!(kind & 2))
        goto wait;
    sub_0801AD20();
}
