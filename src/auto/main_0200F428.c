/* 21 functions from 0x0200F428 to 0x02010108 (main), found by ds-decomp. */
#include "common.h"
extern void func_02010998(void);

static const u32 _L_020125b8 = 0x027ffc80;
extern u32 func_0200fa2c(void);
extern void func_02010108(u32 *);
extern u32 func_0200f748(u32 a, u32 b, u32 c, u32 d, u16 e);
extern u16 data_02078758[2];
extern int func_02004588(u32, u32, u32);
extern u32 *data_02078754;
extern u32 data_0207875c;
extern u16 data_02078750;
extern u32 data_020473c4;
extern u32 func_0200fa8c(u16);

extern void func_02004410(u32, void *, u32);
extern void func_02004428(void *, void *, u32);
extern void func_02004470(u32, void *, u32);
extern int func_0200f374(u32, void *, u32);
extern u32 func_0200f2bc(u32);
void func_0200f428(u8 *p, u32 *cfg, void *src) {
    volatile u16 zero16 = 0;
    volatile u32 zero32;
    func_02004410(zero16, p, 0x4b8);
    p[0x4aa] = 0;
    if ((func_0200f374(cfg[3], p, 1) == 0) | (func_0200f374(cfg[4], p, 0) == 0)) {
        p[0x4aa] = 1;
        zero32 = 0;
        func_02004470(zero32, p, 0x220);
    }
    *(u32 *)(p + 0x4b0) = cfg[5];
    if (src != 0) {
        func_02004428(src, p + 0x220, 0x16);
    }
    p[0x236] = *(u8 *)(cfg + 6);
    func_02004428((void *)cfg[1], p + 0x238, (u16)(func_0200f2bc(cfg[1]) * 2));
    func_02004428((void *)cfg[2], p + 0x298, (u16)(func_0200f2bc(cfg[2]) * 2));
    p[0x358] = 1;
    *(u16 *)(p + 0x35a) = 1;
    *(u16 *)(p + 0x4a8) = 1;
}

void func_0200f544(int param_1, int param_2) {
    u16 msg[2];
    if (param_2 == 2) {
        return;
    }
    if (param_2 != 0) {
        char *base;
        msg[0] = param_1;
        base = *(char **)&data_02078758;
        msg[1] = param_2;
        (*(void (**)(int, void*))(base + 0x51c))(0xff, msg);
    }
}

int func_0200f59c(void) {
    u8 *base = *(u8 **)data_02078758;
    return base[0x50d] == 1;
}

u32 func_0200f5bc(void)
{
  u8 *base = *(u8 **)&data_02078758;
  u32 a = *(u16 *)(base + 0x12) != 0 ? 2 : 0;
  u32 b = *(u16 *)(base + 0xe) != 0 ? 1 : 0;
  u32 c = *(u16 *)(base + 0x14) != 0 ? 4 : 0;
  u32 d = *(u16 *)(base + 0x16) != 0 ? 8 : 0;
  return (d | (c | (b | a))) & 0xff;
}

int func_0200f61c(void) { return *(u16 *)(*(u8 **)&data_02078758 + 0xc); }

u32 func_0200f630(void) { return *(u32 *)((u8 *)*(u32 *)data_02078758 + 8); }

int func_0200f644(u32 a, u32 b, u32 c)
{
  u8 *base = *((u8 **) (&data_02078758));
  u16 *s = (u16 *) (base + 0x500);
  u16 t;
  u32 r;
  u16 bb = b;
  u16 cc = c;
  if ((s[0x28 / 2] == 0) || (s[0x26 / 2] == 1))
  {
    return 1;
  }
  switch (s[0x24 / 2])
  {
    if (1)
    {
    }
    cc = 0x50c;
    case 1:
      t = (s[0x2c / 2] == 0) ? (1000) : (0);
      r = func_0200f748(*((u32 *) (base + 0x508)), a, bb, t, cc);
      if (r == 2)
    {
      (*((u8 **) (&data_02078758)))[cc] = 1;
    }
      return (r == 2) ? (0) : (r);

    case 2:
      r = func_0200f748((u32) func_02010108, a, bb, 0, cc);
      if (r == 2)
    {
      (*((u8 **) (&data_02078758)))[0x50c] = 1;
    }
      return (r == 2) ? (0) : (r);

  }

  return 1;
}

u32 func_0200f748(u32 a, u32 b, u32 c, u32 d, u16 e) {
    u32 result = func_0200b2d8(a, b, c, e, 1, 3);
    func_0200f544(0xf, result);
    return result;
}

void func_0200f788(u16 param_1) {
    extern u32 data_02078760[];
    *(volatile u16 *)((u32)data_02078760 + 0x6) = param_1;
}

void func_0200f798(u32 param_1)
{
    u8 *base;
    u32 i;
    u32 off;
    func_0200abc0((void *)func_02010998, param_1);
    if (param_1 == 0) {
        return;
    }
    if (param_1 >= 0x10) {
        return;
    }
    i = param_1 - 1;
    base = *(u8 **)&data_02078754;
    *(u16 *)(base + i * 2 + 0x148a) = 0;
    func_020044f4(*(u8 **)&data_02078754 + 0x14a8 + i * 4, 0, 4);
    func_020044f4(*(u8 **)&data_02078754 + i * 0x16 + 0x1340, 0, 0x16);
    func_02011aa4(param_1);
    *(u16 *)(*(u8 **)&data_02078754 + i * 2 + 0x1754) = 0;
    if (*(s8 *)(*(u8 **)&data_02078754 + i + 0x1526) != -1) {
        off = (u8)*(s8 *)(*(u8 **)&data_02078754 + i + 0x1526) * 0x5cc;
        *(u16 *)(*(u8 **)&data_02078754 + off + 0x1d46) &= ~(1 << param_1);
        *(u16 *)(*(u8 **)&data_02078754 + off + 0x1d48) |= (1 << param_1);
        *(u8 *)(*(u8 **)&data_02078754 + i + 0x1526) = 0xff;
        *(u16 *)(*(u8 **)&data_02078754 + off + 0x1d44) &= ~(1 << param_1);
    }
    base = *(u8 **)&data_02078754;
    if (*(u16 *)(base + 0x1536) & (1 << param_1)) {
        base[0x1535]--;
        *(u16 *)(base + 0x1536) &= ~(1 << param_1);
    }
    *(u32 *)(base + i * 4 + 0x14e8) = 0;
}

void func_0200f958(void) {
    u32 result = func_02003ffc();
    if (*(u32 *)((u8 *)(*(u8 **)&data_02078754) + 0x1000 + 0x320) == 0)
        func_02004078();
    func_0200f998();
    func_02004010(result);
}

extern void func_0200fa20(void);
int func_0200f998(void) { int result=1; u32 lock=func_02003ffc(); u8 *base=*(u8 **)data_02078758; if (*(u16 *)(base+0x526)==0) { *(u32 *)(base+0x5e4)=0; *(u16 *)(*(u8 **)data_02078758+0x526)=1; if(func_02011608()) { func_020113f4((u32)func_0200fa20); result=0; } else result=((int (*)(void))func_0200fa2c)(); } func_02004010(lock); return result; }

void func_0200fa20(void) { func_0200fa2c(); }

#undef func_0200fa2c
u32 func_0200fa2c(void) { u32 r=func_0200b0f0(*(u32 *)(*(u32 *)data_02078758+0x508)); func_0200f544(1,r); if(r==2) r=0; return r; }

void func_0200fa68(int arg) {
    *(u32 *)((u8 *)data_02078754 + 0x1320) = 1;
    ((void (*)(int))func_0200fa8c)(arg);
}

extern u32 data_0207875c;
extern void func_0200de74(u32);
extern void func_02011b10(u16);
extern void func_02011af0(void *);
extern void func_0200f250(void);
extern u32 func_0200fc94(void);
extern void func_0200d6e8(void);
u32 func_0200fa8c(u16 param_1) {
    u32 irq;
    int r5;
    volatile u16 zero;
    volatile u16 zero2;
    irq = func_02003ffc();
    *(u16 *)(*(u8 **)&data_02078758 + 0x32) = param_1;
    data_0207875c = ((u32)*(u8 **)&data_02078754 + 0x7c9f) & ~0x1f;
    r5 = *(u32 *)(*(u8 **)&data_02078754 + 0x14e4);
    zero = 0;
    func_02004410(zero, *(u8 **)&data_02078754 + 0x1340, 0x6940);
    func_0200de74(r5);
    *(u32 *)(*(u8 **)&data_02078754 + 0x1318) = *(u16 *)(*(u8 **)&data_02078758 + 0x500) - 6;
    func_02011b10(*(u16 *)(*(u8 **)&data_02078758 + 0x502));
    func_02011af0(*(u8 **)&data_02078754 + 0x1538);
    for (r5 = 0; r5 < 0xf; r5++) {
        ((u32 *)(*(u8 **)&data_02078754 + 0x14e8))[r5] = 0;
        *(u8 *)(*(u8 **)&data_02078754 + 0x1526 + r5) = ~0;
    }
    (*(u8 **)&data_02078754)[0x1524] = 0;
    zero2 = 0;
    func_02004410(zero2, *(u8 **)&data_02078754 + 0x1788, 0x5cc0);
    func_020044f4(*(u8 **)&data_02078754 + 0x1754, 0, 0x1e);
    *(u16 *)(*(u8 **)&data_02078758 + 0x524) = 1;
    *(u32 *)(*(u8 **)&data_02078758 + 0x51c) = (u32)func_0200d6e8;
    *(u32 *)(*(u8 **)&data_02078758 + 0x508) = (u32)func_02010998;
    *(u16 *)(*(u8 **)&data_02078758 + 0x34) = *(u16 *)(*(u8 **)&data_02078758 + 0x500);
    *(u16 *)(*(u8 **)&data_02078758 + 0x518) = (*(u16 *)(*(u8 **)&data_02078758 + 0x34) + 0x23) & ~0x1f;
    *(u16 *)(*(u8 **)&data_02078758 + 0x36) = *(u16 *)(*(u8 **)&data_02078758 + 0x502);
    *(u16 *)(*(u8 **)&data_02078758 + 0x51a) = (((*(u16 *)(*(u8 **)&data_02078758 + 0x36) + 0xe) * 0xf + 0x29) & ~0x1f) << 1;
    func_0200f250();
    r5 = func_0200fc94();
    func_02004010(irq);
    return r5;
}

extern void func_0200ab74(u32);
extern void func_02011194(void);
extern int func_0200b130(u32, u32, u16);
u32 func_0200fc94(void) {
    int r;
    *(u16 *)(*(u8 **)&data_02078758 + 0x528) = 0;
    *(u16 *)(*(u8 **)&data_02078758 + 0x52a) = 0;
    *(u16 *)(*(u8 **)&data_02078758 + 0x526) = 0;
    *(u16 *)(*(u8 **)&data_02078758 + 0x548) = 0;
    func_0200f788(10);
    if (*(u32 *)((u8 *)data_02078754 + 0x1320) == 0) {
        do {
            r = func_0200b130(data_0207875c, *(u32 *)(*(u8 **)&data_02078758 + 0x508), data_02078750);
        } while (r == 4);
        if (r != 2) {
            return 8;
        }
        func_0200ab74(*(u32 *)(*(u8 **)&data_02078758 + 0x508));
        *(u8 *)(*(u8 **)&data_02078758 + 0x50d) = 1;
        return 0;
    }
    func_0200ab74(*(u32 *)(*(u8 **)&data_02078758 + 0x508));
    *(u8 *)(*(u8 **)&data_02078758 + 0x50d) = 1;
    func_02011194();
    return 0;
}

int func_0200fd94(u16 a, u16 b) {
    u32 t = func_02003ffc();
    if (*((u8 *)*(u8 **)data_02078758 + 0x50d)) {
        func_02004010(t);
        return 0;
    }
    if (!func_0200fe38(a, 8, b)) {
        func_02004010(t);
        return 0;
    }
    *(u16 *)(*(u8 **)data_02078758 + 0x10) = b;
    *(u16 *)(*(u8 **)data_02078758 + 0x500) = a;
    *(u16 *)(*(u8 **)data_02078758 + 0x502) = 8;
    func_02004010(t);
    return 1;
}

int func_0200fe38(u32 a, u32 b, u32 c) { u32 k = 0x14a; if(a>0x1fe || a<0xe4) return 0; if(b>0x10 || b<8) return 0; return (s32)(k+(a+0x26)*4+c*((b+0x20)*4+0x70))<0x15e0; }

extern int func_0200fe38(u32 a,u32 b,u32 c);

extern u32 func_02010090(void);
extern void func_02004444(u32, void *, u32);
extern u16 data_02078750;
int func_0200fea8(int size, u16 *info, u32 a, u32 b, u32 c)
{
  u16 *new_var;
  u16 *s;
  int i;
  u8 *base;
  u8 *work;
  u32 irq;
  volatile u16 z;
  u16 *dst;
  volatile u32 zero;
  if ((data_02078754 != 0) && ((*((u16 *) (((u8 *) data_02078754) + 0x1316))) != 0))
  {
    return 2;
  }
  base = (u8 *) ((((u32) size) + 0x1f) & (~0x1f));
  work = (u8 *) ((((u32) base) + 0x1e1f) & (~0x1f));
  irq = func_02003ffc(((u32) base) + 0x1e1f);
  zero = 0;
  data_02078750 = c;
  *((u8 **) (&data_02078758)) = base;
  data_02078754 = (u32 *) work;
  func_02004444(zero, base, 0x1e00);
  z = 0;
  func_02004410(z, work, 0x1340);
  dst = (u16 *) (base + 0x530);
  i = 0;
  while (i < ((u8 *) info)[1])
  {
    *(dst++) = *((u16 *) (((u8 *) (info + 0)) + 2));
    i++;
  }

  dst = (u16 *) (base + 0x538);
  for (i = 0; i < 16; i++)
  {
    s = *((u16 **) (&data_020473c4));
    if ((*s) == 0)
    {
      break;
    }
    *((u16 **) (&data_020473c4)) = s + 1;
    *(dst++) = *s;
  }

  func_02004588((u32) info, (u32) (work + 0x1300), 0x16);
  if (((u8 *) info)[1] < 10)
  {
    *((u16 *) (((work + 0x1300) + (((u8 *) info)[1] * 2)) + 2)) = 0;
  }
  *((u16 *) (base + 0x500)) = 0x100;
  *((u16 *) (base + 0x502)) = 8;
  *((u16 *) (base + 0x518)) = 0;
  *((u16 *) (base + 0x51a)) = 0;
  *((u16 *) (base + 0x52c)) = 1;
  *((u8 **) (base + 0x504)) = work + 0x400;
  *((u16 *) (base + 0xe)) = 1;
  *((u16 *) (base + 0x12)) = 0;
  *((u16 *) (base + 0x16)) = 1;
  *((u16 *) (base + 0x14)) = 0;
  *((u32 *) (base + 0x8)) = a;
  *((u16 *) (base + 0xc)) = b;
  *((u16 *) (base + 0x18)) = func_02010090() + 200;
  *(new_var = (u16 *) (base + 0x10)) = 0xf;
  base[0x50c] = 0;
  base[0x50d] = 0;
  *((u16 *) (work + 0x1316)) = 1;
  *((u32 *) (work + 0x131c)) = 0;
  func_02004010(irq);
  return 0;
}

u32 func_02010090(void) {
    u8 bytes[12];
    s32 i;
    u32 sum;
    func_020041b4(bytes);
    i = 0;
    sum = 0;
    for (; i < 6; i++) {
        sum += bytes[i];
    }
    sum += *(u32 *)0x027ffc3c;
    sum *= 7;
    return sum % 20;
}

