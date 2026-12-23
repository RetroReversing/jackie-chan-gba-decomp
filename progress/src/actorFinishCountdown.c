typedef struct { char pad0[0x78]; u16 *m78; } Obj;
extern u8 *gRelocBase;
extern u16 *gSlotDefaults;
void actorCountStep(u8 *, Obj *);
static inline u8 *R(Obj *o) { u16 *p = o->m78; u8 *base = gRelocBase; if (p) {
        p = (u16 *)(u32)*p;
        if ((u32)p & 0x10000) p = 0;
        p = (u16 *)((u32)p + base);
    } return (u8 *)p; }
void actorFinishCountdown(Obj *o) {
    if (o->m78 != gSlotDefaults) actorCountStep(R(o), o);
}
