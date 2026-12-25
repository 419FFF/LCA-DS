/* 50 functions from 0x02002DC0 to 0x02003DB4 (main), found by ds-decomp. */
#include "common.h"

extern unsigned int data_020473a8;
extern unsigned int data_020751d4[3];
extern unsigned int data_02075418[3];
unsigned int func_02003114(void);
u32 *func_02003cd4(u32 *, u32 *);

int func_02002f94(void){volatile unsigned short *p=(void*)0x027ffc10; volatile unsigned short *q=(*p==0?(void*)0x027ff814:(void*)0x027ffc14); return *q==1;}

u32 func_02002418(void);
u32 func_02002480(u32 a);
s32 func_02002520(u16 a);
void func_02002540(u16 a);
u32 func_02003ffc(void);
u32 func_02002fc8(void)
{
  u32 uVar7;
  u32 bVar1 = 0;
  u16 uVar2;
  s32 iVar6;
  u32 uVar3;
  u32 uVar4;
  u32 local_30;
  uVar2 = (u16) func_02002418();
  local_30 = 0x2000000;
  uVar7 = 0;
  do
  {
    iVar6 = -1;
    uVar3 = func_02003ffc();
    uVar4 = func_02002480(0x027fffe8);
    if ((uVar4 & 0x40) == 0)
    {
      iVar6 = func_02002520(uVar2);
      if (iVar6 == 0)
      {
        goto L;
      }
    }
    else
    {
      L:
      if (((*((volatile u32 *) 0x08000000)) == 0x544e494e) && ((*((volatile u32 *) 0x08000004)) == 0x4f444e45))
      {
        uVar7 = 0x1000000;
      }
      else
      {
        uVar7 = local_30;
      }

      if (iVar6 == 0)
      {
        func_02002540(uVar2);
        bVar1 = 1;
      }
    }
    func_02004010(uVar3);
    if (bVar1)
    {
      return uVar7;
    }
  }
  while (1);
}

extern u32 data_020473a8;
