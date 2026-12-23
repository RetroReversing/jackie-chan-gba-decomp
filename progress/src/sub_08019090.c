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

u16 *sub_08019090(ComboState *self, u16 key, u16 held) {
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
            u32 n = combo->count;
            u32 pos = self->pos;
            s32 ok = -1;

            if (combo->mask == 0 || (held & combo->mask) != 0) {
                u16 *keys = combo->keys;

                do {
                    n--;
                    if (pos != 0) {
                        pos--;
                    } else {
                        pos = 0x1F;
                    }
                    if (keys[n] != self->history[pos]) {
                        ok = 0;
                    }
                } while (n != 0);
                if (ok != 0) {
                    result = keys - 1;
                }
            }
        }
    }
    return result;
}
