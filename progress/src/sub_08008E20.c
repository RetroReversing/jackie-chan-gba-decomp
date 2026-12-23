typedef struct { char pad0[0x15]; u8 m15; } Sub;
typedef struct {
    char pad0[0x14];
    u32 m14;
    Sub *m18;
    char pad1C[4];
    void (*m20)(void *);
} R;
extern Sub *poolAllocRecord(s32, s32);
extern void actorUpdateAnimPhase(void *);
void sub_08008E20(R *arg0) {
    s32 c;
    switch (arg0->m14) {
    case 0:
        c = 0x45;
        break;
    case 1:
        c = 0x4E;
        break;
    case 2:
        c = 0x22;
        break;
    case 4:
        c = 0x52;
        break;
    default:
        c = 0x45;
        break;
    }
    arg0->m18 = poolAllocRecord(c, 0x03004B20);
    arg0->m18->m15 = 1;
    arg0->m20 = actorUpdateAnimPhase;
}
