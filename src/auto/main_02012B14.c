/* 9 functions from 0x020128D4 to 0x02013350 (main), found by ds-decomp. */
#include "common.h"

void func_02012970();
typedef u32 Ret_02012a50;
Ret_02012a50 func_02012a50();
u32 func_02012ac4();

#pragma opt_propagation off

#pragma opt_propagation reset

u32 func_02012b14(u8 *param_1, u32 param_2, ...) { u32 n = 0; while (*param_1 != 0) { if (*param_1 == '%') { n++; } param_1++; } return n; }
