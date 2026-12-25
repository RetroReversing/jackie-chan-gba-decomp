#include "common.h"

typedef struct Item { u8 pad0[0x18]; u8 m18; } Item;
typedef struct Info18 { u8 pad0[0x1B]; u8 m1B; } Info18;
typedef struct Link8 { u8 pad0[0x18]; Info18 *m18; } Link8;
typedef struct Link30 { u8 pad0[8]; Link8 *m8; } Link30;
typedef struct Ctx { u8 pad0[0xC]; volatile u16 mC; u8 padE[0x22]; Link30 *m30; } Ctx;
typedef struct Head4 { u8 pad0[0x1F]; u8 m1F; } Head4;
typedef struct Group { u8 pad0[4]; Head4 *m4; u8 pad8[4]; Item *items[1]; } Group;
typedef struct State {
    u32 m0;
    Ctx *ctx;
    Group *groups[2];
    u32 m10;
    u8 pad14[0x2C];
    u8 m40;
    u8 m41;
    u8 pad42[0x17C - 0x42];
    s32 m17C;
    u32 m180;
} State;
extern State *gBankState;
#define gState gBankState
struct Child;
typedef struct ChildVt { u32 m0, m4; u8 (*draw)(struct Child *, u32 *, u32); } ChildVt;
typedef struct Child { ChildVt *vt; u8 pad4[9]; u8 mD; } Child;
typedef struct Sub { u32 count; u32 m4; } Sub;
typedef struct Hdr { u8 pad0[0xC]; u32 m0C; u8 pad10[8]; Sub *sub; } Hdr;
typedef struct Info { u8 m0; u8 m1; u16 m2; volatile u16 m4; } Info;
typedef struct Obj {
    Hdr *h;
    Info *info;
    Child **children;
    u8 padC[8];
    s32 m14;
} Obj;
void GaxMixerApplyEcho(Obj *, u32 *);
void GaxMixerApplyFilter(Obj *, u32 *, u32, u32);

/**
 * Draws this object's child sprites into the frame buffer, in the layer order the game needs.
 * If no child has drawn anything yet, it clears the buffer so stale pixels don't show through.
 * Returns non-zero when anything was drawn.
 */
u8 GaxMixerPlay(Obj *obj, u32 *frameBuf, u32 drawParam) {
    u8 drawn = 0;
    u32 idx;

    if (gState->m41 == 0) {
        for (idx = 0; idx < obj->h->sub->count; idx++) {
            obj->children[idx]->mD = !drawn;
            drawn |= obj->children[idx]->vt->draw(obj->children[idx], frameBuf, drawParam);
        }
    }
    if (gState->m40 != 0) {
        if (drawn == 0 && (gState->ctx->m30->m8->m18->m1B != 0 || (gState->ctx->mC & 0x20))) {
            s32 clearBytes = obj->info->m4 * obj->info->m1 * 2;
            u32 *clearPtr = frameBuf;
            drawn = 1;
            while (clearBytes > 0) {
                *clearPtr++ = 0;
                clearBytes -= 4;
            }
        }
        for (idx = obj->h->m0C; idx < obj->h->m0C + obj->m14; idx++) {
            obj->children[idx]->mD = !drawn;
            drawn |= obj->children[idx]->vt->draw(obj->children[idx], frameBuf, drawParam);
        }
    }
    if (obj->h->sub->m4 != 0) {
        u8 groupVisible;
        Group *group;

        if (drawn == 0) {
            s32 clearBytes = obj->info->m4 * obj->info->m1 * 2;
            u32 *clearPtr = frameBuf;
            drawn = 1;
            while (clearBytes > 0) {
                *clearPtr++ = 0;
                clearBytes -= 4;
            }
        }
        groupVisible = 1;
        group = gState->groups[gState->m10];
        if (group->m4->m1F != 0) {
            for (idx = 0; idx < obj->h->m0C && groupVisible; idx++) {
                if (group->items[0]->m18 != 0)
                    groupVisible = 0;
                group = (Group *)((u32 *)group + 1);
            }
        }
        if (groupVisible == 0)
            GaxMixerApplyEcho(obj, frameBuf);
    }
    if (gState->m41 == 0) {
        for (idx = obj->h->sub->count; idx < obj->h->m0C; idx++) {
            obj->children[idx]->mD = !drawn;
            drawn |= obj->children[idx]->vt->draw(obj->children[idx], frameBuf, drawParam);
        }
    }
    {
        State *state = gState;
        u32 clamped = state->m180;
        if (clamped > 0x55)
            clamped = 0x55;
        state->m180 = clamped;
        if (state->m17C != 0 && clamped != 0)
            GaxMixerApplyFilter(obj, frameBuf, clamped, obj->h->m0C);
    }
    if (gState->m40 == 0) {
        if (drawn == 0 && (gState->ctx->m30->m8->m18->m1B != 0 || (gState->ctx->mC & 0x20))) {
            s32 clearBytes = obj->info->m4 * obj->info->m1 * 2;
            u32 *clearPtr = frameBuf;
            drawn = 1;
            while (clearBytes > 0) {
                *clearPtr++ = 0;
                clearBytes -= 4;
            }
        }
        for (idx = obj->h->m0C; idx < obj->h->m0C + obj->m14; idx++) {
            obj->children[idx]->mD = !drawn;
            drawn |= obj->children[idx]->vt->draw(obj->children[idx], frameBuf, drawParam);
        }
    }
    gState->m41 = 0;
    return drawn;
}
