#include "common.h"

extern const u8 sStrPos2dLabel[];
extern const u8 sStrOpenParen[];
extern const u8 sStrComma[];
extern const u8 sStrCloseParen[];
extern const u8 sStrUpdateLabel[];
extern const u8 sStrGenVar1[];
extern const u8 sStrGenVar2Label[];
extern const u8 sStrGenVar3Label[];
extern const u8 sStrKindCreature[];
extern const u8 sStrKindObject[];
extern const u8 sStrKindPlayer[];
extern const u8 sStrPos3dLabel[];
extern u16 gKeysPressed;
extern u8 gSpriteTable[];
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
void spriteUpdateAll(u8 *, u8 *);
void textResetAll(void);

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
        addText(0x14, y, sStrKindCreature);
    else if (kind == 2)
        addText(0x14, y, sStrKindObject);
    else if (kind == 3)
        addText(0x14, y, sStrKindPlayer);
}

/**
 * Shows the info panel for one object: its name, its 2D position, money and the three gen vars, and for
 * creature, object and player kinds a 3D position line. Each frame it redraws the sprites and waits until
 * gKeysPressed bit 2 is set, then clears the text.
 */
void objShowInfoPanel(Obj *obj)
{
    u8 textX;
    u8 textY;
    u8 *widthPtr;
    s32 kind;

    { s32 fontId = 0x15; gFont = fontId; }
    gCount = 0;
    { u8 color = 3; gColor = color; }
    addText(0x14, 0x14, obj->name);
    widthPtr = &gTextWidth;
    textY = 0x28;
    gColor = 2;
    addText(0x28, textY, sStrPos2dLabel);
    textX = *widthPtr + 0x28;
    gColor = 5;
    addText(textX, textY, sStrOpenParen);
    textX += *widthPtr;
    addNum(textX, textY, obj->sub->unkE);
    textX += *widthPtr;
    addText(textX, textY, sStrComma);
    textX += *widthPtr;
    addNum(textX, textY, obj->sub->unk12);
    textX += *widthPtr;
    addText(textX, textY, sStrCloseParen);
    textY += 0x10;
    gColor = 2;
    addText(0x28, textY, sStrUpdateLabel);
    textX = *widthPtr + 0x28;
    gColor = 5;
    addNum(textX, textY, obj->money);
    textY += 0x10;
    gColor = 2;
    addText(0x28, textY, sStrGenVar1);
    textX = *widthPtr + 0x28;
    gColor = 5;
    addNum(textX, textY, obj->unk3);
    textY += 0x10;
    gColor = 2;
    addText(0x28, textY, sStrGenVar2Label);
    textX = *widthPtr + 0x28;
    gColor = 5;
    addNum(textX, textY, obj->unk4);
    textY += 0x10;
    gColor = 2;
    addText(0x28, textY, sStrGenVar3Label);
    textX = *widthPtr + 0x28;
    gColor = 5;
    addNum(textX, textY, obj->unk5);
    textY += 0x10;
    kind = obj->kind;
    if ((u8)(kind - 1) <= 2) {
        Obj *info = obj;
        if (kind)
            textX = 0;
        gColor = 2;
        addKind(kind, textY);
        textY += 0x10;
        { u8 color = 2; gColor = color; }
        addText(0x28, textY, sStrPos3dLabel);
        textX = gTextWidth + 0x28;
        gColor = 5;
        addText(textX, textY, sStrOpenParen);
        textX += gTextWidth;
        addNum(textX, textY, info->unk5C);
        textX += gTextWidth;
        addText(textX, textY, sStrComma);
        textX += gTextWidth;
        addNum(textX, textY, info->unk60);
        textX += gTextWidth;
        addText(textX, textY, sStrComma);
        textX += gTextWidth;
        addNum(textX, textY, info->unk64);
        textX += gTextWidth;
        addText(textX, textY, sStrCloseParen);
    }
wait:
    sub_080048A4(1);
    sub_08004980();
    sub_0800446C();
    spriteUpdateAll(gGlyphPool, gSpriteTable);
    kind = gKeysPressed;
    if (!(kind & 2))
        goto wait;
    textResetAll();
}
