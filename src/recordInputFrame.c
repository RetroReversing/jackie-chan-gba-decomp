#include "common.h"

/* machine draft (m2c) for agbcc -mthumb-interwork -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

/* One input run: the button state and how many frames it was held. */
typedef struct {
    u16 buttons;
    u16 frames;
} InputRun;

/* The input log: runFrames counts the current run, totalFrames counts every recorded frame. */
typedef struct {
    u16 runFrames;
    char pad2[0x2];
    u32 totalFrames;
    s32 bufferStart;
    void *cursor;
} InputLog;

extern u16 gKeysHeld;

/* Records one frame of input. It counts the frames the current buttons have been held and, when the
   buttons change (or on the first frame), closes the previous run and starts a new one. Returns -1
   once the log has reached its 0x5DB-frame limit, otherwise 0. */
s32 recordInputFrame(InputLog *log) {
    s32 newRun;
    s32 result;
    s32 runFrames;
    u32 totalFrames;
    void *run;

    {
    newRun = 0;
    do { result = 0; do { runFrames = log->runFrames + 1; } while (0); } while (0);
    }
    log->runFrames = runFrames;
    do { do { do { totalFrames = log->totalFrames + 1; } while (0); } while (0); } while (0);
    log->totalFrames = totalFrames;
    if (totalFrames > 0x5DBU) {
        result = -1;
    }
    run = log->cursor;
    if (run == NULL) {
        log->cursor = (void *)(log->bufferStart + 4);
        goto block_7;
    }
    if (gKeysHeld != ((InputRun *)run)->buttons) {
        ((InputRun *)run)->frames = runFrames;
        log->cursor = (void *)((log->cursor) + 4);
        do { newRun = -1; } while (0);
    }
    if (newRun != 0) {
block_7:
        M2C_FIELD(log->cursor, u16 *, 0) = (u16)gKeysHeld;
        log->runFrames = 0U;
    }
    return result;
}
