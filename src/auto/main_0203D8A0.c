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

void func_0203d8a0(void)
{
    volatile u32 pad;
    if (data_020919cc == 0)
        return;
    if (*(u32 *)(data_020919cc + 0x34) == 0)
        return;
    func_0203d674();
    func_0203c7a4();
    func_0203d91c(0x9e);
    *(u32 *)(data_020919cc + 0x34) = 0;
    func_0203d91c(0x9d);
    func_0203d91c(0x9e);
    func_0203d91c(0x9d);
    (void)pad;
}
