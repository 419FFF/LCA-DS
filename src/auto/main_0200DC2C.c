/* 13 functions from 0x0200D6E8 to 0x0200E45C (main), found by ds-decomp. */
#include "common.h"

void func_02004588(void *, void *, int);
code *UNRECOVERED_JUMPTABLE;

extern u32 data_02078754;
extern u16 data_02040118[3];
extern u32 data_0200dfb4;

void func_0200dc2c(int param_1) {
    u64 result;
    u32 hi;
    result = func_0200c9b4();
    if ((u32)result != 0) {
        hi = (u32)(result >> 32);
        *(u32 *)((u8 *)*(u32 **)&data_02078754 + (param_1 - 1) * 4 + 0x14e8) = hi;
    }
    func_0200dbf0(param_1);
}

int func_0200dc74(int param_1, int param_2) {
    int tok = func_02003ffc();
    int r2, r3;
    switch (param_2) {
        case 0: r2 = 10; r3 = 4; break;
        case 1: r2 = 10; r3 = 3; break;
        case 2: r2 = 14; r3 = 2; break;
        case 3: r2 = 7; r3 = 5; break;
        default:
            func_02004010(tok);
            return 0;
    }
    if (*(unsigned int *)&data_02078754 != 0 && func_0200c9b4(param_1) != 0) {
        unsigned char *p = *(unsigned char **)&data_02078754;
        int i = param_1 - 1;
        if (r2 == *(int *)(p + i * 4 + 0x14e8)) {
            *(short *)(p + i * 2 + 0x1754) = r3;
            func_02004010(tok);
            return 1;
        }
    }
    func_02004010(tok);
    return 0;
}

int func_0200dd70(u32 param_1) {
    u8 *base;
    u32 val;
    u32 saved = param_1;

    if (*(u32 *)&data_02078754 != 0 && func_0200c9b4(saved) != 0) {
        base = *(u8 **)&data_02078754 + ((saved - 1) << 2) + 0x1000;
        val = *(u32 *)(base + 0x4e8);
        if (val == 7) {
            return 1;
        }
    }
    return 0;
}

u32 func_0200ddd8(u32 param_1) {
    volatile u32 pad;
    u32 tok;
    u8 *base;
    tok = func_02003ffc();
    if (*(u32 *)&data_02078754 != 0) {
        if (func_0200c9b4(param_1) != 0) {
            base = *(u8 **)&data_02078754;
            func_02004588(base + 0x1340 + (param_1 - 1) * 0x16, base + 0x1772, 0x16);
            func_02004010(tok);
            return *(u32 *)&data_02078754 + 0x1772;
        }
    }
    func_02004010(tok);
    return 0;
}

void func_0200de74(u32 a) {
    func_02003ffc();
    *(u32 *)(*(u32 *)&data_02078754 + 0x14e4) = a;
    func_02004010();
}
