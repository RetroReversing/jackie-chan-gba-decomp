#include "common.h"

extern u8 D_03004B20[];
extern u8 gGlyphPool[];
void setSharedWord(void *);
void sub_0801BB7C(void *);
void sub_0801BF1A(void *, void (*)());
void sub_0801BBBA(void *);
void objClearUnkeptFlags(void *);
void objSetFlagBit4();

void screenEndGlyphPool(void *flagBuf) {
    setSharedWord(D_03004B20);
    sub_0801BB7C(gGlyphPool);
    sub_0801BF1A(D_03004B20, objSetFlagBit4);
    sub_0801BBBA(D_03004B20);
    objClearUnkeptFlags(flagBuf);
}
