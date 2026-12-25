/* 27 functions from 0x02004DA8 to 0x02005A7C (main), found by ds-decomp. */
#include "common.h"

typedef struct { u8 pad[0x20]; s16 a[16]; u32 z; } T5348;
typedef struct { u32 type:5; u32 flag:1; u32 data:26; } Msg5658;
extern u32 func_02003ffc(void);
extern int func_02004010();
void func_020058cc(void);
extern void func_0200514c(void);
typedef struct {
    u8 pad_0[8];
    u8 unk_8;
    u8 pad_9[3];
} Entry_02076fc0;
extern Entry_02076fc0 data_02076fc0[8];
extern volatile unsigned int data_020754f4;
extern volatile unsigned int data_020754f0;
extern volatile unsigned int data_0207550c;
extern volatile unsigned int data_020754f8;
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
extern volatile unsigned short data_02077020[4];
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

typedef struct {
    u8 pad_0[8];
    u32 unk_8 : 8;
    u32 unk_9 : 24;
} Entry_02076fc0_bits;

typedef struct {
    u32 pad_0[2];
    u8 count : 8;
    u8 pad_9[3];
} Slot_020052f8;

static inline void IncrementByte(unsigned char *p)
{
    ++*p;
}

#pragma optimize_for_size on
void func_020052f8(int index)
{
    unsigned char *p = (unsigned char *)&data_02076fc0[index];
    *(p += 8) += 1;
}
#pragma optimize_for_size reset
