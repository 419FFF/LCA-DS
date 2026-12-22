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

s32 func_0203d91c(s32 value){volatile s16 *p=(volatile s16 *)0x04000006;if(*p==value)return value;do{}while(*p!=value);return value;}

extern u32 data_02046bd8[];
void func_0203d940(void *unused,u32 index){u32 *base=&data_020919cc;u32 *table=data_02046bd8;u32 value;value=table[index];*(u32 *)(*base+0x20)=index;*(u32 *)(*base+0x24)=index;*(u32 *)(*base+0x48)=value;}

void func_0203d970(u8 *p)
{
  u32 value;
  u8 *new_var2;
  u8 *new_var;
  new_var = new_var2 + 0x88;
  new_var2 = p;
  *((u32 *) (p + 8)) = func_020185ac(func_0203da48(((*((u16 *) (new_var2 + 0x4a))) + (*((u32 *) (new_var2 + 0x84)))) + (*((u32 *) (new_var = new_var2 + 0x88)))) << 12, *((u32 *) (data_020919cc + 0x48)));
}
