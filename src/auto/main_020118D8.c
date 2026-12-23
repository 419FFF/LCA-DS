/* 35 functions from 0x020118D8 to 0x020128D4 (main), found by ds-decomp. */
#include "common.h"
typedef struct S8 { int x, y; } S8;
extern void func_02012898(u32, u32);
extern void func_02014c6c(char *, char *, unsigned int);

typedef struct Obj12704 {
    u8 pad0[4];
    u32 f0 : 2;
    u32 mode : 3;
    u32 f5 : 2;
    u32 kind : 3;
    u32 rest4 : 22;
    u32 state : 3;
    u32 rest8 : 29;
    u8 padC;
    u8 flagD;
    u8 padE[0x18 - 0xe];
    u32 unk18;
    u8 pad1C[0x28 - 0x1c];
    u32 unk28;
} Obj12704;

typedef struct { u32 a, b; } P2;
typedef struct { u16 id; u16 b; u8 c; u8 f0 : 1; u8 f1 : 1; u8 f2 : 6; u8 pad[2]; u32 w8; } Shared11cd4;
extern int func_02019240();
extern int func_02012148();


extern u32 data_0207888c;
extern u32 data_02078884;
extern u32 data_02078794[];

extern u32 data_02078784;
extern int data_02078788[3];
extern u32 data_02078798;
extern u32 data_020787c0;
extern u32 func_02002334(u32);
extern void func_020042e4(void *, u32, u32, u32);
extern void func_02004458(void *, void *, u32);
extern void func_020034e8(void);
extern u8 data_020787c4[];
static inline void read_u16(u16 *dst, u8 *s) {
    *dst = s[0] & 0xff;
    *dst |= (s[1] << 8) & 0xff00;
}
u8 *func_020118d8(u8 *src, u8 *dst, int n)
{
  u8 *r;
  u16 *p;
  u8 new_var;
  dst[0] = src[0];
  switch (dst[0])
  {
    p = (u16 *) (dst + 2);
    case 7:
      if (func_020117c8(n))
    {
      return (*((u8 **) (&data_02078784))) + ((n - 1) << 5);
    }
      dst[2] = src[1];
      if (dst[2] > data_02078788[1])
    {
      return 0;
    }
      func_02004588(src + 2, dst + 3, data_02078788[0]);
      r = (u8 *) func_02011828(dst, n);
      break;

    case 8:
      p = (u16 *) (dst + 2);
      r = src + 3;
      *p = src[1];
      *p = 0xff & (*p);
      new_var = src[2];
      *p |= (new_var << 8) & 0xff00;
      break;

    case 9:
      r = src + 3;
      *((u16 *) (dst + 2)) = src[1] & 0xff;
      *p |= (new_var << 8) & 0xff00;
      func_02004588(r, dst + 4, data_02078788[0]);
      r += data_02078788[0];
      break;

    default:
      return 0;

  }

  return r;
}

u8 *func_02011a1c(u8 *src, u8 *dst)
{
  char new_var;
  u8 *p = dst;
  *(p++) = *src;
  switch (*src)
  {
    case 4:
      p[0] = *((u16 *) (src + 2));
      new_var = ((*((u16 *) (src + 2))) & 0xff00) >> 8;
      p[1] = new_var;
      p[2] = *((u16 *) (src + 4));
      p[3] = 0xff00;
      p[3] = ((*((u16 *) (src + 4))) & p[3]) >> 8;
      p += 4;

    case 1:

    case 2:

    case 3:

    case 5:

    case 6:
      return p;

  }

  return 0;
}

void func_02011aa4(int n) {
    u32 i;
    u32 *p;
    p = *(u32 **)&data_02078784;
    if (p != 0) {
        i = n - 1;
        func_020044f4((u8 *)p + (i << 5), 0, 0x1e);
        p = *(u32 **)&data_02078784;
        *(u32 *)((u8 *)p + (i << 2) + 0x1e0) = 0;
    }
}

void func_02011af0(u32 param_1) {
    data_02078784 = param_1;
    func_020044f4((u8 *)param_1, 0, 0x21c);
}

extern int data_02078788[3];
void func_02011b10(int x)
{
  volatile int pad;
  int (*new_var)[3];
  new_var = &data_02078788;
  if (new_var && new_var)
  {
  }
  ((int *) new_var)[0] = x - 2;
  ((int *) (&data_02078788))[1] = func_020183a0(0x1e);
  ((int *) (&data_02078788))[2] = 0x1e;
}

void func_02011b4c(u32 x) {
    register u32 status;
    status=func_0200577c(0xd,x,0);
    if(status==0) return;
    for (;;) {
        WaitByLoop(1);
        status=func_0200577c(0xd,x,0);
        if(status==0) return;
    }
}

void func_02011bb0(void *unused, int *p) { int v = p[0]; if (v == 0) func_0200240c(unused, v); func_02004010(p[1]); }

void func_02011bd8(void *a, u32 *p)
{
    u32 base;
    u32 one;

    one = 1;
    base = 0x027fffe8;
    p[1] = func_02003ffc();
    p[0] = func_02002480((void *)base) & 0x40;
    if (p[0] != 0) {
        return;
    }
    if (func_02002520(a) == 0) {
        return;
    }
    for (;;) {
        func_02004010(p[1]);
        WaitByLoop(one);
    }
}

void func_02011c58(u32 *p)
{
  int new_var;
  int new_var2;
  volatile u16 *reg = (volatile u16 *) 0x04000204;
  new_var = ~0x10;
  new_var2 = ~0xc;
  *reg = ((*reg) & new_var2) | (p[0] << 2);
  *reg = ((*reg) & new_var) | (p[1] << 4);
}

void func_02011c8c(u32 *p) {
    volatile u16 *reg = (volatile u16 *)0x04000204;
    p[0] = (*reg & 0xc) >> 2;
    p[1] = (*reg & 0x10) >> 4;
    *reg = (*reg & ~0xc) | 0xc;
    *reg = *reg & ~0x10;
}

u32 func_02011cd4(void) {
    u32 buf0[2];
    u32 buf8[2];
    u32 ret = 1;
    Shared11cd4 *s = (Shared11cd4 *)0x027ffc30;
    u8 *rom = (u8 *)0x08000000;
    if (s->id == 0xffff) {
        return 0;
    }
    if (s->f1 == 1) {
        return 0;
    }
    func_02011bd8((void *)((u16 *)data_02078794)[1], buf0);
    func_02011c8c(buf8);
    if (rom[0xb2] == 0x96) {
        if (s->id != *(u16 *)(rom + 0xbe)) goto bad;
    }
    if (rom[0xb2] != 0x96) {
        if (s->id != *(u16 *)0x0801fffe) goto bad;
    }
    if (s->w8 != *(u32 *)(rom + 0xac) && s->f0) {
bad:
        ret = 0;
        s->f1 = 1;
    }
    func_02011c58(buf8);
    func_02011bb0((void *)((u16 *)data_02078794)[1], (int *)buf0);
    return ret;
}

void func_02011df4(void) {
    extern void CpuSet(const void *, void *, u32);
    u32 zero = 0;
    CpuSet(&zero, &data_02078794, 0x5000001);
    *(u16 *)((u8 *)&data_02078794 + 2) = func_02002418();
}

extern void func_02011b4c(u32);
extern void func_02004078(void);
void func_02011e34(void)
{
    func_02011b4c(2);
    func_02004078();
}

extern u32 data_020474e4[];
extern void CpuSet(const void *, void *, u32);
extern int func_02002418(void);
extern u32 data_020787a0[];
