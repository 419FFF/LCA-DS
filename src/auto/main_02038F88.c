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

void func_02038f88(u8 *p) {
    register u32 *q;
    u32 value = *(u32 *)(p + 0x24);
    q = (u32 *)(p + 0x24);
    if (((s32)(value << 30) >> 31) != 0) {
        func_02004a90(*(u32 *)(p + 0x44), 0, 1 << *(u32 *)(p + 0x40), 0);
        func_02007ff8(p + 8);
        func_02007fe0(p + 0x14);
        *q &= ~2;
        {
            u32 x = func_02004da8();
            func_02004e64(1);
            func_02004dd4(x);
        }
    }
    func_02038f50(p);
}
