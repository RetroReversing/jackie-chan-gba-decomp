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

void sub_0801918C(List *list, Src *src) {
    Entry *e = &list->entries[list->count++];
    s32 n;

    for (n = 0; src->data[n] != 0xFFFF; n++) {
    }
    e->id = src->id;
    e->data = src->data;
    e->count = n;
}
