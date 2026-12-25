#include "common.h"

/* identical to objSetFlag4 (matched), with its names changed by decompdecomp */
/* identical to actorSetFlag4D (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for agbcc -mthumb-interwork -O2, tried by autopilot */
typedef struct {
    char pad0[0x28];
    u8 m28;
} Rec_sub_08017950_arg0;

/**
 * Sets bit 0x04 in the flag byte at offset 0x28 of an object, leaving the other bits unchanged. It is
 * used as a per-state callback; the meaning of the flag is not yet confirmed.
 */
void objSetFlag4Hook(void *obj) {
    (((Rec_sub_08017950_arg0 *) obj)->m28) = (u8) (4 | (((Rec_sub_08017950_arg0 *) obj)->m28));
}
