/* 10 functions from 0x0202A75C to 0x0202B240 (main), found by ds-decomp. */
#include "common.h"
#pragma c99 on
typedef struct { s32 x, y; } Pt;
extern u8 D_03003FB2[2][6];
struct O { u8 pad[0x78]; s32 row; s32 col; };

extern u32 *data_0208b288;extern u32 *data_0208b290;
extern u8 data_0204813c;
extern u8 data_0208ad04[];
extern u8 data_0208ad9c[];
extern u16 data_02045aae;
extern u16 data_02045aa8;
extern u16 data_02045aaa;
extern u16 data_02045aac;
extern u16 data_02045ab0;
extern u32 *data_0208b954;
extern u32 data_0208ad4c[];
extern const short data_02046678[];
extern u8 data_0208ad08;
extern u8 data_0208ad24[];
extern u8 *func_0201a9cc(int);
extern void func_02019a14();
extern void func_0202ac08(u8 *p);
extern void func_0202a998(u8 *p);
Pt func_0202a8e0(struct O *o);
void func_0202a75c(void)
{
  u8 *o;
  Pt pt;
  Pt tmp;
  u8 idx;
  u32 off;
  u8 *new_var;
  s32 f4;
  u32 fn;
  s32 f2;
  idx = (u8) (data_0204813c - 0x40);
  if ((data_0208b290[data_0204813c] != 0) && (data_0208ad4c[idx] == 0))
  {
    o = func_0201a9cc(0);
    tmp = func_0202a8e0((struct O *) o);
    pt = tmp;
    o[0x138] |= 4;
    new_var = data_0208ad04;
    off = idx * 12;
    o[0x128] = *(((u8 *) (&data_02045aae)) + off);
    *((u32 *) (o + 0x70)) = *((u16 *) (((u8 *) (&data_02045aa8)) + off));
    *((u16 *) (o + 0x100)) = data_0204813c;
    f2 = *((s16 *) (((u8 *) (&data_02045aaa)) + off));
    *((s32 *) (o + 0x44)) = f2;
    f4 = *((s16 *) (((u8 *) (&data_02045aac)) + off));
    *((s32 *) (o + 0x48)) = f4;
    fn = *((u32 *) (((u8 *) (&data_02045ab0)) + off));
    if (fn == ((u32) func_0202ac08))
    {
      *((s32 *) (o + 0x6c)) = pt.x;
      *((s32 *) (o + 0x24)) = pt.y + f4;
    }
    else
      if (fn == ((u32) func_0202a998))
    {
      *((s32 *) (o + 0x24)) = new_var[0] + f4;
      data_0208ad04[0] -= 0x20;
      if (new_var[0] == 0x18)
      {
        data_0208ad04[0] = 0x78;
      }
    }
    func_02019a14(o);
    data_0208ad4c[idx] = (u32) o;
  }
  data_0204813c++;
  if (data_0204813c == 0x58)
  {
    data_0204813c = 0x40;
  }
}

Pt func_0202a8e0(struct O *o) {
    u8 i, j;
    Pt r;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 6; j++) {
            if (D_03003FB2[i][j] == 0) {
                r.x = i * 18;
                r.y = j * 18 + 40;
                o->row = i;
                o->col = j;
                D_03003FB2[i][j] = 1;
                return r;
            }
        }
    }
    r.x = 18;
    r.y = 40;
    return r;
}

void func_0202a998(u8 *p) {
    int v;
    if ((data_0208b288[3] & 0x10) != 0) {
        *(int *)(p + 0x20) = -64;
        *(s16 *)(p + 0x10e) = 0;
        return;
    }
    if (p[0x127] != 0) {
        func_0201980c((int)p, *(u32 *)(p + 0x70), 0xf);
    }
    if (data_0208b290[*(u16 *)(p + 0x100)] == 0) {
        v = *(s16 *)(p + 0x10e);
        if (v > -64) {
            *(int *)(p + 0x20) = *(int *)(p + 0x44) + (0xd0 - ((data_02046678[(u8)v] << 5) / 256));
            *(s16 *)(p + 0x10e) -= 5;
        } else {
            func_0201ab78((int)p);
            ((u32 *)&data_0208ad4c)[*(u16 *)(p + 0x100) - 0x40] = 0;
        }
    } else {
        v = *(s16 *)(p + 0x10e);
        if (v < 0x80) {
            *(int *)(p + 0x20) = *(int *)(p + 0x44) + (0xd0 - ((data_02046678[(u8)v] << 5) / 256));
            *(s16 *)(p + 0x10e) += 5;
        }
    }
}

void func_0202aae4(int param_1)
{
    extern u32 *data_0208b290;
    extern u32 data_02048144[];
    extern u32 data_0208ad4c[];
    u8 *self;
    s32 t;

    self = (u8 *)param_1;
    if ((*(u32 *)((u8 *)data_0208b288 + 0xc) & 0x10) != 0) {
        *(s32 *)(self + 0x20) = -64;
        *(u16 *)(self + 0x10e) = 0;
        return;
    }
    if (*(u8 *)(self + 0x127) != 0) {
        func_0201980c(param_1, *(u32 *)(self + 0x70), 0xf);
    }
    *(u32 *)(self + 0x20) = *(u32 *)(self + 0x44);
    *(u32 *)(self + 0x24) = *(u32 *)(self + 0x48);
    t = func_02034624(0x21);
    func_02012a1c((u32)data_0208b954, (u32)data_02048144, t, data_0208b290[*(u16 *)(self + 0x100)]);
    func_02033fac((u32)data_0208b954, 3, ((*(s32 *)(self + 0x24) + ((u32)(*(s32 *)(self + 0x24) >> 3) >> 0x1c)) * 0x1000) >> 16, 0xf, 0);
    if (data_0208b290[*(u16 *)(self + 0x100)] == 0) {
        func_0201ab78(param_1);
        data_0208ad4c[*(u16 *)(self + 0x100) - 0x40] = 0;
    }
}

void func_0202ac08(u8 *p) {
    int v;
    if ((data_0208b288[3] & 0x10) != 0) {
        *(int *)(p + 0x20) = -64;
        *(s16 *)(p + 0x10e) = 0;
        return;
    }
    if (p[0x127] != 0) {
        func_0201980c((int)p, *(u32 *)(p + 0x70), 0xf);
    }
    if (data_0208b290[*(u16 *)(p + 0x100)] == 0) {
        v = *(s16 *)(p + 0x10e);
        if (v > -64) {
            *(int *)(p + 0x20) = 10 + ((data_02046678[(u8)v] << 4) / 256);
            *(int *)(p + 0x20) += *(int *)(p + 0x6c);
            *(s16 *)(p + 0x10e) -= 5;
        } else {
            data_0208ad08 = *(int *)(p + 0x24);
            func_0201ab78((int)p);
            ((u32 *)&data_0208ad4c)[*(u16 *)(p + 0x100) - 0x40] = 0;
            *(data_0208ad24 + *(int *)(p + 0x78) * 6 + (int)*(u8 **)(p + 0x7c)) = 0;
        }
    } else {
        v = *(s16 *)(p + 0x10e);
        if (v < 0x80) {
            *(int *)(p + 0x20) = 10 + ((data_02046678[(u8)v] << 4) / 256);
            *(int *)(p + 0x20) += *(int *)(p + 0x6c);
            *(s16 *)(p + 0x10e) += 5;
        }
    }
}

unsigned int func_0202ad90(int p)
{
  int lim;
  int x;
  if ((data_0208b288[3] & 0x200) == 0)
  {
    return;
  }
  if (func_0203089c() != 0)
  {
    return;
  }
  func_020301e8(p);
  lim = *((int *) (p + 0x74));
  x = *((int *) (p + 0x2c));
  if (x <= lim)
  {
    lim = -lim;
    if (x >= lim)
    {
      lim = x;
    }
  }
  *((int *) (p + 0x2c)) = lim;
  x = *((int *) (p + 0x30));
  if (x > 0x400)
  {
    x = 0x400;
  }
  else
    if (x < (-0x400))
  {
    x = -0x400;
  }
  *((int *) (p + 0x30)) = x;
  lim = *((int *) (p + 0x74));
  x = *((int *) (p + 0x34));
  if (x <= lim)
  {
    lim = -lim;
    if (x >= lim)
    {
      lim = x;
    }
  }
  *((int *) (p + 0x34)) = lim;
  if (func_0202effc(p) == 0)
  {
    if (((*((u32 *) (p + 0x64))) & 0x80) == 0)
    {
      func_0202e3d8(p);
    }
    else
    {
      func_0201980c(p, 0x78, 0xc);
    }
  }
  func_0202fe10(p);
  func_0202fecc(p);
}

volatile unsigned int func_0202ae80(u8 *p)
{
  int lim;
  int x;
  if ((data_0208b288[3] & 0x200) == 0)
  {
    return;
  }
  if (func_0203089c())
  {
    return;
  }
  func_020301e8(p);
  lim = *((int *) (p + 0x74));
  x = *((int *) (p + 0x2c));
  if (x <= lim)
  {
    lim = -lim;
    if (x >= lim)
    {
      lim = x;
    }
  }
  *((int *) (p + 0x2c)) = lim;
  x = *((int *) (p + 0x30));
  if (x > 0x400)
  {
    x = 0x400;
  }
  else
    if (x < (-0x400))
  {
    x = -0x400;
  }
  *((int *) (p + 0x30)) = x;
  lim = *((int *) (p + 0x74));
  x = *((int *) (p + 0x34));
  if (x <= lim)
  {
    lim = -lim;
    if (x >= lim)
    {
      lim = x;
    }
  }
  *((int *) (p + 0x34)) = lim;
  if (func_0202effc(p) == 0)
  {
    if (((*((u32 *) (p + 0x64))) & 0x80) == 0)
    {
      func_0202d7b8(p);
    }
    else
    {
      func_0201980c((int) p, 0x6d, 0xc);
    }
  }
  func_0202fe10(p);
  func_0202fecc(p);
}

void func_0202af70(int p) {
  int lim;
  int x;
  u32 flag = ((u32 *)data_0208b288)[3];
  if ((flag & 0x200) == 0) {
    return;
  }
  if (func_0203089c()) {
    return;
  }
  func_020301e8(p);
  lim = *((int *)(p + 0x74));
  x = *((int *)(p + 0x2c));
  if (x <= lim) {
    lim = -lim;
    if (x >= lim) {
      lim = x;
    }
  }
  *((int *)(p + 0x2c)) = lim;
  x = *((int *)(p + 0x30));
  if (x > 0x400) {
    x = 0x400;
  } else if (x < (-0x400)) {
    x = -0x400;
  }
  *((int *)(p + 0x30)) = x;
  lim = *((int *)(p + 0x74));
  x = *((int *)(p + 0x34));
  if (x <= lim) {
    lim = -lim;
    if (x >= lim) {
      lim = x;
    }
  }
  *((int *)(p + 0x34)) = lim;
  if (func_0202effc(p) == 0) {
    if (((*((u32 *)(p + 0x64))) & 0x80) == 0) {
      func_0202cb80(p);
    } else {
      func_0201980c(p, 0x51, 0x19);
    }
  }
  func_0202fe10(p);
  func_0202fecc(p);
}

void func_0202b060(int p) {
  int lim;
  int x;
  if ((((u32 *)data_0208b288)[3] & 0x200) == 0) {
    return;
  }
  if (func_0203089c()) {
    return;
  }
  func_020301e8(p);
  lim = *((int *)(p + 0x74));
  x = *((int *)(p + 0x2c));
  if (x <= lim) {
    lim = -lim;
    if (x >= lim) {
      lim = x;
    }
  }
  *((int *)(p + 0x2c)) = lim;
  x = *((int *)(p + 0x30));
  if (x > 0x400) {
    x = 0x400;
  } else if (x < (-0x400)) {
    x = -0x400;
  }
  *((int *)(p + 0x30)) = x;
  lim = *((int *)(p + 0x74));
  x = *((int *)(p + 0x34));
  if (x <= lim) {
    lim = -lim;
    if (x >= lim) {
      lim = x;
    }
  }
  *((int *)(p + 0x34)) = lim;
  if (func_0202effc(p) == 0) {
    if (((*((u32 *)(p + 0x64))) & 0x80) == 0) {
      func_0202bfc0(p);
    } else {
      func_0201980c(p, 0x14, 0xc);
    }
  }
  func_0202fe10(p);
  func_0202fecc(p);
}

extern int func_0203089c(void);
volatile unsigned int func_0202b150(int p)
{
  int lim;
  int x;
  if ((((u32 *) data_0208b288)[3] & 0x200) == 0)
  {
    return;
  }
  if (func_0203089c())
  {
    return;
  }
  func_020301e8(p);
  lim = *((int *) (p + 0x74));
  x = *((int *) (p + 0x2c));
  if (x <= lim)
  {
    lim = -lim;
    if (x >= lim)
    {
      lim = x;
    }
  }
  *((int *) (p + 0x2c)) = lim;
  x = *((int *) (p + 0x30));
  if (x > 0x400)
  {
    x = 0x400;
  }
  else
    if (x < (-0x400))
  {
    x = -0x400;
  }
  *((int *) (p + 0x30)) = x;
  lim = *((int *) (p + 0x74));
  x = *((int *) (p + 0x34));
  if (x <= lim)
  {
    lim = -lim;
    if (x >= lim)
    {
      lim = x;
    }
  }
  *((int *) (p + 0x34)) = lim;
  if (func_0202effc(p) == 0)
  {
    if (((*((u32 *) (p + 0x64))) & 0x80) == 0)
    {
      func_0202b240(p);
    }
    else
    {
      func_0201980c(p, 1, 0xc);
    }
  }
  func_0202fe10(p);
  func_0202fecc(p);
}

extern u16 func_0208b294[];  // from data_0208b290[0]
extern u8 func_0208b296[];   // from data_0208b290[1]
extern u16 func_0208b294[];  // from data_0208b290[0]
extern u8 func_0208b296[];   // from data_0208b290[1]
extern u8 data_0204813c;
extern u8 data_0208ad04[];
extern u16 data_02045aae;
extern u16 data_02045aa8;
extern u8 data_0204813c;
extern u8 data_0208ad04[];
extern u16 data_02045aae;
extern u16 data_02045aa8;
extern u32 *data_0208b954;
extern u16 data_02045aae;
extern u16 data_02045aa8;
extern u16 data_02045aaa;
extern u16 data_02045ab0;
extern u32 data_0208b294; // from data_0208b290[0]
extern u32 *_L_0202ad78;
extern u32 _L_0202ad7c;
extern u8 *_L_0202ad84;
extern int _L_0202ad88[];
extern u32 _L_0202ad8c;
extern u32 *_L_0202ad80;
extern u8 *_L_0202ad84;
extern int _L_0202ad88[];
extern u32 _L_0202ad8c;
