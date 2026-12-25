#include "common.h"

u32 checkCollisionAt(s32, s32, s32, s32);
s32 lookupObjCell(void *, s32, s32, s32);
/**
 * Tries one move step for an object over the grid cells, using lookupObjCell and checkCollisionAt to test
 * the cells it would enter. It writes the new position and the outFlag bit, and returns a step code
 * (0x2000, 0x4001 or 1) when the step works, or 0 when the object is blocked.
 */
s32 tryObjMoveStep(void *obj, s32 *posX, s32 *posY, s32 *posZ, u32 *outFlag)
{
  s32 stepY;
  s32 z;
  s32 y;
  s32 x;
  u32 hit;
  u32 flagBit;
  do
  {
    x = *posX;
    y = *posY;
    z = *posZ;
    do { flagBit = ((u32) ((*((u8 *) (((char *) obj) + 0x28))) << 0x1B)) >> 0x1F; } while (0);
  }
  while (0);
  if (flagBit != 0)
  {
    if (lookupObjCell(obj, x, y, z) != 0)
    {
      *outFlag = 0;
      *posY = (y & 0xFFFFF800) + 0xFFFFFF00;
      return 0x2000;
    }
    goto block_11;
  }
 do { hit = checkCollisionAt(x, y, z, y); } while (0);
  if (hit != 0)
  {
    *outFlag = flagBit;
    do
    {
      stepY = (y & 0xFFFFF800) + 0x800;
      *posY = stepY;
      do { if ((((*((u8 *) (((char *) obj) + 1))) == 3) && (((s32) ((*((u8 *) (((char *) obj) + 0xD8))) << 0x1D)) >= 0)) && (lookupObjCell(obj, x, stepY, z) != 0))
      {
        return 0x4001;
      } } while (0);
      goto block_10;
    }
    while (0);
  }
  if (checkCollisionAt(x, y + 0xFFFFFF00, z, y) != 0)
  {
    *outFlag = hit;
    block_10:
    return 1;

  }
  block_11:
  return 0;

}
