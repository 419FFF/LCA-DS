/* 12 functions from 0x0200B890 to 0x0200C858 (main), found by ds-decomp. */
#include "common.h"

extern u32 func_0200a3a4();
extern int func_0200a284();
extern void func_02003514();
extern int func_0200b314();
extern void func_0200b6e0();
extern void func_0200b890();
extern void func_02004428();

void func_0200b9a4(u8 *p)
{
    u8 *r6 = (u8 *)func_0200a3a4(p);
    u8 *r5 = *(u8 **)(p + 0x1c);
    u32 n;
    u16 *src;
    u16 *q;
    if (r5 == 0) return;
    if (*(u16 *)(p + 2) == 0) {
        u16 t = *(u16 *)(p + 4);
        if (t == 7) return;
        if (t == 9) return;
        if (t != 0x15) return;
        n = *(u16 *)(p + 0x10);
        if (n != *(u16 *)(r5 + 0x814)) {
            if (n > 0x200) n = 0x200;
            func_02003514(*(u8 **)(r6 + 4) + 0x184, 2);
            if (n < 4) return;
            src = *(u16 **)(p + 0xc);
            if (*src == 0) return;
            if ((1 << *(u16 *)(*(u8 **)(r6 + 4) + 0x184)) == 0) return;
            func_02004428(src, r5 + (*(u16 *)(r5 + 0x808) << 9), n);
            q = (u16 *)(r5 + 0x800);
            q[q[4]] = *(u16 *)(p + 0x1a) >> 1;
            q[4] = (q[4] + 1) % 4;
            return;
        }
    }
    *(u16 *)(r5 + 0x81c) = 5;
}
