typedef struct { u32 a; u32 len; } Entry;
typedef struct {
    u8 pad0[0x18];
    u16 rate;
    u8 voices;
    u8 flag;
} Info;
typedef struct Src Src;
struct Src {
    void (*init)(void *);
    u8 pad4[0x14];
    void *info;
};
typedef struct Obj Obj;
struct Obj {
    Src *src;
    u8 pad4[0xC];
    u32 m10;
    u32 m14;
    u8 pad18[8];
    u8 m20;
};
typedef struct Song { u32 count; Src *chunk[1]; } Song;
typedef struct { s32 count; Song *song[1]; } SongList;
typedef struct {
    u8 *mem;
    u32 size;
    u16 rate;
    u8 padA[2];
    u16 flags;
    u16 voices;
    u16 m10;
    u8 pad12[0x1A];
    Src **extra;
    Song *song;
    u8 m34;
    u8 m35;
} Player;
typedef struct { u8 m0; u8 m1; u16 hz; u16 n; } Mix;
typedef struct { u32 hz; u32 val; } Rate;
typedef struct {
    u32 magic;
    Player *player;
    Obj **banks[2];
    s32 cur;
    Mix *mix;
    u8 *m18;
    u8 *m1C;
    u8 *m20;
    u8 *m24;
    u32 m28;
    u32 m2C;
    u32 m30;
    u32 m34;
    u8 pad38[8];
    u8 m40;
    u8 m41;
    u8 m42;
    u8 pad43;
    u32 *m44;
    u32 m48[21];
    u32 m9C[56];
    u32 *m17C;
    u32 m180;
    u8 *m184;
    u32 m188;
} G;
extern G *D_03005474;
extern const u32 D_08020A10[];
extern const u32 D_08020A64[];
extern const u32 D_08020B2C[];
extern const u32 D_08020C08[];
extern Rate gSoundRateTable[];
extern const char *D_083C0844;
extern u32 findThresholdIndex(u16);
extern u32 sub_08020D74(u32, u32);
extern u32 uDivide(u32, u32) __attribute__((const));
extern u32 sub_08021324(u32, u32) __attribute__((const));
extern void memZeroFast(void *, u32);
extern u8 bankBuildObjects(Song *, Src **, u16, u8 **, u32 *);
extern void sub_0801EBF8(void);

#define ALIGN4() { u32 pad_ = (((u32)data + 4) & ~3) - (u32)data; data += pad_; size -= pad_; }

static inline u16 flagSet(Player *p, u16 mask) { return *(volatile u16 *)&p->flags & mask; }

s32 sub_0801EC54(Player *p) {
    u8 *data;
    u32 size;
    u32 count;
    u32 longest = 0;
    s32 i;
    s32 j;
    u32 k;
    Mix *mix;
    G *g_1;
    G *g_2;
    Song *song;
    Src **extra;
    u32 *sizep;
    const u32 *t9;
    const u32 *t44;
    const u32 *src;
    u32 bytes;
    u32 idx;
    s32 n;

    data = p->mem;
    size = p->size;
    if (size < 0x18C)
        return 0;
    D_03005474 = (G *)data;
    data += 0x18C;
    size -= 0x18C;
    if (p->song == 0)
        p->song = (Song *)0x08377DE4;
    if (p->extra == 0)
        p->voices = 0;
    if (*(volatile u16 *)&p->rate == 0xFFFF)
        p->rate = ((Info *)p->song->chunk[1]->info)->rate;
    if (*(volatile u16 *)&p->voices == 0xFFFF)
        p->voices = ((Info *)p->song->chunk[1]->info)->voices;
    if (*(volatile u16 *)&p->m10 == 0xFFFF)
        p->m10 = 0xFF;
    D_03005474->magic = 0x47415832;
    D_03005474->player = p;
    D_03005474->m30 = 0;
    D_03005474->cur = 0;
    D_03005474->m24 = 0;
    D_03005474->m41 = 0;
    count = p->extra != 0 ? p->song->count + p->voices : p->song->count;
    D_03005474->banks[D_03005474->cur] = (Obj **)data;
    size -= count * 4;
    data += count * 4;
    mix = (Mix *)data;
    data += 8;
    size -= 8;
    D_03005474->mix = mix;
    do
    {
      idx = findThresholdIndex(p->rate);
    }
    while (0);
    mix->m0 = 8;
    mix->m1 = 1;
    mix->hz = gSoundRateTable[idx].hz;
    mix->n = sub_08020D74(mix->hz * 1000, 0xE94F);
    D_03005474->m34 = gSoundRateTable[idx].val;
    D_03005474->m40 = 0;
    if (D_083C0844[2] != 'X' || D_083C0844[1] != 'A' || D_083C0844[0] != 'G')
        D_03005474->m34 *= 2;
    if (size < (D_03005474->mix->n + 4) * 2)
        return 0;
    D_03005474->m1C = data;
    data += (D_03005474->mix->n + 4) * 2;
    size -= (*(volatile __typeof__(D_03005474->mix->n) *)&D_03005474->mix->n + 4) * 2;
    ALIGN4();
    D_03005474->m2C = 0;
    if (size < *(volatile __typeof__(D_03005474->mix->n) *)&D_03005474->mix->n * 2)
        return 0;
    D_03005474->m18 = data;
    data += *(volatile __typeof__(D_03005474->mix->n) *)&D_03005474->mix->n * 2;
    size -= D_03005474->mix->n * 2;
    memZeroFast(D_03005474->m18, D_03005474->mix->n * 2);
    ALIGN4();
    {
        Entry *e;
        Src *c0;
        k = 0;
        c0 = p->song->chunk[0];
        song = p->song;
        do { for (e = (Entry *)c0->info; k <= 2; k++) {
            if (e[k].len > longest)
                longest = e[k].len;
        } } while (0);
    }
    if (!(*(volatile u16 *)&p->flags & 0x10)) {
        if (song->chunk[2] != 0) {
            song = (Song *)song->chunk[2];
            for (j = 0; j < ((SongList *)song)->count; j++) {
                Song *sg = *(j + ((SongList *)song)->song);
                for (k = 0; k <= 2; k++) {
                    if (((Entry *)sg->chunk[0]->info)[k].len > longest)
                        longest = ((Entry *)sg->chunk[0]->info)[k].len;
                }
            }
        }
    }
    if (longest != 0) {
        ALIGN4();
        if (size < 0x18)
            return 0;
        g_1 = D_03005474;
        D_03005474->m24 = data;
        data += 0x18;
        size -= 0x18;
        bytes = uDivide(longest * mix->hz, 1000) * 2;
        if (size < bytes)
            return 0;
        D_03005474->m20 = data;
        D_03005474->m28 = bytes;
        data += bytes;
        size -= bytes;
        ALIGN4();
        memZeroFast(D_03005474->m20, bytes);
    }
    src = D_08020A10; for (i = 0; i <= 20; i++) { t9 = D_08020B2C; t44 = D_08020C08; D_03005474->m48[i] = src[i]; }
    for (i = 0; i <= 55; i++) { G *g; do { g = D_03005474; } while (0); g->m9C[i] = t9[i]; }
    t9 = t44;
    { u32 flag_; do { do { do { flag_ = ((Info *)p->song->chunk[1]->info)->flag; } while (0); } while (0); } while (0);
    if (flag_ != 0 || (*(volatile u16 *)&p->flags & 0x20)) {
        D_03005474->m42 = 1;
        n = 0x4C;
    } else {
        D_03005474->m42 = 0;
        n = 0x37;
    } }
    do { if (size < n * 4)
        return 0; } while (0);
    D_03005474->m44 = (u32 *)data;
    data += n * 4;
    size -= n * 4;
    for (i = 0; i < n; i++)
        D_03005474->m44[i] = t9[i];
    if ((*(volatile u16 *)&p->flags & 4)) {
        s32 i;
        if (size < 0xF0)
            return 0;
        D_03005474->m17C = (u32 *)data;
        data += 0xF0;
        size -= 0xF0;
        for (i = 0; i <= 59; i++)
            D_03005474->m17C[i] = D_08020A64[i];
    } else {
        D_03005474->m17C = 0;
    }
    D_03005474->m180 = 0;
    if (!bankBuildObjects(p->song, p->extra, p->voices, &data, &size))
        return 0;
    ALIGN4();
    g_2 = D_03005474;
    g_2->banks[g_2->cur][0]->m14 = p->voices;
    g_2->banks[g_2->cur][0]->m10 = (u32)g_2->m1C;
    g_2->banks[g_2->cur][0]->src->init(g_2->banks[g_2->cur][0]);
    D_03005474->m184 = data;
    D_03005474->m188 = size;
    sub_0801EBF8();
    D_03005474->m30 = 1;
    D_03005474->banks[D_03005474->cur][1]->m20 = (*(volatile u16 *)&p->flags >> 3) & 1;
    D_03005474->player->m34 = 0;
    D_03005474->player->m35 = 0;
    if ((*(volatile u16 *)&p->flags & 2)) {
        if (((Entry *)D_03005474->banks[D_03005474->cur][0]->src->info)->len != 0)
            D_03005474->m40 = 1;
        else
            D_03005474->m40 = 0;
    } else {
        D_03005474->m40 = 0;
    }
    return 1;
}



