typedef struct {
    u8 loop;
    u8 pad1[3];
    s32 loopStart;
    s32 pos;
    s32 end;
    s32 loopLen;
    s32 rampLen;
    u16 volume;
    u16 pad1A;
} Instrument;
typedef struct {
    u8 note;
    u8 b1;
    u8 instr;
    u8 b3;
    u16 fx[2];
} Row;
typedef struct {
    u8 pad0[0xC];
    Instrument ins[4];
    u8 pad7C[9];
    u8 rows;
    u8 pad86[2];
    Row *pattern;
} Song;
typedef struct {
    u8 pad0[0x10];
    u8 instr;
    u8 f11;
    u8 f12;
    u8 f13;
    u8 f14;
    u8 pad15[2];
    u8 f17;
    u8 pad18[4];
    u16 f1C;
    u8 f1E;
    u8 pad1F;
    u8 f20;
    u8 f21;
    u8 pad22[8];
    u16 f2A;
    u16 f2C;
    u8 pad2E[8];
    u16 row;
    u8 pad38[4];
    Song *song;
    u8 pad40[4];
    s32 f44;
    s32 f48;
} Track;

void sub_0801FD3C(Track *t) {
    Row *row;
    u32 i;
    u32 effect;
    u32 param;

    row = &t->song->pattern[t->row];
    if (t->row >= t->song->rows) {
        t->f1E = 0;
        return;
    }
    t->row++;
    if (row->note != 0) {
        t->f2A = (row->note - 2) << 5;
        t->f21 = row->b1;
        if (row->instr != 0) {
            t->instr = row->instr - 1;
            t->f44 = 0;
            t->f11 = 1;
            t->f17 = 0xFF;
            t->f12 = 0;
            if (t->song->ins[t->instr].loop != 0 && t->song->ins[t->instr].pos < t->song->ins[t->instr].end &&
                t->song->ins[t->instr].loopLen > 0 && t->song->ins[t->instr].volume != 0 &&
                t->song->ins[t->instr].rampLen > 0) {
                t->f12 = 1;
                t->f48 = t->song->ins[t->instr].loopStart;
                t->f44 = t->f48 << 11;
                t->f14 = t->song->ins[t->instr].volume;
                t->f13 = 1;
                if (t->f48 + t->song->ins[t->instr].loopLen > t->song->ins[t->instr].end) {
                    t->f13 = 0xFF;
                }
            } else {
                t->f44 = t->song->ins[t->instr].loopStart << 11;
            }
        }
    }
    t->f1C = 0;
    t->f2C = 0;
    for (i = 0; i < 2; i++) {
        effect = row->fx[i] >> 8;
        param = row->fx[i] & 0xFF;
        switch (effect) {
        case 1:
            t->f2C = param;
            break;
        case 2:
            t->f2C = -param;
            break;
        case 5:
            if (t->f20 == 0 || --t->f20 != 0) {
                t->row = param;
            }
            break;
        case 6:
            if (t->f20 == 0) {
                t->f20 = param ? param + 1 : 0;
            }
            break;
        case 10:
            t->f1C = param;
            break;
        case 11:
            t->f1C = -param;
            break;
        case 12:
            t->f17 = param;
            break;
        case 15:
            t->f1E = param;
            break;
        }
    }
}
