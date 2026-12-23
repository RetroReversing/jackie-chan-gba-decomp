extern u32 curActorPtr;
extern u32 gRelocBase;
void setEaseTarget(u8);

void actorAddCounter(s32 arg0) {
    u32 p, base;
    p = (u32)&curActorPtr;
    base = (u32)&gRelocBase;
    p = *(u32 *)p;
    base = *(u32 *)base;
    if (p) {
        p = *(u16 *)p;
        if (p & 0x10000) base = 0;
        p += base;
    }
    do {
        base = p + 0x2C;
        arg0 += *(u8 *)base;
        if (arg0 > 100) arg0 = 100;
        *(u8 *)base = arg0;
        setEaseTarget(*(u8 *)base);
    } while (0);
}
