#include "common.h"

typedef struct { u8 pad[0xC]; u8 flags; } M18;
typedef struct { u8 b0:1,b1:1,b2:1,b3:1,b4:4; u8 p1[0x17]; M18 *m18; u8 p2[4]; s32 m20; } Obj;
typedef struct { u8 m0; u8 p1[0x17]; M18 *m18; u8 p2[4]; s32 m20; } Obj2;
extern u8 gPhaseStarted;
/**
 * Starts an actor's phase when the flags byte of its record at +0x18 has bit 0x08 set. It sets
 * gPhaseStarted, clears the word at +0x24, and sets bits 0x04 and 0x08 in the actor's state byte at
 * +0. Called from actorBeginResetPhase.
 */
void actorStartPhaseIfFlagged(Obj2 *actor) {
 u32 recFlags; u32 mask;
 recFlags = (u32)actor->m18;
 mask = 8;
 recFlags = ((M18 *)recFlags)->flags;
 mask &= recFlags;
 if (mask) {
  recFlags = 1;
  gPhaseStarted = recFlags;
  mask = 4 | actor->m0;
  recFlags = 0;
  actor->m20 = recFlags;
  recFlags = 8;
  mask |= recFlags;
  actor->m0 = mask;
 }
}
