void objDestroy();

/**
 * Destroys the four child objects stored at offset 0x0C of the given object. Each non-null slot is
 * destroyed with objDestroy and then cleared to zero. Called from sub_08007EC8 during teardown.
 */
void objDestroyChildSlots(s32 obj) {
    s32 *slot;
    s32 i;

    slot = (s32 *)(obj + 0xC);
    for (i = 0; i < 4; i++) {
        if (*slot != 0) {
            objDestroy();
            *slot = 0;
        }
        slot++;
    }
}
