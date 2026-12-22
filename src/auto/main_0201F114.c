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

extern void func_0202f30c(u32);

u32 func_02033b70(void);
void func_02019a14(u32 a, void *b);
void func_0201bdcc(void);

void func_0201f114(u8 *p)
{
  u32 x = (p[1] << 8) | p[0];
  u32 y = (p[3] << 8) | p[2];
  u32 obj;
  u32 t;
  if (y != 0)
  {
    if ((*((u32 *) ((*((u32 *) (&data_02078e18))) + 0x5c))) == 0)
    {
      t = func_02033b70();
      *((u32 *) ((*((u32 *) (&data_02078e18))) + 0x5c)) = (y * t) >> 8;
    }
    obj = *((u32 *) (&data_02078e18));
    if ((*((u32 *) (obj + 0xf4))) < (x + (*((u32 *) (obj + 0x5c)))))
    {
      return;
    }
    func_02033908(obj + 0xe4, p[4]);
    *((u32 *) ((*((u32 *) (&data_02078e18))) + 0x5c)) = 0;
  }
  else
  {
    obj = *((u32 *) (&data_02078e18));
    if ((*((u32 *) (obj + 0xf4))) < x)
    {
      return;
    }
    func_02033908(obj + 0xe4, p[4]);
  }
}

void func_0201f1dc(void) { return; }

void func_0201f1e0(void)
{
  u32 a;
  u32 b;
  u32 c;
  u32 d;
  u32 v;
  u32 *obj;
  a = func_02033b70();
  b = func_02033b70();
  c = func_02033b70();
  v = ((a << 16) | (b << 8)) | ((c >> 5) + 2);
  *(u32 *)(*(u32 *)&data_02078e18 + 0x70) = v;
  d = func_02033b70();
  *(u16 *)(*(u32 *)&data_02078e18 + 0x10e) = d;
  func_02019a14(*(u32 *)&data_02078e18, (void *)func_0201bdcc);
  obj = (u32 *)*(u32 *)&data_02078e18;
  *(u32 *)((u8 *)obj + 0x64) &= ~0x20000;
}

void func_0201bc44(void);
void func_0201f264(void)
{
    u32 *obj;
    u32 v;
    func_02019a14(*(u32 *)&data_02078e18, (void *)func_0201bc44);
    v = func_02033b70();
    obj = (u32 *)*(u32 *)&data_02078e18;
    *(u16 *)((u8 *)obj + 0x100) = v & 0xff;
    obj = (u32 *)*(u32 *)&data_02078e18;
    *(u32 *)((u8 *)obj + 0x64) &= ~0x20000;
}

void func_0201c0c4(void);
void func_0201c04c(void);
void func_02019a14(u32 a, void *b);
void func_0201bdcc(void);
