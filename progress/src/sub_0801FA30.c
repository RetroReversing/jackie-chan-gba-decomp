typedef struct {
    u8 pad00[8];
    s32 f8;
    u8 pad0C[0xC];
    s32 f18;
} Header;
typedef struct {
    Header *header;
    u8 pad04[0x14];
    u16 f18;
    u8 f1A;
    u8 f1B;
    u8 f1C;
    u8 f1D;
} Seq;
typedef struct {
    u8 pad00[8];
    Seq **seq;
    u8 fC;
    u8 pad0D[0x11];
    u8 f1E;
    u8 f1F;
    u8 pad20[0x14];
    s16 f34;
    u8 pad36[6];
    s32 f3C;
} Track;
void sub_08020D44(Seq *, s32, s32, s32);
void sub_0801FAE4(Track *, Seq *, s32);
void sub_0801FD3C(Track *, Seq *);
void sub_0801FF04(Track *, Seq *);
u8 sub_0801FFA4(Track *, Seq *, s32, s32, s32, s32);

u8 sub_0801FA30(Track *t, s32 arg1, s32 arg2) {
    Seq *s = *t->seq;
    u8 result;

    sub_08020D44(s, arg1, arg2, s->header->f8);
    if (s->f1B)
        t->f3C = 0;
    if (s->f1A) {
        if (t->f34 != 0) {
            if (--t->f34 == 0)
                sub_0801FAE4(t, s, 1);
        }
        if (s->f18 != 0 && s->f1D != 0)
            sub_0801FAE4(t, s, 0);
    }
    if (t->f3C != 0 && t->f1F == 0) {
        if (t->f1E != 0) {
            sub_0801FD3C(t, s);
            t->f1F = t->f1E - 1;
        }
    } else {
        t->f1F--;
    }
    sub_0801FF04(t, s);
    if (t->fC == 0)
        result = sub_0801FFA4(t, s, arg1, arg2, s->header->f18, 0);
    else
        result = 0;
    return result;
}
