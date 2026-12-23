struct Queue_sub_0800A564 {
    u8 pad0[0x1E10];
    s32 entries[0x100];
    u8 head;
};
void sub_0800A564(struct Queue_sub_0800A564 *queue, s32 value) {
    queue->entries[queue->head++] = value;
}
