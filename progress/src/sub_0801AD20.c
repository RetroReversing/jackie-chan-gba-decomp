extern u8 gTextCount;
extern u32 gGlyphCount;
extern u16 *gTextHandles[];
extern u32 gRelocBase;
typedef struct { u8 pad[0xC]; u8 fC; } Rec;
extern Rec *gGlyphs[];
void waitFrames(s32);
void objUpdateAll(void);
void sub_0801BE90(s32, s32);

void sub_0801AD20(void) {
    u8 i; s32 j; u8 *n8; u32 b; u16 **tab; u32 *an; u32 m;
    do { do { do { i = 0; } while (0); } while (0); } while (0);
    do { do { do { do { do { do { do { do { n8 = &gTextCount; } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0);
    { do { do { do { do { if (!(i < *n8)) goto past_1__; } while (0); } while (0); } while (0); } while (0); { do {  u32 *an; u32 o; u32 s; s = (u32)&gTextHandles[i]; an = &gRelocBase; o = *(u32 *)s; do { b = *an; } while (0); if (o) { o = *(u16 *)o; do { do { do { do { if ((s32)o < 0) { do { do { o = (u32)an; } while (0); } while (0); } } while (0); } while (0); } while (0); } while (0); o += b; } do { do { do { do { do { do { do { do { do { *(u8 *)o |= 4; } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0);  do { do { i++; } while (0); } while (0); } while (i < *n8); if ((u16)b & 0x10000) b = 0; } past_1__: ; }
     do { do { gTextCount = 0; } while (0); } while (0); 
    do { do { do { for (j = 0; j < gGlyphCount; j++)
        gGlyphs[j]->fC |= 0x80; } while (0); } while (0); } while (0);
    do { do { do { do { do { do { do { do { gGlyphCount = 0; } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0);
    waitFrames(1);
    objUpdateAll();
    sub_0801BE90(0x03003160, 0x03003E30);
}
