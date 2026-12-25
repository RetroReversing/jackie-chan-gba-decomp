#include "common.h"

typedef struct { u8 pad0; u8 state; u8 pad2[0x2A]; u8 vol; u8 pad2D[0xAB]; u8 lo; u8 hi; } Obj;
void setScaledVolume(u8);
extern s32 gSndMuteFlag;
static inline u8 mn(u8 a, u8 b) { u8 r = a; if (a > b) r = b; return r; }

/**
 * Fades one sound channel's volume down by up to amount. While gSndMuteFlag is set it silences the
 * channel at once. A channel in state 7 uses its lo/hi bounds to fade in steps, and any other state
 * subtracts amount from the volume, rounded to the next multiple of 8. It then updates the scaled volume.
 */
void sndChannelFade(Obj *chan, u8 amount) { u8 st;
 if (gSndMuteFlag) { chan->vol = 0; return; }
 if (chan->state == 7) { Obj *o; u8 *q; u8 step;  u32 c; s32 l; o = chan;
step = (amount > chan->vol ? chan->vol : amount); do { do { do { do { do { do { do { do { st = step; } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0);
do { do { do { do { do { do { q = &chan->hi; } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); if (chan->vol > *q) { c = chan->vol; if ((s32)c - amount < *q) { st = c - *q; goto out; } }
q = &o->lo; if (chan->vol > *q) { c = chan->vol; if ((s32)c - amount < *q) { st = c - *q; } } out:
 if ((u16)st & 0x40000) st += step; chan->vol = chan->vol - st; setScaledVolume(chan->vol); } else { st = chan->vol & 7; if (st == 0) { st = 8; if (chan->vol <= 7) st = 0; } if (amount > st) amount = st; do { do { do { do { do { do { do { do { chan->vol -= amount; } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); }
}
