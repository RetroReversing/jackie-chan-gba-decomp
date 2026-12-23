typedef struct {
    u8 x;
    u8 low:5;
    u8 pad:1;
    u8 high:2;
    u8 y;
    u8 idx;
    u8 f0:1;
    u8 f1:1;
    u8 b5;
    u8 b6;
    u8 b7;
} Src;
typedef struct {
    u32 f0;
    u32 f1;
    u8 pad8[4];
    u8 c;
    u8 d;
    u8 padE[2];
    u16 h10;
    u16 h12;
    u8 b14;
    u8 b15;
    u8 b16;
} Dst;

void sub_0800A284(Dst *dst, Src *src, u8 flip, u8 *table) {
    dst->h12 = (src->x << 5) + src->y;
    dst->h10 = (u8)(flip ^ src->x) << 5;
    dst->h10 += ((u8 *) src)[1] & 0x1F;
    dst->d = src->high;
    dst->c = table[src->idx];
    dst->f0 = src->f0;
    dst->f1 = src->f1;
    dst->b14 = src->b5;
    dst->b15 = src->b6;
    dst->b16 = src->b7;
}
