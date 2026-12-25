#include "common.h"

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

void objApplyMotion(void *obj);
void objSyncSprite(void *obj);
void actorUpdateTimers(void *actor);

/**
 * Runs one frame of an object's update. It applies motion and timers, calls the object's per-frame
 * callback at offset 0x20 if one is set, then syncs the sprite. Returns -1 so the caller keeps the
 * object alive.
 */
s32 objUpdateFrame(void *objIn) {
  void * obj;
  obj = objIn;
    objApplyMotion(obj);
    actorUpdateTimers(obj);
    if (M2C_FIELD(obj, void (**)(void *), 0x20) != 0) {
        M2C_FIELD(obj, void (**)(void *), 0x20)(obj);
    }
    objSyncSprite(obj);
    return -1;
}
