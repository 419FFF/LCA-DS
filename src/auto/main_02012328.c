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
u32 const LITERAL1_ADDR = 0x27ffc30;
u32 const LITERAL2_VAL = 0xffff;
u32 const ADDR2_OFFSET = 0x50c;
u32 const ADDR3_OFFSET = 0x518;
extern u32 data_02078794[];
static const u32 lit_pool[] = {0x50c, 0xffff};

u64 func_02012328(u32 a, u32 b, u32 c, u32 d, u32 e)
{
  u64 out;
  volatile int new_var9;
  volatile short *new_var6;
  volatile short *new_var8;
  u64 *new_var5;
  short new_var;
  u64 *new_var4;
  volatile short new_var3;
  u64 *new_var2;
  u64 new_var7;
  new_var = d;
  new_var++;
  new_var--;
  new_var4 = &out;
  new_var2 = new_var4;
  new_var3 = c;
  new_var6 = (new_var8 = &new_var3);
  new_var5 = new_var2;
  func_020124b4(new_var5, (*new_var6) & 0xFFu, a, b, new_var9 = new_var, e);
  return new_var7 = out;
}
