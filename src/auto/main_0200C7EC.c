/* 12 functions from 0x0200B890 to 0x0200C858 (main), found by ds-decomp. */
#include "common.h"

extern u32 func_0200a3a4();
extern int func_0200a284();
extern void func_02003514();
extern int func_0200b314();
extern void func_0200b6e0();
extern void func_0200b890();
extern void func_02004428();

int func_0200c7ec(u32 a, u32 b, u32 c, u32 d, u16 e) {
    int result;
    result = func_0200a32c();
    if (result != 0) {
        return result;
    }

    func_0200a4d0(0x1d, a);
    result = func_0200a3b4(0x1d, 4, b, c, d, e);
    if (result == 0) {
        return 2;
    }
    return result;
}
