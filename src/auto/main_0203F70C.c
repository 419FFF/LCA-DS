/* 4 functions from 0x0203F70C to 0x0203FC1C (main), found by ds-decomp. */
#include "common.h"
typedef struct { void *src; u16 size; u16 unk6; } Entry;
extern u8 data_02078dc8;
extern u16 data_02078df0;
extern Entry *data_02078e0c;
extern u16 data_02078dd4;
extern Entry *data_02078dfc;
extern u8 data_0208b554[512];
extern u8 data_0208b314[128];
extern u8 *data_0208b288;
extern void func_02004588();
extern void func_020013d0();
extern u8 *data_02079a0c;
extern u8 *data_02079a08;
extern u32 data_02073100;
extern void func_020013e8(u32, u32, u32);

void func_0203f9fc(void);
void func_020274b4(void);
void func_0203f5c4(void);
void func_0203f70c(void)
{
    func_020013e8(0xc0, (u32)data_0208b554, 0x400);
    func_020013e8(0xc0, (u32)data_0208b314, 0x80);
    func_020013e8(0, *(u32 *)(data_0208b288 + data_0208b288[0x17] * 0x34 + 0x74), 0x800);
    func_020013e8(0, *(u32 *)(data_0208b288 + data_0208b288[0x17] * 0x34 + 0x78), 0x800);
    func_020013e8(0, *(u32 *)(data_0208b288 + data_0208b288[0x17] * 0x34 + 0x80), 0x800);
    func_020013e8(0, *(u32 *)(data_0208b288 + data_0208b288[0x16] * 0x34 + 0x74), 0x800);
    func_020013e8(0, *(u32 *)(data_0208b288 + data_0208b288[0x16] * 0x34 + 0x78), 0x800);
    func_020013e8(0, *(u32 *)(data_0208b288 + data_0208b288[0x16] * 0x34 + 0x80), 0x800);
    func_020013e8(0, (u32)data_02079a0c, 0x1000);
    func_020013e8(0, (u32)data_02079a08, 0x1000);
    func_020013e8(0, data_02073100, 0x800);
    data_02078dc8 = 0;
    *(volatile u16 *)0x05000000 = 0;
}

void func_0203f884(void)
{
  u8 **new_var;
  u8 t;
  u8 r5;
  s32 a;
  u8 **new_var2;
  s32 b;
  u32 idx;
  new_var2 = (u8 **) (&data_0208b288);
  if ((*((u8 *) (&data_02078dc8))) == 0)
  {
    if (!idx)
    {
    }
    return;
  }
  new_var = (u8 **) (&data_0208b288);
  (*((u8 **) (&data_0208b288)))[0x16] = (*((u8 **) (&data_0208b288)))[0x17];
  (*((u8 **) (&data_0208b288)))[0x17] = t;
  if ((!((*((u32 *) ((*new_var2) + 0xc))) & 0x10)) && ((*((u8 **) (&data_0208b288)))[0x15a] >= 5))
  {
    r5 = (*new_var)[0x18];
    func_0203f9fc();
    (*((u8 **) (&data_0208b288)))[0x18] = (*((u8 **) (&data_0208b288)))[0x19];
    (*((u8 **) (&data_0208b288)))[0x19] = r5;
    (*((u8 **) (&data_0208b288)))[0x15a] = (5 * 0) * 5;
    a = *((s32 *) ((*((u8 **) (&data_0208b288))) + 0x34));
    b = *((s32 *) ((*((u8 **) (&data_0208b288))) + 0x38));
    idx = (*((u8 **) (&data_0208b288)))[0x19];
    *((s32 *) (((*((u8 **) (&data_0208b288))) + 0x84) + (idx * 0x34))) = a;
    t = (*((u8 **) (&data_0208b288)))[0x16];
    *((s32 *) (((*((u8 **) (&data_0208b288))) + 0x88) + (idx * 0x34))) = b;
    *((s32 *) (((*((u8 **) (&data_0208b288))) + 0x84) + ((*((u8 **) (&data_0208b288)))[0x19] * 0x34))) -= 0x18;
    idx = (*((u8 **) (&data_0208b288)))[0x19];
    *((s32 *) (((*((u8 **) (&data_0208b288))) + 0x88) + (idx * 0x34))) -= 0x14;
    idx = (*((u8 **) (&data_0208b288)))[0x19];
    *((s32 *) (((*((u8 **) (&data_0208b288))) + 0x84) + (idx * 0x34))) >>= 4;
    idx = (*((u8 **) (&data_0208b288)))[0x19];
    *((s32 *) (((*((u8 **) (&data_0208b288))) + 0x88) + (idx * 0x34))) >>= 4;
    idx = (*((u8 **) (&data_0208b288)))[0x19];
    if ((*((s32 *) (((*((u8 **) (&data_0208b288))) + 0x84) + (idx * 0x34)))) < 0)
    {
      *((s32 *) (((*((u8 **) (&data_0208b288))) + 0x84) + (idx * 0x34))) = 0;
    }
    idx = (*((u8 **) (&data_0208b288)))[0x19];
    if ((*((s32 *) (((*((u8 **) (&data_0208b288))) + 0x88) + (idx * 0x34)))) < 0)
    {
      *((s32 *) (((*((u8 **) (&data_0208b288))) + 0x88) + (idx * 0x34))) = 0;
    }
  }
  func_020274b4();
  func_0203f5c4();
}

extern u8 *data_02079a0c;
extern u8 *data_02079a08;
