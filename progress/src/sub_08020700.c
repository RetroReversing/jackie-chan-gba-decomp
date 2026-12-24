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
extern State *D_03005474;
#define gState D_03005474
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
void sub_08020654(Obj *, u32 *);
void sub_080206A4(Obj *, u32 *, u32, u32);



u8 sub_08020700(Obj *self, u32 *dst, u32 arg2) {
    u8 done = 0;
    u32 i;

    if (gState->m41 == 0) {
        for (i = 0; i < self->h->sub->count; i++) {
            self->children[i]->mD = !done;
            done |= self->children[i]->vt->draw(self->children[i], dst, arg2);
        }
    }
    if (gState->m40 != 0) {
        if (done == 0 && (gState->ctx->m30->m8->m18->m1B != 0 || (gState->ctx->mC & 0x20))) {
            s32 n = self->info->m4 * self->info->m1 * 2;
            u32 *p = dst;
            done = 1;
            while (n > 0) {
                *p++ = 0;
                n -= 4;
            }
        }
        for (i = self->h->m0C; i < self->h->m0C + self->m14; i++) {
            self->children[i]->mD = !done;
            done |= self->children[i]->vt->draw(self->children[i], dst, arg2);
        }
    }
    if (self->h->sub->m4 != 0) {
        u8 visible;
        Group *g;

        if (done == 0) {
            s32 n = self->info->m4 * self->info->m1 * 2;
            u32 *p = dst;
            done = 1;
            while (n > 0) {
                *p++ = 0;
                n -= 4;
            }
        }
        visible = 1;
        g = gState->groups[gState->m10];
        if (g->m4->m1F != 0) {
            for (i = 0; i < self->h->m0C && visible; i++) {
                if (g->items[0]->m18 != 0)
                    visible = 0;
                g = (Group *)((u32 *)g + 1);
            }
        }
        if (visible == 0)
            sub_08020654(self, dst);
    }
    if (gState->m41 == 0) {
        for (i = self->h->sub->count; i < self->h->m0C; i++) {
            self->children[i]->mD = !done;
            done |= self->children[i]->vt->draw(self->children[i], dst, arg2);
        }
    }
    {
        State *s = gState;
        u32 v = s->m180;
        if (v > 0x55)
            v = 0x55;
        s->m180 = v;
        if (s->m17C != 0 && v != 0)
            sub_080206A4(self, dst, v, self->h->m0C);
    }
    if (gState->m40 == 0) {
        if (done == 0 && (gState->ctx->m30->m8->m18->m1B != 0 || (gState->ctx->mC & 0x20))) {
            s32 n = self->info->m4 * self->info->m1 * 2;
            u32 *p = dst;
            done = 1;
            while (n > 0) {
                *p++ = 0;
                n -= 4;
            }
        }
        for (i = self->h->m0C; i < self->h->m0C + self->m14; i++) {
            self->children[i]->mD = !done;
            done |= self->children[i]->vt->draw(self->children[i], dst, arg2);
        }
    }
    gState->m41 = 0;
    return done;
}
