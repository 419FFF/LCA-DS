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

extern u32 data_02046bd8[];

void func_0203d970(u8 *p)
{
  u32 value;
  u8 *new_var2;
  u8 *new_var;
  new_var = new_var2 + 0x88;
  new_var2 = p;
  *((u32 *) (p + 8)) = func_020185ac(func_0203da48(((*((u16 *) (new_var2 + 0x4a))) + (*((u32 *) (new_var2 + 0x84)))) + (*((u32 *) (new_var = new_var2 + 0x88)))) << 12, *((u32 *) (data_020919cc + 0x48)));
}
