extern u16 gFlagSetMask;
void sub_08004980(void);
void sub_0801E2D8(void);
static inline void W(u16 n) { u16 j; for (j = 0; j < n; j++) sub_0801E2D8(); }
void sub_080048C4(u16 count) { u16 i; i = 0; if (i < count) { do { sub_08004980(); if (gFlagSetMask != 0) break; W(1); i++; } while (i < count); } }
