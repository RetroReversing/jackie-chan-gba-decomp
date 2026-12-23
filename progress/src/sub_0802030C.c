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

u8 sub_0802030C(Voice *voice, Env *env, u16 *pos) {
    u16 t;
    s32 n;
    s32 i;

    t = (*pos)++;
    if (env->sustain != 0xFF && !voice->released && t == env->key[env->sustain].time)
        *pos = t;
    n = env->count - 1;
    if (t >= env->key[n].time) {
        if (env->key[n].value == 0 && (env->loopEnd == 0xFF || env->loopEnd < n)) {
            voice->m2A = 0x8AD0;
            voice->m2C = 0;
            voice->m4C = 0x80000000;
        }
        *pos = t;
    }
    if (!voice->released && env->loopStart != 0xFF && env->loopEnd != 0xFF
        && t == env->key[env->loopEnd].time)
        *pos = env->key[env->loopStart].time;
    for (i = 0; env->key[i].time < t; i++)
        ;
    if (t == env->key[i].time)
        return env->key[i].value;
    {
        s32 slope = env->key[i].slope;
        return env->key[i - 1].value + ((t - env->key[i - 1].time) * slope >> 8);
    }
}
