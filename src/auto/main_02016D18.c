/* 3 functions from 0x02016D18 to 0x0201762C (main), found by ds-decomp. */
#include "common.h"

double func_02016e68(double a, double b)
{
    return a / b;
}

u64 func_020170c4(u32 param_1, u32 param_2, u32 param_3, u32 param_4)
{
    u64 a = ((u64)param_2 << 32) | param_1;
    u64 b = ((u64)param_4 << 32) | param_3;
    return a - b;
}

