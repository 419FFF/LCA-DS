/* 38 functions from 0x0203D80C to 0x0203E808 (main), found by ds-decomp. */

#include "common.h"
extern void func_0203daec(void);
extern u32 data_020939f8;
extern void func_0203db3c(void);
extern volatile u32 *data_027c0000;
extern u32 data_020939e8;
extern u32 data_020919cc;
extern u8 data_020919d0[];
void func_0203dbdc(void);
extern u16 data_02047340;
extern u16 data_02046c10[768];
u32 func_0203da48(u32 param_1);

void func_0203d80c(void) {
    u32 value;
    u32 *slot;
    char *p;

    slot = (u32 *)(s32)(s64)((s32)data_020919cc + 0x23fc);
    value = *slot;
    if (value == 0) return;
    *slot = 0;

    p = (char *)data_020919cc + 0x5c;
    *(char **)&data_020919d0 = p;
    *(u32 *)(p + 0x48) = 0;

    func_0203c7a4();

    if (func_0203cdac(*(u32 *)&data_020919d0, value) == 0) return;
    func_0203c854(0);
}

void func_0203d888(u32 value)
{
    *(u32 *)(data_020919cc + 0x23fc) = value;
}
