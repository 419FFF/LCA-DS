/* 25 functions from 0x0200A8A4 to 0x0200B890 (main), found by ds-decomp. */
#include "common.h"

int func_0200b314(int a, int b, int c, int d, u16 e, u16 f, u16 g);
extern void func_0200bc30(void);

void func_0200b5ec(int a, int b, unsigned int c, int d, unsigned short e, unsigned short f) {
    func_0200b4b4(a, b, c, d, e, f, 0, 0, 0, 0, 0);
}

s32 func_0200b62c(u8 *p, u32 mask, s32 sum, s32 n)
{
    s32 i;
    u32 bit = 1;
    for (i = 0; i < n; i++) {
        if (mask & bit) {
            sum += *(u16 *)(p + 0x800 + 0x10);
        }
        bit = (u16)(bit << 1);
    }
    return sum;
}
