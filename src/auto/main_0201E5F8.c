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
  if (*(u32 *)(*(u32 *)&data_02078e18 + 0x64) & 0x20000)
  {
    *(u32 *)(*(u32 *)&data_02078e18 + 0x4c) = 0;
    *(u32 *)(*(u32 *)&data_02078e18 + 0x48) = *(u32 *)(*(u32 *)&data_02078e18 + 0x4c);
    *(u32 *)(*(u32 *)&data_02078e18 + 0x44) = *(u32 *)(*(u32 *)&data_02078e18 + 0x48);
    *(u32 *)(*(u32 *)&data_02078e18 + 0x34) = 0;
    *(u32 *)(*(u32 *)&data_02078e18 + 0x30) = *(u32 *)(*(u32 *)&data_02078e18 + 0x34);
    *(u32 *)(*(u32 *)&data_02078e18 + 0x2c) = *(u32 *)(*(u32 *)&data_02078e18 + 0x30);
    func_02033908(*(u32 *)&data_02078e18 + 0xe4, *param);
  }
}
