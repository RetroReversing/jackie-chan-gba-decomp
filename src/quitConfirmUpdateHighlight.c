#include "common.h"

typedef struct {
    u8 pad00[8];
    u8 anim;            /* 0x08 */
    u8 frame;           /* 0x09 */
    u8 pad0A;
    u8 timer;           /* 0x0B */
    u8 flags;           /* 0x0C */
    u8 pad0D;
    u16 x;              /* 0x0E */
    u16 pad10;
    u16 y;              /* 0x12 */
} Sprite;
typedef struct { u8 pad00[3]; u8 index; u8 pad04[0x14]; Sprite *sprite; } Obj;
extern u8 gMenuCursor;

/** Per-frame callback of QUITCONFIRM_ENTITY: shows its highlighted frame while the menu cursor is on it. */
void quitConfirmUpdateHighlight(Obj *obj) {
    if (obj->index == gMenuCursor)
        obj->sprite->frame = 1;
    else
        obj->sprite->frame = 0;
}
