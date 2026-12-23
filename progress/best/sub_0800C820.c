typedef struct { u8 pad0[8]; u8 m8; u8 m9; u8 mA; u8 mB; u8 mC; } Spr;
typedef struct Obj Obj;
typedef struct Node Node;
struct Node { u8 m0; u8 m1; u8 m2; u8 pad3[0x11]; s32 m14; s32 m18; s32 m1C; u8 m20; u8 pad21[3]; Node *m24; void (*m28)(Obj *); };
struct Obj { u8 pad0[0x18]; Spr *m18; u8 pad1C[4]; void (*m20)(Obj *); void (*m24)(Obj *); u8 pad28[2]; u8 m2A; u8 pad2B[0x59]; u16 *m84; u8 pad88[0x70]; s32 mF8; };
void objRunAltCallback(Obj *);
void actorApplyScriptCursor(Obj *);
void actorToggleSideAndRearm(Obj *);
void actorToggleSideAndRearmAlt(Obj *);
void actorBeginTurn(Obj *);
void sub_0800522C(Obj *, s32, s32);
extern u32 gRelocBase;
extern s32 scriptCountEnabled;
extern u8 D_03000C24;
extern Node *scriptCursor;
extern u16 gKeysPressed;
extern u16 gKeysHeld;
extern u16 D_08022686;

static inline u16 *resolve_entry(u16 **slot, u32 *anchor) {
    u16 *entry;
    u32 base;
    entry = *slot;
    do { base = *anchor; } while (0);
    if ((u16)(u32)entry & 0x10000) entry = 0;
    if (entry) { entry = (u16 *)(u32)*entry; if ((u16)(u32)entry & 0x10000) entry = 0; entry = (u16 *)((u32)entry + base); }
    return entry;
}

static inline void set_anim(Spr *s, u8 v) {
    s->m8 = v;
    s->m9 = 0;
    s->mB = 0;
    s->mC &= 0xF7;
}

void sub_0800C820(Obj *o) {
    Obj *a;
    a = o;

    scriptCountEnabled = -1;
    if (scriptCursor->m1C != 0) {
        if (D_03000C24 != o->m18->m9) {
            o->mF8++;
            D_03000C24 = o->m18->m9;
        }
    }
    if (gKeysPressed & scriptCursor->m2) {
        scriptCursor = scriptCursor->m24;
        o->m24 = actorApplyScriptCursor;
        o->m20 = objRunAltCallback;
        o->m20(o);
    } else if (a->m18->mC & 8) {
        set_anim(a->m18, scriptCursor->m1);
        o->m20 = scriptCursor->m28;
        if (scriptCountEnabled != 0 && scriptCursor->m20 != 0) {
            Obj *b;
            Obj *e;
            do { b = o; } while (0);
            if (o->m84)
                e = (Obj *)resolve_entry(&o->m84, &gRelocBase);
            else
                e = 0;
            e->m2A++;
            if (e->m2A >= D_08022686)
                sub_0800522C(b, 0, 0);
        }
    } else if (scriptCursor->m14 != 0) {
        u16 v;
        if (a->m18->mC & 1)
            v = gKeysHeld & 0x10;
        else
            v = gKeysHeld & 0x20;
        if (v != 0 && (gKeysPressed & 1)) {
            actorBeginTurn(o);
            o->m24 = actorToggleSideAndRearm;
            o->m20 = objRunAltCallback;
            o->m20(o);
        }
    } else if (scriptCursor->m18 != 0) {
        u16 v;
        if (a->m18->mC & 1)
            v = gKeysHeld & 0x10;
        else
            v = gKeysHeld & 0x20;
        if (v != 0 && (gKeysPressed & 2)) {
            actorBeginTurn(o);
            o->m24 = actorToggleSideAndRearmAlt;
            o->m20 = objRunAltCallback;
            o->m20(o);
        }
    }
}
