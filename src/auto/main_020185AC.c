/* 21 functions from 0x020185AC to 0x020192E8 (main), found by ds-decomp. */
#include "common.h"

/* 
    func_020185ac - param_1 << shift where shift is computed from param_2's bit width
    Computes: floor(log2(param_1)) * (param_2 >> 4)
*/

extern void func_0201918c(void);
u32 func_020192d0(void);
u32 func_020192dc(void);

extern void swi(void);

extern u32 data_02078dac;
extern u32 data_02078db0;
u32 func_020192dc(void);

extern u32 data_02078db0;

extern u32 data_02078da8;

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

