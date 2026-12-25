/* 19 functions from 0x02015DA0 to 0x02016D18 (main), found by ds-decomp. */
#include "common.h"

double func_02015da0(double a, double b)
{
    return a + b;
}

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

u32 func_02016488(u32 a, u32 b)
{
    u32 m;
    u32 e;
    if (b & 0x80000000) {
        return 0;
    }
    e = 0x41e - (b >> 20);
    if ((s32)e < 0) {
        return 0;
    }
    if (e >= 0x20) {
        return 0;
    }
    m = (b << 11) | 0x80000000 | (a >> 21);
    return m >> e;
}

u64 func_02016590(u32 a, u32 b)
{
    s32 e;
    u32 hi;
    u32 lo;
    u32 *p;
    u32 f;

    if ((b & 0x80000000) == 0) {
        e = 0x43e - (s32)(b >> 20);
        if (e >= 0) {
            if (e < 0x40) {
                hi = (b << 11) | 0x80000000 | (a >> 21);
                if (e <= 0x20) {
                    lo = (a << 11) >> e;
                    hi = hi >> e;
                    if (e == 0) lo = a << 11;
                    return ((u64)hi << 32) | lo;
                }
                e -= 0x20;
                lo = hi >> e;
                return ((u64)lo) << 32;
            }
            if (b == 0 && a == 0) return 0;
            p = (u32 *)func_020192d0();
            f = *p;
            if ((f & 0x1000) == 0) {
                *p = f | 0x10;
                return 0;
            }
            return func_020123d0(a, b, 0x43e);
        }
    } else if (b < 0xfff00000 || (b == 0xfff00000 && a == 0)) {
        return 0;
    }
    p = (u32 *)func_020192d0();
    f = *p;
    if ((f & 0x100) == 0) {
        *p = f | 1;
        return 0xffffffff;
    }
    return func_020123d0(a, b, 0x4c000f8);
}

extern unsigned int __clz(unsigned int);
u64 func_020166fc(u32 x) {
    u32 n, e, hi;
    if (x == 0)
        return 0;
    n = 0;
    while (!(x & 0x80000000)) {
        x <<= 1;
        n++;
    }
    e = 0x41e - n;
    hi = ((x + x) >> 12) | (e << 20);
    return ((u64)hi << 32) | (u64)(x << 21);
}

u64 make_u64(u32 high, u32 low) {
    u64 result = 0;
    result |= (high << 32);
    result |= low;
    return result;
}
extern u32 _L_020166f8;
