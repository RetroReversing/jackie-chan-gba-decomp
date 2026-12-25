#include "common.h"

extern const u8 sCreatureListTitle[];
typedef struct { u8 pad[0xC]; const u8 *name; } ObjListEntry;
extern ObjListEntry *gObjList[];
extern u8 gFont;
extern u8 gTextCount;
extern s32 gTextType;
extern s32 gTextHandles[];
s32 textSpawnString(s32, s32, u8, const u8 *);

static inline void addText(s32 x, u8 y, const u8 *str)
{
    if (gTextCount < 0x40) {
        gTextHandles[gTextCount] = textSpawnString(gTextType, x, y, str);
        gTextCount++;
    }
}

/**
 * Draws the object menu list: the "Creature List" title, then one row per object from first up to last (exclusive).
 * Rows start at y=0x28 and are 16 pixels apart. The row at sel uses palette 2 and the others use palette 1.
 * Called by menuRunLoop after each cursor or scroll change.
 */
void menuDrawObjectList(u8 first, u8 last, u8 sel)
{
    u8 y = 0x28;
    u8 i;
    {
        u8 c = 3;
        gFont = c;
    }
    addText(0x50, 0x14, sCreatureListTitle);
    for (i = first; i < last; i++) {
        ObjListEntry *e = gObjList[i];
        gFont = i == sel ? 2 : 1;
        addText(0x28, y, e->name);
        y += 0x10;
    }
}
