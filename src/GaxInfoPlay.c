#include "common.h"

typedef struct { u16 pad0; u16 frames; u16 loops; u16 loopStart; } Seq;
typedef struct { u8 pad0[0x18]; Seq *seq; } Data;
typedef struct {
    Data *data;
    u32 pad4[2];
    u32 lastTime;
    u32 firstTime;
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

/**
 * Advances a frame-based sprite animation by one step. Does nothing if the time has not changed since
 * the last call or the animation is inactive. Each step counts down a delay counter; when it reaches
 * zero the frame advances (or restarts at the sequence's frame count), wraps at the end of the sequence,
 * and counts loops. It always returns 0.
 */
s32 GaxInfoPlay(Anim *a, s32 unused, u32 time) {
    s32 opk0_;
    u16 delay;
    u8 prevCounter;
    u16 w;
    u32 n;

    if (a->lastTime != time && a->active) {
        u8 lowDelay = *(u8 *)&a->delay;
        delay = a->delay;
        prevCounter = a->counter;
        if (lowDelay != 0 && (a->counter) == 0) {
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
            delay = a->delay;
        } else {
            a->counter = prevCounter - 1;
            a->advanced = 0;
        }
        if (!(opk0_ = 0xFF, opk0_ &= delay)) {
            a->done = 1;
        }
        a->lastTime = time;
        if (a->firstTime == 0) {
            a->firstTime = time;
        }
        if (a->hold) {
            a->hold--;
        }
    }
    return 0;
}
