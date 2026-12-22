/* 13 functions from 0x0200C858 to 0x0200D6E8 (main), found by ds-decomp. */
#include "common.h"

extern u32 data_02078754;
extern u8 data_020473b4;
void func_0200c9e0();
void func_0200d1d0();

extern u8 data_02078640[];

extern u32 data_02078754;
int func_0200d0e4(u8 a, u32 b);

extern u32 data_02078754;
extern u32 data_020473b8;

int func_0200d0e4(u8 a, u32 b)
{
    u8 buf[8];
    buf[0] = a;
    func_02011a1c(buf, data_02078754);
    return func_0200ecc0(6, b, data_02078754);
}
void func_0200ce98(void *arg) {
    u8 buf[72];
    u32 *p;
    u32 s;
    u32 res;
    p = *(u32 **)((u8 *)arg + 0x10);
    func_020071f4(buf);
    s = p[0];
    res = func_02006c1c(&data_020473b8, 3);
    if (func_02006f68(buf, res, s, s + p[1], 0xffffffff)) {
        res = func_02006d90(buf, p[2], p[1]);
        if (p[1] == res) p[3] = 2;
        func_02006e4c(buf);
    }
    if (p[3] != 2) func_02004078();
}

int func_0200cf34(void)
{
    u8 buf[16];
    u8 st[12];
    u16 r4;
    s32 r5;
    u8 *base;
    u16 i;
    u8 idx;
    u8 cnt;

    r5 = -1;
    r4 = 0;
    func_020044f4(buf, 0, 0x10);
    base = *(u8 **)&data_02078754;
    for (i = 1; i <= 15; i++) {
        if (*(u32 *)(base + (i - 1) * 4 + 0x14e8) == 5) {
            buf[*(s8 *)(base + (i - 1) + 0x1526)]++;
        }
    }
    idx = data_020473b4;
    cnt = 0;
    do {
        idx = (idx + 1) & 0xf;
        if (base[idx * 0x5cc + 0x1d4a] != 0) {
            if (buf[idx] != 0) {
                r5 = (s8)idx;
                break;
            }
        }
        cnt++;
    } while (cnt < 16);
    if (r5 == -1) {
        return 0x15;
    }
    data_020473b4 = r5;
    for (i = 1; i <= 15; i++) {
        if (*(u32 *)(base + (i - 1) * 4 + 0x14e8) == 5 && r5 == *(s8 *)(base + (i - 1) + 0x1526)) {
            r4 = r4 | (1 << i);
        }
    }
    st[0] = 3;
    *(u16 *)&st[2] = r5;
    i = func_02011a1c(st);
    if (i != 0) {
        base = *(u8 **)&data_02078754;
        func_02004588(base + 0x1788 + r5 * 0x5cc, i, 0xe4);
    }
    return func_0200ecc0(0xea, r4, data_02078754);
}

void func_0200d128(void *arg)
{
    u16 i;
    u32 p;
    i = 0;
    do {
        p = *(u32 *)&data_02078754 + i * 0x5cc;
        if (*(u8 *)(p + 0x1d4a) != 0) {
            *(u16 *)(p + 0x1d42) = 0;
        }
        i = (u16)(i + 1);
    } while (i < 16);
    i = 1;
    do {
        u16 *q = (u16 *)func_0200a8a4(arg, i);
        if (q != 0 && *q != 0xffff && *q != 0) {
            func_0200d1d0(q, i);
        }
        i = (u16)(i + 1);
    } while (i <= 15);
}

void func_0200d1d0(int param_1, u32 param_2)
{
    u8 auStack_50[2];

    if (param_2 == 0) {
        return;
    }
    if (param_2 > 0xf) {
        return;
    }
    func_020118d8(param_1 + 10, auStack_50, param_2);
}

extern u8 data_020473b4;
