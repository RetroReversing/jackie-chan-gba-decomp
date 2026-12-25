#include "common.h"

typedef struct { u8 oneShot; u8 pingPong; u8 pad2[6]; s32 min; s32 max; s32 size; s32 step; u16 delay; s16 tune; } Sweep;
typedef struct { u8 pad0; u8 map[4]; u8 pad5[7]; Sweep sweeps[4]; } Inst;
typedef struct { u8 *data; s32 length; } Sample;
typedef struct { u8 pad0[0x14]; Sample *samples; } Bank;
typedef struct { u8 pad0; u8 m1; u16 m2; u16 m4; } Info;
typedef struct { u8 m0; u8 m1; s8 transpose; u8 m3; } Order;
typedef struct { u8 pad0[0x18]; Order *orders; } Channel;
typedef struct { u8 pad0[8]; u16 volume; } Song;
typedef struct { u8 pad0[0x18]; Song *song; } Header;
typedef struct { Header *header; u8 pad4[0x10]; s16 order; u8 pad16[9]; u8 volume; } Seq;
typedef struct {
    Channel *channel;
    Info *info;
    u8 pad8[5];
    u8 mD;
    u8 padE[2];
    u8 sweepIndex;
    s8 dir;
    u8 active;
    u8 pad13[2];
    u8 m15;
    u8 m16;
    u8 m17;
    u8 m18;
    u8 pad19[8];
    u8 m21;
    u8 pad22[4];
    s16 m26;
    u8 pad28[2];
    s16 m2A;
    s16 m2C;
    s16 m2E;
    u8 pad30[0xC];
    Inst *inst;
    u8 pad40[4];
    s32 addr;
    s32 pos;
    u32 m4C;
    u8 pad50[2];
    u8 m52;
} Voice;
typedef struct {
    u8 *data;
    s16 *dest;
    s32 pos;
    s32 end;
    s32 count;
    volatile u32 done; /* counted by the RAM code */
    u32 volume;
    s32 step;
    s32 add;
    s32 loop;
} Args;
typedef struct { u8 pad0[0x44]; u16 *code44; } State;
#define VOL(v) ((v) != 0xFF ? (v) : 0x100)
/* read again from the voice here, not kept from above */
#define LIVE_INST(voice) (*(Inst *volatile *)&(voice)->inst)
extern State *gBankState;
extern s64 gAnimFrameStep;
extern s32 D_083C08A8[];
void memZeroFast(void *, s32);

static inline s32 pitchToFreq(s32 pitch, s32 tune) {
    s32 *table = D_083C08A8;
    u32 n = pitch + tune;

    if (n > 0xEF3)
        n = 0xEF3;
    return table[n];
}

u8 voiceRenderSample(Voice *voice, Seq *seq, s16 *buf, s32 unused, Bank *bank, u8 isEffect) {
    Args args;
    Args *p;
    Sample *sample;
    u32 pitch;
    u32 volume;
    s32 step;
    s32 length;
    s32 hasLoop;
    s64 wide;
    s32 freq;
    s32 count;
    u8 *data;
    s32 addr;

    if (voice->inst == 0 || voice->m2A == -0x7530 || voice->sweepIndex > 3)
        return 0;
    sample = &bank->samples[voice->inst->map[voice->sweepIndex]];
    if (sample->data == 0)
        return 0;
    pitch = voice->m2A + voice->m2E;
    if (voice->m21 == 0) {
        s16 bend = voice->m26;

        pitch += bend;
        if (!isEffect)
            pitch += voice->channel->orders[seq->order].transpose << 5;
    }
    freq = pitchToFreq(pitch, voice->inst->sweeps[voice->sweepIndex].tune);
    volume = VOL(voice->m16);
    volume = volume * VOL(voice->m17) >> 8;
    volume = volume * VOL(voice->m15) >> 8;
    volume = volume * VOL(voice->m18) >> 8;
    volume = volume * VOL(seq->volume) >> 8;
    if (!isEffect)
        volume = volume * seq->header->song->volume >> 8;
    wide = freq;
    wide = wide * gAnimFrameStep >> 32;
    step = wide;
    length = sample->length;
    hasLoop = 0;
    if (voice->inst->sweeps[voice->sweepIndex].oneShot == 0
        && voice->inst->sweeps[voice->sweepIndex].min < voice->inst->sweeps[voice->sweepIndex].max)
        hasLoop = 1;
    count = voice->info->m4;
    data = sample->data;
    addr = voice->addr;
    args = (Args){ data, buf, addr, length << 11, count, 0, volume, step, 0, voice->active ? LIVE_INST(voice)->sweeps[voice->sweepIndex].size << 11 : 0 };
    while (args.done < voice->info->m4) {
        if (voice->dir > 0) {
            if (hasLoop)
                args.end = voice->inst->sweeps[voice->sweepIndex].max << 11;
            else if (voice->active)
                args.end = (voice->pos + voice->inst->sweeps[voice->sweepIndex].size) << 11;
            else
                args.end = sample->length << 11;
            if (voice->mD) {
                args.add = 0;
                gBankState->code44[0x31] = 0xE082;
                gBankState->code44[0x39] = 0xBAFF;
            } else {
                args.add = voice->m52;
                gBankState->code44[0x53] = 0xE082;
                gBankState->code44[0x5B] = 0xBAFF;
            }
        } else {
            length = voice->inst->sweeps[voice->sweepIndex].min;
            args.end = length << 11;
            if (voice->mD) {
                args.add = 0;
                gBankState->code44[0x31] = 0xE042;
                gBankState->code44[0x39] = 0xCAFF;
            } else {
                args.add = 1;
                gBankState->code44[0x53] = 0xE042;
                gBankState->code44[0x5B] = 0xCAFF;
            }
        }
        p = &args;
        asm volatile("mov r1, %0\n\tmov r0, %1\n\tmov r2, pc\n\tadd r2, #5\n\tmov lr, r2\n\tbx r1\n\tnop"
                     : : "r"(gBankState->code44), "r"(p) : "r0", "r1", "r2", "memory");
        if (args.done == voice->info->m4)
            break;
        if (hasLoop) {
            if (voice->inst->sweeps[voice->sweepIndex].pingPong) {
                if (voice->dir > 0)
                    args.pos -= step * 2;
                else
                    args.pos += step * 2;
                voice->dir = ~voice->dir;
            } else {
                args.pos -= (voice->inst->sweeps[voice->sweepIndex].max - voice->inst->sweeps[voice->sweepIndex].min) << 11;
            }
        } else if (voice->active) {
            args.pos -= voice->inst->sweeps[voice->sweepIndex].size << 11;
        } else {
            if (voice->mD)
                memZeroFast(buf + args.done, (voice->info->m4 - args.done + 1) * 2);
            voice->m2A = -0x7530;
            voice->m2C = 0;
            voice->m4C = 0x80000000;
            break;
        }
    }
    voice->addr = args.pos;
    return 1;
}
