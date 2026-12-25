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

void func_0201ed7c(u8 *param) {
    u32 *obj = (u32 *)data_02078e20;
    if (obj == 0) return;
    do {
        if (data_02078e18 == obj[0xA8 / 4]) {
            u32 i = param[0];
            u32 v = param[1];
            (obj + i)[0x78 / 4] += v;
        }
        obj = (u32 *)obj[0x98 / 4];
    } while (obj != 0);
}
