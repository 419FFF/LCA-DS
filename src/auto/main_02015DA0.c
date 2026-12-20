/* 19 functions from 0x02015DA0 to 0x02016D18 (main), found by ds-decomp. */
#include "common.h"

u8 func_0201633c(u32 param_1, u32 param_2) {
    s32 r2 = (s32)(param_2 & 0x80000000);
    
    if (!r2) {
        /* function body */
        return func_020192d0(param_2);
    } else {
        u32 r3 = (u32)(param_2 | 0x80000000);
        
        if ((r3 & 0x10)) {
            s32 result = func_020192d0(param_2) & ~0x1;
            
            return func_020192d0(result);
        } else {
            u32 val = r3 | 0x10;
            /* function body */
            __attribute__((section(".data"))) u8 data[0x10];
            memcpy(data, &val, sizeof(u8));
            
            return func_020192d0(val);
        }
    }
}

u32 func_02016488(u32 a, u32 b) {
    u32 result = func_020192d0(a) & func_02012420(b);
    return (result >> func_0201246c(a, b));
}

u64 func_020166fc(u32 x) {
    u32 n, e;
    if (x == 0)
        return 0;
    n = __builtin_clz(x);
    x <<= n;
    e = 0x41e - n;
    return (((u64)((x << 16 >> 12 | (e << 16))) << 32) | ((u64)x << 21));
}

u64 make_u64(u32 high, u32 low) {
    u64 result = 0;
    result |= (high << 32);
    result |= low;
    return result;
}
extern u32 _L_020166f8;
