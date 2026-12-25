#include "common.h"

typedef struct {
    u8 pad0[8];
    u8 anim;
    u8 animFrame;
    u8 unkA;
    u8 animTimer;
    u8 flags;
} Sprite;
typedef struct Obj Obj;
typedef struct ScriptNode ScriptNode;
struct ScriptNode { u8 unk0; u8 anim; u8 advanceKeys; u8 pad3[0x11]; s32 turnOnA; s32 turnOnB; s32 trackFrame; u8 needsHitCount; u8 pad21[3]; ScriptNode *next; void (*update)(Obj *); };
struct Obj { u8 pad0[0x18]; Sprite *sprite; u8 pad1C[4]; void (*onUpdate)(Obj *); void (*nextUpdate)(Obj *); u8 pad28[2]; u8 hitCount; u8 pad2B[0x59]; u16 *entryRef; u8 pad88[0x70]; s32 frameChanges; };
void objRunAltCallback(Obj *);
void actorApplyScriptCursor(Obj *);
void actorToggleSideAndRearm(Obj *);
void actorToggleSideAndRearmAlt(Obj *);
void actorBeginTurn(Obj *);
void actorLaunchLinkedPartner(Obj *, s32, s32);
extern u32 gRelocBase;
extern s32 gScriptCountEnabled;
extern u8 gLastSpriteFrame;
extern ScriptNode *scriptCursor;
extern u16 gKeysPressed;
extern u16 gKeysHeld;
extern u16 D_08022686;

static inline u16 *resolve_entry(u16 **slot, u32 *anchor) {
u16 *entry;
u32 base;
u32 base_c1;
entry = *slot;
if ((u16)(u32)slot & 0x10000) slot++;
do { do { do { base = *anchor; if ((u16)(u32)entry & 0x10000) entry++; } while (0); } while (0); } while (0);
if ((u16)(u32)entry & 0x10000) entry = 0;
if (entry) { entry = (u16 *)(u32)*entry; base_c1 = base; if ((u16)(u32)entry & 0x10000) entry = 0; entry = (u16 *)((u32)entry + base); }
return entry;
}

static inline void spriteSetAnim(Sprite *s, u8 v) {
s->anim = v;
s->animFrame = 0;
s->animTimer = 0;
s->flags &= 0xF7;
if ((u16)(u32)v & 0x10000) v++;
}

/**
 * Per-frame update for an actor that is walking the script cursor. A press on the node's advance keys moves the
 * cursor to the next node. When the sprite's animation is done, the node's animation starts and its update runs,
 * and a counted node bumps the target's hit count. A turn node reacts to A or B, with the Left/Right key set by the
 * sprite's facing bit. Also counts how often the sprite frame changes.
 */
void actorStepScriptCursor(Obj *obj) {
    Obj *cur;
    cur = obj;
    gScriptCountEnabled = -1;
    if (scriptCursor->trackFrame != 0) {
        do { if (gLastSpriteFrame != obj->sprite->animFrame) { obj->frameChanges++; gLastSpriteFrame = obj->sprite->animFrame; } } while (0);
        if ((u16)(u32)cur & 0x10000) cur = 0;
    }
    if (gKeysPressed & scriptCursor->advanceKeys) {
        scriptCursor = scriptCursor->next;
        obj->nextUpdate = actorApplyScriptCursor;
        obj->onUpdate = objRunAltCallback;
        obj->onUpdate(obj);
    } else if (cur->sprite->flags & 8) {
        spriteSetAnim(cur->sprite, scriptCursor->anim);
        {
            Obj *self;
            Obj *entry;
            self = obj;
            obj->onUpdate = scriptCursor->update;
            if (gScriptCountEnabled == 0) {
lab:
                goto end;
            }
            if (scriptCursor->needsHitCount != 0) {
                if (obj->entryRef)
                    entry = (Obj *)resolve_entry(&obj->entryRef, &gRelocBase);
                else
                    entry = 0;
                entry->hitCount++;
                if (entry->hitCount >= D_08022686) {
                    if ((u16)(u32)cur & 0x20000) { cur = 0; goto X; }
                    do { do { do { do { actorLaunchLinkedPartner(self, 0, 0); } while (0); } while (0); } while (0); } while (0);
                    if ((u16)(u32)obj & 0x40000) {
X:
                        cur = (Obj *)&&lab;
                        actorLaunchLinkedPartner(cur, 0, 0);
                    }
                }
            }
        }
    } else if (scriptCursor->turnOnA != 0) {
        u16 v;
        if (cur->sprite->flags & 1) v = gKeysHeld & 0x10; else v = gKeysHeld & 0x20;
        if (v != 0 && (gKeysPressed & 1)) {
            actorBeginTurn(obj);
            obj->nextUpdate = actorToggleSideAndRearm;
            obj->onUpdate = objRunAltCallback;
            obj->onUpdate(obj);
        }
    } else if (scriptCursor->turnOnB != 0) {
        u16 v;
        if (cur->sprite->flags & 1) v = gKeysHeld & 0x10; else v = gKeysHeld & 0x20;
        if (v != 0 && (gKeysPressed & 2)) {
            if ((u16)(u32)cur & 0x10000) cur++;
            do { if ((u16)(u32)obj & 0x10000) obj++; } while (0);
            actorBeginTurn(obj);
            obj->nextUpdate = actorToggleSideAndRearmAlt;
            obj->onUpdate = objRunAltCallback;
            obj->onUpdate(obj);
        }
    }
end:;
}
