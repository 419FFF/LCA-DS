/* 13 functions from 0x0200D6E8 to 0x0200E45C (main), found by ds-decomp. */
#include "common.h"

void func_02004588(void *, void *, int);
code *UNRECOVERED_JUMPTABLE;

extern u16 data_02078754;
extern u16 data_02040118[3];
extern u32 data_0200dfb4;

u32 func_0200dea0(u32 param_1, u32 param_2, u32 param_3) {
    u32 sum;
    switch (((u32 *)data_02040118)[param_1]) {
    case 0:
    case 2:
        return func_0200dfb4(param_1, param_2, param_3);
    case 1:
        if (param_2 >= 0x2000000 && param_2 < 0x23fe800) {
            sum = param_2 + param_3;
            if (param_2 < 0x2300000) {
                return sum <= 0x2300000;
            }
            if (sum < 0x23fe800) {
                return param_3 <= 0x40000;
            }
            return 0;
        }
        if (param_2 >= 0x37f8000 && param_2 < 0x380f000) {
            return param_2 + param_3 <= 0x380f000;
        }
        return 0;
    }
    return 0;
}

int func_0200dfb4(int param_1, unsigned int param_2, unsigned int param_3)
{
  switch (((const unsigned int *) data_02040118)[param_1])
  {
    case 2:
      if (param_2 < 0x27ffe00)
    {
      break;
    }
      if ((param_2 + param_3) >= (0x27fff60 + 1))
    {
      break;
    }
      return 1;

    case 0:
      if (param_2 < 0x2000000)
    {
      break;
    }
      if ((param_2 + param_3) > 0x22c0000)
    {
      break;
    }
      return 1;

    case 1:
      if ((param_2 >= 0x22c0000) && ((param_2 + param_3) <= 0x2300000))
    {
      return 1;
    }
      if (param_2 < 0x2000000)
    {
      break;
    }
      if ((param_2 + param_3) > 0x2300000)
    {
      break;
    }
      return 1;

    default:
      return 0;

  }

  return 0;
}
