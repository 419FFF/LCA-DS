/* 5 functions from 0x01FF8000 to 0x01FF827C (itcm), found by ds-decomp. */
#include "common.h"

static u32 func_01ff81ac(u32 r0, u32 r1, u32 r2, u32 r3) {
    volatile u32 *p = (volatile u32 *)(u32)(u64)(u32)(0x040000b0 + r0 * 0xc);
    p[0] = r1;
    p[1] = r2;
    p[2] = r3;
    (void)*(volatile u32 *)0x040000b0;
    return *(volatile u32 *)0x040000b0;
}

void func_01ff81e4(s32 i, u32 a, u32 b, u32 c)
{
    int old = func_02003ffc();
    volatile u32 *p = (volatile u32 *)(u32)(u64)(u32)(0x040000b0 + i * 0xc);
    p[0] = a;
    p[1] = b;
    p[2] = c;
    (void)*(volatile u32 *)0x040000b0;
    (void)*(volatile u32 *)0x040000b0;
    func_02004010(old);
}

typedef struct { u32 a, b, c; } DmaRegs;
extern DmaRegs data_040000b0[];
void func_01ff8234(s32 i, u32 a, u32 b, u32 c)
{
    int old = func_02003ffc();
    volatile u32 *p = (volatile u32 *)(u32)(u64)(u32)(0x040000b0 + i * 0xc);
    p[0] = a;
    p[1] = b;
    p[2] = c;
    func_02004010(old);
}

