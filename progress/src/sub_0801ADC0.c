extern const u8 D_08022CD0[];
typedef struct { u8 pad[0xC]; const u8 *name; } Entry;
extern Entry *D_03004BC0[];
#define gColor (*(u8 *)0x03003198)
#define gCount (*(u8 *)0x03003158)
extern s32 D_03002C68[];
#define gItems D_03002C68
s32 textSpawnString(s32, s32, u8, const u8 *);
static inline void addText(s32 x, u8 y, const u8 *str)
{
    if (gCount < 0x40) {
        gItems[gCount] = textSpawnString(*(s32 *)0x03003154, x, y, str);
        gCount++;
    }
}
void sub_0801ADC0(u8 first, u8 last, u8 sel)
{
    u8 y = 0x28;
    u8 i;
    { u8 c = 3; gColor = c; }
    addText(0x50, 0x14, D_08022CD0);
    for (i = first; i < last; i++) {
        Entry *e = D_03004BC0[i];
        gColor = i == sel ? 2 : 1;
        addText(0x28, y, e->name);
        y += 0x10;
    }
}
