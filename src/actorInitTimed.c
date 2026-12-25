#include "common.h"

/* machine draft (m2c) for old_agbcc -mthumb-interwork -O2, tried by autopilot */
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

M2C_UNK objTryAllocSlot(s32);                          /* extern */
void *poolAllocRecord(s32, s32);                       /* extern */
extern M2C_UNK actorTryLinkSource;
extern M2C_UNK actorTimedWaitFrame;

/**
 * Starts an actor's timed wait: attaches the shared record from poolAllocRecord, clears its flag bits,
 * and installs actorTryLinkSource as the update callback and actorTimedWaitFrame as the per-frame callback. It then
 * calls objTryAllocSlot(0x23). It is a sibling of actorInitJump.
 */
void actorInitTimed(void *objIn) {
  void * obj;
    u8 *flagsPtr;
    void *rec;
  obj = objIn;
  rec = poolAllocRecord(0x6C, 0x03004B20);

    M2C_FIELD(obj, M2C_UNK **, 0x18) = rec;
    objIn = 0;
    if (M2C_FIELD(rec, u8 *, 8) != 0) {
        M2C_FIELD(rec, u8 *, 8) = 0U;
        M2C_FIELD(rec, s8 *, 9) = 0;
        M2C_FIELD(rec, s8 *, 0xB) = 0;
        M2C_FIELD(rec, u8 *, 0xC) = (u8) (0xF7 & M2C_FIELD(rec, u8 *, 0xC));
    }
    M2C_FIELD(obj, M2C_UNK **, 0x3C) = &actorTryLinkSource;
    ((struct { u8 v_; } *) &M2C_FIELD(obj, s8 *, 0x2B))->v_ = 0xF;
    flagsPtr = (obj + 0x2B) - 3;
    ((struct { u8 lo_:1; u8 f_:1; u8 hi_:6; } *) &*flagsPtr)->f_ = 0;
    M2C_FIELD(obj, M2C_UNK **, 0x20) = &actorTimedWaitFrame;
    objTryAllocSlot(0x23);
}
