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
#define SHARED_11CD4 ((Shared11cd4 *)0x027ffc30)
#define CARTRIDGE_11CD4 ((u8 *)0x08000000)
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
#pragma opt_propagation off
u8 *func_020118d8(u8 *src, u8 *dst, int n)
{
  u8 *r;
  dst[0] = src[0];
  switch (dst[0])
  {
    case 7:
      if (func_020117c8(n))
        return (*((u8 **) (&data_02078784))) + ((n - 1) << 5);
      dst[2] = src[1];
      if (dst[2] > data_02078788[1])
        return 0;
      func_02004588(src + 2, dst + 3, data_02078788[0]);
      r = (u8 *) func_02011828(dst, n);
      break;

    case 8:
    {
      u16 *p = (u16 *)dst;
      p -= -1;
      *(u16 *)(dst + 2) = src[1] & 0xff;
      *p |= (src[2] << 8) & 0xff00;
      r = src + 3;
      break;
    }

    case 9:
    {
      u16 *p = (u16 *)dst;
      p -= -1;
      *(u16 *)(dst + 2) = src[1] & 0xff;
      *p |= (src[2] << 8) & 0xff00;
      r = src + 3;
      func_02004588(r, dst + 4, data_02078788[0]);
      r += data_02078788[0];
      break;
    }

    default:
      return 0;
  }
  return r;
}
