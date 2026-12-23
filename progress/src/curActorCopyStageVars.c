extern u8 *gRelocBase;
struct R { u8 pad[0xE8]; s32 mE8; u8 padEC[0x10]; s32 mFC; };
extern u8 D_03003DF8;
extern s32 D_03003E14;
extern u8 gSequenceStage;
extern s32 gSequenceJumpPending;
extern u16 *curActorPtr;

/* Copies two per-stage values into the current actor (curActorPtr, at the fixed address 0x03003E1C).
   The first value (D_03003E14) is cleared unless the sequence is on a stage that keeps it:
   1, 3, 6 or 0xD, or stage 0 with a jump pending. */
void curActorCopyStageVars(void) {
    u16 **actorSlot = (u16 **)0x03003E1C;
    u8 **b = &gRelocBase;
    u32 p = (u32)*actorSlot;
    u8 *base = *b;
    if (p) { p = *(u16 *)p; if (p & 0x10000) p = 0; p += (u32)base; }
    if (gSequenceStage != 1 && gSequenceStage != 3 && gSequenceStage != 6 && gSequenceStage != 0xD
        && (gSequenceStage != 0 || gSequenceJumpPending == 0)) {
        D_03003E14 = 0;
    }
    ((struct R *)p)->mE8 = D_03003E14;
    ((struct R *)p)->mFC = D_03003DF8;
}
