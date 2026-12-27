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

#pragma opt_propagation on
#pragma opt_common_subs on
#pragma opt_dead_assignments on
void func_02008a50(u32 a) {
    typedef struct { u32 lock; void (*callback)(u32, u32); u32 arg; } Work;
    void (*callback)(u32, u32) = ((Work *)data_02077178)->callback;
    u32 arg = ((Work *)data_02077178)->arg;
    if (((Work *)data_02077178)->lock) ((Work *)data_02077178)->lock = 0;
    if (callback) {
        ((Work *)(s32)(s64)(s32)data_02077178)->callback = 0;
        callback(a, arg);
    }
}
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
u32 func_02008b14(u32 a, u32 b, u32 c, u32 d) { volatile u32 *p = (volatile u32 *)&data_020771c0; do { a = *p; } while (a == 1); return a; }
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
