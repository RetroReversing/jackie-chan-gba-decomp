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
    u8 index;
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

void sub_08020418(Voice *voice) {
    if (voice->active != 0) {
        if (--voice->timer == 0) {
            s32 old = voice->pos;
            Inst *inst = voice->inst;

            voice->timer = inst->sweeps[voice->index].delay;
            if (voice->dir > 0) {
                voice->pos = old + inst->sweeps[voice->index].step;
                if (voice->pos + inst->sweeps[voice->index].size > inst->sweeps[voice->index].max) {
                    voice->pos -= inst->sweeps[voice->index].step * 2;
                    voice->dir |= -1;
                }
            } else {
                voice->pos = old - inst->sweeps[voice->index].step;
                if (voice->pos < inst->sweeps[voice->index].min) {
                    voice->pos += inst->sweeps[voice->index].step * 2;
                    voice->dir = 1;
                }
            }
            voice->addr = voice->addr - (old << 11) + (voice->pos << 11);
        }
    }
}
