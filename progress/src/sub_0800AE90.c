typedef u32 DeadFn(void);
typedef const volatile DeadFn DeadEnd;
typedef struct { u8 pad0[8]; s8 m8; s8 m9; u8 padA; s8 mB; u8 mC; } Spr;
typedef struct Obj Obj;
struct Obj { u8 pad0[0x18]; Spr *m18; u8 pad1C[4]; void (*m20)(void); u8 pad24[4]; u8 m28_0:1; u8 m28_1:3; u8 m28_4:1; u8 m28_5:3; u8 pad29[0x43]; s32 m6C; u8 pad70[0x14]; u16 *m84; u8 pad88[0x58]; s32 mE0; };
extern u32 gRelocBase;
void objTryAllocSlot(s32);

static inline void set(Spr *s, s32 n) { s->m8 = n; s->m9 = 0; s->mB = 0; s->mC &= 0xF7; }

void sub_0800AE90(Obj *arg0) {
    Obj *other;
    Spr *s;

if (arg0->m84) { u32 base; u32 *an = &gRelocBase; other = (Obj *)arg0->m84; do { base = *an; } while (0); if ((u16)(u32)other & 0x10000) other = 0; if (other) { other = (Obj *)(u32)*(u16 *)other; if ((u16)(u32)other & 0x10000) other = 0; other = (Obj *)((u32)other + base); } if ((u16)base & 0x20000) ((DeadEnd *)base)(); } else other = 0;
    set(arg0->m18, 0xB);
    if (other) set(other->m18, 6);
    arg0->m6C = *(u16 *)0x0802265A;
    arg0->m28_4 = 1;
    arg0->m28_0 = 0;
    arg0->mE0 = 0;
    objTryAllocSlot(0x2B);
    arg0->m20 = (void (*)(void))0x0800ABE9;
}

