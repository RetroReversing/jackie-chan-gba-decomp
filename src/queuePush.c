#include "common.h"

/* 256-entry value queue: entries are written at the head index, which wraps as a u8. */
typedef struct {
    u8 pad0[0x1E10];
    s32 entries[0x100];
    u8 head;
} ValueQueue;

/**
 * Appends value to the queue at its head position. The head is a u8, so it wraps
 * back to 0 after 256 pushes and overwrites the oldest entry.
 */
void queuePush(ValueQueue *queue, s32 value) {
    queue->entries[queue->head++] = value;
}
