/* 31 functions from 0x0203AA84 to 0x0203B9CC (main), found by ds-decomp. */
#include "common.h"
extern u8 data_020914a8[1296];
extern const s16 data_0203fd20[128];
extern u8 data_020919b8[];
extern u8 data_020919bc[];


void func_0203adec(int p, int node);
int func_0203ae54();
void func_0203a9d8(void *param_1);
void func_020390b0(void *p);
void func_0203900c(void *p, s32 v);
void func_0203ac30(u32 *p);
s32 func_0203ac50(s32 *p);
int func_0203ac18(int param_1);
void func_0203af34(u32 *p, u32 a, u32 b, u32 c, u16 d);

extern int func_02012624(int);
extern int func_0203b184(int);

typedef struct {
    int width;
    int height;
    int unk_8;
    int data;
} Chunk_0203b2c8;

typedef struct {
    char unk_0[0x18];
    int width;
    int height;
    int unk_20;
    Chunk_0203b2c8 chunk;
} Obj_0203b2c8;

typedef struct {
    void *head;
    void *tail;
    void *state;
} FrmHead_0203b2c8;

typedef struct {
    u32 unk_0[6];
    void *start;
    void *end;
    u32 attribute;
} HeapHead_0203b2c8;

static inline u32 PtrToU32_0203b2c8(const void *ptr) {
    return (u32)ptr;
}

static inline void *AddU32ToPtr_0203b2c8(void *ptr, u32 offset) {
    return (void *)(PtrToU32_0203b2c8(ptr) + offset);
}

static inline FrmHead_0203b2c8 *GetFrmHead_0203b2c8(HeapHead_0203b2c8 *heap) {
    return (FrmHead_0203b2c8 *)AddU32ToPtr_0203b2c8(heap, sizeof(HeapHead_0203b2c8));
}

#pragma opt_propagation off
int func_0203b2c8(int p, int a, int b) {
    u8 *base = (u8 *)p;
    base -= -0x24;
    ((void (*)(int, u32, int *, int, int))func_0203af34)(p, 0x46524d48, (int *)base + 3, a, b);
    ((int *)base)[0] = *(int *)(p + 0x18);
    ((int *)base)[1] = *(int *)(p + 0x1c);
    ((int *)base)[2] = 0;
    return p;
}
extern u32 data_020919cc;
extern u32 data_020919d0[4];

/* One pattern cell of a module. */
typedef struct {
    /* 0x0 */ u16 note;
    /* 0x2 */ u8 instrument;
    /* 0x3 */ u8 volume;
    /* 0x4 */ u8 effect;
    /* 0x5 */ u8 param;
} Cell0203b318;

/* Header of a sample. */
typedef struct {
    /* 0x0 */ u32 length;
    /* 0x4 */ s16 fineTune;
    /* 0x6 */ u16 volume;
    /* 0x8 */ u16 loopStart;
    /* 0xa */ u16 loopLength;
    /* 0xc */ s16 relativeNote;
    /* 0xe */ u16 flags;
} Sample0203b318;

/* Playback state of one channel. */
typedef struct {
    /* 0x00 */ u32 data;
    /* 0x04 */ u32 position;
    /* 0x08 */ u32 unk_08;
    /* 0x0c */ u32 length;
    /* 0x10 */ u32 loopStart;
    /* 0x14 */ u32 loopLength;
    /* 0x18 */ u32 volume;
    /* 0x1c */ u32 unk_1c;
    /* 0x20 */ u16 flags;
    /* 0x22 */ u8 pad_22[0x1e];
    /* 0x40 */ s16 relativeNote;
    /* 0x42 */ u16 unk_42;
    /* 0x44 */ u16 instrument;
    /* 0x46 */ u16 unk_46;
    /* 0x48 */ s16 fineTune;
    /* 0x4a */ u16 period;
    /* 0x4c */ s32 effect;
    /* 0x50 */ u16 volumeUp;
    /* 0x52 */ u16 volumeDown;
    /* 0x54 */ u16 arpeggio1;
    /* 0x56 */ u16 arpeggio2;
    /* 0x58 */ u16 unk_58;
    /* 0x5a */ u16 vibratoDepth;
    /* 0x5c */ u16 vibratoSpeed;
    /* 0x5e */ u16 vibratoPos;
    /* 0x60 */ u16 unk_60;
    /* 0x62 */ u16 unk_62;
    /* 0x64 */ u16 portaSpeed;
    /* 0x66 */ u16 unk_66;
    /* 0x68 */ s16 portaNote;
    /* 0x6a */ u8 pad_6a[0x12];
    /* 0x7c */ u16 loopRow;
    /* 0x7e */ u16 loopCount;
    /* 0x80 */ u16 unk_80;
    /* 0x84 */ u32 unk_84;
    /* 0x88 */ u32 unk_88;
    /* 0x8c */ u32 unk_8c;
    /* 0x90 */ u32 volumeColumn;
    /* 0x94 */ u32 unk_94;
    /* 0x98 */ u32 portaPeriod;
} Channel0203b318;

/* Playback state of a module (what data_020919d0 points to). */
typedef struct {
    /* 0x00 */ u8 *header;
    /* 0x04 */ u32 unk_04;
    /* 0x08 */ u32 rowCount;
    /* 0x0c */ u32 unk_0c;
    /* 0x10 */ u32 unk_10;
    /* 0x14 */ s32 speed;
    /* 0x18 */ s16 unk_18;
    /* 0x1c */ s32 tickRate;
    /* 0x20 */ u32 unk_20;
    /* 0x24 */ s32 rowSamples;
    /* 0x28 */ u32 unk_28;
    /* 0x2c */ u32 unk_2c;
    /* 0x30 */ s32 tickSamples;
    /* 0x34 */ u32 unk_34;
    /* 0x38 */ s16 unk_38;
    /* 0x3c */ s32 tempo;
    /* 0x40 */ u32 row;
    /* 0x44 */ u32 order;
    /* 0x48 */ u32 unk_48;
    /* 0x4c */ s8 unk_4c;
} Song0203b318;

#define SONG_0203b318 (*(Song0203b318 **)data_020919d0)
#define SOUND_0203b318 (*(u8 **)&data_020919cc)
#define SAMPLES_0203b318 (*(Sample0203b318 **)(SOUND_0203b318 + 0x1f9c))
extern s32 _s32_div_f(s32 a, s32 b);
extern u32 func_020185ac(u32 a, u32 b);
extern void func_0203bb70(s32 direction, u8 *ch, u32 value);
extern void func_0203bbe0(s32 direction, u8 *ch, u32 value);
extern void func_0203bb5c(u8 *ch);
extern void func_0203d970(u8 *ch);
extern void func_0203d9b4(u8 *ch);
extern void func_0203c818(void);
extern void func_0203dfac(int a, int b, int c, int d, int e, int f);
void func_0203b318(u8 *param_1, u8 *channel, u32 param_3)
{
    u32 inst;
    u32 note;
    u32 param;
    u32 effect;
    u8 *sample;
    u8 *param_2;
    u8 *song;
    u32 x;
    u32 y;
    u32 pitch;
    u32 *q;
    u16 *h;
    u16 n;

    param_2 = channel;
    effect = param_1[4];
    inst = param_1[2];
    note = *(u16 *)param_1 & 0x1ff;
    param = param_1[5];
    *(u32 *)(param_2 + 0x90) = param_1[3];
    if ((effect & 0xf) == 3) {
        if (note != 0x1ff) {
            *(u16 *)(param_2 + 0x68) = note;
        }
        note = 0x1ff;
        if (inst != 0) {
            *(u32 *)(param_2 + 0x18) = *(u16 *)(*(u8 **)(*(u8 **)&data_020919cc + 0x1f9c) + inst * 0x10 - 10);
        }
        inst = 0;
    }
    *(s32 *)(param_2 + 0x4c) = -1;
    *(u16 *)(param_2 + 0x58) = 0;
    if (effect != 4) {
        *(u16 *)(param_2 + 0x58) = 0;
    }
    if (note != 0x1ff) {
        if (inst != 0) {
            *(u16 *)(param_2 + 0x44) = inst - 1;
            *(u32 *)(param_2 + 0x18) = *(u16 *)(*(u8 **)(*(u8 **)&data_020919cc + 0x1f9c) + *(u16 *)(param_2 + 0x44) * 0x10 + 6);
        }
        sample = *(u8 **)(*(u8 **)&data_020919cc + 0x1f9c) + *(u16 *)(param_2 + 0x44) * 0x10;
        *(u32 *)param_2 = *(u32 *)(*(u8 **)&data_020919cc + *(u16 *)(param_2 + 0x44) * 4 + 0x1fa0);
        *(u32 *)(param_2 + 0xc) = 0;
        *(u32 *)(param_2 + 0x14) = 0;
        if (*(u32 *)sample != 0) {
            *(u32 *)(param_2 + 0xc) = *(u32 *)sample << 12;
        }
        *(u32 *)(param_2 + 0x10) = *(u16 *)(sample + 8);
        if (*(u16 *)(sample + 0xa) != 0) {
            *(u32 *)(param_2 + 0x14) = *(u16 *)(sample + 0xa) << 12;
        }
        if (*(u16 *)(sample + 0xe) & 1) {
            q = (u32 *)param_2;
            q -= -3;
            *q >>= 2;
            q = (u32 *)param_2;
            q -= -5;
            *q >>= 2;
        }
        if (*(u32 *)(*(u8 **)&data_020919cc + 0x2424) != 0) {
            func_0203dfac(*(u32 *)(*(u8 **)&data_020919cc + 0x2428), param_3, *(u16 *)(param_2 + 0x44), note + 0xb,
                          *(u32 *)(param_2 + 0x18), *(u32 *)(*(u8 **)&data_020919cc + 0x23ac));
        }
        *(u32 *)(param_2 + 0x10) = *(u16 *)(sample + 8);
        *(s16 *)(param_2 + 0x48) = *(s16 *)(sample + 4);
        *(s16 *)(param_2 + 0x40) = *(s16 *)(sample + 0xc);
        *(u16 *)(param_2 + 0x4a) = note;
        *(u32 *)(param_2 + 4) = 0;
        *(u16 *)(param_2 + 0x80) = 0;
        *(u16 *)(param_2 + 0x20) = *(u16 *)(sample + 0xe);
        if (effect != 3) {
            *(u32 *)(param_2 + 0x84) = 0;
        }
        *(u32 *)(param_2 + 0x88) = 0;
        *(u32 *)(param_2 + 0x8c) = 0;
        *(u16 *)(param_2 + 0x58) = 0;
        func_0203d9b4(param_2);
        *(u32 *)(param_2 + 0x98) = 0;
        if (effect != 3) {
            *(u16 *)(param_2 + 0x62) = 0;
        }
    } else if (inst != 0) {
        *(u16 *)(param_2 + 0x44) = inst - 1;
        *(u32 *)param_2 = *(u32 *)(*(u8 **)&data_020919cc + *(u16 *)(param_2 + 0x44) * 4 + 0x1fa0);
        *(u32 *)(param_2 + 0x18) = *(u16 *)(*(u8 **)(*(u8 **)&data_020919cc + 0x1f9c) + *(u16 *)(param_2 + 0x44) * 0x10 + 6);
        *(u16 *)(param_2 + 0x80) = 0;
    }
    *(u16 *)(param_2 + 0x54) = 0;
    *(u16 *)(param_2 + 0x56) = 0;
    switch (effect) {
    case 0: {
        u32 hi;
        u32 lo;
        hi = (param & 0xf0) >> 4;
        *(u32 *)(param_2 + 0x4c) = effect;
        *(u16 *)(param_2 + 0x54) = hi << 3;
        *(u16 *)(param_2 + 0x56) = (param & 0xf) << 3;
        break;
    }
    case 1:
        *(u32 *)(param_2 + 0x4c) = effect;
        func_0203bb70(*(s16 *)(*(u8 **)data_020919d0 + 0x38), param_2, param & 0xff);
        func_0203d970(param_2);
        func_0203bb5c(param_2);
        return;
    case 2:
        *(u32 *)(param_2 + 0x4c) = effect;
        func_0203bbe0(*(s16 *)(*(u8 **)data_020919d0 + 0x38), param_2, param & 0xff);
        func_0203d970(param_2);
        func_0203bb5c(param_2);
        return;
    case 3:
        *(u32 *)(param_2 + 0x4c) = effect;
        if ((param & 0xff) != 0) {
            *(u16 *)(param_2 + 0x64) = param & 0xff;
        }
        pitch = *(s16 *)(param_2 + 0x40) + (u32)(*(s16 *)(param_2 + 0x68) - 1);
        x = pitch - 1;
        n = x;
        n = 0x1e00 - n * 64 - ((*(s16 *)(param_2 + 0x48) >> 1) + 0x40);
        *(u32 *)(param_2 + 0x98) = n;
        break;
    case 4:
        *(u32 *)(param_2 + 0x4c) = effect;
        x = (param & 0xf0) >> 4;
        y = param & 0xf;
        if (x != 0) {
            *(u16 *)(param_2 + 0x5c) = x;
        }
        if (y != 0) {
            *(u16 *)(param_2 + 0x5a) = y;
        }
        if (x != 0 || y != 0) {
            *(u16 *)(param_2 + 0x5e) = 0;
        }
        break;
    case 5:
        *(u32 *)(param_2 + 0x4c) = effect;
        *(u16 *)(param_2 + 0x50) = (param & 0xf0) >> 4;
        *(u16 *)(param_2 + 0x52) = param & 0xf;
        break;
    case 6:
        *(u32 *)(param_2 + 0x4c) = effect;
        *(u16 *)(param_2 + 0x50) = (param & 0xf0) >> 4;
        *(u16 *)(param_2 + 0x52) = param & 0xf;
        break;
    case 10:
        *(u32 *)(param_2 + 0x4c) = effect;
        *(u16 *)(param_2 + 0x50) = (param & 0xf0) >> 4;
        *(u16 *)(param_2 + 0x52) = param & 0xf;
        break;
    case 11:
        if (*(u32 *)(*(u8 **)data_020919d0 + 0xc) == 0) {
            *(u32 *)(*(u8 **)data_020919d0 + 0x44) = param & 0xff;
            q = *(u32 **)data_020919d0;
            q -= -0x11;
            (*q)--;
            *(u32 *)(*(u8 **)data_020919d0 + 0x40) = *(u32 *)(*(u8 **)data_020919d0 + 8);
        } else if (*(s8 *)(*(u8 **)&data_020919cc + 0x54) != 0) {
            func_0203c818();
        } else {
            *(u32 *)(*(u8 **)data_020919d0 + 0x44) = param & 0xff;
            q = *(u32 **)data_020919d0;
            q -= -0x11;
            (*q)--;
            *(u32 *)(*(u8 **)data_020919d0 + 0x40) = *(u32 *)(*(u8 **)data_020919d0 + 8);
        }
        break;
    case 12:
        *(u32 *)(param_2 + 0x18) = param & 0xff;
        break;
    case 13:
        if (*(s8 *)(*(u8 **)data_020919d0 + 0x4c) == 0) {
            *(u32 *)(*(u8 **)data_020919d0 + 0x40) = param & 0xff;
            q = *(u32 **)data_020919d0;
            q -= -0x11;
            (*q)++;
            if (*(u32 *)(*(u8 **)data_020919d0 + 0x44) >= *(u32 *)(**(u8 ***)data_020919d0 + 0x34)) {
                *(u32 *)(*(u8 **)data_020919d0 + 0x44) = 0;
            }
            *(s8 *)(*(u8 **)data_020919d0 + 0x4c) = 1;
        }
        break;
    case 14:
        x = param & 0xf0;
        switch (x) {
        case 0x10:
            break;
        case 0x20:
            break;
        case 0x30:
            break;
        case 0x40:
            break;
        case 0x50:
            break;
        case 0x60:
            y = param & 0xf;
            if (y == 0) {
                *(u16 *)(param_2 + 0x7c) = *(u32 *)(*(u8 **)data_020919d0 + 0x40) - 1;
            } else {
                if (*(u16 *)(param_2 + 0x7e) != 0) {
                    h = (u16 *)param_2;
                    h -= -0x3f;
                    (*h)--;
                } else {
                    *(u16 *)(param_2 + 0x7e) = y;
                }
                if (*(u16 *)(param_2 + 0x7e) != 0) {
                    *(u32 *)(*(u8 **)data_020919d0 + 0x40) = *(u16 *)(param_2 + 0x7c);
                }
            }
            break;
        case 0x70:
            break;
        case 0x90:
            break;
        case 0xa0:
            break;
        case 0xb0:
            break;
        case 0xc0:
            break;
        case 0xd0:
            break;
        case 0xe0:
            break;
        case 0xf0:
            break;
        }
        break;
    case 15:
        if (*(s16 *)(*(u8 **)data_020919d0 + 0x18) == 0) {
            if ((s32)(param & 0xff) < 0x20) {
                *(s32 *)(*(u8 **)data_020919d0 + 0x14) = param & 0xff;
            } else {
                *(s32 *)(*(u8 **)data_020919d0 + 0x3c) = param & 0xff;
            }
            *(s32 *)(*(u8 **)data_020919d0 + 0x1c) = ((*(s32 *)(*(u8 **)data_020919d0 + 0x3c) * 50) << 16) / 125 >> 16;
            song = *(u8 **)data_020919d0;
            *(s32 *)(song + 0x24) = _s32_div_f(*(s32 *)(song + 0x14) * *(s32 *)(*(u8 **)&data_020919cc + 0x48), *(s32 *)(song + 0x1c));
            song = *(u8 **)data_020919d0;
            *(s32 *)(song + 0x30) = func_020185ac(*(s32 *)(*(u8 **)&data_020919cc + 0x48), *(s32 *)(song + 0x1c));
        }
        break;
    }
    func_0203bb5c(param_2);
}
void func_0203af34(u32 *p, u32 a, u32 b, u32 c, u16 d);
