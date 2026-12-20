/* 38 functions from 0x0203D80C to 0x0203E808 (main), found by ds-decomp. */

#include "common.h"
extern void func_0203daec(void);
extern u32 data_020939f8;
extern void func_0203db3c(void);
extern volatile u32 *data_027c0000;
extern u32 data_020939e8;
extern u32 data_020919cc;
extern u8 data_020919d0[];
extern u16 data_02047340;

extern u32 data_02046bd8[];

void func_0203dce4(u32 a, u32 b, u32 c) { func_0203d5d4(); func_0203d250(a); func_02004588(a,b,c); func_0200354c(a,c); func_0200354c(b,c); }

void func_0203dd30(void) {
    extern u8 data_020942a0[0x1000];
    extern u8 data_02093ea0[0x400];
    func_0203853c();
    func_020044f4(data_020942a0, 0, 0x1000);
    func_020397f0(data_02093ea0, 0x400, 0, 0x5220, 2, func_0203dce4, data_020942a0);
    func_02038508();
}
