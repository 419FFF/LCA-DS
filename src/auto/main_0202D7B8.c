/* 1 function from 0x0202D7B8 to 0x0202E3D8 (main), found by ds-decomp. */
#include "common.h"

extern u8 data_02045f78[];
extern void *data_0208b28c;
extern void *data_0208b290;
extern void *data_0208b288;
extern void *data_02078e18;
void func_0202d7b8(u8 *param_1)
{
    s32 idx;
    s16 sVar5;
    idx = (u32)param_1[0x13d] * 6;
    sVar5 = *(s16 *)((u8 *)data_02045f78 + idx);
    if ((*(u16 *)(param_1 + 0xfc) & 0x1) != 0 && param_1[0x12f] != 0 && *(u32 *)(param_1 + 0xa4) == 0) {
        func_02001204(0x33, 0x3f);
        param_1[0x12f] = 0;
    }
    if (param_1[0x130] != 0) {
        func_0201980c(param_1, 0x6c, 0x33);
    }
    func_0201980c(param_1, 0x6f, 0x33);
}
