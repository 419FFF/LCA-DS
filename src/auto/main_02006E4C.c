/* 31 functions from 0x02006A24 to 0x02007A08 (main), found by ds-decomp. */
#include "common.h"

typedef struct { int x, y, z; } V3_7094;
typedef struct { int x; u16 a, b; int z; } T7094;
extern V3_7094 data_020770ac;
extern u32 data_020770b8;
#define name data_020770b8
extern u32 data_020770bc;
extern u32 data_020770c0;
extern u32 data_020770c4[2];
extern u32 data_020770cc[2];
extern int data_020770d4[];
extern int data_020473b0;
extern int func_02002418(void);
extern unsigned int func_0200746c();
extern int func_02007474();
extern int func_0200750c();
extern int func_0200747c(void *a, int op);
extern int func_02007514();

extern int *data_020770a8;
int *func_02006c1c(void);
extern void func_0200657c(void *p, int n);
extern void func_02002a04(void *p);

extern const unsigned char _L_02007254;
extern unsigned char data_02077128[24];
typedef struct {
    u32 low : 4;
    u32 state : 2;
    u32 high : 26;
} Flags_02006e4c;

static inline void ClearStatus_02006e4c(u32 *stat, u32 mask)
{
  *stat &= ~mask;
}

int func_02006e4c(void *a)
{
  if (func_020067d4(a, 8) == 0)
    return 0;
  *(u32 *)((u8 *)a + 0x8) = 0;
  *(u32 *)((u8 *)a + 0x10) = 0xe;
  *(u32 *)(u32)(u64)(u32)((u8 *)a + 0xc) &= ~0x30;
  return 1;
}

typedef struct { u32 a, b; } Pair;
int func_02006ee8(void *a,Pair pr);
