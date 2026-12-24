typedef u32 DeadFn(void);
typedef const volatile DeadFn DeadEnd;
typedef struct Data { u8 p0[8]; u8 anim; u8 frame; u8 pA; u8 timer; u8 flags; } Data;
typedef struct Obj {
    u8 p0; u8 type; u8 p2[0x16]; Data *data; u8 p1C[4]; void (*cb)(struct Obj *); void *next;
    u8 p28[0x30]; u32 state58; u8 p5C[0xC];
    s32 m68; s32 m6C; s32 m70; u8 p74[0x10]; u16 *partner; u8 p88[0x5C]; u16 mE4;
} Obj;

extern u32 gRelocBase;
extern u16 gKeysPressed;
extern u16 gKeysHeld;
void objClearSubState(Obj *);
void actorStartPartnerLink(Obj *, s32);
void initTaskChain(Obj *);
void initTaskChainAlt(Obj *);
void scriptCursorReset(Obj *);
void scriptCursorResetAlt(Obj *);
void scriptCursorInit(Obj *);
void actorInitScriptCursor(Obj *);
void actorInitScriptCursorAlt(Obj *);
void actorInitScriptCursorB(Obj *);
void actorStartScript(Obj *);
void actorStartScriptAlt(Obj *);
void actorStartScriptB(Obj *);
void objEnterTimedState(Obj *);

static __inline__ Obj *getPartner(Obj *o) {
    Obj *p;
    if (o->partner) {
        u32 *ref = &gRelocBase;
        u32 base;
        p = (Obj *)o->partner;
        do { base = *ref; } while (0);
        if ((u16)(u32)p & 0x10000) p = 0;
        if (p) {
            p = (Obj *)(u32)*(u16 *)p;
            if ((u16)(u32)p & 0x10000) p = 0;
            p = (Obj *)((u32)p + base);
        }
        if ((u16)base & 0x20000) ((DeadEnd *)base)();
    } else
        p = 0;
    return p;
}

static __inline__ u16 side(Data *d, u16 flipped, u16 normal) {
    if (d->flags & 1) {
        return flipped & gKeysHeld;
    }
    return normal & gKeysHeld;
}

static __inline__ u32 sideBlocked(Obj *o) {
    if (o->data->flags & 1) {
        return o->state58 & 4;
    }
    return o->state58 & 2;
}

static __inline__ void setState(Obj *o, void (*state)(Obj *)) {
    Obj *p; 
    if (o->partner) {
        u32 *ref = &gRelocBase; u32 base;
        p = (Obj *)o->partner;
        base = *ref;
        if ((u16)(u32)p & 0x10000) p = 0;
        if (p) {
            p = (Obj *)(u32)*(u16 *)p;
            if ((u16)(u32)p & 0x10000) p = 0;
            p = (Obj *)((u32)p + base);
        }
        if ((u16)base & 0x40000) ((DeadEnd *)0)();
    } else {
        p = 0;
    }
    if (p != 0 && p->type == 4) {
        p->data->flags |= 0x10;
        objClearSubState(p);
    }
    o->cb = state;
}

s32 sub_0800B370(Obj *obj, s32 unused, s32 busy) {
    Obj *partner = getPartner(obj);
    s32 result = 0;
    void (*state)(Obj *);
    Obj *p;
    u16 *h;
    u32 *ref;
    u32 base;

    if (partner == 0) {
        if ((1 & gKeysPressed) && (2 & gKeysPressed) && (0x20 & obj->mE4)) {
            result = -1;
            state = actorInitScriptCursorB;
            first: h = obj->partner; if (h) goto resolve; else goto none;
        } else if (busy == 0 && (0x42 & gKeysHeld) == 0x42 && (2 & obj->mE4)) {
            result = -1;
            setState(obj, actorInitScriptCursor);
        } else if (busy == 0 && (0x40 & gKeysHeld) && (1 & gKeysHeld) && (4 & obj->mE4)) {
            result = -1;
            state = scriptCursorResetAlt;
            goto first;
        } else if (busy == 0 && (0x182 & gKeysHeld) == 0x182) {
            result = -1;
            state = actorStartScriptB;
            goto first;
        } else if (busy == 0 && side(obj->data, 0x20, 0x10) && (1 & gKeysPressed)) {
            result = -1;
            obj->cb = actorInitScriptCursorAlt;
        } else if (busy == 0 && side(obj->data, 0x20, 0x10) && (2 & gKeysPressed)) {
            result = -1;
            obj->cb = actorStartScriptAlt;
        } else if (busy == 0 && (0x142 & gKeysHeld) == 0x142 && sideBlocked(obj) && (0x40 & obj->mE4)) {
            result = -1;
            state = objEnterTimedState;
            goto first;
        } else if (side(obj->data, 0x10, 0x20) && (2 & gKeysHeld)) {
            obj->cb = actorStartScript;
        } else if (side(obj->data, 0x10, 0x20) && (1 & gKeysHeld)) {
            obj->cb = scriptCursorReset;
        } else if (2 & gKeysPressed) {
            result = -1;
            state = initTaskChainAlt;
            goto first;
        } else if (1 & gKeysPressed) {
            result = -1;
            state = initTaskChain;
            last:
            h = obj->partner;
            if (h) {
                resolve:
                ref = &gRelocBase;
                p = (Obj *)h;
                do { base = *ref; } while (0);
                if ((u16)(u32)p & 0x10000) p = 0;
                if (p) {
                    p = (Obj *)(u32)*(u16 *)p;
                    if ((u16)(u32)p & 0x10000) p = 0;
                    p = (Obj *)((u32)p + base);
                }
                if ((u16)base & 0x20000) ((DeadEnd *)0)();
            } else {
                none:
                p = 0;
            }
            if ((u16)(u32)p & 0x10000) p = 0;
            if (p != 0 && p->type == 4) {
                p->data->flags |= 0x10;
                objClearSubState(p);
            }
            obj->cb = state;
        }
    } else if (1 & gKeysPressed) {
        if (partner->type == 4) {
            result = -1;
            obj->cb = scriptCursorInit;
        } else {
            result = -1;
            actorStartPartnerLink(obj, 0);
            obj->m68 = 0;
            obj->m6C = 0;
            obj->m70 = 0;
        }
    } else if (2 & gKeysPressed) {
        result = -1;
        actorStartPartnerLink(obj, 0);
    }
    return result;
}
