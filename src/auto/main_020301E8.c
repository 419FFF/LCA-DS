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
extern u8 data_02045bd4[32];
extern u8 data_02045d54[512];
extern u8 data_020437b8[8512];
extern u8 data_02045c34[64];
extern u8 data_020402b8[1280];
extern u8 *data_02078e20;
extern u8 data_02048150[];
extern u8 data_0204815c[];
extern volatile u8 data_0208af04;
extern volatile u8 data_0208aef8;
extern volatile u8 data_0208af08;
extern volatile u16 data_0208af3c;
extern s32 data_0208af68;
extern u16 data_0208af38;
extern u8 data_0208aeec;
extern u8 data_0208af00;
extern u8 data_0208aefc;
extern u16 data_0208af44;
extern s16 data_0208af40;
extern u8 data_0208af0c;
extern u16 data_0208af50;
extern u16 data_0208af34;
extern volatile u16 data_0208af48;
extern u8 data_0208af10;
extern u8 data_0208aef0;
extern u16 data_0208af58;
extern u8 *data_0208af70;
extern u8 *data_0208af74;
extern void func_02031fdc(void);
extern void func_020317e8(void);
extern void func_0203f4e8(void);
extern u16 data_0208af20;
extern volatile u8 data_0208aee8;
extern u8 data_0208af14;
extern u8 data_0208aef4;
extern u32 data_0208b284;
extern u16 data_0208b26c;
extern u32 data_0208af64;
extern u16 data_0208af5c;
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

void func_0203072c(V020304fc *out, u8 *obj)
{
    u8 *game;
    u32 n;
    u32 idx;
    u32 i;
    u32 j;
    V020304fc v;
    V020304fc best;

    n = data_02075130;
    if (obj == data_0208b294[0]) {
        idx = 0;
    }
    if (obj == data_0208b294[1]) {
        idx = 1;
    }
    if (obj == data_0208b294[2]) {
        idx = 2;
    }
    if (obj == data_0208b294[3]) {
        idx = 3;
    }
    obj[0x13e] = 3;
    i = (u16)(idx + 1);
    if (i == n) {
        i = 0;
    }
    game = *(u8 **)&data_0208b288;
    while (1) {
        best = *((V020304fc **)(game + 0xfc))[i];
        for (j = 0; j < n; j++) {
            if (j != idx) {
                v = *(V020304fc *)(data_0208b294[j] + 0x20);
                if ((u32)(func_02012624(v.x - best.x) + func_02012624(v.z - best.z)) <= 0x1000) {
                    break;
                }
            }
        }
        if (j == n) {
            *out = best;
            return;
        }
        i = (u16)(i + 1);
        if (i == n) {
            i = 0;
        }
        if (i == idx) {
            break;
        }
    }
    *out = *((V020304fc **)(game + 0xfc))[idx];
}

typedef struct {
    V020304fc pos;
    u8 unk_0c[8];
    V020304fc unk_14;
    V020304fc unk_20;
    u32 unk_2c;
    u32 unk_30;
    u32 unk_34;
    u8 unk_38[0x2c];
    u32 flags;
    u8 unk_68[0x68];
    u32 unk_d0;
    u8 unk_d4[0x2e];
    u16 unk_102;
    u8 unk_104[2];
    u16 playerIndex;
    u8 unk_108[2];
    u16 unk_10a;
    u8 unk_10c[0xc];
    s16 unk_118;
    s16 respawnTimer;
    u8 unk_11c[9];
    u8 unk_125;
    u8 unk_126[0xa];
    u8 unk_130;
    u8 unk_131[0xc];
    u8 character;
} Player0203089c;

typedef struct {
    u8 unk_00[0x1a];
    u8 mode;
    u8 unk_1b[0xd7];
    u16 respawnTimers[4];
} Game0203089c;

#define GAME_0203089C (*(Game0203089c **)&data_0208b288)
