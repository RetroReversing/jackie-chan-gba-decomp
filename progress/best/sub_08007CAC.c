typedef struct Obj Obj;
struct Obj { u8 pad0[0x10]; s32 m10; u8 pad14[0xC]; void (*m20)(Obj *); };
extern u16 *curActorPtr;
extern u32 gRelocBase;
extern u16 *D_03005040;
void setCurrentEntryValue(void (*)(void));
void actorSyncPhaseAndRunHook(u16 *, Obj *);
void cameraUpdateClamped(void);
void sub_08007E20(Obj *);

static inline u16 *resolve_entry(u16 **slot, u32 *anchor) {
    u16 *entry;
    u32 base;
    entry = *slot;
    do { base = *anchor; } while (0);
    if (entry) entry = (u16 *)(*entry + base);
    return entry;
}

void sub_08007CAC(Obj *arg) {
    u16 *ent = (u16 *)arg;
    ent = resolve_entry(&D_03005040, &gRelocBase);
    *(s32 *)0x030050D4 = arg->m10;
    actorSyncPhaseAndRunHook(ent, arg);
    setCurrentEntryValue(cameraUpdateClamped);
    arg->m20 = sub_08007E20;
}
