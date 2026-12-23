/* 2 functions from 0x02010108 to 0x02010998 (main), found by ds-decomp. */
#include "common.h"

extern u32 data_02078758;

void func_02010920(u16 *param_1)
{
  if (param_1[1] != 0)
  {
    return;
  }
  if (param_1[2] == 7)
  {
    return;
  }
  if (param_1[2] == 9)
  {
    return;
  }
  if (param_1[2] != 0x15)
  {
    return;
  }
  (*(void (**)(int, void *)) ((*(char **) (&data_02078758)) + 0x51c))(9, param_1);
}
