#include "common.h"

s32 romTableLookup(s32 index);

typedef struct {
    u8 index;
    char pad1[3];
    s32 tableValue;
    u8 unk8;
    u8 unk9;
    char padA[2];
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    u16 unk1C;
} TableRecord;

/**
 * Fills in a table record for the given ROM table index. It stores the index, copies the table word
 * for that index into tableValue, and sets the remaining fields to their starting values.
 */
void initTableRecord(TableRecord *rec, s32 index) {
    rec->index = index;
    rec->tableValue = romTableLookup(index);
    rec->unk1C = 2;
    rec->unk8 = 1;
    rec->unk9 = 2;
    rec->unkC = 0;
    rec->unk10 = 0;
    rec->unk14 = 0;
    rec->unk18 = 0;
}
