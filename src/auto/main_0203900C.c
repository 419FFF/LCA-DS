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

void func_0203900c(void *arg, void *arg2)
{
    u8 *p = (u8 *)arg;
    extern u8 data_020912ec[];
    int i;
    *(void **)(p + 0x3c) = arg2;
    for (i = 0; i < *(int *)(p + 0x48); i++) {
        u32 v = p[i + 0x4c];
        u32 x = func_02005430((int)*(void **)(p + 0x3c) + *(int *)(data_020912ec + v * 8 + 4));
        func_02004974(1u << v, x & 0xff, (int)x >> 8);
    }
}
