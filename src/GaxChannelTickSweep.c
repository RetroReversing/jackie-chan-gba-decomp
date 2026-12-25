#include "common.h"

typedef struct {
    s32 min;
    s32 max;
    s32 size;
    s32 step;
    u16 delay;
    u8 pad[10];
} Sweep;

typedef struct {
    u8 pad0[0x14];
    Sweep sweeps[1];
} Inst;

typedef struct {
    u8 pad0[0x10];
    u8 sweepIndex;
    u8 pad11;
    u8 active;
    s8 dir;
    u8 timer;
    u8 pad15[0x27];
    Inst *inst;
    u8 pad40[4];
    s32 addr;
    s32 pos;
} Voice;

/**
 * Steps a voice's pitch sweep. When the voice's frame timer runs out, it moves pos by the sweep's step in the current
 * direction (dir > 0 is up) and reverses at the sweep's min or max bound. addr is shifted by the same amount, so the
 * pitch follows the sweep. Called every frame by GaxChannelTick.
 */
void GaxChannelTickSweep(Voice *voice) {
    if (voice->active != 0) {
        if (--voice->timer == 0) {
            s32 old = voice->pos;
            Inst *inst = voice->inst;

            voice->timer = inst->sweeps[voice->sweepIndex].delay;
            if (voice->dir > 0) {
                voice->pos = old + inst->sweeps[voice->sweepIndex].step;
                if (voice->pos + inst->sweeps[voice->sweepIndex].size > inst->sweeps[voice->sweepIndex].max) {
                    voice->pos -= inst->sweeps[voice->sweepIndex].step * 2;
                    voice->dir |= -1;
                }
            } else {
                voice->pos = old - inst->sweeps[voice->sweepIndex].step;
                if (voice->pos < inst->sweeps[voice->sweepIndex].min) {
                    voice->pos += inst->sweeps[voice->sweepIndex].step * 2;
                    voice->dir = 1;
                }
            }
            voice->addr = voice->addr - (old << 11) + (voice->pos << 11);
        }
    }
}
