/* 34 functions from 0x0201F3AC to 0x02020390 (main), found by ds-decomp. */
#include "common.h"
typedef struct Vec3W { u32 x, y, z; } Vec3W;
extern u32 data_02078e18;extern u32 data_0208b288;
extern u32 data_0208b28c;
extern u32 data_020478a4;
extern const u8 data_02045cb4[];
extern u8 data_02077128[];
extern u32 data_0208b290;
extern u32 data_0208b954[];
extern u32 data_0204789c;
extern u32 data_020478a0;
extern void (*_L_0201f724)(u32, u32);
extern void (*_L_0201f7c4)(void*, int);
extern void (*_L_0201f7c8)(char*, u32);


extern void func_02033af0();

void func_0201f58c(void) {
    extern void func_02019a14(u8 *, void *);
    extern void func_0201c914(u8 *, void *);
    extern void func_0201c224();
    extern void func_0201c59c();
    u8 *o = *(u8 **)&data_02078e18;
    if (o[0x134] == 1) {
        func_02019a14(o, func_0201c224);
        o = *(u8 **)&data_02078e18;
        func_0201c914(o, o);
        *(u32 *)(*(u8 **)&data_02078e18 + 0x64) &= ~0x10000;
        *(u32 *)(*(u8 **)&data_02078e18 + 0x64) &= ~0xe0000;
        return;
    }
    if (o[0x136] == o[0x135]) {
        o[0x135]++;
        o = *(u8 **)&data_02078e18;
        if (o[0x135] == o[0x134]) o[0x135] = 0;
    }
    o = *(u8 **)&data_02078e18;
    func_0201c914(o, *(u8 **)(o + 0xc8) + o[0x135] * 12);
    func_02019a14(*(u8 **)&data_02078e18, func_0201c59c);
    *(u32 *)(*(u8 **)&data_02078e18 + 0x64) |= 0x800000;
    *(u32 *)(*(u8 **)&data_02078e18 + 0x64) &= ~0xe0000;
}
