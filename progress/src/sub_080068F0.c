typedef struct { u8 a; u8 pad[3]; u8 b; } __attribute__((packed)) Slot;
typedef struct { u8 pad0[2]; u8 count; u8 pad1[9]; Slot slots[1]; } Table;
typedef struct { u8 pad0[0x15]; u8 m15; } Sub;
typedef struct { u8 pad0[0x18]; Sub *m18; u8 pad1[0x40]; s32 m5C; s32 m60; s32 m64; } Obj;

extern u8 D_03004B20[];
extern u16 D_03003E64;
extern u16 D_03003DF4;
extern u16 D_03003DEC;
extern u8 D_03004BB8;

Table *sub_0801C2F8(void *, void *);
s32 sub_0801C9C6(u16);
s32 sub_080058F4(s32, s32, s32, s32, s32);

static inline Slot *FindSlot(Table *t)
{
    u8 i;
    u8 *p;
    u8 n;
    n = t->count;
    if (n == 0)
        return NULL;
    p = (u8 *)t + 0xC;
    i = 0;
    do {
        if (*p == 0)
            return (Slot *)p;
        i++;
        p += 5;
    } while (i < n);
    return NULL;
}

void sub_080068F0(Obj *self)
{
    s32 y;
    Sub *m = self->m18;
    Table *t = sub_0801C2F8(D_03004B20, m);

    y = self->m60 + ((FindSlot(t)->b - 1) << 8);
    if (sub_080058F4(sub_0801C9C6(D_03003E64), self->m5C, self->m60, self->m64, y))
        self->m18->m15 = D_03004BB8 + 1;
    else if (D_03003DF4 && sub_080058F4(sub_0801C9C6(D_03003DF4), self->m5C, self->m60, self->m64, y))
        self->m18->m15 = D_03004BB8;
    else if (D_03003DEC && !sub_080058F4(sub_0801C9C6(D_03003DEC), self->m5C, self->m60, self->m64, y))
        self->m18->m15 = D_03004BB8 - 2;
    else
        self->m18->m15 = D_03004BB8 - 1;
}
