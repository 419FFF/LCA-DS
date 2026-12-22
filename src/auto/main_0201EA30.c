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

void func_0201ea30(u8 *param) {
    u32 *obj;
    obj = *(u32 **)&data_02078e18;
    if (obj[0x64 / 4] & 0x80000) {
        func_02033908((u32)obj + 0xe4, *param);
    }
}

void func_0201ea70(u8 *param) {
    u32 *p;
    if (*param != 0) {
        p = (u32 *)data_02078e18;
        p[0x64 / 4] &= ~0x800000;
    } else {
        p = (u32 *)data_02078e18;
        p[0x64 / 4] |= 0x800000;
    }
}
