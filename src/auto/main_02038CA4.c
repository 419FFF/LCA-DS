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
void *func_0203a060();
int func_0203a198();
void func_0203ae54();

int func_02038ca4(int a, void *b, int c) {
    void *x;
    int y;

    x = func_0203a060(b, (u8*)c + 0x14, func_02038784, 0, 0);
    if (!x) return 0;

    *(u32*)((u8*)x + 0xc) = 0;
    *(int*)((u8*)x + 0x10) = a;
    *(int*)((u8*)x + 0x8) = 0;

    y = func_0203a198((u8*)x + 0x14, c);

    if (!y) return 0;

    *(int*)((u8*)x + 0x8) = y;

    func_0203ae54((u8*)data_02090b20 + a * 0x1c + 0xc, x);

    return 1;
}
