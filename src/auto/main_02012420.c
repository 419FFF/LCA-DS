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

extern int data_02078788[3];

extern void func_02011b4c(u32);
extern void func_02004078(void);

extern u32 data_020474e4[];
extern void CpuSet(const void *, void *, u32);
extern int func_02002418(void);
extern u32 data_020787a0[];

extern u8 data_020473dc[228];
s32 func_02012704(Obj12704 *p);

void func_020126cc(u32 *p);
void func_02012700(u32 a, u32 *b);

extern u8 * _L_02011aec;

typedef struct { u32 v[3]; } TrapResult;
TrapResult func_020124b4(S8 b, S8 c, u32 flags);

u32 func_02012420(u32 a, u32 b, u32 c) {
    typedef struct { u32 v[3]; } Result;
    S8 value;

    value.x = a;
    value.y = b;
    return ((Result (*)(S8, double, u32)) func_020124b4)(value, *(double *) &value, c).v[0];
}

int func_0201246c(int a, int b)
{
    typedef struct { int v[3]; } Result;
    S8 value;

    value.x = a;
    return ((Result (*)(S8, double, u32)) func_020124b4)(value, *(double *) &value, b).v[0];
}

TrapResult func_020124b4(S8 b, S8 c, u32 flags)
{
  TrapResult (*fn)(S8, double, u32);
  u32 *tbl = (u32 *) func_020192dc();
  if ((flags & 0xc00000) == 0)
  {
    flags |= func_020190e4(0, 0) & 0xc00000;
  }
  switch (flags & 0x7c000000)
  {
    case 0x40000000:
      fn = (void *) tbl[5];
      break;

    case 0x4000000:
      fn = (void *) tbl[1];
      break;

    case 0x10000000:
      fn = (void *) tbl[3];
      break;

    case 0x20000000:
      fn = (void *) tbl[4];
      break;

    case 0x8000000:
      fn = (void *) tbl[2];
      break;

    default:
      fn = 0;
      break;

  }

  if (fn == 0)
  {
    func_020149b4(2);
  }
  return fn(b, *(double *) &c, flags);
}
