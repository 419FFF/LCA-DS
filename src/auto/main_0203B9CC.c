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

#pragma opt_propagation off
void func_0203b9cc(void) {
    int i;
    u8 *p;
    u8 *g;
    s16 *counter;
    if (*(s16 *)(*(u8 **)&data_020919cc + 0x2300 + 0xbc) == 0) return;
    i = 0;
    g = *(u8 **)&data_020919d0;
    p = g + 0x54;
    if (*(s32 *)(g + 0xf94) > 0) {
        do {
            switch (*(u32 *)(p + 0x4c)) {
            case 0: {
                s32 s = *(s16 *)(g + 0x3a);
                if (s != 0) {
                    if (*(u16 *)(p + 0x54) + *(u16 *)(p + 0x56) != 0) {
                        if (s == 4) *(u16 *)(g + 0x3a) = 1;
                    }
                }
                break;
            }
            case 1:
                func_0203bb70(*(s16 *)(g + 0x38), (u32 *)p, 0);
                func_0203d970(p);
                break;
            case 2:
                func_0203bbe0(*(s16 *)(g + 0x38), (u32 *)p, 0);
                func_0203d970(p);
                break;
            case 3:
                func_0203bcc4(p);
                break;
            case 4:
                func_0203bc50(p);
                break;
            case 5:
                func_0203bcc4(p);
                func_0203bda0(p);
                break;
            case 6:
                func_0203bc50(p);
                func_0203bda0(p);
                break;
            case 10:
                func_0203bda0(p);
                break;
            }
            func_0203bb5c((u32 *)p);
            g = *(u8 **)&data_020919d0;
            i++;
            p += 0x9c;
        } while (i < *(s32 *)(g + 0xf94));
    }
    counter = (s16 *)g;
    counter -= -0x1c;
    *counter += 1;
    counter = *(s16 **)&data_020919d0;
    counter -= -0x1d;
    *counter += 1;
}
void func_0203bb5c(u32 *p) { u32 value = p[0x90/4]; if (value != 0) p[0x18/4] = value-1; }

#pragma opt_propagation off
void func_0203bb70(s32 direction, u32 *p, u32 value)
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
      *(u32 **)p -= low;
    }
  }
  else if (mode == 0xe)
  {
    if (direction == 0)
    {
      p -= -0x21;
      *(u8 **)p -= low;
    }
  }
  else if (direction != 0)
  {
    p -= -0x21;
    *(u32 **)p -= (u16)value;
  }
}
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
