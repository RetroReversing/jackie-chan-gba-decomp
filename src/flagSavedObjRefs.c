#include "common.h"

typedef struct { u8 pad0[0xC]; u8 mC; } Spr;
typedef struct { u8 pad0[0x18]; Spr *m18; } Obj;
extern u32 gRelocBase;
extern u16 *D_03000A54, *gHeldActorHandle, *D_03000A5C, *D_03000A60, *D_03000A64;
extern u16 *D_03000A68[6];
extern u16 *D_03000A80, *gActorSpriteA, *gActorSpriteB;
extern s32 D_03000A9C;
/**
 * Resolves each saved object reference in D_03000A54..gActorSpriteB from its ROM-relative offset and sets
 * bit 0x10 in that object's sprite flags. Null references are skipped, and D_03000A9C is cleared at
 * the end. Called by stageSetup and spawnTripleSprite.
 */
void flagSavedObjRefs(void) { u32 *bank; Obj **arr; u32 B;
{ Obj *h; Obj *o; Obj **p; { Obj **q = (Obj **)&D_03000A54; bank = &gRelocBase; h = *q; } { u32 b; b = *bank; p = &o; if (h) { h = (Obj *)(u32)*(volatile u16 *)h; h = (Obj *)((u32)h + b); } *p = h; if (o) { o->m18->mC |= 0x10; }  } }
{ Obj *h; Obj *o; Obj **p; h = (Obj *)gHeldActorHandle; { u32 b; B = *bank; p = &o; if (h) { h = (Obj *)(u32)*(volatile u16 *)h; h = (Obj *)((u32)h + B); } *p = h; if (o) { o->m18->mC |= 0x10; } if ((u16)(u32)B & 0x10000) o = 0;  } }
{ Obj *h; Obj *o; Obj **p; h = (Obj *)D_03000A5C; { u32 b; B = *bank; p = &o; if (h) { h = (Obj *)(u32)*(volatile u16 *)h; h = (Obj *)((u32)h + B); } *p = h; if (o) { o->m18->mC |= 0x10; } if ((u16)(u32)B & 0x10000) o = 0;  } }
{ Obj *h; Obj *o; Obj **p; h = (Obj *)D_03000A60; { u32 b; B = *bank; p = &o; if (h) { h = (Obj *)(u32)*(volatile u16 *)h; h = (Obj *)((u32)h + B); } *p = h; if (o) { o->m18->mC |= 0x10; } if ((u16)(u32)B & 0x10000) o = 0;  } }
{ Obj *h; Obj *o; Obj **p; h = (Obj *)D_03000A64; { u32 b; B = *bank; p = &o; if (h) { h = (Obj *)(u32)*(volatile u16 *)h; h = (Obj *)((u32)h + B); } *p = h; if (o) { o->m18->mC |= 0x10; } if ((u16)(u32)B & 0x10000) o = 0;  } }
{ Obj *h; Obj *o; Obj **p; arr = (Obj **)D_03000A68; h = arr[0]; { u32 b; B = *bank; p = &o; if (h) { h = (Obj *)(u32)*(volatile u16 *)h; h = (Obj *)((u32)h + B); } *p = h; if (o) { o->m18->mC |= 0x10; }  } }
{ Obj *h; Obj *o; Obj **p; do { do { do { do { do { h = arr[1]; } while (0); } while (0); } while (0); } while (0); } while (0); { u32 b; do { do { do { do { do { do { do { do { do { do { do { do { do { do { b = *bank; } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); p = &o; if (h) { h = (Obj *)(u32)*(volatile u16 *)h; h = (Obj *)((u32)h + b); } *p = h; if (o) { o->m18->mC |= 0x10; }  } }
{ Obj *h; Obj *o; Obj **p; do { do { do { do { do { h = arr[2]; } while (0); } while (0); } while (0); } while (0); } while (0); { u32 b; do { do { do { do { do { do { do { do { do { do { do { do { do { do { b = *bank; } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); p = &o; if (h) { h = (Obj *)(u32)*(volatile u16 *)h; h = (Obj *)((u32)h + b); } *p = h; if (o) { o->m18->mC |= 0x10; }  } }
{ Obj *h; Obj *o; Obj **p; do { do { do { do { do { h = arr[3]; } while (0); } while (0); } while (0); } while (0); } while (0); { u32 b; do { do { do { do { do { do { do { do { do { do { do { do { do { do { b = *bank; } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); p = &o; if (h) { h = (Obj *)(u32)*(volatile u16 *)h; h = (Obj *)((u32)h + b); } *p = h; if (o) { o->m18->mC |= 0x10; }  } }
{ Obj *h; Obj *o; Obj **p; do { do { do { do { do { h = arr[4]; } while (0); } while (0); } while (0); } while (0); } while (0); { u32 b; do { do { do { do { do { do { do { do { do { do { do { do { do { do { b = *bank; } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); p = &o; if (h) { h = (Obj *)(u32)*(volatile u16 *)h; h = (Obj *)((u32)h + b); } *p = h; if (o) { o->m18->mC |= 0x10; }  } }
{ Obj *h; Obj *o; Obj **p; do { do { do { do { do { h = arr[5]; } while (0); } while (0); } while (0); } while (0); } while (0); { u32 b; do { do { do { do { do { do { do { do { do { do { do { do { do { do { b = *bank; } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); p = &o; if (h) { h = (Obj *)(u32)*(volatile u16 *)h; h = (Obj *)((u32)h + b); } *p = h; if (o) { o->m18->mC |= 0x10; }  } }
{ Obj *h; Obj *o; Obj **p; h = (Obj *)D_03000A80; { u32 b; B = *bank; p = &o; if (h) { h = (Obj *)(u32)*(volatile u16 *)h; h = (Obj *)((u32)h + B); } *p = h; if (o) { o->m18->mC |= 0x10; } if ((u16)(u32)B & 0x10000) o = 0;  } }
{ Obj *h; Obj *o; Obj **p; h = (Obj *)gActorSpriteA; { u32 b; B = *bank; p = &o; if (h) { h = (Obj *)(u32)*(volatile u16 *)h; h = (Obj *)((u32)h + B); } *p = h; if (o) { o->m18->mC |= 0x10; } if ((u16)(u32)B & 0x10000) o = 0;  } }
{ Obj *h; Obj *o; Obj **p; h = (Obj *)gActorSpriteB; { u32 b; b = *bank; p = &o; if (h) { h = (Obj *)(u32)*(volatile u16 *)h; h = (Obj *)((u32)h + b); } *p = h; if (o) { o->m18->mC |= 0x10; } if ((u16)(u32)b & 0x10000) o = 0;  } }
D_03000A9C = 0; }
