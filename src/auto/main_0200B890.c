/* 12 functions from 0x0200B890 to 0x0200C858 (main), found by ds-decomp. */
#include "common.h"

extern u32 func_0200a3a4();
extern int func_0200a284();
extern void func_02003514();
extern int func_0200b314();
extern void func_0200b6e0();
extern void func_0200b890();
extern void func_02004428();

void func_0200b890(u8 *p, int bit, int param_3) {
    u16 mask = (u16)(1 << bit);
    u16 avail = *(u16 *)(p + 0x80e);
    u16 idx;
    int r;
    if ((avail & mask) == 0) { return; }
    idx = *(u16 *)(p + 0x808);
    if ((mask & *(u16 *)(p + (idx << 9))) == 0) {
        if (*(u16 *)(p + 0x818) != 1) { return; }
        idx = (idx + 1) % 4;
        if ((mask & *(u16 *)(p + (idx << 9))) == 0) { return; }
    }
    r = func_0200b62c(p, avail, p + (idx << 9) + 4);
    if (param_3 != 0) {
        func_02004428(param_3, r, *(u16 *)(p + 0x810));
    } else {
        volatile u16 z = 0;
        func_02004410(z, r, *(u16 *)(p + 0x810));
    }
    func_02003ffc();
    *(u16 *)(p + (idx << 9)) &= ~mask;
    *(u16 *)(p + 2 + (idx << 9)) |= mask;
    func_02004010();
}
