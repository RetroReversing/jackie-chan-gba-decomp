#include "common.h"

typedef struct { u8 pad0[9]; u8 m9; u8 padA[4]; u16 mE; u8 pad10[2]; u16 m12; } Spr;
typedef struct { u8 pad0[0x18]; Spr *m18; } Obj;
typedef struct {
    u8 pad0[2]; u8 m2; u8 m3; u8 pad4[2]; u16 m6; u8 pad8[4];
    u16 mC; u16 mE; u16 m10; u8 pad12[2]; u32 m14; u32 m18; u8 pad1C[0x10]; u32 m2C; u32 m30;
} Screen;

void loadRomEntryToBg(s32, s32, s32, s32, s32, u32);
void spritePaletteResetSlots(void *);
void digitsDrawValue(u32, s32, s32);
u16 *objSpawnEntity(s32);
u8 tierForValue(u8, u32);
void spriteUpdateAll(void *, s32);
void paletteObjCopyBuffer(Screen *);
void paletteFadeStart(Screen *);
void runChoicePrompt(void);
void objDestroyAll(void);

extern u8 gRecordPool;
extern Screen gScreen;
extern u32 gNewScore;
extern u8 D_03003E80;
extern u8 D_03003E10;
extern u32 gRelocBase;

static inline Obj *resolve(u16 *h) {
u32 o = (u32)h;
u32 base = gRelocBase;
if (o)
{
o = *(u16 *)o;
if ((u16)o & 0x10000)
o = 0;
o += base;
}
return (Obj *)o;
}


/**
 * Loads the scene for a sequence stage. It resets the background and display registers, loads two
 * background entries, spawns and places the stage's entity, then runs the choice prompt between
 * applying and clearing the stage's start values, and finally destroys the stage's objects.
 */
void loadSequenceStage(void) {
Screen *__base_D_03004AE0;
u32 a, b;
u8 pos;
u32 zero;
u8 *lk;
u8 *tp;
Obj *obj;
u32 *sc;
*(vu16 *)0x04000050 = 0;
*(vu16 *)0x04000052 = 0;
*(vu16 *)0x04000000 = 0x1340;
*(vu16 *)0x04000008 = 0x1D00;
*(vu16 *)0x0400000A = 0x1604;
*(vu16 *)0x04000010 = 0;
*(vu16 *)0x04000012 = 0;
*(vu16 *)0x04000014 = 0;
*(vu16 *)0x04000016 = 0;
zero = 0;
loadRomEntryToBg(0x17, 0, 1, 0, zero, (*(__base_D_03004AE0 = &gScreen)).m2C);
loadRomEntryToBg(0x19, 1, 7, 1, zero, (*__base_D_03004AE0).m2C);
lk = &gRecordPool;
spritePaletteResetSlots(lk);
do { do { do { do { do { sc = &gNewScore; } while (0); } while (0); } while (0); } while (0); } while (0);
do { do { digitsDrawValue(*sc, 0x98, 0x35); } while (0); } while (0);
{
u32 s;
do { do { do { do { s = *sc; } while (0); } while (0); } while (0); } while (0);
obj = resolve(objSpawnEntity(7));
tp = &D_03003E80;
obj->m18->m9 = tierForValue(*tp, s);
if ((u16)(u32)tp & 0x10000) s = 0;
obj->m18->mE = 0x90;
obj->m18->m12 = 0x55;
}
do { if (tierForValue(*tp, *sc) == 4)
D_03003E10++; } while (0);
spriteUpdateAll(lk, 0);
paletteObjCopyBuffer(__base_D_03004AE0);
pos = 0x1F;
do
{
a = (*__base_D_03004AE0).m2C;
b = (*__base_D_03004AE0).m30;
} while (0);
if (a)
{
(*__base_D_03004AE0).m14 = a;
(*__base_D_03004AE0).mC = 0xFFFF;
}
if (b)
{
(*__base_D_03004AE0).m18 = b;
(*__base_D_03004AE0).mE = 0xFFFF;
}
(*__base_D_03004AE0).m2 = pos;
(*__base_D_03004AE0).m3 = pos;
(*__base_D_03004AE0).m6 = 1;
paletteFadeStart(__base_D_03004AE0);
runChoicePrompt();
(*__base_D_03004AE0).m10 = zero;
(*__base_D_03004AE0).m2 = pos;
(*__base_D_03004AE0).m3 = pos;
(*__base_D_03004AE0).mC |= 0xFFFF;
(*__base_D_03004AE0).mE |= 0xFFFF;
(*__base_D_03004AE0).m6 = 9;
paletteFadeStart(__base_D_03004AE0);
objDestroyAll();
spriteUpdateAll(lk, 0);
}
