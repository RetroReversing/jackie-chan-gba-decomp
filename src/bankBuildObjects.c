#include "common.h"

typedef struct Info { u16 m0; u16 m2; } Info;
typedef struct Step { s32 a; s32 b; } Step;
typedef struct Table { s32 pad; Step e[3]; } Table;
typedef struct Src Src;
typedef struct Obj Obj;
struct Src { s32 m0; s32 m4; s32 m8; s32 mC; Src **m10; s32 m14; s32 m18; };
struct Obj { Src *src; Info *info; Obj **m8; };
typedef struct { s32 count; Src *e[1]; } Hdr;
typedef struct { s32 a; s32 b; } Pair;
typedef struct { s32 pad0; s32 pad4; Obj **banks[2]; s32 cur; Info *m14; s32 pad18[3]; Pair *m24; } G;
extern G *gBankState;
extern u32 sub_08021324(u32, u32) __attribute__((const));

/**
 * Builds the object list for the bank that is loading: lays each object and its link table out
 * in the data buffer, cross-links objects that point at each other, and fills in the step table
 * from the header's first source. Returns 0 if the buffer is too small, 1 on success.
 */
u8 bankBuildObjects(Hdr *hdr, Src **extra, s32 extraCount, u8 **data, u32 *size) {
    u32 count;
    s32 i;

    count = hdr->count;
    if (extra != 0 && gBankState->cur == 0)
        count += extraCount;

    for (i = 0; i < count; i++) {
        Obj *obj = (Obj *)*data;
        Src *src;
        if (i < hdr->count)
            src = hdr->e[i];
        else
            src = extra[i - hdr->count];
        if (i != 2) {
            s32 n = src->mC;
            u32 bytes;
            u32 need;
            u32 ofs;
            G *g;
            if (i == 0)
                n += extraCount;
            bytes = n * 4;
            { u32 t = bytes + 0xC; ofs = src->m14; need = t + ofs; }
            if (*size < need)
                return 0;
            g = gBankState;
            g->banks[g->cur][i] = obj;
            obj->src = src;
            obj->info = g->m14;
            obj->m8 = (Obj **)(*data + (ofs + 0xC));
            *data = (u8 *)obj->m8 + bytes;
            *size -= need;
        }
    }

    for (i = 0; i < count; i++) {
        Obj *obj = gBankState->banks[gBankState->cur][i];
        Src *src;
        u32 j;
        if (i < hdr->count)
            src = *(i + hdr->e);
        else
            src = extra[i - hdr->count];
        if (i != 2) {
            for (j = 0; j < src->mC; j++) {
                if (src->m10[j] != 0) {
                    u32 k;
                    for (k = 0; k < count; k++) {
                        Obj *o = gBankState->banks[gBankState->cur][k];
                        if (o->src == src->m10[j]) {
                            obj->m8[j] = o;
                            break;
                        }
                    }
                }
            }
        }
    }

    if (gBankState->cur == 1) {
        if (extra != 0) {
            for (i = 0; i < extraCount; i++) {
                gBankState->banks[gBankState->cur][hdr->count + i] =
                    gBankState->banks[0][0]->m8[gBankState->banks[0][0]->src->mC + i];
            }
        }
    }
    if (extra != 0) {
        for (i = 0; i < extraCount; i++) {
            gBankState->banks[gBankState->cur][hdr->count + i]->m8[0] = gBankState->banks[gBankState->cur][1];
            gBankState->banks[gBankState->cur][0]->m8[gBankState->banks[gBankState->cur][0]->src->mC + i] =
                gBankState->banks[gBankState->cur][hdr->count + i];
        }
    }

    if (gBankState->m24 != 0) {
        Src *first;
        for (i = 0, first = hdr->e[0]; i <= 2; i++) {
            Pair *m = gBankState->m24;
            Pair *out = (Pair *)(i * 8 + (s32)m);
            out->a = sub_08021324(((Step *)first->m18)[i].b * gBankState->m14->m2, 1000) * 2;
            out->b = *(s32 *)((u8 *)first->m18 + i * 8 + 8);
        }
    }
    return 1;
}
