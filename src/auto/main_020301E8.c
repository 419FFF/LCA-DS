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
extern u8 data_0208b290[4];
extern void func_0201980c(u8 *p, int a, int b);
extern void func_0203072c(V020304fc *out, u8 *obj);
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

extern u8 data_02045f64[20];
extern u8 *data_0208b288_ptr;
void func_0203066c(void) {
    u8 local_18[8];
    u16 i;
    u8 j;
    u8 *base;
    u8 *p;
    u8 tmp;
    tmp = 0;
    local_18[4] = tmp;
    local_18[3] = local_18[4];
    local_18[2] = local_18[3];
    local_18[1] = local_18[2];
    local_18[0] = local_18[1];
    if ((s16)data_02075130 <= 0) {
        return;
    }
    i = 0;
    do {
        base = *(u8 **)&data_0208b288;
        p = base + i;
        j = p[0xda];
        *(u8 *)(*(u8 **)(base + i * 4 + 0x10c) + 0x128) = data_02045f64[local_18[j] + j * 4];
        p = *(u8 **)&data_0208b288;
        p = p + i;
        j = p[0xda];
        local_18[j] = local_18[j] + 1;
        i = i + 1;
    } while ((s32)i < (s16)data_02075130);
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

u32 func_0203089c(u8 *p) {
    u8 *q;
    V020304fc v;
    int i;
    u16 *t;

    if ((*(u8 **)&data_0208b288)[0x1a] != 5) {
        return 0;
    }
    if (*(s16 *)(p + 0x118) <= 0 && (*(u32 *)(p + 0x64) & 0x80)) {
        *(s16 *)(p + 0x118) = 1;
    }
    if (*(s16 *)(p + 0x118) <= 0) {
        if (*(u32 *)(p + 0x64) & 0x100) {
            *(u32 *)(p + 0x64) &= ~0x100;
        }
        if (*(u16 *)(p + 0x10a) != 0) {
            **(u32 **)&data_0208b290 = 0;
            *(u16 *)(p + 0x10a) = **(u32 **)&data_0208b290;
        }
        *(u16 *)(p + 0x11a) = 0x5a;
        *(u32 *)(p + 0x34) = 0;
        *(u32 *)(p + 0x30) = *(u32 *)(p + 0x34);
        *(u32 *)(p + 0x2c) = *(u32 *)(p + 0x30);
        p[0x125] = 0;
        *(s16 *)(p + 0x118) = 1;
        p[0x130] = 0;
        if ((*(u32 *)(p + 0x64) & 2) == 0) {
            *(u16 *)(p + 0x102) = 0;
            switch (p[0x13d]) {
            case 0:
                func_0201980c(p, 4, 0x1e);
                break;
            case 1:
                func_0201980c(p, 0x17, 0x1e);
                break;
            case 2:
                func_0201980c(p, 0x52, 0x1e);
                break;
            case 3:
                func_0201980c(p, 0x1b9, 0x1e);
                break;
            case 4:
                func_0201980c(p, 0x1ba, 0x1e);
                break;
            }
        } else {
            *(u32 *)(p + 0xd0) = 0;
        }
        *(u32 *)(p + 0x64) |= 0x1000;
    }
    if ((*(u32 *)(p + 0x64) & 0x1000) || (*(u32 *)(p + 0x64) & 0x80)) {
        if (*(s16 *)(p + 0x11a) != 0) {
            *(s16 *)(p + 0x11a) -= 1;
            if (*(s16 *)(p + 0x11a) == 0) {
                p[0x125] = 1;
                func_0203072c(&v, p);
                *(V020304fc *)p = v;
                *(V020304fc *)(p + 0x14) = *(V020304fc *)p;
                *(V020304fc *)(p + 0x20) = *(V020304fc *)(p + 0x14);
                *(u32 *)(p + 0x64) |= 0x80;
                *(u32 *)(p + 0x64) &= ~0x1000;
                q = *(u8 **)&data_0208b288;
                *(u16 *)(q + *(u16 *)(p + 0x106) * 2 + 0xf2) = 0x96;
            }
        } else {
            q = *(u8 **)&data_0208b288;
            i = *(u16 *)(p + 0x106) * 2;
            t = (u16 *)(q + i + 0xf2);
            if (*t != 0) {
                *t -= 1;
                if (*t == 0) {
                    *(u32 *)(p + 0x64) &= ~0x1000;
                    *(s16 *)(p + 0x118) = 1;
                }
            }
        }
        if (*(u32 *)(p + 0x64) & 0x1000) {
            return 1;
        }
    }
    return 0;
}

void func_02030b50(void)
{
    u8 *s;

    s = *(u8 **)&data_0208b288;
    if (s[0xc] & 0x20) {
        func_020013d0(3, 0, 0x5000000, 0x20);
    }
}

