typedef struct { u8 b0:1; u8 b1:1; u8 b2:1; u8 b3:1; u8 b4:4; u8 pad1[3]; u8 id; u8 pad5[3]; u8 m8; u8 m9; u8 padA[2]; s32 mC; } Def;
typedef struct { u8 f0:1; u8 rest:7; } Rec;
typedef struct Obj Obj;
struct Obj {
    u8 pad0[0x18]; void *sprite; u8 pad1C[0xC];
    u8 f28_0:1; u8 f28_1:6; u8 f28_7:1;
    u8 pad29[3]; u8 m2C;
    u8 pad2D[0xAB]; u8 mD8; u8 mD9;
};
extern u32 gRelocBase;
extern u16 *D_03005040;
extern u8 gRecordPool[];
void *poolAllocRecord(u8, u8 *);
void actorShiftPosAndFlag(Obj *);
void sub_080028D0(u8, u8);
u8 uDivide(u8, s32);
void setCurrentEntryValue(s32);

static inline u16 *resolve_entry(u16 **slot, u32 *anchor) {
    u32 entry;
    u32 base;
    entry = (u32)*slot;
    do { base = *anchor; } while (0);
    if (entry) { entry = *(u16 *)entry; if (entry & 0x10000) base = 0; entry += base; }
    return (u16 *)entry;
}

static inline u32 getb(Def *d) { return d->b0; }
static inline void set0(Obj *o, u32 v) { o->f28_0 = v; }
void sub_08017F1C(Obj *obj, Def *def) {
    Rec *rec;

    rec = (Rec *)resolve_entry(&D_03005040, &gRelocBase);
    do {
    obj->sprite = poolAllocRecord(def->id, gRecordPool);
    set0(obj, def->b2);
    } while (0);
    obj->f28_7 = def->b3;
    obj->m2C = def->m8;
    if (getb(def)) {
        actorShiftPosAndFlag(obj);
    }
    sub_080028D0(def->m9, obj->m2C);
    obj->mD8 = uDivide(obj->m2C, 3);
    obj->mD9 = obj->mD8 << 1;
    if (def->mC) {
        rec->f0 = 1;
        setCurrentEntryValue(def->mC);
    }
}
