/* 2 functions from 0x0202E3D8 to 0x0202F30C (main), found by ds-decomp. */
#include "common.h"
extern u8 *data_0208b288;
extern u8 *data_0208b28c;
void func_0202f838(u8 *p);
void *func_0201a9cc(s32);
void func_0201980c(void *, s32, s32);
void func_02019a14(void *, void *);
void func_0202fcb4(u8 *p);
void func_020303f4(void);

void func_0202e3d8(int param_1)
{
    u8 *p = (u8 *)param_1;
    if ((p[0xfc] & 1) && p[0x12f] && *(s32 *)(p + 0xa4) == 0) {
        p[0x12f] = 0;
    }
    if (p[0x12f] != 0) {
        p[0x130] = 0;
    }
}

s32 func_0202effc(u8 *param_1)
{
  u8 *o;
  if (data_0208b288[0x1a] == 5)
  {
    return 0;
  }
  if (((*((s32 *) (data_0208b28c + 4))) == 0) && ((*((u16 *) (data_0208b288 + 0x30))) == 0))
  {
    if (data_0208b288[0x128] == 4)
    {
      o = func_0201a9cc(0);
      *((s32 *) (o + 0x20)) = 0x62;
      *((s32 *) (o + 0x24)) = 0x50;
      func_0201980c(o, 0x268, 0);
      func_02019a14(o, func_020303f4);
      o[0x138] |= 4;
      o = func_0201a9cc(0);
      *((s32 *) (o + 0x20)) = 0x9e;
      *((s32 *) (o + 0x24)) = 0x50;
      func_0201980c(o, 0x269, 0);
      func_02019a14(o, func_020303f4);
      o[0x138] |= 4;
    }
    else
    {
      o = func_0201a9cc(0);
      func_02019a14(o, func_020303f4);
      o[0x138] |= 4;
    }
    *((s32 *) (param_1 + 0x34)) = 0;
    *((s32 *) (param_1 + 0x2c)) = *((s32 *) (param_1 + 0x34));
    *((u16 *) (param_1 + 0x102)) = 0;
    switch (param_1[0x13d])
    {
      case 0:
        func_0201980c(param_1, 4, 0x1e);
        break;
      case 1:
        func_0201980c(param_1, 0x17, 0x1e);
        break;
      case 2:
        func_0201980c(param_1, 0x52, 0x1e);
        break;
      case 3:
        func_0201980c(param_1, 0x1b9, 0x1e);
        break;
      case 4:
        func_0201980c(param_1, 0x1ba, 0x1e);
        break;
    }
    *((u16 *) (data_0208b288 + 0x30)) = 1;
    return 1;
  }
  if ((*((u32 *) (data_0208b288 + 8))) & 8)
  {
    *((u16 *) (param_1 + 0x118)) = 1;
  }
  if ((*((s16 *) (param_1 + 0x114))) != 0)
  {
    *((u16 *) (param_1 + 0x118)) = 1;
  }
  if (((*((s16 *) (param_1 + 0x118))) <= 0) && ((*((u16 *) (data_0208b288 + 0x30))) == 0))
  {
    *((s32 *) (param_1 + 0x34)) = 0;
    *((s32 *) (param_1 + 0x2c)) = *((s32 *) (param_1 + 0x34));
    func_0202fcb4(param_1);
    *((u16 *) (param_1 + 0x102)) = 0;
    if (!(((*((u32 *) (data_0208b288 + 8))) & 0x100) == 0))
    {
      func_0201980c(param_1, 0x49, 0x1e);
    }
    else
    {
      switch (param_1[0x13d])
      {
        case 0:
          func_0201980c(param_1, 4, 0x1e);
          break;
        case 1:
          func_0201980c(param_1, 0x17, 0x1e);
          break;
        case 2:
          func_0201980c(param_1, 0x52, 0x1e);
          break;
        case 3:
          func_0201980c(param_1, 0x1b9, 0x1e);
          break;
        case 4:
          func_0201980c(param_1, 0x1ba, 0x1e);
          break;
      }
    }
  }
  return (u8)((*((u16 *) (data_0208b288 + 0x30))) != 0);
}
