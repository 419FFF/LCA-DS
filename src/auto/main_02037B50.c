/* 30 functions from 0x02037B50 to 0x02038AC8 (main), found by ds-decomp. */
#include "common.h"

extern u32 data_02090ae0;
extern u32 data_02090ae4[3];
extern u32 data_02090af0[3];
extern u32 data_02090b00;
extern u32 data_02090b04;
extern u32 data_02090b14[3];
extern u32 data_02090b20[6];
extern u32 data_02090b08[3];
extern u32 data_02090afc;
extern u32 data_02090b00;
#define FN_RET void
extern FN_RET func_020386f4(void);
extern void func_020049a8(u32, int);

extern u32 data_02090afc;
extern u32 data_0208b260;
extern u8 *data_0208b288;
extern u8 data_02090874;
extern u8 data_02090878;
extern void *func_0201a9cc(int);
extern void func_02019a14(void *, void *);
extern void func_0201980c(void *, int, int);
extern void func_0201ab78(void *);
extern void func_02012938(void *, int, int);
extern void func_02038254(u8 *);

extern void func_02039254(void);
extern unsigned char data_020909e0[];
extern unsigned int data_02090890;
extern void func_0200354c(void *, int);
extern void func_020392f4(void);
extern void func_02004a90(unsigned int, unsigned int, unsigned int, unsigned int);
extern unsigned int func_02004da8(void);
extern void func_02004e64(int);
extern void func_02004dd4(unsigned int);
extern void func_02038c50(int);
extern void func_0203aba0(int);
extern void func_02039354(void);
extern void func_020047d0(int);
extern int func_02005068(int);
extern void func_02038d64(void);
extern void func_020398b0(void);
extern void func_0203aa84(void);
void func_02037b50(void)
{
    extern u32 data_0208b284;
    extern void func_0203f4e8(void);
    extern u32 data_02075130[];
    extern u8 *data_0208b288;
    extern u32 data_02045f54[];
    extern u8 data_02078dc8;
    extern u8 data_02090870;
    extern u32 data_02090880;
    extern u32 data_0208b294[];
    extern u8 data_0208b25c;
    extern u32 data_0208b280;
    extern u8 data_02090878;
    extern u8 data_02090874;
    u32 *p;

    func_02026118(2);
    data_0208b284 = 0;
    func_0201ac90();
    data_0208b284 = (u32)func_0203f4e8;
    p = data_02075130;
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
    p[4] = 0;
    *(u16 *)p = 0;
    data_0208b288[0x10] = 0;
    *(u32 *)(data_0208b288 + 0x1a0) = (u32)data_02045f54;
    *(u32 *)(data_0208b288 + 0x19c) = *(u32 *)(data_0208b288 + 0x1a0);
    data_02078dc8 = 0;
    data_02090870 = 0;
    data_02090880 = 0;
    p = data_0208b294;
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
    *(u8 *)&data_0208b260 = 2;
    data_0208b25c = 0;
    data_0208b280 = 0;
    data_02090878 = 0;
    data_02090874 = 0;
}

u32 func_02037c54(u32 param_1, u32 param_2, int param_3)
{
    return 0;
}

void func_02038214(void) {
    u8 *p = func_0201a9cc(0);

    *(u32 *)(p + 0x20) = 128;
    *(u32 *)(p + 0x24) = 32;

    func_02019a14(p, func_02038254);

    *(u8 *)(p + 0x138) |= 16;
    return;
}

void func_02038254(u8 *p) {
    if (p[0x127]) {
        p[0x128] = 11;
        func_0201980c(p, 0x218, 0);
    }
    if (*(u8 *)&data_0208b260 == 5) {
        return;
    }
    func_0201ab78(p);
}

void func_020382a4(void) {
    func_02012938(data_0208b288 + 0xd8, 0, 0x44);
    data_02090874 = 0;
    data_02090878 = 0;
    *(u32 *)((u8*)*(u32*)&data_0208b288 + 8) = 0;
    *(u8 *)((u8*)*(u32*)&data_0208b288 + 0x22) = 1;
    *(u8 *)((u8*)*(u32*)&data_0208b288 + 0x23) = 1;
    *(u32 *)((u8*)*(u32*)&data_0208b288 + 0xc) = 0;
}

void func_02038318(u32 param_1)
{
  extern u32 data_02090888;
  extern u8 data_020909e0[];
  extern u32 data_02090884;
  extern u8 data_020908e0[];
  extern u8 data_020908b4[];
  extern u32 data_0208b26c;
  extern u32 data_0208b264;
  extern u16 data_020908a4[16];
  u32 uVar7;
  int iVar5;
  int iVar4;
  data_02090888 = 0;
  *((u32 *) ((u8 *) data_02090890)) = param_1;
  *((u16 *) (((u8 *) data_02090890) + 4)) = *((u16 *) (&data_0208b26c));
  *((u16 *) (((u8 *) data_02090890) + 6)) = *((u16 *) (&data_0208b264));
  iVar4 = func_02034fc0();
  switch (iVar4)
  {
    case 5:
      if (func_02034aa8(data_020909e0) == 0)
    {
      data_02090884 = data_02090884 + 1;
      data_02090888 = data_02090888 + 1;
      return;
    }
      uVar7 = 0;
      do
    {
      iVar5 = func_02034b20(uVar7);
      if (!(iVar5 == 0))
      {
        func_02004588(iVar5, (u32) (data_020908e0 + (uVar7 * 8)), 8);
        ((u32 *) data_020908a4)[uVar7] = 1;
      }
      else
      {
        ((u32 *) data_020908a4)[uVar7] = 0;
      }
      uVar7 = (u16) (uVar7 + 1);
    }
    while (uVar7 < 4);
      return;

    case 6:
      func_02034b40(data_020908b4);
      return;

  }

}

void func_02038444(void) {
    data_02090890 = (unsigned int)data_020909e0;
          func_0200354c(data_020909e0, 8);
}

void func_02038468(void) { func_02039254(); }

void func_02038474(void) {
    int value;
    func_020392f4();
    func_02004a90(0, 0, 0, 0);
    value = func_02004da8();
    func_02004e64(1);
    func_02004dd4(value);
}

void func_020384b0(void) { int value; func_02038c50(0); func_0203aba0(0); func_02039354(); func_020047d0(0); func_02004a90(-1 & 0xffff,0xffff,0xffff,0); value=func_02004da8(); func_02004e64(1); func_02004dd4(value); }

void func_02038508(void)
{
    int value;
    do {
        value = (int)func_02005068(0);
    } while (value != 0);
    func_02038d64();
    func_020398b0();
    func_0203aa84();
    func_02004e64(0);
    return;
}

void func_0203853c(void) {
    volatile u32 pad;
    if (data_02090ae0 != 0) return;
    data_02090ae0 = 1;
    func_02004738();
    data_02090af0[0] = (u32)func_02038474;
    data_02090af0[1] = 0;
    data_02090ae4[0] = (u32)func_02038468;
    data_02090ae4[1] = 0;
    func_02008028();
    func_02008010(data_02090ae4);
    func_020386f4();
    func_02039960();
    func_02038ea8();
}

void func_020385c4(u32 param_1) {
    data_02090b00 &= ~(1 << param_1);
}

s32 func_020385e4(void) {
    u32 mask = 1;
    s32 i = 0;

    while (i < 8) {
        if (!(data_02090b00 & mask)) {
            data_02090b00 |= mask;
            return i;
        }
        i++;
        mask <<= 1;
    }

    return -1;
}

void func_02038628(u32 value) {
    data_02090afc &= ~value;
}

BOOL func_02038644(u32 mask)
{
  u32 new_var;
  u32 old_val = data_02090afc;
  u32 bits = mask & old_val;
  old_val = bits;
  new_var = old_val;
  if (new_var)
  {
    return FALSE;
  }
  else
  {
    bits = new_var;
    data_02090afc = bits | mask;
    return TRUE;
  }
}

void func_02038668(u32 value) {
    if (value != 0) {
        func_020049a8(value, 0);
        data_02090b04 &= ~value;
        return;
    }
}

BOOL func_020386a0(u32 value)
{
  if (value == 0)
  {
    return 1;
  }
  if ((value & data_02090b04) != 0)
  {
    return 0;
  }
  func_020049d4(value, 0);
  data_02090b04 |= value;
  return 1;
}

FN_RET func_020386f4(void) {
    data_02090b04 = 0;
    data_02090afc = 0;
    data_02090b00 = 0;
}

void func_02038720(void *p, u8 value) {
    u32 old = *(u32 *)((u8 *)p + 4);
    if (old != 0) {
        func_0203ad08(old, p);
        *(u32 *)((u8 *)p + 4) = 0;
    }
    func_0203ad08(data_02090b14, p);
    *(u8 *)((u8 *)p + 0x3d) = value;
    if (old != 0) func_02038988(old, p);
    func_02038928(p);
}

void func_02038784(void *p) {
    u32 x;
    if (*(u32 *)((u8 *)p + 8) == 0) return;
    func_0203a17c();
    x = *(u32 *)((u8 *)p + 0xc);
    if (x != 0) {
        *(u32 *)(x + 8) = 0;
        return;
    }
    func_0203ad08((u8 *)data_02090b20 + (*(u32 *)((u8 *)p + 0x10) * 0x1c) + 0xc, p);
}

void func_020387e0(u32 *param_1) {
    u32 iVar1;
    u32 t;
    if (param_1[0] != 0) {
        *(u32 *)param_1[0] = 0;
        param_1[0] = 0;
    }
    iVar1 = param_1[1];
    func_0203ad08(iVar1, param_1);
    param_1[1] = 0;
    t = param_1[2];
    if (t != 0) {
        func_0203ae54(iVar1 + 0xc);
        *(u32 *)(param_1[2] + 0xc) = 0;
        param_1[2] = 0;
    }
    func_0203ad08(data_02090b14, param_1);
    func_0203ae54(data_02090b08, param_1);
    *((u8 *)param_1 + 0x2c) = 0;
}

s32 func_02038870(s32 value) {
    volatile s32 pad;
    s32 result;
    result = func_0203acf0(data_02090b08, 0);
    if (result == 0) {
        result = func_0203acf0(data_02090b14, 0);
        if (value < *(u8 *)(result + 0x3d)) {
            return 0;
        }
        func_020388ec(result);
    }
    func_0203ad08(data_02090b08, result);
    *(u8 *)(result + 0x3d) = value;
    func_02038928(result);
    return result;
}

int func_020388ec(int param_1) {
    u8 *p = (u8 *)param_1;
    if (p[0x2c] == 2) {
        func_02004b74(p[0x3c], 0xfffffd2d);
    }
    func_02004b8c(p[0x3c]);
    func_020387e0((u32 *)param_1);
}

int func_02038928(int p) {
    int x;
    int y;
    int base = (int)data_02090b14;
    x = func_0203acf0(base, 0);
    if (x != 0 && *(u8 *)(p + 0x3d) >= *(u8 *)(x + 0x3d)) {
        y = func_0203acf0(base, x);
        if (y == 0) func_0203ad78(base, y, p);
    }
    return 0;
}

int func_02038988(int head, int p)
{
  int x;
  x = func_0203acf0(head, 0);
  if (x == 0)
  {
    goto done;
  }
  if ((*((u8 *) (p + 0x3d))) < (*((u8 *) (x + 0x3d))))
  {
    goto done;
  }
  x = func_0203acf0(head, x);
  if (x != 0)
  {
    goto done;
  }
  func_0203ad78(head, x, p);
  done:
  *((u32 *) (p + 4)) = head;
}

void func_0203acbc(int);
void func_0203ac8c(int, int, int);
void func_020389e4(int param_1)
{
    u8 *p = (u8 *)param_1;
    *(u8 *)(p + 0x2e) = 0;
    *(u8 *)(p + 0x2d) = 0;
    *(u16 *)(p + 0x34) = 0;
    *(u16 *)(p + 0x3e) = 0;
    *(u8 *)(p + 0x40) = 0x7f;
    *(u8 *)(p + 0x41) = 0x7f;
    func_0203acbc(param_1 + 0x1c);
    func_0203ac8c(param_1 + 0x1c, 0x7f00, 1);
}

void func_02038a2c(u8 *p, u32 x)
{
    if (p == 0) return;
    if (p[0x2c] == 0) return;
    if (!x) {
        func_020388ec((int)p);
        return;
    }
    ((void (*)(int, int))func_0203ac8c)((int)(p + 0x1c), 0);
    func_02038720(p, 0);
    p[0x2c] = 2;
}
