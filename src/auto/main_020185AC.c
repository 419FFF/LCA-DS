/* 21 functions from 0x020185AC to 0x020192E8 (main), found by ds-decomp. */
#include "common.h"

/* 
    func_020185ac - param_1 << shift where shift is computed from param_2's bit width
    Computes: floor(log2(param_1)) * (param_2 >> 4)
*/

extern void func_0201918c(void);
u32 func_020192d0(void);
u32 func_020192dc(void);
void func_020190b0(void) {
    u32 *q;
    *(u32 *)func_020192d0() = 0;
    q = (u32 *)func_020192dc();
    q[1] = 0;
    q[2] = 0;
    q[3] = 0;
    q[4] = 0;
    q[5] = 0;
}

u32 func_020190e4(u32 a, u32 b) {
    register u32 *state = (u32 *)func_020192d0();
    
    // Load value from state, then do bit manipulation
    u32 old = state[0];
    u32 mask = ~(a);
    u32 result = (mask & b) ^ a;
    
    state[0] = result;
    
    return old;
}

u32 func_0201910c(u32 a, u32 b)
{
  short *new_var2;
  register u32 *state = (u32 *) func_020192d0();
  u32 a_lo1;
  u32 b_lo1 = b;
  short new_var;
  u32 a_hi1 = (a & 0x1f0000) >> 8;
  u32 b_hi1 = (b & 0x1f0000) >> 8;
  volatile int new_var3;
  u32 a_comb = a_lo1 | ((a_hi1 << 8) & 0xff);
  u32 b_comb = b_lo1 | ((b_hi1 << 8) & 0xff);
  u32 old_val;
  u32 mask = ~a_comb;
  u32 result = (mask & b_comb) ^ a_comb;
  b_comb = !a;
  if ((b_comb && b_comb) && b_comb)
  {
  }
  new_var2 = &new_var;
  new_var = 0;
  state[new_var] = result;
  new_var3 = state[new_var] | (*new_var2);
  return new_var3;
  new_var = 0x40000000;
  a_lo1 = a & 0x1f;
}

void func_02019158(void) { func_0201918c(); }

u64 func_02019164(u32 a) { register u32 hi=3; return ((u64)a << 32) | hi; }

u64 func_02019178(void) { return ((u64)7 << 32); }

extern void swi(void);
void func_0201918c(void)
{
    swi();
}

unsigned int func_0201919c(void) { return 0; }

u32 func_020191a4(u32 unused, u32 base, u32 *count) {
    u32 i;
    u32 n = *count;
    for (i = 0; i < n; i++) {
        func_02019164(base + i);
    }
    return 0;
}

u32 func_020191dc(u32 a, u8 *buf, u32 *count)
{
  u32 i;
  u32 n = *count;
  for (i = 0; i < n; i++)
  {
    buf[i] = func_02019178();
    if (buf[i] == 13 || buf[i] == 10)
    {
      *count = i + 1;
      break;
    }
  }
  return 0;
}

void func_02019298(void) {
 void (**p)(void)=(void (**)(void))0x02047210;
 while (p != 0 && *p != 0) { (*p)(); p++; }
}

extern u32 data_02078dac;
extern u32 data_02078db0;
u32 func_020192dc(void);
u32 func_020192d0(void) { return (u32)&data_02078dac; }

extern u32 data_02078db0;
u32 func_020192dc(void) { return (u32)&data_02078db0; }
extern u32 data_02078da8;
void func_02019240(void) {
 u32 *node;
 if (data_02078da8 == 0) {
  return;
 }
 do {
  node = (u32*) data_02078da8;
  data_02078da8 = node[0];
  ((void (*)(u32, u32)) node[1])(node[2], ~0u);
 } while (data_02078da8 != 0);
}
u32 func_020185ac(u32 param_1, u32 param_2) {
    u32 v1;
    int shift = 0x1c;
    
    if (param_2 == 0) return 0;
    
    v1 = param_1 >> 4;
    
    if ((int)param_2 <= (int)v1) {
        shift -= 0x10;
        v1 >>= 8;
        if ((int)param_2 <= (int)(v1 >> 4)) {
            shift -= 8;
            v1 >>= 8;
            if ((int)param_2 <= (int)v1) {
                shift -= 4;
            }
        } else {
            v1 >>= 8;
            if ((int)param_2 <= (int)(v1 >> 4)) {
                shift -= 8;
            }
        }
    } else {
        if ((int)param_2 <= (int)(v1 >> 8)) {
            shift -= 8;
            if ((int)param_2 <= (int)(v1 >> 4)) {
                shift -= 8;
            }
        }
    }
    
    return param_1 << shift;
}

u32 func_020187a8_unk(u32 param_1, u32 param_2) {
  u32 lr = 0x200;
  if ((param_1 & 0x80000) != 0) {
    u32 r4 = param_2 ^ lr;
    u32 r12 = lr & (param_2 >> 0x13);
    if (r12 == lr) {
      return param_1;
    }
    func_020192d0();
    return lr | 0x100000;
  } else {
    if ((param_2 & 0x1000) != 0) {
      return 0x38c;
    }
    func_020192d0();
    return lr | 0x100000;
  }
}

