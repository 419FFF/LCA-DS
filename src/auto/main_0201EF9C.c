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

void func_0201ef9c(void) {
    u8 *obj = *(u8 **)&data_02078e18;
    if (obj[0x125] & 8) {
        *(u32 *)(obj + 0x70) = *(u32 *)(obj + 0xd0);
        *(u32 *)(*(u8 **)&data_02078e18 + 0x6c) = 0x2d;
        func_02019a0c(*(u32 *)&data_02078e18, func_0201b340);
    } else {
        ((void (*)(u8 *))func_0201ab78)(obj);
    }
}

u32 func_0201a9cc(u32 *p);
u32 func_02019954(u32 a, u32 b);
void func_02033a50(u32 a, u32 b);
