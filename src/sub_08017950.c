#include "common.h"

/* machine draft (m2c) for agbcc -mthumb-interwork -O2, tried by autopilot */
typedef struct {
    char pad0[0x28];
    u8 m28;
} Rec_sub_08017950_arg0;

void sub_08017950(void *arg0) {
    (((Rec_sub_08017950_arg0 *) arg0)->m28) = (u8) (4 | (((Rec_sub_08017950_arg0 *) arg0)->m28));
}
