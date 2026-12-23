extern void *poolAllocRecord(s32, s32);
extern void sub_08007B8C(void);
struct Spr { u8 pad0[2]; u8 m2; u8 pad3[9]; u8 mC; u8 padD; s16 mE; s16 m10; s16 m12; u8 m14; u8 m15; };
struct Obj { u8 a:4; u8 b:1; u8 c:3; u8 pad1[3]; u8 m4; u8 pad5[0x13]; struct Spr *m18; u32 m1C; void (*m20)(void); };
void sub_08006FC4(struct Obj *arg0) {
    arg0->m18 = poolAllocRecord(0x2E, 0x03004B20);
    arg0->m18->m15 = 0;
    arg0->m18->mC |= 0x20;
    arg0->m18->mE = 0xB9;
    arg0->m18->m12 = 0x14;
    arg0->m18->m2 = 1;
    arg0->m4 = 3;
    arg0->b = 0;
    arg0->m20 = sub_08007B8C;
}
