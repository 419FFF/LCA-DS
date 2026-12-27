/* 13 functions from 0x0200D6E8 to 0x0200E45C (main), found by ds-decomp. */
#include "common.h"

u32 func_02003ffc(void);
void func_02004010(u32);

extern u32 data_02078754;

void func_0200de74(u32 a) {
    u32 irq = func_02003ffc();
    *(u32 *)(data_02078754 + 0x14e4) = a;
    func_02004010(irq);
}
