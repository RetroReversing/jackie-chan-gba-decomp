typedef struct { u16 pad0; u16 frames; u16 loops; u16 loopStart; } Seq;
typedef struct { u8 pad0[0x18]; Seq *seq; } Data;
typedef struct {
    Data *data;
    u32 pad4[2];
    u32 time;
    u32 first;
    s16 loop;
    s16 frame;
    u16 delay;
    u8 active;
    u8 hold;
    u8 counter;
    u8 advanced;
    u8 wrapped;
    u8 pad1F;
    u8 stopAtEnd;
    u8 done;
    u8 restart;
    u8 pad23;
    u16 f24;
} Anim;

s32 sub_0801F8C8(Anim *a, s32 unused, u32 time) {
    s32 opk0_;
    u16 d;
    u8 c;
    u16 w;
    u32 n;

    if (a->time != time && a->active) {
        u8 lo = *(u8 *)&a->delay;
        d = a->delay;
        c = a->counter;
        if (lo != 0 && (a->counter) == 0) {
            if (a->restart) {
                a->restart = 0;
                a->frame = a->data->seq->frames;
            } else {
                a->frame++;
            }
            
            if ((a->delay) >> 8) {
                a->delay = ((a->delay) >> 8) | (((a->delay) & 0xFF) << 8);
            }
            a->counter = *(u8 *)&a->delay - 1;
            if (a->frame >= a->data->seq->frames) {
                a->frame = 0;
                a->f24 = 0;
                a->wrapped = 1;
                a->loop++;
                if (a->loop >= a->data->seq->loops) {
  u8 temp;
                    temp = a->stopAtEnd;
                    if (temp) {
                        a->active = 0;
                        a->delay = 0;
                    }
                    a->done = 1;
                    a->loop = a->data->seq->loopStart;
                }
            } else {
                a->wrapped = 0;
            }
            a->advanced = 1;
            d = a->delay;
        } else {
            a->counter = c - 1;
            a->advanced = 0;
        }
        if (!(opk0_ = 0xFF, opk0_ &= d)) {
            a->done = 1;
        }
        a->time = time;
        if (a->first == 0) {
            a->first = time;
        }
        if (a->hold) {
            a->hold--;
        }
    }
    return 0;
}
