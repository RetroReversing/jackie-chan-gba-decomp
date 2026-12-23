/* Save snapshot: stage (1-based), two state bytes, and three bytes copied from D_03003E18. */
struct Save { u8 pad[0x150]; u8 stageNumber; u8 b; u8 c; u8 d[3]; };
extern struct Save gSaveSnapshot;
extern u8 gSequenceStage;
extern u8 D_03003E10;
extern u8 D_03003C88;
extern u8 D_03003E18[];
void saveSlotWriteIfEnabled(void);

/* Fills gSaveSnapshot from the current sequence stage and state bytes, then calls saveSlotWriteIfEnabled.
   runChoicePrompt is the caller. */
void captureSaveSnapshot(void) {
    u8 i;

    gSaveSnapshot.stageNumber = gSequenceStage + 1;
    gSaveSnapshot.b = D_03003E10;
    gSaveSnapshot.c = D_03003C88;
    for (i = 0; i < 3; i++) {
        gSaveSnapshot.d[i] = D_03003E18[i];
    }
    saveSlotWriteIfEnabled();
}
