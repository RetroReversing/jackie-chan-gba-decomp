#include "common.h"

typedef struct {
    u16 time;
    s16 slope;
    u8 value;
    u8 pad[3];
} Key;

typedef struct {
    u8 count;
    u8 sustain;
    u8 loopStart;
    u8 loopEnd;
    Key key[1];
} Env;

typedef struct {
    u8 pad0[0x22];
    u8 released;
    u8 pad23[7];
    u16 m2A;
    u16 m2C;
    u8 pad2E[0x1E];
    u32 m4C;
} Voice;

/**
 * Evaluates an audio envelope at the current position and advances *pos by one tick.
 * It applies the sustain and loop points, and when the envelope has ended it silences
 * the voice. Returns the level interpolated between the two keys around the position.
 */
u8 GaxEnvelopeTick(Voice *voice, Env *env, u16 *pos) {
    u16 tick;
    s32 lastKey;
    s32 keyIndex;

    tick = (*pos)++;
    if (env->sustain != 0xFF && !voice->released && tick == env->key[env->sustain].time)
        *pos = tick;
    lastKey = env->count - 1;
    if (tick >= env->key[lastKey].time) {
        if (env->key[lastKey].value == 0 && (env->loopEnd == 0xFF || env->loopEnd < lastKey)) {
            voice->m2A = 0x8AD0;
            voice->m2C = 0;
            voice->m4C = 0x80000000;
        }
        *pos = tick;
    }
    if (!voice->released && env->loopStart != 0xFF && env->loopEnd != 0xFF
        && tick == env->key[env->loopEnd].time)
        *pos = env->key[env->loopStart].time;
    for (keyIndex = 0; env->key[keyIndex].time < tick; keyIndex++)
        ;
    if (tick == env->key[keyIndex].time)
        return env->key[keyIndex].value;
    {
        s32 slope = env->key[keyIndex].slope;
        return env->key[keyIndex - 1].value + ((tick - env->key[keyIndex - 1].time) * slope >> 8);
    }
}
