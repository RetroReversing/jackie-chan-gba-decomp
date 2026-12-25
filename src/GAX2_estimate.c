#include "common.h"

u32 findThresholdIndex(u16);
u32 __udivsi3(u32, u32) __attribute__((const));

typedef struct { u32 a; u32 len; } Entry;
typedef struct {
    u8 pad0[0x0C];
    u32 n;
    u8 pad10[4];
    u32 bytes;
    Entry *entries;
} Chunk;
typedef struct {
    u8 pad0[0x18];
    u16 rate;
    u8 voices;
    u8 flag;
} Info;
typedef struct { u8 pad0[0x18]; Info *info; } Header;
typedef struct Song {
    u32 count;
    Chunk *chunk[1];
} Song;
typedef struct { s32 count; Song *song[1]; } SongList;
typedef struct {
    u8 pad0[4];
    u32 size;
    u16 rate;
    u8 padA[2];
    u16 flags;
    u16 voices;
    u8 pad10[0x1C];
    u32 buffer;
    Song *song;
} Player;
typedef struct { u32 hz; u32 pad; } Rate;

/**
 * Works out how many bytes the sound player needs for its work buffer, from the song's channel count,
 * sample rate, voice count and longest sample. Stores the result in player->size, adding a fixed
 * overhead.
 */
void GAX2_estimate(Player *p) {
    u32 size = 0;
    u32 hz;
    u32 longest = 0;
    s32 max = 0;
    Song *song;
    u16 rate = 0;
    u32 voices = 0;
    u32 i = 0;

    if (p->song == 0)
        p->song = (Song *)0x08377DE4;
    if (*(volatile u16 *)&p->rate == 0xFFFF)
        rate = ((Header *)p->song->chunk[1])->info->rate;
    else
        rate = p->rate;
    if (*(volatile u16 *)&p->voices == 0xFFFF)
        voices = ((Header *)p->song->chunk[1])->info->voices;
    else
        voices = p->voices;
    if (p->buffer == 0)
        p->voices = voices = 0;
    {
        extern Rate gSoundRateTable[];
        hz = gSoundRateTable[findThresholdIndex(rate)].hz;
    }
    if (p->flags & 4)
        size += 0xF0;
    size += 0x18C;
    size += (p->song->count + voices) * 4;
    size += 8;
    for (i = 0; i < p->song->count; i++) {
        Chunk *c = *(Chunk **)(i * 4 + (u32)p->song + 4);
        if (i != 2) {
            { u32 x = size + 0xC; size = x + c->bytes; }
                size += c->n * 4;
            if (i == 0)
                size += voices * 4;
        }
    }
    if (!(p->flags & 0x10)) {
        SongList *list = (SongList *)p->song->chunk[2];
        if (list != 0) {
            s32 j;
            max = 0;
            for (j = 0; j < list->count; j++) {
                Song *s = list->song[j];
                s32 total = (s->count + voices) * 4;
                for (i = 0; i < s->count; i++) {
                    Chunk *c = s->chunk[i];
                    if (i != 2) {
                        { u32 x = total + 0xC; total = x + c->bytes; }
                            total += c->n * 4;
                        if (i == 0)
                            total += voices * 4;
                    }
                }
                if (total > max)
                    max = total;
            }
            size += max;
        }
    }
    for (i = 0; i < voices; i++)
        size += 0x58;
    for (i = 0; i <= 2; i++) {
        u32 len = ((Entry *)((Header *)p->song->chunk[0])->info)[i].len;
        if (len > longest)
            longest = len;
    }
    if (!(p->flags & 0x10)) {
        if (p->song->chunk[2] != 0) {
            SongList *list = (SongList *)p->song->chunk[2];
            s32 j;
            for (j = 0; j < list->count; j++) {
                Song *s = *(j + list->song);
                for (i = 0; i <= 2; i++) {
                    u32 len = ((Entry *)((Header *)s->chunk[0])->info)[i].len;
                    if (len > longest)
                        longest = len;
                }
            }
        }
    }
    if (longest != 0) {
        size += __udivsi3(longest * hz, 1000) * 2;
        size += 0x18;
    }
    if (((Header *)p->song->chunk[1])->info->flag != 0 || (p->flags & 0x20))
        size += 0x130;
    else
        size += 0xDC;
    {
        u32 x = __udivsi3(hz * 1000, 0xE94F) * 2;
        size += x;
        size += x;
    }
    p->size = size + 0x20;
}
