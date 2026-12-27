/* 13 functions from 0x0200D6E8 to 0x0200E45C (main), found by ds-decomp. */
#include "common.h"

void func_02004588(void *, void *, int);

extern u32 data_02078754;
extern u16 data_02040118[3];
extern u32 data_0200dfb4;

extern unsigned int func_0200c9b4(unsigned int);
int func_0200ddd8(int param_1) {
    int tok = func_02003ffc();
    if (data_02078754 != 0 && func_0200c9b4(param_1) != 0) {
        u8 *base = (u8 *)data_02078754;
        func_02004588(base + 0x1340 + (param_1 - 1) * 0x16, base + 0x1772, 0x16);
        func_02004010(tok);
        return data_02078754 + 0x1772;
    }
    func_02004010(tok);
    return 0;
}
