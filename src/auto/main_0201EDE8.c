/* 44 functions from 0x0201E544 to 0x0201F3AC (main), found by ds-decomp. */
#include "common.h"

extern u16 data_0208b288;
extern u32 data_02078e18;
extern u32 data_02078e20;
extern u32 data_0208b290;
void func_0201ab78(void);
void func_0201b340(void);
void func_02019a0c(u32, void (*)(void));
void func_02033908(u32, u32);
extern u32 data_0208b294;
struct Vec3 { u32 x, y, z; };

void func_0201ede8(u8 *p) {
    u32 *node = *(u32 **)&data_02078e20;
    if (node == 0) return;
    do {
        if (*(u32 *)&data_02078e18 == node[0xa8/4]) {
            u32 idx = p[0];
            u32 val = p[1];
            (node + idx)[0x78 / 4] = val;
        }
        node = (u32 *)node[0x98 / 4];
    } while (node != 0);
}
