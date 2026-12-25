#include "common.h"

/* machine draft (m2c) for agbcc -mthumb-interwork -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

u8 sub_0801FFA4(void *, void *, s32, s32, s32, s32); /* extern */
s32 GaxChannelSetNote(void *, u8);                   /* extern */
s32 trackLoadPattern(void *, void *, u8, s32);      /* extern */
s32 trackProcessRow(void *, void *);               /* extern */
s32 GaxChannelTick(void *, void *);               /* extern */

/**
 * Per-frame tick for a track player. It starts a pending track when its request flags are set, counts
 * down the row timer and runs trackProcessRow while it is active, then advances the track with
 * sub_0801FFA4. It returns that result, or 0 when the player is marked done.
 */
u8 GaxFxChannelPlay(void *player, s32 arg1, s32 arg2) {
  u8 startValue;
  u8 countdown;
  void *track;
  track = *(*(void ***)((s8 *)player + 8));
  if ((*(u8 *)((s8 *)track + 0x1B)) != 0)
  {
    (*(s32 *)((s8 *)player + 0x3C)) = 0;
  }
  if (((*(u8 *)((s8 *)track + 0x1A)) != 0) && (((((*(u8 *)((s8 *)player + 0x24))) == 1)) || ((((*(u8 *)((s8 *)player + 0x24))) != 0) && ((*(u8 *)((s8 *)player + 0x25)) != 0))))
  {
    startValue = (*(u8 *)((s8 *)track + 0x1B));
    if (startValue == 0)
    {
      GaxChannelSetNote(player, (*(u8 *)((s8 *)player + 0x24)));
      trackLoadPattern(player, track, (*(u8 *)((s8 *)player + 0x25)), (*(s32 *)((s8 *)(*(s32 **)((s8 *)player + 0)) + 0x18)));
      (*(s16 *)((s8 *)player + 0x1A)) = (s16) startValue;
      (*(s16 *)((s8 *)player + 0x28)) = (s16) startValue;
      (*(u8 *)((s8 *)player + 0x25)) = 0U;
      (*(u8 *)((s8 *)player + 0x24)) = 0U;
    }
  }
  if (((*(s32 *)((s8 *)player + 0x3C)) != 0) && (((*(u8 *)((s8 *)player + 0x1F))) == 0))
  {
    if ((*(u8 *)((s8 *)player + 0x1E)) != 0)
    {
      trackProcessRow(player, track);
      countdown = (*(u8 *)((s8 *)player + 0x1E)) - 1;
      (*(u8 *)((s8 *)player + 0x1F)) = countdown;
    }
  }
  else
  {
    countdown = ((*(u8 *)((s8 *)player + 0x1F))) - 1;
    (*(u8 *)((s8 *)player + 0x1F)) = countdown;
  }
  GaxChannelTick(player, track);
  if ((*(u8 *)((s8 *)player + 0xC)) != 0)
  {
    return 0U;
  }
  return sub_0801FFA4(player, track, arg1, arg2, (*(s32 *)((s8 *)(*(s32 **)((s8 *)player + 0)) + 0x18)), 1);
}
