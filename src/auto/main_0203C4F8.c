/* 14 functions from 0x0203B9CC to 0x0203C854 (main), found by ds-decomp. */
#include "common.h"

extern const u8 data_02046bf0[32];
extern u32 data_020919cc;
extern u32 data_020919d0;
extern void func_0203bb70(s32 direction, u32 *p, u32 value);
extern void func_0203bbe0(s32 direction, u32 *p, u32 value);
extern void func_0203bb5c(u32 *p);
extern void func_0203d970();
extern void func_0203bcc4();
extern void func_0203bc50();
extern void func_0203bda0();
u8 *func_0203c69c(u8 *obj, u8 *hdr, int flag);

extern s32 func_02012624(s32 value);
extern void func_0203d970(u8 *obj);

extern u32 data_020919c8;

typedef struct {
    u8 pad_00[0x9c];
} SongChannel;

typedef struct {
    u8 unk_00[0x50];
    u8 unk_50[8];
} SongTrack;

/* Playback state of a module (what data_020919d0 points to). */
typedef struct {
    /* 0x000 */ u8 *header;
    /* 0x004 */ u8 pad_04[4];
    /* 0x008 */ s32 ticksPerRow;
    /* 0x00c */ u8 pad_0c[0x2c];
    /* 0x038 */ u16 unk_38;
    /* 0x03a */ u16 unk_3a;
    /* 0x03c */ u8 pad_3c[4];
    /* 0x040 */ s32 tick;
    /* 0x044 */ u32 row;
    /* 0x048 */ s32 order;
    /* 0x04c */ u8 unk_4c;
    /* 0x04d */ u8 pad_4d[7];
    /* 0x054 */ SongChannel channels[16];
    /* 0xa14 */ SongTrack tracks[16];
    /* 0xf94 */ s32 trackCount;
} SongState;

#define SONG (*(SongState **)&data_020919d0)
#define SOUND (*(u8 **)&data_020919cc)

void func_0203c4f8(void) {
#pragma opt_propagation off
    SongChannel *channel;
    s32 i;
    u8 *data;
    s32 tick;
    u32 trackOffset;
    s32 j;
    u32 offset;
    s32 *counter;
    SongState *song;
    SongState *current;

    if (*(s16 *)(SOUND + 0x23bc) == 0) {
        return;
    }
    data = NULL;
    channel = SONG->channels;
    SONG->unk_38 = 0;
    SONG->unk_3a = 0;
    SONG->unk_4c = 0;
    tick = SONG->tick;
    i = 0;
    if (SONG->trackCount > 0) {
        offset = 0;
        do {
            data = func_0203c69c((u8 *)SONG->tracks + offset, data, tick);
            i++;
            offset += sizeof(SongTrack);
        } while (i < SONG->trackCount);
    }
    counter = (s32 *)SONG;
    counter -= -0x10;
    (*counter)++;
    j = 0;
    song = SONG;
    if (song->trackCount > 0) {
        trackOffset = j;
        do {
            func_0203b318(song->tracks[0].unk_50 + trackOffset, channel, j);
            song = SONG;
            j++;
            channel++;
            trackOffset += sizeof(SongTrack);
        } while (j < song->trackCount);
    }
    current = *(SongState *volatile *)&data_020919d0;
    if (current->tick != current->ticksPerRow) {
        return;
    }
    counter = (s32 *)song;
    counter -= -0x11;
    (*counter)++;
    if (SONG->row >= *(u32 *)(SONG->header + 0x34)) {
        SONG->row = 0;
        counter = (s32 *)SONG;
        counter -= -0x12;
        (*counter)++;
        if (*(s32 *)(SOUND + 0x23c0) == 0) {
            *(s16 *)(SOUND + 0x23bc) = 0;
        }
    }
    SONG->tick = 0;
}

u32 func_0203d018(volatile u32 *state, u8 *p);
u32 func_0203d07c(u32 *state, u8 *p);
void func_0203c7a4(void) {
    u32 i;
    u32 off;
    u8 *base;
    *(u16 *)((u8 *)data_020919cc + 0x23bc) = 0;
    base = *(u8 **)&data_020919d0;
    if (*(u32 *)(base + 0xf94) == 0) return;
    i = 0;
    off = 0;
    do {
        *(u32 *)(base + off + 0x6c) = 0;
        i++;
        off += 0x9c;
        base = *(u8 **)&data_020919d0;
    } while (i < *(u32 *)(base + 0xf94));
}
