/* 7 functions from 0x020301E8 to 0x020.word 0xc
.data_0208b954_0 = data_0208b954[0]
.data_0208b954_1 = data_0208b954[1]
160 (main), found by ds-decomp. */
#include "common.h"
typedef struct { int x, y, z; } V020304fc;
extern u8 data_02046678[512];
extern u32 data_0204814c;
extern u8 data_0208b288[4];
extern u8 data_0208b954[1024];
extern double func_020166fc(u32 x);
extern u16 data_02075130;
extern u8 *data_0208b294[4];
extern int func_02012624(int x);

extern u8 *data_02078e18;
extern u32 data_0208b280;
extern u16 data_0208b264;
extern u8 data_0208aeb0;
void func_020301e8(u8 *p) {
    u32 mask;
    u8 *q;
    u8 *s;
    u16 flags;
    if (*(u32 *)(p + 0x64) & 0x80) {
        return;
    }
    if (*(s16 *)(p + 0x11a) != 0) {
        return;
    }
    if (p[0x13d] == 1 || p[0x13d] == 4) {
        mask = 7;
    } else {
        mask = 0xf;
    }
    q = *(u8 **)&data_0208b288;
    if (q[0x1a] == 5) {
        s = *(u8 **)&data_02078e18;
        flags = *(u16 *)(s + 0xfe);
        if ((flags & 0xf0) == 0) {
            return;
        }
        if (s[0x12f] == 0) {
            return;
        }
        if (s[0x131] != 0) {
            return;
        }
        if ((flags & 0x100) == 0) {
            if (flags & 0x200) {
                return;
            }
            if (data_0208b280 & mask) {
                return;
            }
            func_02001204(func_02033b70() % 4 + 9, 0x3f, 0);
            return;
        }
        return;
    }
    if ((data_0208b264 & 0xf0) == 0) {
        return;
    }
    if (*(*(u8 **)&data_0208b294 + 0x12f) == 0) {
        return;
    }
    if (*(*(u8 **)&data_0208b294 + 0x131) != 0) {
        return;
    }
    if (data_0208aeb0 == 0) {
        if (*(u16 *)(q + 0x30) != 0) {
            return;
        }
        if (*(u32 *)(p + 0x2c) == 0 && *(u32 *)(p + 0x30) == 0 && *(u32 *)(p + 0x34) == 0) {
            return;
        }
        if (data_0208b280 & mask) {
            return;
        }
        func_02001204(func_02033b70() % 4 + 9, 0x3f, 0);
        return;
    }
    return;
}

void func_020303f4(u8 *p) {
    if (p[0x127] != 0) {
        func_020012c0(2);
        p[0x128] = 0xc;
    }
    if ((*(u8 **)data_0208b288)[0x128] != 4) {
        int r = func_02034624(0x23);
        func_02012a1c(data_0208b954, &data_0204814c, r);
        func_02033fac(data_0208b954, -1, 10, 14, 0);
    }
    *(int *)(p + 0x24) = ((((s16 *)data_02046678)[*(u32 *)(p + 0x70) & 0xff] * 6) >> 8) + 0x50;
    *(int *)(p + 0x70) += 4;
    *(int *)(p + 0x70) &= 0xff;
    (*(u16 *)(p + 0x100))++;
    if (func_020166fc(*(u16 *)(p + 0x100)) < 240.0) {
        (*(u8 **)data_0208b288)[0x1a] = 2;
    }
}

void func_020304fc(int self)
{
  V020304fc v = *(V020304fc *)(*(int *)(self + 0xa8) + 0x20);
  int y = v.y + *(int *)(*(int *)(*(int *)(self + 0xa8) + 0xbc) + 8);
  int z = v.z;
  if (func_020284dc(v.x, z + 0x400) < *(int *)(*(int *)(self + 0xa8) + 0x60)) {
    *(int *)(self + 0x1c) -= 0x400;
    *(int *)(self + 0x18) = y;
    func_02019978(self, self + 0x14);
    *(int *)(self + 0x60) = func_020284dc(*(int *)(self + 0x20), *(int *)(self + 0x28));
  }
  if (func_020284dc(v.x, z - 0x400) < *(int *)(*(int *)(self + 0xa8) + 0x60)) {
    *(int *)(self + 0x1c) += 0x400;
    *(int *)(self + 0x18) = y;
    func_02019978(self, self + 0x14);
    *(int *)(self + 0x60) = func_020284dc(*(int *)(self + 0x20), *(int *)(self + 0x28));
  }
  if (func_020284dc(v.x + 0x400, z) < *(int *)(*(int *)(self + 0xa8) + 0x60)) {
    *(int *)(self + 0x14) -= 0x400;
    *(int *)(self + 0x18) = y;
    func_02019978(self, self + 0x14);
    *(int *)(self + 0x60) = func_020284dc(*(int *)(self + 0x20), *(int *)(self + 0x28));
  }
  if (func_020284dc(v.x - 0x400, z) < *(int *)(*(int *)(self + 0xa8) + 0x60)) {
    *(int *)(self + 0x14) += 0x400;
    *(int *)(self + 0x18) = y;
    func_02019978(self, self + 0x14);
    *(int *)(self + 0x60) = func_020284dc(*(int *)(self + 0x20), *(int *)(self + 0x28));
  }
}
void func_0203072c(V020304fc *out, u8 *obj) {
    u32 idx = 0;
    u16 i;
    u16 n;
    u32 j = 0;
    u8 *base;
    V020304fc best;
    V020304fc v;
    if (obj == data_0208b294[0]) idx = 0;
    if (obj == data_0208b294[1]) idx = 1;
    if (obj == data_0208b294[2]) idx = 2;
    if (obj == data_0208b294[3]) idx = 3;
    n = data_02075130;
    i = idx + 1;
    obj[0x13e] = 3;
    base = *(u8 **)data_0208b288;
    if (i == n) i = 0;
    best = *(V020304fc *)(*(u8 **)(base + 0xfc + i * 4));
    do {
        for (j = 0; j < n; j++) {
            if (j == idx) continue;
            v = *(V020304fc *)(data_0208b294[j] + 0x20);
            if ((u32)(func_02012624(v.x - best.x) + func_02012624(v.z - best.z)) <= 0x1000) break;
        }
        if (j == n) {
            *out = best;
            return;
        }
        i++;
        if (i == n) i = 0;
    } while (i != idx);
    *out = *(V020304fc *)(*(u8 **)(base + 0xfc + idx * 4));
}
