#include "common.h"

typedef struct {
    u16 id;
    u16 *data;
    s32 count;
} Entry;
typedef struct {
    s32 count;
    Entry entries[1];
} List;
typedef struct {
    u16 id;
    u16 data[1];
} Src;

/**
 * Appends one entry to a list of sequences. The entry takes the source's id and data pointer, and its
 * count is the number of halfwords before the 0xFFFF terminator in the source data.
 */
void listAppendSeq(List *list, Src *src) {
    Entry *entry = &list->entries[list->count++];
    s32 len;

    for (len = 0; src->data[len] != 0xFFFF; len++) {
    }
    entry->id = src->id;
    entry->data = src->data;
    entry->count = len;
}
