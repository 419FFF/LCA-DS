/* 17 functions from 0x0201A220 to 0x0201AFCC (main), found by ds-decomp. */
#include "common.h"

typedef struct { int x, y, z; } V3_adfc;
extern u32 data_02078e1c;
extern u32 data_02078e10;
extern u32 data_02078e20;
extern unsigned int data_0208b288;
extern u16 data_02078dcc;
extern u16 data_02078de8;
void func_0201a590(u32 value);
void func_0201a5bc(u32 value);
void func_0201a5e8(u8 *object);
extern u32 data_02078e04;

extern u16 data_02078de0;
extern u32 data_02078e4c;
extern u32 data_02078df0;
extern u32 data_02078dd4;

extern u32 data_02078e00;
extern u8 data_02078e24[16];
extern s32 data_02078dec[4];
extern s32 data_02078df8[4];
extern u8 data_02078ddc[4];
extern u16 data_02078dd0;
extern u32 data_02079074[512];
extern u32 data_0208b28c;
extern u32 data_02078e18;
extern u32 data_0208b290;
extern u8 data_02078f34[320];
extern void func_020013e8(int, u32, int);
extern const u32 data_02040288[12];

void func_0201a670(void);
void func_0201ad78();
void func_0201968c();
void func_0201a5bc();
void func_0201a590();
void func_020339c0();
void func_020192e8();
void func_0201adfc();
void func_0201a5e8();
void func_0201a670();
void func_020012c0();
void func_0201afcc();
void func_0202fe74();
void func_0201a220(void)
{
  u8 *state;
  u8 *p;
  u8 *s;
  u8 *t;
  u8 *q;
  u32 saved;
  volatile long v;
  state = (u8 *) data_0208b28c;
  p = (u8 *) data_02078e1c;
  saved = *((u32 *) (state + 0x38));
  *((u32 *) (state + 0x38)) = (v = 0);
  *((u16 *) (&data_02078de0)) = v;
  *((u16 *) (&data_02078de8)) = *((u16 *) (&data_02078de0));
  *((u16 *) (&data_02078dec)) = *((u16 *) (&data_02078de8));
  *((u16 *) (&data_02078dd4)) = *((u16 *) (&data_02078dec));
  *((u16 *) (&data_02078df0)) = *((u16 *) (&data_02078dd4));
  while (p != 0)
  {
    data_02078e18 = (u32) p;
    if (p[0x138] & 0x14)
    {
      s = (u8 *) data_0208b288;
      if (((*((u32 *) (s + 0xc))) & 8) == 0)
      {
        if ((*((u32 *) (p + 0xd8))) != 0)
        {
          ((void (*)()) (*((u32 *) (p + 0xd8))))(p);
        }
        if ((*((u32 *) (p + 0xe4))) != 0)
        {
          func_020339c0(p + 0xe4);
        }
      }
      func_0201ad78(p);
      if ((*((u32 *) (p + 0xd0))) != 0)
      {
        func_0201968c(p);
      }
      if (p[0x138] & 4)
      {
        func_0201a5bc(p);
      }
      else
      {
        func_0201a590(p);
      }
    }
    else
    {
      s = (u8 *) data_0208b288;
      if (((*((u32 *) (s + 0xc))) & 8) == 0)
      {
        if ((*((u32 *) (p + 0xdc))) != 0)
        {
          ((void (*)()) (*((u32 *) (p + 0xdc))))(p);
        }
        if ((*((u32 *) (p + 0xd8))) != 0)
        {
          ((void (*)()) (*((u32 *) (p + 0xd8))))(p);
        }
        if ((*((u32 *) (p + 0xe0))) != 0)
        {
          ((void (*)()) (*((u32 *) (p + 0xe0))))(p);
        }
        func_020192e8(p);
        if ((*((u32 *) (p + 0xe4))) != 0)
        {
          func_020339c0(p + 0xe4);
        }
      }
      if (p[0x133] != 0)
      {
        *((u16 *) (p + 0x112)) = 0x100;
      }
      func_0201adfc(p);
      if ((*((u32 *) (p + 0xd0))) != 0)
      {
        func_0201968c(p);
      }
      func_0201a5e8(p);
      q = *((u8 **) (p + 0x9c));
      if ((q != 0) && ((*((u32 *) (q + 0xd0))) != 0))
      {
        func_0201adfc(q);
        func_0201a5e8(*((u8 **) (p + 0x9c)));
      }
    }
    p[0x124] = 0;
    p[0x127] = 0;
    p = *((u8 **) (p + 0xac));
  }

  func_0201a670();
  s = (u8 *) data_0208b288;
  if (((u8 *) data_0208b288)[0x1a] == 1)
  {
    t = *((u8 **) (&data_0208b290));
    if ((*((u32 *) (t + 0x18c))) != 0)
    {
      if (((u8 *) data_0208b288)[0x1c] == s[0x1d])
      {
        func_020012c0(7);
        ((u8 *) data_0208b288)[0x1d] = 7;
      }
    }
    else
      if (((u8 *) data_0208b288)[0x1c] != ((u8 *) data_0208b288)[0x1d])
    {
      func_020012c0(((u8 *) data_0208b288)[0x1c]);
      ((u8 *) data_0208b288)[0x1d] = ((u8 *) data_0208b288)[0x1c];
    }
  }
  state = (u8 *) data_0208b28c;
  if ((*((u32 *) (((u8 *) data_0208b28c) + 0x38))) > (saved + 4))
  {
    *((u32 *) (state + 0x2c)) += 5;
  }
  *((u32 *) (((u8 *) data_0208b28c) + 0x28)) = *((u16 *) (&data_02078dec));
  s = (u8 *) data_0208b288;
  if (((*((u32 *) (s + 0xc))) & 0x200) == 0)
  {
    return;
  }
  if ((*((u32 *) (s + 0xc))) & 0x10)
  {
    return;
  }
  if ((*((u16 *) (s + 0x30))) != 0)
  {
    return;
  }
  if ((*((u32 *) (s + 8))) & 0x100)
  {
    return;
  }
  if ((s[0x1a] == 1) && (((*((u32 *) (s + 0xc))) & 8) == 0))
  {
    func_0201afcc();
    t = *((u8 **) (&data_0208b290));
    if ((*((u32 *) (t + 0x1c4))) != 0)
    {
      *((u32 *) ((*((u8 **) (&data_0208b290))) + 0x1c4)) = 0;
    }
  }
  s = (u8 *) data_0208b288;
  if ((*((u32 *) (s + 8))) & 0x40)
  {
    func_0202fe74();
  }
}

void func_0201a590(u32 value) {
    u16 index;
    u32 base;
    index = data_02078de0;
    base = data_02078e00;
    data_02078de0 = index + 1;
    *(u32 *)(base + index * 8 + 4) = value;
}

extern u16 data_02078de8;
extern u32 data_02078e14;
void func_0201a5bc(u32 value) {
    u16 index;
    u32 base;
    index = data_02078de8;
    base = data_02078e14;
    data_02078de8 = index + 1;
    *(u32 *)(base + index * 8 + 4) = value;
}

void func_0201a5e8(u8 *object)
{
  s32 *bounds;
  s32 x;
  s32 y;
  u16 index;
  u32 base;
  x = *((s32 *) (object + 0xc));
  if (x < ((s32 *) data_02078e24)[0])
  {
    goto reject;
  }
  if (x > ((s32 *) data_02078e24)[2])
  {
    goto reject;
  }
  y = *((s32 *) (object + 0x10));
  if (y < ((s32 *) data_02078e24)[1])
  {
    goto reject;
  }
  if (y > ((s32 *) data_02078e24)[3])
  {
    goto reject;
  }
  index = *((u16 *) data_02078dec);
  ;
  *((u16 *) data_02078dec) = index + 1;
  *((u32 *) (((*((u32 *) data_02078df8)) + (index * 8)) + 4)) = (u32) object;
  *((u32 *) (object + 0x64)) |= 0x10;
  return;
  reject:
  *((u32 *) (object + 0x64)) &= ~0x10;

}

void func_0201a670(void)
{
  u16 i;
  u16 count;
  u8 *base;
  u8 *o;
  u8 *lr;
  s32 v;
  count = *((u16 *) data_02078dec);
  i = 0;
  if (count == 0)
  {
    return;
  }
  do
  {
    base = (u8 *) (*((u32 **) (&data_02078df8)));
    o = *((u8 **) ((base + (i * 8)) + 4));
    if ((*((u32 *) (o + 0x64))) & 0x20)
    {
      lr = *((u8 **) ((*((u8 **) (o + 0xa8))) + 0xb8));
      if (lr != 0)
      {
        if ((*((u32 *) (lr + 0x64))) & 0x2000000)
        {
          v = (*((s32 *) (o + 0x28))) - (*((s32 *) (o + 0x20)));
        }
        else
        {
          v = ((*((s32 *) (lr + 0x28))) - (*((s32 *) (lr + 0x20)))) - 2;
        }
      }
      else
      {
        v = (*((s32 *) (o + 0x28))) - (*((s32 *) (o + 0x20)));
      }
      *((s32 *) (base + (0 * 8))) = v + 1;
    }
    else
    {
      lr = *((u8 **) (o + 0xb8));
      if (lr != 0)
      {
        v = ((*((s32 *) (lr + 0x28))) - (*((s32 *) (lr + 0x20)))) - 2;
      }
      else
      {
        v = (*((s32 *) (o + 0x28))) - (*((s32 *) (o + 0x20)));
      }
      *((s32 *) (base + (0 * 8))) = v;
    }
    i = i + 1;
  }
  while (i < count);
}

void func_0201a924(u8 *self);
void func_0201ab1c(u32 value);
void func_0201ab78(u8 *p);
void func_0201adfc(unsigned char *p);
int func_0201ae98(int object);
void func_0201aef4(u8 *object);
void func_0201a744(void)
{
    u8 *obj;
    s32 minx;
    s32 maxx;
    s32 miny;
    s32 maxy;
    s32 x;
    s32 y;
    s32 *bounds;
    u16 count;

    count = 0x10;
    if (data_02078e10 == 0) {
        data_02078e10 = data_02078e20;
    }
    obj = (u8 *)data_02078e10;
    bounds = (s32 *)data_02078e24;
    bounds[0] = *(s32 *)((u8 *)data_0208b288 + 0x34) - 0x40;
    bounds[1] = *(s32 *)((u8 *)data_0208b288 + 0x38) - 0x40;
    bounds[2] = *(s32 *)((u8 *)data_0208b288 + 0x34) + 0x100;
    bounds[3] = *(s32 *)((u8 *)data_0208b288 + 0x38) + 0xc0;
    minx = *(s32 *)((u8 *)data_0208b288 + 0x34) - 0x64;
    maxx = *(s32 *)((u8 *)data_0208b288 + 0x34) + 0x164;
    miny = *(s32 *)((u8 *)data_0208b288 + 0x38) - 0x64;
    maxy = *(s32 *)((u8 *)data_0208b288 + 0x38) + 0x124;
    while (obj != 0 && count != 0) {
        if (obj[0x13a] == 0) {
            if (obj[0x12a] != 0) {
                if (*(u8 **)(obj + 0x94) != 0) {
                    *(u8 **)(*(u8 **)(obj + 0x94) + 0x98) = *(u8 **)(obj + 0x98);
                } else {
                    data_02078e20 = *(u32 *)(obj + 0x98);
                }
                if (*(u8 **)(obj + 0x98) != 0) {
                    *(u8 **)(*(u8 **)(obj + 0x98) + 0x94) = *(u8 **)(obj + 0x94);
                }
                func_0201ab1c((u32)obj);
            } else if ((*(u32 *)(obj + 0x64) & 0x20) == 0) {
                if (obj[0x138] & 0x14) {
                    func_0201aef4(obj);
                } else if ((*(u32 *)((u8 *)data_0208b288 + 0xc) & 0x10) == 0) {
                    func_0201adfc(obj);
                    x = *(s32 *)(obj + 0xc);
                    y = *(s32 *)(obj + 0x10);
                    if (x < minx || x > maxx || y < miny || y > maxy) {
                        if ((*(u32 *)(obj + 0x64) & 0x200000) != 0) {
                            func_0201ab78(obj);
                        } else if ((*(u32 *)(obj + 0x64) & 0x400000) != 0) {
                            func_0201aef4(obj);
                        } else {
                            func_0201ae98((int)obj);
                        }
                    } else {
                        if (*(u16 *)(obj + 0x10c) != 0 && *(u32 *)(obj + 0x9c) == 0) {
                            func_0201a924(obj);
                        }
                        func_0201aef4(obj);
                    }
                }
            }
        }
        obj = *(u8 **)(obj + 0x98);
        count--;
    }
    data_02078e10 = (u32)obj;
}

void func_0201a924(u8 *self) {
    u32 value;
    if (*(u32 *)(self + 0xd0) == 0) return;
    *(u32 *)(self + 0x9c) = func_0201a9cc(self + 0x20);
    func_0201ae98(*(u32 *)(self + 0x9c));
    *(u8 *)(*(u32 *)(self + 0x9c) + 0x128) = 12;
    func_0201980c(*(u32 *)(self + 0x9c), *(u16 *)(self + 0x10c), 0);
    func_0201968c(*(u32 *)(self + 0x9c));
    if (*(u32 *)(self + 0xd0) != 0)
        func_02027960(self, self + 0x20, self + 0x14, *(u32 *)(self + 0xbc) + 0x10);
    *(u32 *)(*(u32 *)(self + 0x9c) + 0xa8) = (u32)self;
    value = *(u32 *)(*(u32 *)(self + 0x9c) + 0x64);
    *(u32 *)(*(u32 *)(self + 0x9c) + 0x64) = value | 0x20;
    value = *(u32 *)(*(u32 *)(self + 0x9c) + 0x64);
    *(u32 *)(*(u32 *)(self + 0x9c) + 0x64) = value & ~0x10000;
}

int func_0201a9cc(u32 *param_1) {
    u32 *puVar3;
    u8 *bp;
    u32 val;

    puVar3 = (u32 *)func_0201ac10();
    if (puVar3 == 0) return 0;
    bp = (u8 *)puVar3;
    puVar3[0x26] = data_02078e20;
    data_02078e20 = (u32)puVar3;
    puVar3[0x25] = 0;
    if (puVar3[0x26] != 0) {
        *(u32 *)(puVar3[0x26] + 0x94) = (u32)puVar3;
    }
    if (param_1 != 0) {
        *(V3_adfc *)puVar3 = *(V3_adfc *)param_1;
        *(V3_adfc *)(puVar3 + 5) = *(V3_adfc *)puVar3;
        *(V3_adfc *)(puVar3 + 8) = *(V3_adfc *)(puVar3 + 5);
    }
    bp[0x127] = 1;
    bp[0x139] = 1;
    puVar3[0x19] |= 0x40110000;
    puVar3[0x1d] = data_02040288[5];
    puVar3[0x20] = 0xffffffff;
    bp[0x122] = 1;
    bp[0x134] = 1;
    bp[0x121] = 0xff;
    bp[0x11f] = 0xff;
    bp[0x120] = 0xff;
    puVar3[0x18] = func_020284dc(puVar3[8], puVar3[10]);
    val = data_0208b288;
    if (*(u8 *)(val + 0x1a) == 5) {
        func_0201aef4(bp);
        puVar3[0x19] &= ~0x100000;
        puVar3[0x19] |= 0x400000;
    } else if ((*(u32 *)(val + 0xc) & 0x80) == 0) {
        func_0201aef4(bp);
    }
    func_0201adfc(bp);
    data_02078dd0++;
    return (int)puVar3;
}

void func_0201ab1c(u32 value) {
    s16 idx;
    u16 tail;
    if (value == 0) return;
    tail = data_02078dd0;
    idx = *(s16 *)&data_02078ddc[0];
    idx = idx + 1;
    *(s16 *)&data_02078ddc[0] = idx;
    data_02078dd0 = tail - 1;
    data_02079074[*(s16 *)&data_02078ddc[0]] = value;
}

double func_02016738(int);
double func_02015da0(double, double);
int func_0201633c(void);
void func_0201ab78(u8 *p) {
    if (p == 0) return;
    p[0x12a] = 1;
    func_0201ae98((int)p);
    *(u32 *)(p + 0xd0) = 0;
    if (*(u32 *)(p + 0xa4) != 0) {
        u8 *obj = *(u8 **)(p + 0xa4);
        *(u32 *)(obj + 0xa0) = 0;
        obj = *(u8 **)(p + 0xa4);
        func_02015da0(func_02016738(*(int *)(obj + 0x30)), 51.2);
        *(u32 *)(obj + 0x30) = func_0201633c();
    }
    if (*(u32 *)(p + 0xa0) != 0) {
        *(u32 *)(*(u32 *)(p + 0xa0) + 0xa4) = 0;
    }
    if (*(u32 *)(p + 0x9c) != 0) {
        func_0201ab78(*(u8 **)(p + 0x9c));
    }
}

int func_0201ac10(void) {
  s16 n = *(s16 *)&data_02078ddc[0];
  u32 *p;
  int i;
  u32 v;
  if (n >= 1) {
    v = data_02079074[n];
    *(s16 *)&data_02078ddc[0] = n - 1;
    func_020013e8(0, v, 0x140);
    return v;
  }
  p = (u32 *)data_02078f34;
  i = 10;
  do {
    p[0] = 0; p[1] = 0; p[2] = 0; p[3] = 0;
    p[4] = 0; p[5] = 0; p[6] = 0; p[7] = 0;
    p += 8;
  } while (--i != 0);
  return (int)data_02078f34;
}

extern u8 data_02078dc8;
void func_0201ac90(void) {
    u16 i;
    u16 n = 0x1ff;
    u32 zero = 0;
    for (i = 0; i < 0x200; i++) {
        data_02079074[i] = data_02078e04 + i * 0x140;
    }
    *(u16 *)data_02078ddc = n;
    data_02078dd0 = zero;
    data_02078e20 = zero;
    data_02078e1c = zero;
    data_02078e10 = zero;
    *(u16 *)&data_02078dcc = zero;
    data_02078dc8 = zero;
    *(u16 *)data_02078dec = zero;
    *(u16 *)&data_02078de8 = zero;
    data_02078de0 = zero;
    *(u16 *)&data_02078df0 = zero;
    *(u16 *)&data_02078dd4 = zero;
}


extern unsigned int data_0208b288;
extern const s32 data_0204023c[3];
void func_0201ad78(u8 *p) {
    u8 *q = *(u8 **)(p + 0xbc);
    if (q) {
        *(s32 *)(p + 0xc) = *(s32 *)(*(volatile u32 *)&data_0208b288 + 0x34) + (*(s32 *)(p + 0x20) - (s32)q[0]);
        q = *(u8 **)(p + 0xbc);
        *(s32 *)(p + 0x10) = *(s32 *)(*(volatile u32 *)&data_0208b288 + 0x38) + (*(s32 *)(p + 0x24) - (s32)q[1]);
    } else {
        *(s32 *)(p + 0xc) = *(s32 *)(p + 0x20) + *(s32 *)(*(volatile u32 *)&data_0208b288 + 0x34);
        *(s32 *)(p + 0x10) = *(s32 *)(p + 0x24) + *(s32 *)(*(volatile u32 *)&data_0208b288 + 0x38);
    }
}

void func_0201adfc(unsigned char *p) {
    V3_adfc v = *(V3_adfc *)(p + 0x20);
    *(int *)(p + 0xc) = (v.x + v.z) * 2;
    *(int *)(p + 0x10) = v.y + (v.x - v.z);
    *(int *)(p + 0xc) >>= 8;
    *(int *)(p + 0x10) >>= 8;
    if (*(unsigned char **)(p + 0xbc) != 0) {
        *(int *)(p + 0xc) -= (*(unsigned char **)(p + 0xbc))[0];
        *(int *)(p + 0x10) -= (*(unsigned char **)(p + 0xbc))[1];
    }
}

int func_0201ae98(int object)
{
    u8 *o = (u8 *)object;
    u32 p;
    int count;
    if (o[0x12b] == 0) return;
    p = *(u32 *)(o + 0xb0);
    if (p) *(u32 *)(p + 0xac) = *(u32 *)(o + 0xac);
    else data_02078e1c = *(u32 *)(o + 0xac);
    p = *(u32 *)(o + 0xac);
    if (p) *(u32 *)(p + 0xb0) = *(u32 *)(o + 0xb0);
    o[0x12b] = 0;
    count = data_02078dcc - 1;
    data_02078dcc = count;
    return count;
}

void func_0201aef4(u8 *object) {
    u32 *head;
    if (object[0x12b] != 0)
        return;
    head = &data_02078e1c;
    *(u32 *)(object + 0xac) = *head;
    *head = (u32)object;
    *(u32 *)(object + 0xb0) = 0;
    if (*(u32 *)(object + 0xac) != 0)
        *(u32 *)(*(u32 *)(object + 0xac) + 0xb0) = (u32)object;
    object[0x13a] = 0;
    object[0x12b] = 1;
    data_02078dcc++;
}

int func_0201af50(void *p) { unsigned *g=(unsigned*)data_0208b288; const int *a=data_0204023c; int x=func_02012624(*(int*)((char*)p+12)-*(int*)((char*)g+0x34)-a[0]); int y=func_02012624(*(int*)((char*)p+16)-*(int*)((char*)g+0x38)-a[2]); int z=(x+y)>>2; if(z>63)z=63; return (63-z)&255; }
extern u16 data_020795f4;
extern u32 data_020795e0;
extern u32 data_02078e30;
extern u32 data_020795e8;
extern u32 data_0207906c;
extern u16 data_02079078;
u32 (*g_func_ptr_02078ddc)(void);  // code pointer offset in BSS
u32 g_func_ptr_02079064;           // function pointer at 0xc (u32) + padding  
u32 (*g_func_ptr_02078ddc)(void);  // pointer to function at 0x444
u32 data_02079060;                // counter pointer at 0x4 (u32) + padding

