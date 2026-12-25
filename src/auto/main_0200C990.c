/* 13 functions from 0x0200C858 to 0x0200D6E8 (main), found by ds-decomp. */
#include "common.h"

extern u32 data_02078754;
extern u8 data_020473b4;
void func_0200c9e0();
void func_0200d1d0();

extern u8 data_02078640[];

void func_0200c990(int param_1, u16 param_2)
{
  u16 v = param_2;
  func_0200dbf0(param_1, 13, &v);
}

unsigned int func_0200c9b4(unsigned int param_1)
{
  if (param_1 >= 1 && param_1 <= 15) {
    return 1;
  }
  return 0;
}

unsigned int func_0200c9d0(unsigned int param_1, unsigned int param_2)
{
  if (param_2 <= param_1) {
    param_2 = param_1;
  }
  return param_2;
}

void func_0200c9e0(param_1)
int param_1;
{
    u8 *cur;
    u16 a;
    u16 b;
    u32 base;
    base = *(u32 *)&data_02078754;
    cur = (u8 *)(base + param_1 * 0x5cc);
    if (cur[0x1d4a] == 0) {
        return;
    }
    if (*(u16 *)(cur + 0x1d44) == 0) {
        return;
    }
    a = *(u16 *)(cur + 0x1d40);
    b = *(u16 *)(cur + 0x1d42);
    if (b <= a && a <= b + 2) {
        *(u16 *)(cur + 0x1d40) = a + 1;
        return;
    }
    *(u16 *)(cur + 0x1d40) = b;
}

extern u32 data_02078754;
int func_0200d0e4(u8 a, u32 b);
void func_0200ca50(void) {
    u16 buf[6];
    u16 i;
    int r;
    *(volatile u16 *)&buf[0] = 0;
    func_02004410(*(volatile u16 *)&buf[0], &buf[1], 10);
    for (i = 1; i <= 15; i++) {
        switch (*(u32 *)(*(u32 *)&data_02078754 + (i - 1) * 4 + 0x14e8)) {
        case 2: buf[1] |= 1 << i; break;
        case 5: buf[2] |= 1 << i; break;
        case 4: buf[3] |= 1 << i; break;
        case 8: buf[4] |= 1 << i; break;
        case 11: buf[5] |= 1 << i; break;
        }
    }
    if (buf[4] != 0) r = func_0200d0e4(5, buf[4]);
    else if (buf[1] != 0) r = func_0200d0e4(1, buf[1]);
    else if (buf[5] != 0) r = func_0200d0e4(6, buf[5]);
    else if (buf[3] != 0) r = func_0200d0e4(2, buf[3]);
    else if (buf[2] != 0) r = func_0200cf34(buf[2]);
    else r = func_0200cbe4();
    if (r != 0x15) {
        return;
    }
    func_0200d0e4(0, 0xffff);
    return;
}

int func_0200cbe4(void)
{
    u8 *base;
    u8 *cur;
    u32 out[4];
    u8 st[6];
    s32 i;
    u32 uVar2;
    u32 uVar3;
    u32 *piVar8;
    u32 *puVar6;
    s32 k;
    u8 bIdx;

    base = *(u8 **)&data_02078754;
    if (base[0x1524] == 0) {
        return 0x15;
    }
    i = 0;
    do {
        base[0x525] = (base[0x525] + 1) & 0xf;
        cur = base + base[0x525] * 0x5cc;
        if (cur[0x1d4a] != 0 && *(u16 *)(cur + 0x1d44) != 0) {
            break;
        }
        i++;
    } while (i < 16);
    if (i == 16) {
        return 0x15;
    }
    func_0200c9e0();
    base = *(u8 **)&data_02078754;
    cur = base + base[0x525] * 0x5cc;
    if (func_0200e064(out, base + 0x1d24 + base[0x525] * 0x5cc, *(u16 *)(cur + 0x1d40), base + 0x1788 + base[0x525] * 0x5cc) == 0) {
        return 0x15;
    }
    base = *(u8 **)&data_02078754;
    st[0] = 4;
    *(u16 *)&st[2] = base[0x525];
    cur = base + base[0x525] * 0x5cc;
    *(u16 *)&st[4] = *(u16 *)(cur + 0x1d40);
    uVar3 = func_02011a1c(st);
    base = *(u8 **)&data_02078754;
    bIdx = out[3];
    cur = base + base[0x525] * 0x5cc;
    uVar2 = (out[2] - *(u32 *)(cur + bIdx * 4 + 0x1d24)) + *(u32 *)(*(u8 **)(cur + 0x1d50) + bIdx * 4);
    piVar8 = *(u32 **)(cur + 0x1d4c);
    if (func_020112cc(piVar8, uVar2, uVar3, out[1]) == 0) {
        cur = base + 0x7c60;
        if (func_020115dc(cur) == 0 && *piVar8 != 0) {
            k = 0;
            puVar6 = 0;
            do {
                if (piVar8[k * 4 + 4 + 3] == 2) {
                    if (puVar6 == 0 || piVar8[k * 4 + 4] < *puVar6) {
                        puVar6 = &piVar8[k * 4 + 4];
                    }
                }
                k++;
            } while (k < 4);
            if (puVar6 == 0) {
                func_02004078();
            }
            *piVar8 = 0;
            puVar6[3] = 1;
            *puVar6 = uVar2 & 0xffffffe0;
            *(u32 **)(base + 0x7c60 + 0x10) = puVar6;
            func_02011448(base + 0x7c60, 0x5cc, 0, 4);
        }
        return 0x15;
    }
    return func_0200ecc0(out[1] + 6, *(u16 *)(base + base[0x525] * 0x5cc + 0x1d44));
}

extern u32 data_02078754;
extern u32 data_020473b8;
