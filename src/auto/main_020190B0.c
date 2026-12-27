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

#pragma optimize_for_size on
void func_020190b0(void) {
    typedef struct { u32 status; u32 handlers[5]; } TrapTable;
    register TrapTable *table;
    ((TrapTable *)func_020192d0())->status = 0;
    table = (TrapTable *)func_020192dc();
    table->handlers[0] = 0;
    table->handlers[1] = 0;
    table->handlers[2] = 0;
    table->handlers[3] = 0;
    table->handlers[4] = 0;
}
#pragma optimize_for_size reset
