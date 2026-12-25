#include "common.h"

typedef struct Obj2028 {
    u8 pad0[3];
    u8 timer;
    u8 repeats;
    u8 pad5[0x1F];
    void (*callback)(struct Obj2028 *);
} Obj2028;

extern u16 gKeysPressed;

/**
 * Ticks an object's repeating timer. While the A button or the B/Select/Start group is held it
 * fires the callback each frame. When the timer runs out it either fires the callback for the
 * last time or reloads the timer and counts down one repeat.
 */
void objTickRepeatTimer(Obj2028 *obj)
{

    if ((gKeysPressed & 1) || (gKeysPressed & 0xE)) {
        if (obj->callback)
            obj->callback(obj);
    }
    if (obj->timer) {
        if (--obj->timer == 0) {
            if (obj->repeats == 0) {
                if (obj->callback)
                    obj->callback(obj);
            } else {
                obj->repeats--;
                obj->timer |= 0xFF;
            }
        }
    }
}
