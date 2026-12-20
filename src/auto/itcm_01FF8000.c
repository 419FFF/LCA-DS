/* 5 functions from 0x01FF8000 to 0x01FF827C (itcm), found by ds-decomp. */
#include "common.h"

static u32 func_01ff81ac(u32 r0, u32 r1, u32 r2, u32 r3) {
    const u32 base = 0x40000b0;
    u32 lr = base;
    u32 r12 = (r0 * 12) + lr;
    *(u32 *)(r12) = r1;
    *(u32 *)(r12 + 4) = r2;
    *(u32 *)(r12 + 8) = r3;
    return base;
}

void func_01ff81e4(s32 i, u32 a, u32 b, u32 c) {
    volatile u32 *r7 = (volatile u32 *)0x230;
    volatile u32 *r6 = r7 + ((u32)i << 2);
    r6[0] = a; r6[1] = b; r6[2] = c;
}

typedef struct { u32 a, b, c; } DmaRegs;
extern DmaRegs data_040000b0[];
void func_01ff8234(s32 i, u32 a, u32 b, u32 c) {
    u32 *p;
    func_02003ffc();
    p = (u32 *)(0x040000b0 + i * 0xc);
    p[0] = a;
    p[1] = b;
    p[2] = c;
    func_02004010();
}

