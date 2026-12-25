/* 19 functions from 0x02015DA0 to 0x02016D18 (main), found by ds-decomp. */
#include "common.h"

u64 func_02016738(u32 x) {
    u32 sign, shift, exp, hi, lo;
    sign = x & 0x80000000;
    if ((s32)x < 0) x = -x;
    if (x == 0) return 0;
    shift = __CLZ(x);
    x <<= shift;
    exp = 0x41e - shift;
    lo = x << 21;
    hi = sign | ((x + x) >> 12) | (exp << 20);
    return ((u64)hi << 32) | lo;
}

unsigned int func_02016778(unsigned int param_1, unsigned int param_2, unsigned int param_3, unsigned int param_4)
{
    unsigned int uVar15;
    uVar15 = (param_2 ^ param_4) & 0x80000000;
    return uVar15;
}

