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
  u32 idx;
  u32 i;
  u32 n;
  u8 *new_var2;
  u8 **new_var;
  u32 j;
  u8 *base;
  V020304fc best;
  V020304fc v;
  new_var2 = data_0208b294[3];
  if (obj == data_0208b294[0])
  {
    idx = 0;
  }
  if (obj == data_0208b294[1])
  {
    idx = 1;
  }
  if (obj == data_0208b294[2])
  {
    idx = 2;
  }
  if (obj == new_var2)
  {
    idx = 3;
  }
  n = data_02075130;
  new_var = (u8 **) data_0208b288;
  i = (u16) (idx + 1);
  obj[0x13e] = 3;
  base = *new_var;
  if (i == n)
  {
    i = 0;
  }
  best = *((V020304fc *) (*((u8 **) ((base + 0xfc) + (i * 4)))));
  while (1)
  {
    for (j = 0; j < n; j++)
    {
      if (j != idx)
      {
        v = *((V020304fc *) (data_0208b294[j] + 0x20));
        if (((u32) (func_02012624(v.x - best.x) + func_02012624(v.z - best.z))) > 0x1000)
        {
          continue;
        }
        break;
      }
    }

    if (j == n)
    {
      *out = best;
      return;
    }
    i = (u16) (i + 1);
    if (i == n)
    {
      i = 0;
    }
    if (i == idx)
    {
      break;
    }
  }

  *out = *((V020304fc *) (*((u8 **) ((base + 0xfc) + (idx * 4)))));
}

u32 func_0203089c(u8 *p)
{
  u8 *q;
  s16 *new_var;
  u32 *new_var2;
  V020304fc v;
  int new_var4;
  u8 *new_var3;
  int i;
  u16 *t;
  if ((*((u8 **) (&data_0208b288)))[0x1a] != 5)
  {
    return 0;
  }
  if (((*((s16 *) (p + 0x118))) <= 0) && ((*((u32 *) (p + 0x64))) & 0x80))
  {
    *((s16 *) (p + 0x118)) = 1;
  }
  if ((*((s16 *) (p + 0x118))) <= 0)
  {
    if ((*((u32 *) (p + 0x64))) & 0x100)
    {
      *((u32 *) (p + 0x64)) &= ~0x100;
    }
    if ((*((u16 *) (p + 0x10a))) != 0)
    {
      *(*((u32 **) (&data_0208b290))) = 0;
      *((u16 *) (p + 0x10a)) = *(*((u32 **) (&data_0208b290)));
    }
    *((u16 *) (p + 0x11a)) = 0x5a;
    *((u32 *) (p + 0x34)) = 0;
    new_var3 = p + 0x34;
    *((u32 *) (p + 0x30)) = *((u32 *) new_var3);
    *((u32 *) (p + 0x2c)) = *((u32 *) (p + 0x30));
    *((s16 *) (p + 0x118)) = 1;
    p[0x130] = (p[0x125] = 0);
    if ((*((u32 *) (p + 0x64))) & 2)
    {
      *((u32 *) (p + 0xd0)) = 0;
    }
    else
    {
      *((u16 *) (p + 0x102)) = 0;
      switch (p[0x13d])
      {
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

    }
    *((u32 *) (p + 0x64)) |= 0x1000;
  }
  if (((*((u32 *) (p + 0x64))) & 0x1000) || ((*((u32 *) (p + 0x64))) & 0x80))
  {
    if ((*((s16 *) (p + 0x11a))) != 0)
    {
      *((s16 *) (p + 0x11a)) -= 1;
      if ((*((s16 *) (p + 0x11a))) == 0)
      {
        p[0x125] = 1;
        func_0203072c(&v, p);
        *((V020304fc *) p) = v;
        *((V020304fc *) (p + 0x14)) = *((V020304fc *) p);
        *((V020304fc *) (p + 0x20)) = *((V020304fc *) (p + 0x14));
        *((u32 *) (p + 0x64)) |= 0x80;
        *((u32 *) (p + 0x64)) &= ~0x1000;
        q = *((u8 **) (&data_0208b288));
        *((u16 *) ((q + ((*((u16 *) (p + 0x106))) * 2)) + 0xf2)) = 0x96;
      }
    }
    else
    {
      q = *((u8 **) (&data_0208b288));
      i = (*((u16 *) (p + 0x106))) * 2;
      t = (u16 *) ((q + i) + 0xf2);
      if ((*t) != 0)
      {
        new_var2 = (u32 *) (p + 0x64);
        new_var4 = 1;
        new_var = (s16 *) (p + 0x118);
        *t -= 1;
        if ((*t) == 0)
        {
          *new_var2 &= (~0x1000) & 0xFFFFu;
          *new_var = new_var4;
        }
      }
    }
    if ((*((u32 *) (0x64 + p))) & 0x1000)
    {
      return 1;
    }
  }
  return 0;
}

void func_02030b50(void)
{
    u8 *p;
    u8 *a;
    u8 *b;
    u8 *r;
    u8 *s;
    u16 i;
    u16 t;
    u16 v;
    u16 x;
    u32 w;
    s32 m;
    s32 t32;

    if (*(u32 *)(*(u8 **)&data_0208b288 + 0xc) & 0x20) {
        p = data_02078e20;
        func_020013d0(3, data_02045bd4, 0x5000000, 0x20);
        func_020013d0(3, data_02045d54, 0x5000200, 0x200);
        func_020013d0(3, data_020437b8, 0x6004000, 0x2140);
        *(u16 *)0x4000010 = 0;
        *(u16 *)0x4000012 = 0;
        func_02004588(*(u8 **)(*(u8 **)&data_0208b288 + 0x168), 0x6008000, 0x800);
        func_02004588(data_02045c34, 0x50001c0, 0x40);
        func_02004588(data_020402b8, *(u32 *)(*(u8 **)&data_0208b288 + (*(u8 **)&data_0208b288)[0x16] * 0x34 + 0x74) + 2, 0x500);
        func_02004588(data_020402b8, *(u32 *)(*(u8 **)&data_0208b288 + (*(u8 **)&data_0208b288)[0x17] * 0x34 + 0x74) + 2, 0x500);
        a = *(u8 **)(*(u8 **)&data_0208b288 + (*(u8 **)&data_0208b288)[0x16] * 0x34 + 0x74);
        b = *(u8 **)(*(u8 **)&data_0208b288 + (*(u8 **)&data_0208b288)[0x17] * 0x34 + 0x74);
        for (i = 0; i < 0x18; i++) {
            *(u16 *)a = i;
            *(u16 *)b = i;
            *(u16 *)(a + 0x3e) = i;
            a += 0x40;
            *(u16 *)(b + 0x3e) = i;
            b += 0x40;
        }
        while (p != 0) {
            if (!(p[0x138] & 4) && p[0x12b] != 0) {
                func_0201ae98(p);
            }
            p = *(u8 **)(p + 0x98);
        }
        func_02032464();
        func_02029b18(1);
        data_0208af04 = 0;
        data_0208aef8 = data_0208af04;
        data_0208af08 = data_0208aef8;
        data_0208af68 = 0;
        data_0208af3c = data_0208af08;
        data_0208af38 = 0;
        data_0208aeec = 0;
        data_0208af00 = 0;
        data_0208aefc = 0;
        data_0208af44 = 0;
        data_0208af40 = 0;
        data_0208af0c = 0;
        data_0208af48 = data_0208af3c;
        data_0208af10 = 1;
        data_0208aef0 = 0x10;
        data_0208af50 = 0;
        data_0208af34 = 0;
        data_0208af58 = -1;
        data_0208af70 = (u8 *)func_02032c1c(0x80, 0x74, 6, 0, 0);
        func_02019a14(func_02031fdc);
        *(u32 *)(data_0208af70 + 0xd0) = 0;
        data_0208af74 = (u8 *)func_0201a9cc();
        data_0208af74[0x138] = 4;
        func_020320b4();
        t = data_0208af48;
        data_0208af48 = t + 1;
        r = (u8 *)func_02032c1c(-32, 0x74, 4, *(u16 *)(*(u8 **)&data_0208b288 + 0x15e), t);
        func_02019a14(func_020317e8);
        data_0208af20 = r[0x12c];
        data_0208aee8 = 1;
        data_0208af14 = 0;
        data_0208aef4 = 0;
        data_0208af48++;
        *(u32 *)(*(u8 **)&data_0208b288 + 0xc) &= ~0x20;
        func_02026828(data_02048150);
        func_02000fb4(3);
        data_0208b284 = (u32)func_0203f4e8;
        if (data_0208aee8 != 0) {
            s = *(u8 **)&data_0208b288;
            v = *(u16 *)s;
            if (v < 5) {
                *(u16 *)s = v + 1;
            }
            func_02012a1c(data_0208b954, data_0204815c, func_02034624(2));
            func_02033fac(data_0208b954, -1, 8, 14, 0);
        }
        if (data_0208b26c & 1) {
            if (*(*(u8 **)&data_0208b288 + 0x11) != 0) {
                func_020012c0(3);
                data_0208aee8 = 0;
            } else if (data_0208aefc == 0) {
                s = *(u8 **)&data_0208b288;
                if (*(u16 *)s != 0) {
                    *(u16 *)s = *(u16 *)s - 1;
                }
                func_02032170();
                data_0208af68 += 0x5a5;
                if (data_0208af68 >= 0x8000 && data_0208af48 < data_0208af20) {
                    t = data_0208af48;
                    data_0208af48 = t + 1;
                    r = (u8 *)func_02032c1c(0, 0x74, 4, *(u16 *)(*(u8 **)&data_0208b288 + 0x15e), t);
                    data_0208af64 = (u32)r;
                    func_02019a14(func_020317e8);
                }
                data_0208af3c = 0;
                data_0208af04++;
                v = data_0208af3c;
                w = data_0208af04;
                x = data_0208af50;
                t32 = data_0208af68 & 0x7fff;
                data_0208af68 = t32;
                data_0208af08 = t32 >> 8;
                data_0208af3c = v + 1;
                data_0208af04 = w;
                m = func_020183a0(x << 8, data_0208af34) * 5;
                m = m + ((u32)(m >> 7) >> 24);
                data_0208af5c = m >> 8;
                func_0201a744();
                func_0201a220();
                func_02019a1c();
            }
        }
        if (data_0208aefc != 0) {
            s = *(u8 **)&data_0208b288;
            *(u32 *)(s + 0xc) |= 0x40;
            if (*(u16 *)s < 5) {
                (*(u16 *)s)++;
            }
        }
        func_020312c4();
        func_02031160();
        data_0208aeec = data_0208af40;
    }
}

