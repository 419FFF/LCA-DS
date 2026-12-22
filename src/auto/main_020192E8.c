/* 14 functions from 0x020192E8 to 0x0201A220 (main), found by ds-decomp. */
#include "common.h"

typedef struct { int key; int val; } SortEnt;
extern u32 data_020799fc;
extern u32 data_02078e24[4];
void func_02019f18(u8 *, u32, u32);
void func_02019b74();

extern void func_02001204(u32, u32, u32);
extern void *func_0201a9cc(void *);
extern u32 func_02019954(void *, u32);
extern void func_02033a50(void *, u32);

void func_02019978(void *a, u32 *b) {
    register u8 *p = (u8 *)a;
    struct v3 { u32 x, y, z; };
    *(struct v3 *)(p + 0x20) = *(struct v3 *)b;
    *(u8 *)(p + 0x122) = func_0202845c(a);
    if (*(u32 *)(p + 0x9c) != 0) {
        *(u32 *)(*(u8 **)(p + 0x9c) + 0x20) = *(u32 *)(p + 0x20);
        *(u32 *)(*(u8 **)(p + 0x9c) + 0x24) = *(u32 *)(p + 0x88);
        *(u32 *)(*(u8 **)(p + 0x9c) + 0x28) = *(u32 *)(p + 0x28);
        *(u8 *)(*(u8 **)(p + 0x9c) + 0x122) = *(u8 *)(p + 0x122);
        if (*(u32 *)(p + 0x68) & 0x400) *(u32 *)(*(u8 **)(p + 0x9c) + 0x68) |= 0x400;
        else *(u32 *)(*(u8 **)(p + 0x9c) + 0x68) &= ~0x400;
    }
}

void func_02019a04(void *a, u32 b) { *(u32 *)((u8 *)a + 0xe0) = b; }

void func_02019a0c(int param_1, u32 param_2)
{
    *(u32 *)(param_1 + 0xdc) = param_2;
}

void func_02019a14(int a, u32 b) { *(u32 *)(a + 0xd8) = b; }

void func_0201a114(void);
void func_02019a1c(void) {
    extern u16 data_02078df4, data_02078dd8, data_02078de4, data_02078de8, data_02078dec, data_02078de0;
    extern u8 data_02078dc8;
    extern u32 data_02078e14, data_02078df8, data_02078e00;
    extern u16 data_02078e34[];
    extern struct { u8 pad[6]; u16 v; } data_0208b554[], data_0208b754[];
    extern u8 data_0208b314[];
    u32 i;
    s32 n;
    data_02078df4 = 0;
    data_02078dd8 = 0;
    data_02078de4 = 0;
    data_02078dc8 = 0;
    func_020013e8(0xc0, data_0208b554, 0x400);
    func_020013e8(0xc0, data_0208b314, 0x80);
    func_0201a114();
    func_02019b74(data_0208b554, data_02078e14, data_02078de8);
    func_02019b74(data_0208b754, data_02078df8, data_02078dec);
    func_02019f18(data_0208b314, data_02078e00, data_02078de0);
    i = 0;
    n = data_02078df4 << 2;
    for (; (s32)i < n; i = (u16)(i + 4)) {
        data_0208b554[i].v = data_02078e34[i];
        data_0208b554[i + 1].v = data_02078e34[i + 1];
        data_0208b554[i + 2].v = data_02078e34[i + 2];
        data_0208b554[i + 3].v = data_02078e34[i + 3];
    }
}

void func_02019b74(u32 *dst, void *ents, u32 count) {
    extern u16 data_02078e34[];
    extern u16 data_02078df0;
    extern u16 data_02078df4;
    extern u16 data_02078de4;
    extern u32 data_02078e0c[];
    extern u32 *data_0208b288;
    extern s16 data_02046878[];
    extern s16 data_02046678[];
    u16 i;
    u32 local;
    u32 cnt;
    u32 n1;
    u32 cv;
    u32 w;
    u8 *obj;
    u16 *h;
    u32 s24;
    u32 s28;
    u32 n;
    u32 *p;
    s32 a;
    s32 b;
    s32 m;
    u32 ix;
    u32 sh;

    if (count == 0) {
        return;
    }
    i = 0;
    do {
        obj = (u8 *)((u32 *)ents)[i * 2 + 1];
        local = *(u32 *)(obj + 0xcc);
        cnt = func_0202857c(&local);
        n1 = func_02028554(&local);
        func_02028554(&local);
        s24 = 0;
        s28 = 0;
        while (cnt-- != 0) {
            w = *(u32 *)(obj + 0x68) | func_0202857c(&local);
            if (data_02078de4 > 0x400 || data_02078df0 > 0x7f) {
                break;
            }
            dst[0] = w;
            cv = func_02028568(&local);
            dst[0] = (dst[0] & 0xfe00ffff) | (((*(u32 *)(obj + 0xc) - data_0208b288[0x34 / 4]) - s24 + cv) & 0x1ff) << 16;
            cv = func_02028568(&local);
            *(u8 *)dst = (u8)((*(u32 *)(obj + 0x10) - data_0208b288[0x38 / 4]) - s28 + cv);
            h = (u16 *)(dst + 1);
            *h = (*h & ~0xf000) | ((obj[0x128] & 0xf) << 12);
            *h = (*h & ~0xc00) | ((obj[0x122] & 3) << 10);
            *h = (*h & 0xfc00) | (data_02078de4 & 0x3ff);
            n = func_02028554(&local);
            if (obj[0x133] != 0) {
                if (data_02078df4 < 0x20) {
                    ix = (obj[0x110] & 0xff) * 2;
                    a = *(s16 *)(obj + 0x112);
                    b = data_02046878[ix / 2];
                    m = a * data_02046678[ix / 2];
                    sh = (u32)(a * b * 0x100) >> 16;
                    p = (u32 *)((u8 *)data_02078e0c + data_02078df4 * 8);
                    *(u16 *)((u8 *)data_02078e34 + data_02078df4 * 8) = (u16)sh;
                    *(u16 *)((u8 *)data_02078e34 + (data_02078df4 * 4 + 1) * 2) = (u16)((u32)(m * 0x100) >> 16);
                    *(u16 *)((u8 *)data_02078e34 + (data_02078df4 * 4 + 2) * 2) = (u16)(-(u16)((u32)m >> 8));
                    *(u16 *)((u8 *)data_02078e34 + (data_02078df4 * 4 + 3) * 2) = (u16)sh;
                    data_02078df4++;
                }
            }
            dst += 2;
            p = (u32 *)((u8 *)data_02078e0c + data_02078df4 * 8);
            p[0] = local;
            *(u16 *)&p[1] = n;
            local += n;
            data_02078de4 = data_02078de4 + (((s32)n) >> 5);
            data_02078df4++;
        }
        i++;
    } while (i < count);
}

void func_02019f18(u8 *p1, u32 param_2, u32 param_3)
{
  int new_var3;
  extern u16 data_02078dd4;
  extern u16 data_02078dd8;
  extern SortEnt *data_02078dfc;
  extern u32 *data_0208b288;
  u32 *param_1 = (u32 *) p1;
  SortEnt *ents = (SortEnt *) param_2;
  u8 *obj;
  int new_var2;
  int new_var;
  u32 cnt;
  u32 local;
  u32 n;
  u32 cv;
  u16 i;
  u16 *h;
  volatile u32 spill;
  i = 0;
  if (param_3 == 0)
  {
    return;
  }
  do
  {
    obj = (u8 *) ents[i].val;
    local = *((u32 *) (obj + 0xcc));
    cnt = func_0202857c(&local);
    func_02028554(&local);
    func_02028554(&local);
    while ((cnt--) != 0)
    {
      n = (*((u32 *) (obj + 0x68))) | func_0202857c(&local);
      spill = n;
      if ((data_02078dd8 > 0x400) || (data_02078dd4 > 0xf))
      {
        break;
      }
      *param_1 = n;
      cv = func_02028568(&local);
      new_var2 = (*((u32 *) (obj + 0xc))) - (*((u32 *) (((u8 *) data_0208b288) + 0x34)));
      *param_1 = ((*param_1) & 0xfe00ffff) | (((new_var2 + cv) & 0x1ff) << 16);
      cv = func_02028568(&local);
      new_var3 = (*((u32 *) (obj + 0x10))) - (*((u32 *) (((u8 *) data_0208b288) + 0x38)));
      *((u8 *) param_1) = (u8) (new_var3 + cv);
      h = (u16 *) (param_1 + 1);
      new_var = (obj[0x128] & 0xf) << 12;
      *((u16 *) (param_1 + 1)) = ((*((u16 *) (param_1 + 1))) & (~0xf000)) | new_var;
      *((u16 *) (param_1 + 1)) = ((*((u16 *) (param_1 + 1))) & (~0xc00)) | ((obj[0x122] & 3) << 10);
      *h = ((~0x3ff) & (*h)) | (data_02078dd8 & 0x3ff);
      n = func_02028554(&local);
      param_1 += 2;
      data_02078dfc[data_02078dd4].key = local;
      *((u16 *) (&data_02078dfc[data_02078dd4].val)) = n;
      local += n;
      data_02078dd8 = data_02078dd8 + (((s32) n) >> 5);
      data_02078dd4++;
    }

    i = (u16) (i + 1);
  }
  while (i < param_3);
}

void func_0201a114(void)
{
  extern u16 data_02078dec;
  extern SortEnt *data_02078df8;
  int swapped;
  int k;
  int lim;
  int gap;
  int i;
  int j;
  int n;
  int z = 0;
  SortEnt *a;
  a = data_02078df8;
  gap = data_02078dec;
  if (gap == 0)
  {
    return;
  }
  n = gap;
  do
  {
    gap = (gap << 8) / 333;
    if (swapped)
    {
      gap = 1;
      n = n;
      swapped = gap < (n = 1);
    }
    i = z;
    lim = n - gap;
    j = gap;
    for (k = i; k < lim; k++, i++, j++)
    {
      if (a[i].key > a[j].key)
      {
        SortEnt t = a[i];
        a[i] = a[j];
        swapped = z;
        a[j] = t;
        swapped = 1;
      }
    }

  }
  while ((gap > 1) || (swapped == 1));
}

extern u32 data_02078e18;
extern u32 *data_0208b288;
void func_02019930(void *a, u32 index) {
    register u32 *base = (u32 *)&data_0208b288;
    register u32 *obj = (u32 *)base[0];
    register u32 *offsets = (u32 *)obj[0x178/4];
    register u32 *arraybase = (u32 *)obj[0x17c/4];
    *(u32 *)((u8 *)a + 0xcc) = arraybase[index] + (u32)offsets;
}
u32 func_02019954(void *p, u32 index) {
    u32 *obj;
    *(u32 *)((u8 *)p + 0x58) = index;
    obj = data_0208b288;
    return obj[0x178 / 4] + ((u32 *)obj[0x184 / 4])[index];
}
extern void func_02001204(u32, u32, u32);
extern void *func_0201a9cc(void *);
extern u32 func_02019954(void *, u32);
extern void func_02033a50(void *, u32);
/* Shared declarations for func_0201980c */
static const u32 data_02046518[] = { 0xFFFFFFFF, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0 };
static const u16 data_020464e8[12] = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
extern u32 func_0201af50(u8 *);
void func_0201962c(int param_1);
void func_020192e8(int param_1)
{
    typedef struct { u32 a, b, c; } Vec3;
    u8 *p = (u8 *)param_1;
    u8 *st;

    *(u32 *)(p + 0x14) += *(u32 *)(p + 0x2c);
    *(u32 *)(p + 0x18) += *(u32 *)(p + 0x30);
    *(u32 *)(p + 0x1c) += *(u32 *)(p + 0x34);
    if (*(u32 *)(p + 0xa0) != 0 && (*(u32 *)(p + 0x64) & 0x2000000) != 0) {
        *(u32 *)(p + 0x14) += *(u32 *)(*(u32 *)(p + 0xa0) + 0x2c);
        *(u32 *)(p + 0x18) += *(u32 *)(*(u32 *)(p + 0xa0) + 0x30);
        *(u32 *)(p + 0x1c) += *(u32 *)(*(u32 *)(p + 0xa0) + 0x34);
    }
    if (*(u32 *)(p + 0x20) == *(u32 *)(p + 0x14) &&
        *(u32 *)(p + 0x24) == *(u32 *)(p + 0x18) &&
        *(u32 *)(p + 0x28) == *(u32 *)(p + 0x1c) &&
        (*(u32 *)(p + 0x64) & 0x2000000) == 0 && p[0x139] == 0) {
        p[0x131] = 0;
        p[0x139] = 0;
        return;
    }
    if (*(u32 *)(p + 0xd0) == 0) {
        *(Vec3 *)(p + 0x20) = *(Vec3 *)(p + 0x14);
    } else {
        func_02027960(param_1, param_1 + 0x20, param_1 + 0x14, *(u32 *)(p + 0xbc) + 0x10);
    }
    if (p[0x12f] == 0 && (*(u32 *)(p + 0x64) & 0x10000) != 0 && *(u32 *)(p + 0xd0) != 0) {
        func_02016738(*(u32 *)(p + 0x30));
        func_02015da0(0, 0, 0, 0);
        *(u32 *)(p + 0x30) = func_0201633c();
    }
    if ((*(u32 *)(p + 0x64) & 0x2000000) != 0) {
        *(s32 *)(p + 0x2c) = (*(s32 *)(p + 0x2c) / 2) + (*(s32 *)(p + 0x2c) / 2) / 2;
        *(s32 *)(p + 0x34) = (*(s32 *)(p + 0x34) / 2) + (*(s32 *)(p + 0x34) / 2) / 2;
    }
    if (*(u32 *)data_020799fc == 0) {
        return;
    }
    if (((u8 *)*(u32 *)data_020799fc)[0x2a] == 0) {
        return;
    }
    if (p[0x12f] == 0) return;
    if (*(u32 *)(p + 0x60) != 0) return;
    if ((*(u32 *)(p + 0x64) & 0x10000000) != 0) return;
    if ((*(u32 *)(p + 0x64) & 2) != 0) return;
    if (*(u32 *)(p + 0xd0) == 0) return;
    if ((*(u32 *)(p + 0x64) & 0x2000000) == 0) {
        func_0201adfc(param_1);
        if (*(s32 *)(p + 0xc) < (s32)data_02078e24[0] || *(s32 *)(p + 0xc) > (s32)data_02078e24[2] ||
            *(s32 *)(p + 0x10) < (s32)data_02078e24[1] || *(s32 *)(p + 0x10) > (s32)data_02078e24[3]) {
            goto out_of_range;
        }
        *(u32 *)(p + 0x68) &= ~0x300;
        p[0x133] = 0;
        func_02033a50(p + 0xe4, func_02019954(p, 0x47));
        *(u32 *)(p + 0x34) = 0;
        *(u32 *)(p + 0x30) = 0;
        *(u32 *)(p + 0x2c) = 0;
        return;
    }
    st = (u8 *)data_0208b288;
    if ((*(u32 *)(st + 8) & 4) != 0) return;
    *(u32 *)(p + 0x64) &= ~0x200;
    if (st[0x1a] == 5) {
        *(u16 *)(p + 0x118) = 0;
        func_0201962c(param_1);
        return;
    }
    func_0201962c(param_1);
    func_0202fcb4(param_1);
    *(u32 *)(p + 0x34) = 0;
    *(u32 *)(p + 0x30) = *(u32 *)(p + 0x34);
    *(u32 *)(p + 0x2c) = *(u32 *)(p + 0x30);
    *(u32 *)(p + 0xd0) = 0;
    *(u32 *)(p + 0x64) |= 2;
    return;
out_of_range:
    func_0201ab78(p);
}

void func_0201962c(int param_1)
{
    extern u32 data_02078e18;
    u32 old;
    void *p;
    u32 r;

    func_02001204(0x22, 0x3f, 0);
    p = func_0201a9cc((void *)(param_1 + 0x20));
    old = data_02078e18;
    data_02078e18 = (u32)p;
    r = func_02019954(p, 0x47);
    func_02033a50((u8 *)p + 0xe4, r);
    data_02078e18 = old;
}

void func_0201968c(u8 *p) {
    u8 *q = *(u8 **)(p + 0xd0);
    u8 old = (*(u16 *)(p + 0x102)) >> 8;
    u8 cur;
    int flag;
    p[0x132] = 0;
    p[0x137] = 0;
    if (*(s8 *)(p + 0x13e) >= p[0x12d]) {
        p[0x13e] = 0;
    } else if (*(s8 *)(p + 0x13e) < 0) {
        p[0x13e] = p[0x12d] - 1;
    }
    q += *(s8 *)(p + 0x13e) * (p[0x12c] * 8 + 0x28);
    *(u8 **)(p + 0xbc) = q + p[0x12c] * 8;
    q += ((int)*(u16 *)(p + 0x102) >> 8) * 8;
    func_02019930(p, func_02028554(&q));
    flag = func_02028554(&q);
    *(u32 *)(p + 0x68) &= ~0x30000000;
    *(u32 *)(p + 0x68) |= *(u32 *)q;
    *(u16 *)(p + 0x102) += p[0x12e];
    cur = (*(u16 *)(p + 0x102)) >> 8;
    if (old == cur) return;
    if (flag & 1) {
        if (p[0x13c] != 0xff) {
            func_02001204(p[0x13c], func_0201af50(p), 0);
        }
        p[0x137] = 1;
    }
    if (cur < p[0x12c]) return;
    p[0x132] = 1;
    if (*(u32 *)(p + 0x64) & 1) {
        *(u16 *)(p + 0x102) = 0;
    } else {
        *(u16 *)(p + 0x102) = (p[0x12c] - 1) << 8;
    }
}

void func_0201980c(u8 *p, int idx, int v) {
    extern int func_02028568(u8 **);
    extern int func_02028554(u8 **);
    u8 *q;
    u8 *g = (u8 *)data_0208b288;
    q = *(u8 **)(g + 0x178) + ((u32 *)*(u32 *)(g + 0x180))[idx];
    p[0x132] = 0;
    p[0x12e] = v;
    p[0x12c] = func_02028568(&q);
    p[0x12d] = func_02028568(&q);
    if (func_02028554(&q)) {
        *(u32 *)(p + 0x64) |= 1;
    } else {
        *(u32 *)(p + 0x64) &= ~1;
    }
    *(u8 **)(p + 0xd0) = q;
    q = q + *(s8 *)(p + 0x13e) * (p[0x12c] * 8 + 0x28);
    *(u8 **)(p + 0xbc) = q + p[0x12c] * 8;
    if ((int)*(u16 *)(p + 0x102) >> 8 >= p[0x12c]) {
        *(u16 *)(p + 0x102) = 0;
        p[0x132] = 1;
    }
    switch (p[0x12d]) {
    case 4: *(const void **)(p + 0x8c) = data_020464e8; break;
    case 8: *(const void **)(p + 0x8c) = data_02046518; break;
    default: *(const void **)(p + 0x8c) = data_020464e8; break;
    }
}
extern u32 data_02078df4; // .bss, pointer/structure base address (loaded from literal pool)
extern u32 data_02078dd8; // .bss, 4 bytes counter/size  
extern u32 data_02078de4; // .bss, 4 bytes 
extern u32 data_02078dc8; // .bss, 4 bytes
extern u16 data_0208b554[512]; // .bss, 512 bytes - structure being processed
extern u16 data_0208b314[128]; // .bss, 128 bytes (structure with multiple fields)
extern u32 data_02078de8; // .bss, 4 bytes
extern u32 data_02078e14; // .bss, 4 bytes
extern u32 data_02078dec; // .bss, 4 bytes
extern u32 data_02078df8; // .bss, 4 bytes
