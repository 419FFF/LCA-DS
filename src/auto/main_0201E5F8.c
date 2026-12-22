/* 44 functions from 0x0201E544 to 0x0201F3AC (main), found by ds-decomp. */
#include "common.h"

extern u16 data_0208b288;
extern u32 data_02078e18;
extern u32 data_02078e20;
extern u32 data_0208b290;
void func_0201ab78(void);
void func_0201b340(void);
void func_02019a0c(u32, void (*)(void));
void func_02033908(u32, u32);
extern u32 data_0208b294;

void func_0201e5f8(u8 *param)
{
  volatile u32 *g = (volatile u32 *) (&data_02078e18);
  u32 *p;
  u32 *new_var;
  p = (u32 *) (*g);
  new_var = (u32 *) (*g);
  if ((p[0x64 / 4] & 0x20000) == 0)
  {
    p = new_var;
    return;
  }
  ((u32 *) (*g))[0x4c / 4] = 0;
  p = (u32 *) (*g);
  p[0x48 / 4] = p[0x4c / 4];
  p = (u32 *) (*g);
  p[0x44 / 4] = p[(0x48 & 0xFFFFFFFFFFFFFFFF) / 4];
  ;
  ((u32 *) (*g))[0x34 / 4] = 0;
  p = (u32 *) (*g);
  p[0x30 / 4] = p[0x34 / 4];
  p = (u32 *) (*g);
  p[0x2c / 4] = p[0x30 / 4];
  p = (u32 *) (*g);
  func_02033908(((u32) p) + 0xe4, *param);
}
