/* 36 functions from 0x02038AC8 to 0x02039A94 (main), found by ds-decomp. */
#include "common.h"
typedef struct { s32 flag : 1; } Func39080Bits;

void func_02004b34(u32);
void func_02038c2c();
u32 func_0203acf0(void *, int);
void func_020388ec(void *);
void *func_02038870(u32);
void func_02038988(void *, void *);
extern u8 data_02090b20[];
extern u8 data_02091388[80];

extern u8 data_02090ea0[];
extern u8 data_02090b38[];
extern u8 data_02090b14[];
extern u8 data_02090b08[];
extern u8 data_020912e0[];

void *func_02038784(void);

extern s16 data_0203fd20[];
u32 func_020053fc(void);
int func_02004d6c(u32);
void func_02004b74(u32, int);
void func_020387e0(void *);
void func_0203ac30(void *);
int func_0203ac50(void *);
int func_0203ac18(void *);

void func_0203900c(void *arg, int volume)
{
    typedef struct {
        u8 pad_0[0x3c];
        int volume;
        u8 pad_40[8];
        int count;
        u8 channels[16];
    } Player;
    typedef struct { u32 unk_0; int volume; } Channel;
    extern u8 data_020912ec[];
    Player *player = arg;
    u32 channel;
    int i;
    int value;

    player->volume = volume;
    for (i = 0; i < player->count; i++) {
        channel = player->channels[i];
        value = func_02005430(player->volume + ((Channel *)data_020912ec)[channel].volume);
        func_02004974(1 << channel, value & 0xff, value >> 8);
    }
}
