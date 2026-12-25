#include "common.h"

typedef struct {
    u16 mask;
    u16 *keys;
    u32 count;
} Combo;

typedef struct {
    u32 comboCount;
    Combo combos[16];
    u32 pos;
    u16 history[32];
} ComboState;

/**
 * Records a new key press in the ring buffer of recent presses, then checks each combo against the newest presses. A
 * combo can match when its mask is empty or any of its mask keys is held. It matches when its key list equals the
 * most recent presses, in order. Returns keys - 1 for the last matching combo, or NULL if none matched. Called by
 * titleMenuLoop.
 */
u16 *comboCheckInput(ComboState *self, u16 key, u16 held) {
    u16 *result = 0;
    u32 i;

    if (key != 0) {
        self->history[self->pos] = key;
        self->pos++;
        if (self->pos > 0x1F) {
            self->pos = 0;
        }
        for (i = 0; i < self->comboCount; i++) {
            Combo *combo = &self->combos[i];
            u32 remaining = combo->count;
            u32 histPos = self->pos;
            s32 ok = -1;

            if (combo->mask == 0 || (held & combo->mask) != 0) {
                u16 *keys = combo->keys;

                do {
                    remaining--;
                    if (histPos != 0) {
                        histPos--;
                    } else {
                        histPos = 0x1F;
                    }
                    if (keys[remaining] != self->history[histPos]) {
                        ok = 0;
                    }
                } while (remaining != 0);
                if (ok != 0) {
                    result = keys - 1;
                }
            }
        }
    }
    return result;
}
