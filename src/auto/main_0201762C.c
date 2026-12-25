/* 4 functions from 0x0201762C to 0x020185AC (main), found by ds-decomp. */
#include "common.h"

u32 func_0201762c(volatile short a, u32 b)
{
  u32 t;
  u32 *p;
  if (b <= 0xff000001u)
  {
    if (((a & 0x80000000u) != 0u) || ((b & 0x80000000u) != 0u))
    {
      u32 na = a ^ 0x80000000u;
      u32 nb = b ^ 0x80000000u;
      if ((na >> 1) > (nb >> 1))
      {
        return 1;
      }
      else
        if ((na >> 1) < (nb >> 1))
      {
        return 0;
      }
    }
    else
      if (a > b)
    {
      return 1;
    }
    else
      if (a < b)
    {
      return 0;
    }
  }
  if (((a & 0x400000u) != 0u) || ((b & 0x400000u) != 0u))
  {
    return 3;
  }
  t = func_020192d0();
  if ((((u32) t) & 0x100u) != 0u)
  {
    u32 result = func_02012384((0, a), b, (u32) (((s32) (b - a)) > 0));
    p = (u32 *) (func_020192d0() & (~((u64) 0x100ULL)));
    return func_02012384(*p, (*p) + 1, result);
  }
  else
    if (a > b)
  {
    return 1;
  }
  else
    if (a < (b & 0xFFFFFFFFFFFFFFFF))
  {
    return 0;
  }
  return 2;
}

s64 func_020183a0(volatile unsigned char param_1, u32 param_2)
{
  s64 a = (param_1 & 0x80000000) ? ((((s64) param_1) << 1) | 1) : (param_1);
  s64 b = (param_2 & 0x80000000) ? ((((s64) param_2) << 1) | 1) : (param_2);
  return (a * b) >> 1;
}

