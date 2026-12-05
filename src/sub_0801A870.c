#include "common.h"

/* identical to sub_08018764 (matched), with its names changed by decompdecomp */
extern void sub_0801A810(void);

typedef struct {
    char pad0[0x18];
    void *m18;
    char pad1C[0x4];
    void *m20;
} Rec_sub_08018764_arg0;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_08018764_temp_r2;

void sub_0801A870(void *arg0) {
    void *temp_r2;
    s8 three;

    temp_r2 = (((Rec_sub_08018764_arg0 *) arg0)->m18);
    three = 3;
    (((Rec_sub_08018764_temp_r2 *) temp_r2)->m8) = three;
    (((Rec_sub_08018764_temp_r2 *) temp_r2)->m9) = 0;
    (((Rec_sub_08018764_temp_r2 *) temp_r2)->mB) = 0;
    (((Rec_sub_08018764_temp_r2 *) temp_r2)->mC) = (u8) (0xF7 & (((Rec_sub_08018764_temp_r2 *) temp_r2)->mC));
    (((Rec_sub_08018764_arg0 *) arg0)->m20) = &sub_0801A810;
}
