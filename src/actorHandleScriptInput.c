#include "common.h"

typedef u32 DeadFn(void);
typedef const volatile DeadFn DeadEnd;
typedef struct { u8 pad0[8]; u8 m8; u8 m9; u8 mA; u8 mB; u8 mC; } Spr;
typedef struct Obj Obj;
typedef struct Node Node;
struct Node { u8 m0; u8 m1; u8 m2; u8 pad3[9]; s32 mC; s32 m10; u8 pad14[0xC]; u8 m20; u8 pad21[7]; void (*m28)(Obj *); };
struct Obj { u8 pad0; u8 type; u8 pad2[0x16]; Spr *m18; u8 pad1C[4]; void (*m20)(Obj *); void (*m24)(Obj *); u8 f28; u8 pad29; u8 m2A; u8 pad2B[0x2D]; s32 m58; u8 pad5C[0x28]; u16 *m84; u8 pad88[0x5C]; u16 mE4; };
void objRunAltCallback(Obj *);
void actorRunScriptStep(Obj *);
void actorStepScriptCursor(Obj *);
void actorTickScriptCounter(Obj *);
void actorInitScriptCursorB(Obj *);
void actorInitScriptCursor(Obj *);
void actorStartScriptB(Obj *);
void objEnterTimedState(Obj *);
void scriptCursorResetAlt(Obj *);
void actorInitIdleState(Obj *);
void objClearSubState(Obj *);
void actorLaunchLinkedPartner(Obj *, s32, s32);
void actorStartPartnerLink(Obj *, s32);
extern u32 gRelocBase;
extern s32 gScriptCountEnabled;
extern u8 gLastSpriteFrame;
extern Node *scriptCursor;
extern u16 gKeysPressed;
extern u16 gKeysHeld;
extern u16 D_08022686;

static inline Obj *resolve_entry(u16 **slot, u32 *anchor) {
    u16 *entry;
    u32 base;
    entry = *slot;
    do { base = *anchor; } while (0);
    if ((u16)(u32)entry & 0x10000) entry = 0;
    if (entry) { entry = (u16 *)(u32)*entry; if ((u16)(u32)entry & 0x10000) entry = 0; entry = (u16 *)((u32)entry + base); }
    return (Obj *)entry;
}

static inline void set_anim(Spr *s, u8 v) {
    s->m8 = v;
    s->m9 = 0;
    s->mB = 0;
    s->mC &= 0xF7;
}

static inline void trigger(Obj *o, void (*cb)(Obj *)) {
    Obj *e;
    if (o->m84) {
        u32 base;
        { u32 *anchor = &gRelocBase; e = (Obj *)o->m84; base = *anchor; }
        if ((u16)(u32)e & 0x10000) e = 0; if (e) { e = (Obj *)(u32)*(u16 *)e; if ((u8)(u32)e & 0x100) e = 0; e = (Obj *)((u32)e + base); } do { } while (0);
    } else e = 0;
    if (e && e->type == 4) {
        e->m18->mC |= 0x10;
        objClearSubState(e);
    }
    o->m20 = cb;
}

static inline void triggerE(Obj *o, void (*cb)(Obj *)) {
    Obj *e;
    if (o->m84) {
        u32 base;
        { u32 *anchor = &gRelocBase; e = (Obj *)o->m84; base = *anchor; }
        if ((u16)(u32)e & 0x10000) e = 0; if (e) { e = (Obj *)(u32)*(u16 *)e; if ((u8)(u32)e & 0x100) e = 0; e = (Obj *)((u32)e + base); } do { } while (0); if ((u8)base & 0x100) ((DeadEnd *)0)();
    } else e = 0;
    if (e && e->type == 4) {
        e->m18->mC |= 0x10;
        objClearSubState(e);
    }
    o->m20 = cb;
}

/**
 * Handles one frame of player input for an actor that is driven by the script cursor. It reads the
 * held and pressed keys and either runs a script step, starts a partner link, or switches the actor to
 * another state. It is called from actorApplyScriptCursor.
 */
void actorHandleScriptInput(Obj *o) {
    Obj *a;
    Obj *e;
    Obj *t, *r;
    void (*cb)(Obj *);
    a = o;

    if ((s32)(o->f28 << 29) < 0) {
        gLastSpriteFrame = o->m18->m9;
        o->m20 = actorStepScriptCursor;
        return;
    }
    if (gKeysPressed & scriptCursor->m2) {
        o->m20 = actorRunScriptStep;
        return;
    }
    if (o->m18->mC & 8) {
        if (scriptCursor->m1 != 0) {
            set_anim(o->m18, scriptCursor->m1);
            o->m24 = actorTickScriptCounter;
            o->m20 = objRunAltCallback;
            o->m20(o);
        } else {
            Obj *b;
            b = o;
            o->m20 = scriptCursor->m28;
            if (gScriptCountEnabled != 0 && scriptCursor->m20 != 0) {
                if (o->m84)
                    e = resolve_entry(&o->m84, &gRelocBase);
                else
                    e = 0;
                e->m2A++;
                if (e->m2A >= D_08022686)
                    actorLaunchLinkedPartner(b, 0, 0);
            }
        }
    } else if (scriptCursor->mC != 0) {
        if ((gKeysHeld & 1) && (gKeysHeld & 2) && (o->mE4 & 0x20)) {
            triggerE(o, actorInitScriptCursorB);
        } else if ((gKeysHeld & 2) && (gKeysPressed & 0x40) && (a->mE4 & 2)) {
            triggerE(o, actorInitScriptCursor);
        } else if ((gKeysHeld & 2) && (gKeysPressed & 0x140) == 0x140) {
            { 
            cb = actorStartScriptB; if ((u8)(u32)cb & 0x100) { if (o->type == 4) o->m20 = 0; }
            if (o->m84) {
                u32 base;
                { u32 *anchor = &gRelocBase; t = (Obj *)o->m84; base = *anchor; }
                if ((u16)(u32)t & 0x10000) t = 0;
                if (t) { t = (Obj *)(u32)*(u16 *)t; if ((u8)(u32)t & 0x100) t = 0; t = (Obj *)((u32)t + base); }
                goto P;
            } else { r = 0; if ((u8)(u32)cb & 0x100) { r = o; if (o->type == 4) o->m20 = 0; } goto Y; }  }
        } else if ((gKeysHeld & 0x142) == 0x142) {
            u32 v;
            if (o->m18->mC & 1)
                v = o->m58 & 4;
            else
                v = o->m58 & 2;
            if (v != 0 && (o->mE4 & 0x40))
                triggerE(o, objEnterTimedState);
        }
    } else if (scriptCursor->m10 != 0) {
        if (o->m84)
            e = resolve_entry(&o->m84, &gRelocBase);
        else
            e = 0;
        if (e != 0) {
            if (gKeysPressed & 2)
                actorStartPartnerLink(o, 0);
        } else if ((gKeysHeld & 1) && (gKeysPressed & 0x40) && (a->mE4 & 4)) {
            { do { do {
            cb = scriptCursorResetAlt; 
            if (o->m84) {
                u32 base;
                { u32 *anchor = &gRelocBase; t = (Obj *)o->m84; base = *anchor; }
                if ((u16)(u32)t & 0x10000) t = 0;
                if (t) { t = (Obj *)(u32)*(u16 *)t; if ((u8)(u32)t & 0x100) t = 0; t = (Obj *)((u32)t + base); }
                goto P;
            } else { r = 0; if ((u8)(u32)cb & 0x100) { if (o->type == 4) o->m20 = 0; } goto Y; } } while (0); } while (0); }
        } else if ((gKeysHeld & 1) && (gKeysPressed & 0x100) && (o->mE4 & 0x100)) {
            o->m20 = actorInitIdleState;
        } else if ((gKeysHeld & 1) && (gKeysHeld & 2) && (a->mE4 & 0x20)) {
            { 
            cb = actorInitScriptCursorB;
            if (o->m84) {
                u32 base;
                { u32 *anchor = &gRelocBase; t = (Obj *)o->m84; base = *anchor; }
                if ((u16)(u32)t & 0x10000) t = 0;
                if (t) { t = (Obj *)(u32)*(u16 *)t; if ((u8)(u32)t & 0x100) t = 0; t = (Obj *)((u32)t + base); }
                P: if ((u8)(u32)t & 0x100) ((DeadEnd *)0)();
             goto Z; } else { r = 0; if ((u8)(u32)cb & 0x100) { r = o; o->m58 = o->mE4; } } Y: t = r; Z:
            
            if (t && t->type == 4) {
                t->m18->mC |= 0x10;
                objClearSubState(t);
            }
            o->m20 = cb;  }
        }
    }
}
