#include "common.h"

typedef struct {
    u8 pad00[0xC];
    u8 *rows;           /* 0x0C */
    s32 m10;            /* 0x10 */
} SongData;
typedef struct {
    u8 pad00[0x18];
    SongData *data;     /* 0x18 */
} SongHeader;
typedef struct {
    u16 offset;
    u16 pad2;
} PatternRef;
typedef struct {
    u8 pad00[0x18];
    PatternRef *order;  /* 0x18 */
} Channel;
typedef struct {
    SongHeader *header; /* 0x00 */
    u8 pad04[0x10];
    s16 m14;            /* 0x14 */
    u16 m16;
    u16 m18;            /* 0x18 */
    u8 m1A;
    u8 m1B;
    u8 m1C;             /* 0x1C */
    u8 m1D;
    u8 m1E;             /* 0x1E */
    u8 pad1F[3];
    u8 m22;             /* 0x22 */
    u8 pad23;
    u16 m24;            /* 0x24 */
} Seq;
typedef struct {
    Channel *channel;   /* 0x00 */
    u8 pad04[0xA];
    u8 mE;              /* 0x0E */
    u8 mF;              /* 0x0F */
    u8 pad10[5];
    u8 m15;             /* 0x15 */
    u8 pad16[4];
    s16 m1A;            /* 0x1A */
    u8 pad1C[0xA];
    s16 m26;            /* 0x26 */
    s16 m28;            /* 0x28 */
    u8 pad2A[6];
    s16 m30;            /* 0x30 */
    s16 m32;            /* 0x32 */
    s16 m34;            /* 0x34 */
    u8 pad36[0xA];
    u8 *cursor;         /* 0x40 */
    u8 pad44[0xC];
    u8 m50;             /* 0x50 */
    u8 m51;             /* 0x51 */
} Track;

void GaxChannelSetNote(Track *, u32);
void trackLoadPattern(Track *, Seq *, s32, SongData *);

void GaxChannelDecodeRow(Track *t, Seq *s, u8 delayed) {
    u32 note, instr, cmd, param;

    t->m1A = 0;
    t->m28 = 0;
    t->m34 = 0;
    if (delayed == 0) {
        if (s->m1E != 0) {
            SongData *data = s->header->data;
            u32 offset = t->channel->order[s->m14].offset;
            u8 *rows = data->rows;

            if (offset & 0x10000) rows = 0; /* never true: offset is a u16; it only keeps the load in place */
            t->cursor = rows + offset;
            t->mF = 0;
            t->mE = *t->cursor;
            t->cursor++;
        }
        if (t->mE != 0) return;
        if (t->mF != 0) {
            t->mF--;
            return;
        }
        if (*t->cursor == 0xFF) {
            t->mF = t->cursor[1] - 1;
            t->cursor += 2;
            return;
        }
        if (*t->cursor & 0x80) {
            u32 low = *t->cursor & 0x7F;
            if (low == 0) {
                t->cursor++;
                return;
            }
            if (low < 0x7A) {
                note = low;
                instr = t->cursor[1];
                param = 0;
                cmd = 0;
                t->cursor += 2;
            } else {
                note = 0;
                instr = 0;
                cmd = t->cursor[1];
                param = t->cursor[2];
                t->cursor += 3;
            }
        } else {
            note = t->cursor[0];
            instr = t->cursor[1];
            cmd = t->cursor[2];
            param = t->cursor[3];
            t->cursor += 4;
        }
        if (cmd == 0xE && (param >> 4) == 0xD) {
            t->m34 = param & 0xF;
            t->m50 = note;
            t->m51 = instr;
            return;
        }
    } else {
        note = t->m50;
        instr = t->m51;
        param = 0;
        cmd = 0;
    }
    if (cmd != 3) GaxChannelSetNote(t, note);
    trackLoadPattern(t, s, instr, s->header->data);
    switch (cmd) {
    case 1:
        t->m28 = param;
        break;
    case 2:
        t->m28 = -param;
        break;
    case 3:
        if (param != 0) {
            t->m30 = (note - 2) << 5;
            t->m32 = (t->m30 - t->m26) / (s32)param;
        }
        break;
    case 7:
        s->m18 = (param >> 4) | ((param << 8) & 0xF00);
        s->m1C = s->m18 - 1;
        break;
    case 10:
        t->m1A = param;
        break;
    case 11:
        t->m1A = -param;
        break;
    case 12:
        t->m15 = param;
        break;
    case 13:
        s->m22 = 1;
        s->m24 = param;
        break;
    case 15:
        s->m18 = param;
        s->m1C = param - 1;
        break;
    }
}
