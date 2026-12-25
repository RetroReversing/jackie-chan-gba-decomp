#include "common.h"

typedef struct Pos { u8 pad[0xD]; u8 xlo; u16 xhi; u8 pad10; u8 ylo; u16 yhi; } Pos;
typedef struct Obj { u8 pad[0x18]; Pos *pos; u8 pad1C[0x10]; s32 left; s32 right; } Obj;
Obj *getRelocatedEntry(void);
void cameraUpdateScroll(s32, s32, s32);
void clampPosToBounds(s32 *, s32 *);
extern u32 gRelocBase;
extern u16 *gItemPool;

static inline u32 resolve_entry(void) {
    u32 p, base;
    u32 *s = (u32 *)&gItemPool; u32 *t = &gRelocBase; p = *s; do { base = *t; } while (0);
    if (p) { p = *(u16 *)p; if (p & 0x10000) p = 0; p += base; }
    return p;
}
static inline void get_pos(Obj *o, s32 *x, s32 *y, s32 *origin) {
    Pos *p = o->pos;
    *x = ((p->xhi << 8) | p->xlo);
    *y = ((p->yhi << 8) | p->ylo);
    *origin = -0x7800;
    *x += *origin;
    *y += *origin;
}
/* Moves the camera's horizontal target toward the target object, but keeps it
 * inside the left and right limits of the bounds object in the gItemPool slot.
 * The clamped position is passed on to clampPosToBounds and then cameraUpdateScroll. */
void cameraUpdateClamped(void) {
    s32 targetX, targetY;
    s32 boundsX, boundsY, minX, maxX;
    s32 origin;
    Obj *boundsObj = (Obj *)resolve_entry();
    get_pos(boundsObj, &boundsX, &boundsY, &origin);
    minX = boundsX - (boundsObj->left << 8);
    maxX = boundsX + (boundsObj->right << 8);
    get_pos(getRelocatedEntry(), &targetX, &targetY, &origin);
    if (targetX < minX) targetX = minX;
    if (targetX > maxX) targetX = maxX;
    clampPosToBounds(&targetX, &targetY);
    cameraUpdateScroll(targetX, targetY, 4);
}
