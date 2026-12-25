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

void func_0203bbe0(s32 direction, u32 *p, u32 value)
{
  u8 new_var;
  u32 mode;
  if (value != 0)
  {
    *((u32 *) (((u8 *) p) + 0x8c)) = value;
  }
  else
  {
    value = *((u32 *) (((u8 *) p) + 0x8c));
  }
  mode = (value >> 4) & 0xff;
  new_var = value & 0xf;
  new_var = *((u32 *) (((u8 *) p) + 0x8c));
  value = new_var;
  if (mode == 0xf)
  {
    if (direction == 0)
    {
      p = (u32 *) (((u8 *) p) + 0x84);
      *p = (*p) + ((new_var = new_var) << 2);
    }
    return;
  }
  if (mode == 0xe)
  {
    if (direction == 0)
    {
      p = (u32 *) (((u8 *) p) + 0x84);
      *p = (*p) + new_var;
      p = (u32 *) (((u8 *) p) + 0x84);
    }
    return;
  }
  if (direction != 0)
  {
    *p = (*p) + ((value & 0xffff) << 2);
  }
}
