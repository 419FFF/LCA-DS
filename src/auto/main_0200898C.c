/* 29 functions from 0x0200898C to 0x02009910 (main), found by ds-decomp. */
    #include "common.h"
static inline void setbits(u32 *f, u32 m) { *f |= m; }
static inline void clearbits(volatile unsigned int *f, unsigned int m) { *f &= ~m; }
extern u16 data_020771c0;
extern int func_020091a0(u32, void *, u32);
extern void func_02008b2c(u32);
extern u32 data_02077178[4];

extern int func_02009338(void);
extern void func_020092d8(void);
extern unsigned char data_02077380[];
typedef struct {
    unsigned char pad_0[0x34];
    volatile unsigned int flags;
    unsigned char pad_38[0x98];
    unsigned int handle;
} Data_02077380;
typedef struct { u32 f0; u32 f1; u32 f2; u32 f3; u32 f4; u32 f5; } Data380;
extern u16 data_02077160;
extern u16 data_0207719c[];
extern u32 data_02077188[];
extern u32 data_02077170;
extern void func_020088a0(void);
extern int func_02005830(int, int);
extern void func_02005858(int, void *);
extern void func_020034d4(void *);
void func_0200898c(void) {
  int i;
  if (data_02077160 != 0) return;
  data_02077160 = 1;
  data_02077178[0] = 0;
  data_02077178[1] = 0;
  func_0200564c();
  while (func_02005830(8, 1) == 0) {}
  func_02005858(8, func_020088a0);
  for (i = 0; i < 4; i++) ((u16 (*)[4])data_0207719c)[i][0] = 0;
  func_020034d4(data_02077188);
  data_02077170 = *(u32 *)0x27ffc3c;
}

#pragma opt_propagation off
static inline void ConsumeFlag(u32 *flag) {
    if (*flag != 0) *flag = 0;
}

#pragma opt_propagation off
void func_02008a50(u32 a) {
    u32 *state = data_02077178;
    u32 arg = state[0];
    u32 callback = state[1];
    if (arg) state[arg = 0] = arg;
    arg = state[2];
    if (callback == 0) return;
    data_02077178[1] = 0;
    ((void (*)(u32, u32))callback)(a, arg);
}
#pragma opt_propagation reset
void func_02008aa4(u32 a, u32 *b) { *b = a; }

void func_02008aac(void) { volatile u32 *p = data_02077178; while (*p != 0) {} }

u32 func_02008ac4(void)
{
  u32 s = func_02003ffc();
  if (data_02077178[0] != 0)
  {
    func_02004010(s);
    return 0;
  }
  data_02077178[0] = 1;
  func_02004010(s);
  return 1;
}

#pragma optimization_level 2
void func_02008b14(void) { register volatile u32 *p = (volatile u32 *)&data_020771c0; while (*p == 1) {} }
#pragma optimization_level reset
void func_02008b2c(u32 value) { *(volatile u32 *)((u8 *)&data_020771c0 + 0x20) = value; }

int func_02008b3c(u32 value)
{
  int i;
  int result = 0;
  int factor;
  for (i = 0; i < 8; i++)
  {
    if (((value >> (i * 4)) & 15) >= 10)
    {
      return 0;
    }
  }

  factor = 1;
  for (i = 0; i < 8; i++)
  {
    result += factor * ((value >> (i * 4)) & 15);
    factor = (factor * 2) * 5;
  }

  return result;
}

void func_02008bc0(u32 param_1, u32 param_2, int param_3)
{
  int *new_var;
  int *piVar2;
  void (*pcVar2)(void);
  int code;
  int r3;
  u16 *p;
  u32 sub;
  if (param_3 != 0)
  {
    if (((int *) (&data_020771c0))[6] != 0)
    {
      ((int *) (&data_020771c0))[6] = 0;
    }
    if (((int *) (&data_020771c0))[0] != 0)
    {
      ((int *) (&data_020771c0))[0] = 0;
    }
    pcVar2 = (void (*)(void)) ((int *) (&data_020771c0))[1];
    if (pcVar2 == 0)
    {
      return;
    }
    ((int *) (&data_020771c0))[1] = 0;
    ((void (*)(int, int)) pcVar2)(6, ((int *) (&data_020771c0))[4]);
    return;
  }
  if (((u8) ((param_2 & 0x7f00) >> 8)) == 0x30)
  {
    pcVar2 = (void (*)(void)) ((int *) (&data_020771c0))[7];
    if (pcVar2 == 0)
    {
      return;
    }
    pcVar2();
    sub = param_2;
    return;
  }
  if (sub == 0)
  {
    code = 0;
    switch (((int *) (&data_020771c0))[5])
    {
      case 0:
        piVar2 = (int *) ((int *) (&data_020771c0))[2];
        piVar2[0] = func_02008b3c(*((u8 *) 0x27ffde8));
        piVar2[1] = func_02008b3c(((*((u32 *) 0x27ffde8)) << 0x13) >> 0x1b);
        piVar2[2] = func_02008b3c(((*((u32 *) 0x27ffde8)) << 0xa) >> 0x1a);
        piVar2[3] = ((*((u32 *) 0x27ffde8)) << 0x5) >> 0x1d;
        break;

      case 1:
        piVar2 = (int *) ((int *) (&data_020771c0))[2];
        piVar2[0] = func_02008b3c(((*((u32 *) 0x27ffdec)) << 0x1a) >> 0x1a);
        piVar2[1] = func_02008b3c(((*((u32 *) 0x27ffdec)) << 0x11) >> 0x19);
        piVar2[2] = func_02008b3c(((*((u32 *) 0x27ffdec)) << 0x9) >> 0x19);
        break;

      case 2:
        piVar2 = (int *) ((int *) (&data_020771c0))[2];
        piVar2[0] = func_02008b3c((*((u32 *) 0x27ffde8)) & 0xff);
        piVar2[1] = func_02008b3c(((*((u32 *) 0x27ffde8)) << 0x13) >> 0x1b);
        piVar2[2] = func_02008b3c(((*((u32 *) 0x27ffde8)) << 0xa) >> 0x1a);
        piVar2[3] = ((*((u32 *) 0x27ffde8)) << 0x5) >> 0x1d;
        piVar2 = (int *) ((int *) (&data_020771c0))[3];
        piVar2[0] = func_02008b3c(((*((u32 *) 0x27ffdec)) << 0x1a) >> 0x1a);
        piVar2[1] = func_02008b3c(((*((u32 *) 0x27ffdec)) << 0x11) >> 0x19);
        piVar2[2] = func_02008b3c(((*((u32 *) 0x27ffdec)) << 0x9) >> 0x19);
        break;

      case 3:

      case 4:

      case 5:
        break;

      case 6:
        r3 = 0x1c;
        piVar2 = (int *) ((int *) (&data_020771c0))[2];
        p = (u16 *) 0x27ffdea;
        if (((((u32) (*p)) << r3) >> r3) == 4)
      {
        piVar2[0] = 1;
      }
      else
      {
        piVar2[0] = 0;
      }
        break;

      case 7:
        piVar2 = (int *) ((int *) (&data_020771c0))[2];
        p = (u16 *) 0x27ffdea;
        if ((((u32) (*p)) << 0x19) >> 0x1f)
      {
        piVar2[0] = 1;
      }
      else
      {
        piVar2[0] = 0;
      }
        break;

      case 8:
        piVar2 = (int *) ((int *) (&data_020771c0))[2];
        piVar2[0] = ((*((u32 *) 0x27ffdec)) << 0x1d) >> 0x1d;
        piVar2[1] = func_02008b3c(((*((u32 *) 0x27ffdec)) << 0x12) >> 0x1a);
        piVar2[2] = func_02008b3c(((*((u32 *) 0x27ffdec)) << 0x9) >> 0x19);
        piVar2[3] = 0;
        if ((((*((u32 *) 0x27ffdec)) << 0x18) >> 0x1f) != 0)
      {
        piVar2[3] += 1;
      }
        if ((((*((u32 *) 0x27ffdec)) << 0x10) >> 0x1f) != 0)
      {
        piVar2[3] += 2;
      }
        if ((((*((u32 *) 0x27ffdec)) << 0x8) >> 0x1f) != 0)
      {
        piVar2[3] += 4;
      }
        break;
        new_var = (int *) ((int *) (&data_020771c0))[2];

      case 9:
        piVar2 = new_var;
        p = (u16 *) 0x27ffdea;
        r3 = ((int *) (&data_020771c0))[6];
        if (!(r3 != 0))
      {
        if (piVar2[0] == 1)
        {
          if (((((u32) (*p)) << r3) >> r3) == 4)
          {
            break;
          }
          ((int *) (&data_020771c0))[6] = r3 + 1;
          *p = ((*p) & (~0xf)) | 4;
          if (((int (*)(void)) func_020092d8)() == 0)
          {
            ((int *) (&data_020771c0))[6] = code;
            code = 3;
          }
        }
        else
        {
          if (((((u32) (*p)) << r3) >> r3) == 0)
          {
            break;
          }
          ((int *) (&data_020771c0))[6] = r3 + 1;
          *p = (*p) & (~0xf);
          if (((int (*)(void)) func_020092d8)() == 0)
          {
            ((int *) (&data_020771c0))[6] = code;
            code = 3;
          }
        }
      }
      else
      {
        ((int *) (&data_020771c0))[6] = code;
      }
        break;

      case 10:
        piVar2 = (int *) ((int *) (&data_020771c0))[2];
        p = (u16 *) 0x27ffdea;
        r3 = ((int *) (&data_020771c0))[6];
        if (r3 != 0)
      {
        ((int *) (&data_020771c0))[6] = code;
      }
      else
        if (piVar2[0] == 1)
      {
        if ((((u32) (*p)) << 0x19) >> 0x1f)
        {
          break;
        }
        ((int *) (&data_020771c0))[6] = r3 + 1;
        *p = (*p) | 0x40;
        if (((int (*)(void)) func_020092d8)() == 0)
        {
          ((int *) (&data_020771c0))[6] = code;
          code = 3;
        }
      }
      else
      {
        if (((((u32) (*p)) << 0x19) >> 0x1f) == 0)
        {
          break;
        }
        ((int *) (&data_020771c0))[6] = r3 + 1;
        *p = (*p) & (~0x40);
        if (((int (*)(void)) func_020092d8)() == 0)
        {
          ((int *) (&data_020771c0))[6] = code;
          code = 3;
        }
      }
        break;

      case 11:

      case 12:

      case 13:

      case 14:

      case 15:
        break;

      default:
        ((int *) (&data_020771c0))[6] = 0;
        code = 4;
        break;

    }

  }
  else
  {
    ((int *) (&data_020771c0))[6] = 0;
    switch (sub)
    {
      case 2:
        code = 4;
        break;

      case 3:
        code = 5;
        break;

      case 4:
        code = 1;
        break;

      default:
        code = 6;
        break;

    }

  }
  if (((int *) (&data_020771c0))[6] != 0)
  {
    return;
  }
  if (((int *) (&data_020771c0))[0] != 0)
  {
    ((int *) (&data_020771c0))[0] = 0;
  }
  pcVar2 = (void (*)(void)) ((int *) (&data_020771c0))[1];
  if (pcVar2 == 0)
  {
    return;
  }
  ((int *) (&data_020771c0))[1] = 0;
  ((void (*)(int, int)) pcVar2)(code, ((int *) (&data_020771c0))[4]);
}

extern int func_020091a0(u32, void *, u32);
extern void func_02008b2c(u32);
int func_0200915c(u32 value) { int result = func_020091a0(value, func_02008b2c, 0); *(volatile u32 *)((u8 *)&data_020771c0 + 0x20) = result; if (result == 0) func_02008b14(); return *(volatile u32 *)((u8 *)&data_020771c0 + 0x20); }

int func_020091a0(u32 a, void *b, u32 c) { u32 old = func_02003ffc(); if (*(u32 *)&data_020771c0 != 0) { func_02004010(old); return 1; } *(u32 *)&data_020771c0=1; func_02004010(old); *(u32 *)((u8 *)&data_020771c0+0x14)=1; *(u32 *)((u8 *)&data_020771c0+0x18)=0; *(u32 *)((u8 *)&data_020771c0+8)=a; *(u32 *)((u8 *)&data_020771c0+4)=(u32)b; *(u32 *)((u8 *)&data_020771c0+0x10)=c; return func_020092e8()!=0?0:3; }

void func_0200921c(void) {
    extern u16 data_020771bc;
    extern void func_02008bc0(void);
    extern void func_0200564c(void);
    extern int func_02005830(u32, u32);
    extern void func_02005858(u32, u32);
    if (data_020771bc != 0) return;
    data_020771bc = 1;
    *(u32 *)&data_020771c0 = 0;
    *((u32 *)&data_020771c0 + 1) = 0;
    *((u32 *)&data_020771c0 + 7) = 0;
    *((u32 *)&data_020771c0 + 2) = 0;
    *((u32 *)&data_020771c0 + 3) = 0;
    func_0200564c();
    while (!func_02005830(5, 1)) {}
    func_02005858(5, (u32)func_02008bc0);
}

int func_020092a4(unsigned int param_1) {
    return func_0200577c(5, (param_1 << 8) & 0x7f00, 0) >= 0;
}

void func_020092d8(void) { func_020092a4(0x27); }

int func_020092e8(void) { return func_020092a4(0x12); }

extern void func_020024b8(void);
extern void func_0200948c(int, int);
extern void func_020029d0(int);
extern void func_020093b0(void);
extern void func_02009f0c(void);
extern int func_02009d48(void *);
extern void func_02009cc4(void);
extern unsigned char data_02077960[];
extern unsigned char data_02077980[];
extern void func_02009910(void);
void func_020092f8(int a) {
    func_020024b8();
    func_0200948c(a, 1);
}

extern void func_02009534(int, int);
extern void func_020024d4(void *);
extern u32 func_02002820(void *);
extern void func_02002828(void *, u32);
void func_02009318(int param_1) {
    func_02009534(param_1, 1);
    func_020024d4((void *)param_1);
}

int func_02009338(void) {
    register u8 *p = (u8 *)&data_02077380;
    register int result = func_02003ffc();
    if (*(u32 *)(p + 0x34) & 4) {
        do {
            func_02002a78(p + 0xd4);
        } while (*(u32 *)(p + 0x34) & 4);
    }
    func_02004010(result);
    return **(int **)p == 0;
}

int func_02009394(void) {
    return *(unsigned short *)0x027ffc40 != 2;
}

extern void func_02004588();
extern void func_02002b38();
extern void func_02005858();
void func_02009668(void);
void func_020096bc(int a, int b, int c);
extern unsigned int data_02077200[1];
extern unsigned char data_02077220[352];
extern void func_02004470(u32, u32, u32);
extern void func_0200354c(void *, u32);
void func_020093b0(void)
{
  u8 *p = data_02077380;
  volatile long new_var3;
  u8 *new_var2;
  int new_var;
  if (p)
  {
    new_var = 3;
    *((s32 *) (p + 8)) = -new_var;
    *((u32 *) (p + 0xc)) = 0;
    new_var = 0;
    new_var = 8;
    *(p + 0x14) = 0;
    *((s32 *) (p + new_var)) = -new_var;
  }
  else
  {
    new_var = 3;
    *((s32 *) (p + 8)) = -new_var;
    new_var3 = 0;
    *((u32 *) (p + 0xc)) = new_var3;
    new_var = 0;
    new_var = 8;
    *(p + 0x14) = 0;
    *((s32 *) (p + new_var)) = -new_var;
  }
  *((u32 **) p) = data_02077200;
  func_02004470(new_var, (u32) data_02077200, 0x20);
  data_02077220 = data_02077220;
  func_0200354c(data_02077200, 0x20);
  func_02004588(((*((u16 *) 0x027ffc40)) == 2) ? (0x023fe940) : (0x027ffe00), data_02077220, 0x160);
  *((u16 *) (p + 0x10)) = 0;
  *((u16 *) (p + 0xd4)) = 0;
  *((u32 *) (p + 0x38)) = 4;
  new_var2 = p + 0x3c;
  func_02002b38(new_var2, func_02009668, 0, data_02077960, 0x400, *((u32 *) (p + 0x38)));
  func_020029d0((int) (p + 0x3c));
  func_02005858(0xb, func_020096bc);
}

void func_0200948c(int param_1, int param_2) {
    u32 *p;
    u32 result = func_02003ffc();
    p = (u32 *)data_02077380;

    if (p[2] != (u32)param_1 || p[3] == 0) {
        func_02004078();
    } else {
        if (p[5] != (u32)param_2) {
            func_02004078();
        }
        p[3] = p[3] - 1;
        if (p[3] == 0) {
            p[2] = -3;
            p[5] = 0;
            func_02002a04(&p[4]);
        }
    }

    *(u32 *)p[0] = 0;

    func_02004010(result);
}

void func_02009534(int param_1, int param_2)
{
  register u32 *p = (u32 *) data_02077380;
  register u32 result = func_02003ffc();
  if (p[2] == param_1)
  {
    if (p[5] != param_2)
    {
      func_02004078();
    }
  }
  else
  {
    if (((volatile u32 *) p)[2] != (-3))
    {
      do
      {
        func_02002a78(((u8 *) p) + 0x10);
      }
      while (p[2] != (-3));
    }
    p[2] = param_1;
    p[5] = param_2;
  }
  {
    register u32 *counter = p + 3;
    p[5] = param_2;
    *counter = (*counter) + 1;
  }
  *((u32 *) p[p[2] * 0]) = 0;
  if (!param_2)
  {
  }
  func_02004010(result);
}

extern unsigned char data_020751d4[];
void func_020095d4(int param_1)
{
  register u8 *p = (u8 *) data_02077380;
  register u32 mode = *((u32 *) (p + 0x38));
  register u32 value = mode;
  u8 *new_var;
  switch (mode)
  {
    case 0x20:
      value = func_02002820(*((void **) (data_020751d4 + 8)));
      if (value != 0)
    {
      value--;
    }
      break;

    case 0x21:
      value = func_02002820(*((void **) (data_020751d4 + 8)));
      if (value < 0x1f)
    {
      value++;
    }
      break;

    default:
      break;

  }

  func_02002828(p + 0x3c, value);
  *((void **) (p + 0xd0)) = p + 0x3c;
  *((int *) (p + 0x30)) = param_1;
  *((int *) (p + 0x30)) = param_1;
  *((volatile int *) (p + 0x34)) |= 8;
  new_var = p + 0x3c;
  func_020029d0((int) new_var);
}

void func_02009668(void) {
    u8 *p = (u8 *)data_02077380;
    for (;;) {
        u32 lock = func_02003ffc();
        u8 *q = (u8 *)data_02077380;
        if (!(*(u32 *)(q + 0x34) & 8)) {
            *(void **)(q + 0xd0) = q + 0x3c;
            func_02002a78(0);
        } else {
            func_02004010(lock);
            ((void (*)(void *))*(void **)(q + 0x30))(q);
        }
    }
}
