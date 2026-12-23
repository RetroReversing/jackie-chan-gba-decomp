extern void countdownTick(void);
struct Spr { u8 pad0[0xC]; u8 mC; };
struct Obj { u8 pad[0x18]; struct Spr *m18; s32 m1C; void (*m20)(void); };
void sub_08003260(struct Obj *arg0) {
    s32 delay = 0x1A4;

    arg0->m18->mC &= 0xBF;
    arg0->m1C = delay;
    arg0->m20 = countdownTick;
}
