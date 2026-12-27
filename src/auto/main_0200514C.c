/* 27 functions from 0x02004DA8 to 0x02005A7C (main), found by ds-decomp. */
#include "common.h"

typedef struct { u8 pad[0x20]; s16 a[16]; u32 z; } T5348;
typedef struct { u32 type:5; u32 flag:1; u32 data:26; } Msg5658;
extern u32 func_02003ffc(void);
extern int func_02004010();
void func_020058cc(void);
extern void func_0200514c(void);
extern unsigned char data_02076fc0[96];
typedef struct {
    u8 pad_0[8];
    u8 unk_8;
    u8 pad_9[3];
} Entry_02076fc0;
extern u32 data_020754f4;
extern u32 data_020754f0;
extern u32 data_0207550c;
extern u32 data_020754f8;
extern u32 data_02077028[];
extern u32 data_02075500, data_020754fc, data_02075508;
extern struct Node5148 *data_020754ec;
extern u32 data_02075510[];
extern u32 func_020053c8(void);
extern int func_02004d6c(int);
extern int func_02005068(int);
extern void func_02004c24(void);
extern u32 func_02003514(u32, u32);
extern void func_0200354c(u32*, u32);
extern unsigned int func_02004da8(void);
struct Node5148;
extern struct Node5148 data_020757c0[];
extern u32 *data_02077020;
extern volatile unsigned short data_0203fe20[];

extern u32 data_02075508, data_02075504;
extern u32 data_02075510[];
extern s32 func_0200577c(u32 a, s32 b, u32 c);

extern u32 D_027FFC00[];

extern u16 data_02077024;
extern u32 data_02077028[];
void func_02005658(void);
void func_02002368(u32 a, void *b);
void func_020022fc(u32 a);
u32 func_02003ffc(void);

static void func_02004c58(void);
typedef struct Node5148 { struct Node5148 *next; u32 f[5]; } Node5148;
extern Node5148 data_020757c0[];
extern Node5148 *data_020754ec;
extern u32 data_020767c0[];
extern u32 data_02075508, data_02075500, data_02075504, data_020754fc;
extern u32 data_02076fa8[], data_02075540[];

void func_0200514c(void) {
    s32 i;
    u32 *r;

    func_02004c58();
    data_020754ec = data_020757c0;
    for (i = 0; i < 255; i++) {
        data_020757c0[i].next = &data_020757c0[i + 1];
    }
    data_020767c0[0x7e8 / 4] = 0;
    data_020754fc = (u32)data_02076fa8;
    data_020754f4 = 0;
    data_020754f8 = 0;
    data_02075508 = 0;
    data_02075500 = 0;
    data_02075504 = 0;
    data_0207550c = 1;
    data_020754f0 = 0;
    data_02077020 = data_02075540;
    func_02005348(data_02075540);
    r = (u32 *)func_02004fcc(1);
    if (r == 0) return;
    r[1] = 0x1a;
    r[2] = (u32)data_02077020;
    func_02004f98(r);
    func_02004e64(1);
}

void func_02005264(int param)
{
    u32 *entry;
    entry = (u32 *)(data_02076fc0 + (param & 0xff) * 12);
    if (((param >> 8) & 0xff) != *((u8 *)entry + 8)) {
        return;
    }
    if (entry[0] == 0) {
        return;
    }
    ((void (*)(u32))entry[0])(entry[1]);
}

u8 func_020052c4(int index, u32 a, u32 b)
{
    u8 *p = data_02076fc0 + index * 12;
    *(u32 *)(data_02076fc0 + index * 12) = a;
    *(u32 *)(p + 4) = b;
    (*(u8 *)(u32)(u64)(u32)(p + 8))++;
    return p[8];
}
