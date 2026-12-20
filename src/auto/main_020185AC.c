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
    *(u32 *)func_020192d0() = 0;
    {
        u32 *s = (u32 *)func_020192dc();
        s[1] = 0;
        s[2] = 0;
        s[3] = 0;
        s[4] = 0;
        s[5] = 0;
    }
}

u32 func_020190e4(u32 a, u32 b) {
  register u32 *state = (u32 *)func_020192d0();
  
  // Load value from state, then do bit manipulation
  register u32 old = state[0];
  register u32 mask = ~(a);
  register u32 result = (mask & b) ^ a;
  
  state[0] = result;
  
  return old;
}

u32 func_0201910c(u32 a, u32 b) {
    register u32 *state = (u32 *)func_020192d0();
    
    // Extract bits exactly as target does: AND with 0x1f and 0x1f0000
    u32 a_lo1 = a & 0x1f;
    u32 b_lo1 = b & 0x1f;
    
    u32 a_hi1 = (a & 0x1f0000) >> 8;
    u32 b_hi1 = (b & 0x1f0000) >> 8;
    
    // Combine low and high bits into single value per input
    u32 a_comb = a_lo1 | ((a_hi1 << 8) & 0xff);
    u32 b_comb = b_lo1 | ((b_hi1 << 8) & 0xff);
    
    // Apply same bit manipulation as func_020190e4
    u32 old_val = state[0];
    u32 mask = ~a_comb;
    u32 result = (mask & b_comb) ^ a_comb;
    
    state[0] = result;
    
    // Return with 40000000 bit set
    return old_val | 0x40000000;
}

void func_02019158(void) { func_0201918c(); }

u64 func_02019164(u32 a) { register u32 hi=3; return ((u64)a << 32) | hi; }

u64 func_02019178(void) { register u32 hi=7; return (u64)hi << 32; }

extern void swi(void);
void func_0201918c(void) { syscall(0x18); }

unsigned int func_0201919c(void) { return 0; }

u32 func_020191a4(u32 a, u32 b, u32 *count) {
    // Target uses stmdb sp!, {r4, r5, r6, lr}
    // We assume 'a' and other locals correspond to these pushed registers.
    u32 r4 = a; 
    u32 r5 = 0x0; // Based on mov r5, #0x0
    u32 r6 = 0x0; // Placeholder for r6

    u32 n = *count;

    // The logic involves checks (cmp) and branches (bls/blo).
    // Simulating the loop/check structure based on target flow.
    while (r4 != 0) {
        if (n > 0) {
            func_02019164(b);
            break; // Assuming early exit path
        } else {
            // Simulating the increment and check logic: add r5, r5, #0x1; cmp r5, r4; blo 0xc10
            r5 += 1; 
            if (r5 >= r4) {
                break; // Corresponds to blo/branch if less than or equal
            }
        }
    }
    // Target ends with cleanup ldmia sp!, {r4, r5, r6, lr} and bx lr.

    return 0; 
}

u32 func_020191dc(u32 a, u8 *buf, u32 *count) {
    u32 i;
    u32 n = *count;
    u32 pos;
    for (i = 0; i < n; i++) {
        buf[i] = func_02019178();
        if (buf[i] == 13) continue;
        if (buf[i] == 10) {
            pos = i + 1;
            *count = pos;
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
  // Load constant from address 0xaec 
  u32 lr = 0x200;
  
  if ((param_1 & 0x80000) != 0) {
    u32 r4 = param_2 ^ lr;
    
    // Check comparison results
    u32 r12 = lr & (param_2 >> 0x13);
    
    if (r12 == lr) {
      return param_1;
    }
    
    func_020192d0();
    return lr | 0x100000;
  } else {
    // Check 0x1000 bit and handle accordingly
    if ((param_2 & 0x1000) != 0) {
      return 0x38c;
    }
    
    func_020192d0();
    return lr | 0x100000;
  }
}

