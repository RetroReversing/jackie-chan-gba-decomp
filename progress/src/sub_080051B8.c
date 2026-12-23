struct Anim { u8 pad0[0x10]; u8 m10; u8 pad11[0x12]; u8 m23; };
struct Obj {
    u8 pad0[0x10];
    u16 *m10;
    u8 pad14[4];
    struct Anim *m18;
    u8 pad1C[4];
    void (*m20)(void);
    void (*m24)(void);
    u8 a0:1; u8 a1:1; u8 a2:5; u8 a7:1;
    u8 c0:3; s8 c3:1; u8 c4:4;
    u8 pad2A[0x56];
    u16 *m80;
    u16 *m84;
    u8 pad88[0x50];
    u8 d0:1; u8 d1:1; u8 d2:6;
};
extern void actorStartPairedAnim(void);
void sub_080051B8(struct Obj *a, struct Obj *b) {
    if (b->c3 < 0) {
        b->m24 = b->m20;
        b->m18->m23 = a->m18->m23;
        a->d1 = 0;
        b->m18->m10 &= 0xF7;
        a->m84 = b->m10;
        b->a7 = 0;
        b->m80 = a->m10;
        b->a0 = 0;
        b->a1 = 0;
        a->m20 = actorStartPairedAnim;
    }
}
