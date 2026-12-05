#include "common.h"

u32 sub_080059B4(s32, s32, s32, s32);
s32 sub_08005C98();
s32 sub_08006B08(void *arg0, s32 *arg1, s32 *arg2, s32 *arg3, u32 *arg4)
{
  s32 temp_r2;
  s32 temp_r3;
  s32 temp_r4;
  s32 temp_r7;
  u32 temp_r0;
  u32 temp_r6;
  do
  {
    temp_r7 = *arg1;
    temp_r4 = *arg2;
    temp_r3 = *arg3;
    do { temp_r6 = ((u32) ((*((u8 *) (((char *) arg0) + 0x28))) << 0x1B)) >> 0x1F; } while (0);
  }
  while (0);
  if (temp_r6 != 0)
  {
    if (sub_08005C98(arg0, temp_r7, temp_r4) != 0)
    {
      *arg4 = 0;
      *arg2 = (temp_r4 & 0xFFFFF800) + 0xFFFFFF00;
      return 0x2000;
    }
    goto block_11;
  }
 do { temp_r0 = sub_080059B4(temp_r7, temp_r4, temp_r3, temp_r4); } while (0);
  if (temp_r0 != 0)
  {
    *arg4 = temp_r6;
    do
    {
      temp_r2 = (temp_r4 & 0xFFFFF800) + 0x800;
      *arg2 = temp_r2;
      do { if ((((*((u8 *) (((char *) arg0) + 1))) == 3) && (((s32) ((*((u8 *) (((char *) arg0) + 0xD8))) << 0x1D)) >= 0)) && (sub_08005C98(arg0, temp_r7, temp_r2, temp_r3) != 0))
      {
        return 0x4001;
      } } while (0);
      goto block_10;
    }
    while (0);
  }
  if (sub_080059B4(temp_r7, temp_r4 + 0xFFFFFF00, temp_r3, temp_r4) != 0)
  {
    *arg4 = temp_r0;
    block_10:
    return 1;

  }
  block_11:
  return 0;

}
