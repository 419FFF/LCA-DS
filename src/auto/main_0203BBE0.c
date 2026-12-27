/* 14 functions from 0x0203B9CC to 0x0203C854 (main), found by ds-decomp. */
#include "common.h"

extern const u8 data_02046bf0[32];
extern u32 data_020919cc;
extern u32 data_020919d0;
extern void func_0203bb70(s32 direction, u32 *p, u32 value);
extern void func_0203bbe0(s32 direction, u32 *p, u32 value);
extern void func_0203bb5c(u32 *p);
extern void func_0203d970();
extern void func_0203bcc4();
extern void func_0203bc50();
extern void func_0203bda0();
u8 *func_0203c69c(u8 *obj, u8 *hdr, int flag);

static inline void Advance32_0203bbe0(u32 **ptr, u32 count)
{
    *ptr += count;
}

static inline void Advance8_0203bbe0(u8 **ptr, u32 count)
{
    *ptr += count;
}

static inline u8 LowNibble_0203bbe0(u32 value)
{
    return value & 0xf;
}

#pragma opt_propagation off
void func_0203bbe0(s32 direction, u32 *p, u32 value)
{
  u8 mode;
  u8 low;
  if (value != 0)
    p[0x23] = value;
  else
    value = p[0x23];
  mode = value >> 4;
  low = value & 0xf;
  if (mode == 0xf)
  {
    if (direction == 0)
    {
      p -= -0x21;
      *(u32 **)p += low;
    }
  }
  else if (mode == 0xe)
  {
    if (direction == 0)
    {
      p -= -0x21;
      *(u8 **)p += low;
    }
  }
  else if (direction != 0)
  {
    p -= -0x21;
    *(u32 **)p += (u16)value;
  }
}
