#include "common.h"

struct C { u16 p:2; u16 cb:2; u16 r:2; u16 m:1; u16 c:1; u16 sb:5; u16 w:1; u16 size:2; };
struct S { u32 v[4]; }; extern struct S S_08022954;
extern u32 bgScreenEntryCounts[];
extern void loadRomEntryToBg(u16, u8, s32, s32, s32, s32);

/*
 * Loads background layer `layer`. Layer 0x12 is special: display BG0 is
 * switched off while it loads, and every tile entry of the layer's screen
 * block (BG1CNT selects the base and size) gets palette bank 8 added. Then
 * BG0 is switched back on. Other layers are loaded with loadRomEntryToBg only.
 */
void loadBgLayer(u16 layer, u8 arg1, s32 arg2) {
    if (layer == 0x12) {
        u16 *map;
        u32 size;
        u32 i;

        *(volatile u16 *)0x04000000 &= 0xFDFF;
        loadRomEntryToBg(0x12, arg1, 8, 0, 0, arg2 + 0x100);
        {u32 screenBase; screenBase = (*(volatile u16 *)0x0400000A & 0x1F00) << 3; size = 0x06000000; map = (u16 *)(screenBase + (u32)size);}
        {u32 sizeIndex = *(volatile u16 *)0x0400000A >> 14; size = bgScreenEntryCounts[sizeIndex];}
        {s32 paletteBank = 8;
        for (i = 0; i < size; i++) {
            map[i] += paletteBank << 12;
        }}
        *(volatile u16 *)0x04000000 |= 0x200;
    } else {
        loadRomEntryToBg(layer, arg1, 7, 1, 0, arg2);
    }
}
