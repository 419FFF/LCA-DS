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

extern void func_0202f30c(u32);

u32 func_02033b70(void);

void func_0201c0c4(void);
void func_0201c04c(void);
void func_02019a14(u32 a, void *b);

void func_0201f2b8(u8 *o) {
    if (o[1] != 0) {
        func_02019a14(data_02078e18, func_0201c0c4);
        ((u32 *)data_02078e18)[0x64 / 4] &= ~0x10000;
        ((u32 *)data_02078e18)[0x64 / 4] &= ~0xe0000;
    } else {
        func_02019a14(data_02078e18, func_0201c04c);
        ((u32 *)data_02078e18)[0x64 / 4] &= ~0x20000;
    }
}

void func_0201be98(void);
void func_0201f348(void) {
    ((u32 *)data_02078e18)[0x34 / 4] = 0;
    ((u32 *)data_02078e18)[0x30 / 4] = ((u32 *)data_02078e18)[0x34 / 4];
    ((u32 *)data_02078e18)[0x2c / 4] = ((u32 *)data_02078e18)[0x30 / 4];
    func_02019a14(data_02078e18, func_0201be98);
    ((u32 *)data_02078e18)[0x64 / 4] &= ~0x20000;
}

extern u32 data_02078e20;
