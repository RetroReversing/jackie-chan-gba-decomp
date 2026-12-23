typedef struct { u8 pad0[0x34]; s32 m34; s32 m38; s32 m3C; s32 m40; } Rec;
extern Rec D_030031A0;
extern s32 D_030031F0, D_030031F4, D_030031EC;

/**
 * Starts a wait countdown of the given number of frames. It stores the frame count in the wait record
 * (both the remaining and reload fields), clears the record's m40 field and two wait flags, and sets
 * the third wait flag to -1.
 */
void waitStartCountdown(s32 frames) {
    D_030031A0.m40 = 0;
    D_030031A0.m34 = D_030031A0.m38 = frames;
    D_030031F0 = D_030031F4 = 0;
    D_030031EC = -1;
}
