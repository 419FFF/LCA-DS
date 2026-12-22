/* 14 functions from 0x0201AFCC to 0x0201BF84 (main), found by ds-decomp. */
#include "common.h"
typedef struct Vec3W { u32 x, y, z; } Vec3W;

extern unsigned short data_0208aed0[];
extern s32 unk_0208e628[];
extern unsigned char *data_0208b288;
extern int data_02078e18;
extern int func_0201fe64(void *);
extern void func_0201ab78(void);
extern void func_0201980c(int, int, int);
extern unsigned int data_0208b280;
extern const short data_02046678[];
extern const short data_02046878[];

extern int func_02019a0c(int, int);
extern int func_020284dc(int, int);
extern void func_02015da0(double, double);
extern double func_02016738(int);
extern int func_0201633c(void);

extern void func_0201b2c0(int, int, int);
extern unsigned char *data_0208b294;
extern u8 data_02075130[20];
extern unsigned char *data_0208b290;
extern u8 *data_02078e08;
extern u16 data_0208ad18;
extern u32 data_02073100;
extern u8 data_0208b954[1024];
extern u32 data_020477a4[4];
extern int func_02030194(int);
extern void func_02024f80(int, int, int, int);
extern void func_02001204(int, int, int, int);
extern void func_02001450(int, int, int);
extern void func_02012a1c(int, int, int, int);
void func_0201afcc(void)
{
    int iVar2;
    unsigned char *p;
    unsigned char r5;
    unsigned short i;

    iVar2 = func_02033b70();
    r5 = (unsigned char)(iVar2 % 3);
    p = data_0208b294;
    if (p == 0) {
        return;
    }
    switch (p[0x13d]) {
    case 0:
        if (*(unsigned int *)(data_0208b290 + 0x1c0)) {
            func_0201b2c0((int)p, 6, r5);
            *(unsigned int *)(data_0208b290 + 0x1c0) = 0;
        }
        break;
    case 1:
        if ((*(unsigned short *)(p + 0xfc) & 2) && *(unsigned short *)(p + 0x10a) == 0 && *(unsigned int *)(data_0208b290 + 0x1c4) == 0) {
            func_0201b2c0((int)p, 0, r5);
        }
        if (*(unsigned short *)(p + 0xfc) & 1) {
            func_0201b2c0((int)p, 9, r5);
        }
        break;
    case 2:
        if (p[0x131] && p[0x12f] && *(unsigned int *)(p + 0x90) && (*(unsigned int *)(*(unsigned int *)(p + 0x90) + 0x64) & 0x1000000)) {
            func_0201b2c0((int)p, 3, r5);
        }
        if ((*(unsigned short *)(p + 0xfc) & 2) && *(unsigned short *)(p + 0x10a) == 0 && *(unsigned int *)(data_0208b290 + 0x1c4) == 0) {
            func_0201b2c0((int)p, 0, r5);
        }
        if (*(unsigned int *)(data_0208b290 + 0x1c0)) {
            func_0201b2c0((int)p, 6, r5);
            *(unsigned int *)(data_0208b290 + 0x1c0) = 0;
        }
        break;
    case 3:
        if ((*(unsigned short *)(p + 0xfc) & 2) && *(unsigned short *)(p + 0x10a) == 0 && *(unsigned int *)(data_0208b290 + 0x1c4) == 0) {
            func_0201b2c0((int)p, 0, r5);
        }
        if (*(unsigned int *)(data_0208b290 + 0x1c0)) {
            func_0201b2c0((int)p, 6, r5);
            *(unsigned int *)(data_0208b290 + 0x1c0) = 0;
        }
        break;
    case 4:
        if ((*(unsigned short *)(p + 0xfc) & 2) && *(unsigned short *)(p + 0x10a) == 0 && *(unsigned int *)(data_0208b290 + 0x1c4) == 0) {
            func_0201b2c0((int)p, 0, r5);
        }
        if (*(unsigned int *)(data_0208b290 + 0x1c0)) {
            func_0201b2c0((int)p, 6, r5);
            *(unsigned int *)(data_0208b290 + 0x1c0) = 0;
        }
        break;
    }
    for (i = 0; i < 12; i++) {
        if (data_0208aed0[i]) {
            data_0208aed0[i]--;
        }
    }
}

void func_0201b2c0(int param_1, int param_2, int param_3) {
    unsigned char buf[2];
    if (data_0208aed0[param_2] != 0) return;
    data_02078e18 = param_1;
    data_0208b288[0x158] = 0x61;
    buf[0] = 0;
    buf[1] = (unsigned char)(param_2 + param_3);
    func_0201fe64(buf);
    data_0208aed0[param_2] = 0x384;
}

void func_0201b340(int param_1) {
    u32 val = *(u32 *)(param_1 + 0x6c);
    *(u32 *)(param_1 + 0x6c) = val - 1;
    if (val & 4) {
        *(u32 *)(param_1 + 0xd0) = *(u32 *)(param_1 + 0x70);
    } else {
        *(u32 *)(param_1 + 0xd0) = 0;
    }
    if (*(u32 *)(param_1 + 0x6c) == 0) {
        ((void (*)(int))func_0201ab78)(param_1);
    }
}

void func_0201b38c(int param_1) {
    if (*(unsigned char *)(param_1 + 0x127) == 0) return;
    *(unsigned int *)(param_1 + 0x64) &= 0xfffeffff;
    *(unsigned int *)(param_1 + 0x64) |= 0x08000000;
    *(unsigned char *)(param_1 + 0x128) = 0xb;
    func_0201980c(param_1, 0x219, 0);
}

void func_0201b3e4(void)
{
    u16 i;
    s32 n;
    u8 *found = 0;
    u8 *p;
    u8 *obj;
    u16 j;

    n = *(s16 *)data_02075130;
    for (i = 0; i < n; i++) {
        obj = ((u8 **)&data_0208b294)[i];
        if (*(u32 *)(obj + 0x64) & 0x100) {
            found = obj;
            break;
        }
    }
    if (found == 0) {
        p = data_02078e08;
        *(u32 *)(p + 0xa8) = 0;
        p[0x125] = 8;
        if (*(u32 *)(p + 0x9c) == 0) {
            *(u16 *)(p + 0x10c) = 0x2a;
        }
        n = *(s16 *)data_02075130;
        for (j = 0; j < n; j++) {
            obj = ((u8 **)&data_0208b294)[j];
            if (*(u32 *)(obj + 0x90) == (u32)p) {
                *(u32 *)(obj + 0x64) |= 0x100;
                if (*(u16 *)(obj + 0x10a) == 0) {
                    break;
                }
                obj[0x130] = 0;
                *(u16 *)(obj + 0x10a) = obj[0x130];
                *(u32 *)data_0208b290 = *(u16 *)(obj + 0x10a);
            }
        }
    } else {
        p = data_02078e08;
        *(u32 *)(p + 0xa8) = (u32)found;
        p[0x125] = 0;
        if (*(u32 *)(p + 0x9c)) {
            func_0201ab78();
        }
        *(u16 *)(p + 0x10c) = 0;
        *(u32 *)(p + 0x9c) = 0;
    }
}

void func_0201980c(int, int, int);
void func_0201b8ec(int param_1)
{
  unsigned int new_var;
  if ((*((u32 *) (param_1 + 0x64))) & 0x2000000)
  {
    switch (*((u8 *) (param_1 + 0x13d)))
    {
      case 0:
        func_0201980c(param_1, 4, 0);
        break;

      case 1:
        func_0201980c(param_1, 0x17, 0);
        break;

      case 2:
        func_0201980c(param_1, 0x52, 0);
        break;

      case 3:
        func_0201980c(param_1, 0x1b9, 0);
        break;

      case 4:
        func_0201980c(param_1, 0x1ba, 0);
        break;

      default:
        break;

    }

    if ((*((s16 *) (param_1 + 0x118))) <= 0)
    {
      u32 flags = *((u32 *) (param_1 + 0x64));
      if ((flags & 0x200) != 0)
      {
        flags &= ~0x200;
        *((u32 *) (param_1 + 0x64)) = flags;
        flags = param_1;
        *((u16 *) (flags + 0x118)) = 1;
      }
      else
      {
        *((u8 *) (param_1 + 0x125)) = 0;
      }
    }
  }
  if (((*((u8 *) (param_1 + 0x12f))) != 0) && ((*((s8 *) (param_1 + 0x126))) <= 0))
  {
    *((u32 *) (param_1 + 0xd8)) = *((u32 *) (param_1 + 0x70));
  }
  *((u32 *) (param_1 + 0x14)) += *((u32 *) (param_1 + 0x44));
  new_var = param_1;
  *((u32 *) (new_var + 0x18)) += *((u32 *) (new_var + 0x48));
  *((u32 *) (param_1 + 0x1c)) += *((u32 *) (new_var + 0x4c));
  if (((*((u32 *) (new_var + 0x64))) & 0x10000) == 0)
  {
    return;
  }
  func_02015da0(func_02016738(*((int *) (param_1 + 0x48))), 51.2);
  *((u32 *) (new_var + 0x48)) = func_0201633c();
}

void func_0201ba34(int param_1) {
    u8 *p = (u8 *)param_1;
    if (*(u8 *)(p + 0x12f) != 0 && *(s8 *)(p + 0x126) <= 0)
        *(u32 *)(p + 0x64) |= 0x20000;
    if (*(u8 *)(p + 0x131) != 0 && *(s8 *)(p + 0x126) <= 0)
        *(u32 *)(p + 0x64) |= 0x20000;
    *(int *)(p + 0x14) += *(int *)(p + 0x44);
    *(int *)(p + 0x18) += *(int *)(p + 0x48);
    *(int *)(p + 0x1c) += *(int *)(p + 0x4c);
    if (*(u32 *)(p + 0x64) & 0x10000) {
        double x = func_02016738(*(int *)(p + 0x48));
        func_02015da0(x, 51.2);
        *(int *)(p + 0x48) = func_0201633c();
    }
}

void func_0201baf0(unsigned int param_1)
{
  if ((data_0208b280 & 1) == 0)
  {
    return;
  }
  if ((*((short *) (param_1 + 0x114))) != 0)
  {
    if ((*((unsigned char *) (param_1 + 0x128))) != 0x0e)
    {
      *((unsigned char *) (param_1 + 0x128)) = 0x0e;
    }
    else
    {
      *((unsigned char *) (param_1 + 0x128)) = *((short *) (param_1 + 0x112));
    }
    *((short *) (param_1 + 0x114)) -= 1;
    return;
  }
  *((unsigned char *) (param_1 + 0x128)) = *((short *) (param_1 + 0x112));
  func_02019a0c(data_02078e18, 0);
}

void func_0201bb80(int param_1) {
    u8 *p = (u8 *)param_1;
    if (*(u8 *)(p + 0x12f) != 0) {
        if (*(s8 *)(p + 0x126) <= 0) *(u32 *)(p + 0x64) |= 0x20000;
    }
    if (*(u8 *)(p + 0x131) != 0) {
        if (*(s8 *)(p + 0x126) <= 0) {
            *(u32 *)(p + 0x64) |= 0x20000;
            return;
        }
    }
    *(int *)(p + 0x14) += *(int *)(p + 0x44);
    *(int *)(p + 0x18) += *(int *)(p + 0x48);
    *(int *)(p + 0x1c) += *(int *)(p + 0x4c);
    if ((*(u32 *)(p + 0x64) & 0x10000) == 0) return;
    {
        double x = func_02016738(*(int *)(p + 0x48));
        func_02015da0(x, 51.2);
        *(int *)(p + 0x48) = func_0201633c();
    }
}

void func_0201bc44(int param_1) {
    unsigned short *angle = (unsigned short *)(param_1 + 0x100);
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 4) - 0xa00 +
        ((*(short *)(data_02046678 + (*angle & 0xff)) * 0x500) >> 8);
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x24);
    *angle += 4;
    *angle &= 0xff;
    if (*(int *)(param_1 + 0x9c) == 0) return;
    if ((data_0208b280 & 0xf) != 0) return;
    if ((*(unsigned int *)(param_1 + 0x64) & 0x400) == 0) return;
    *(int *)(*(int *)(param_1 + 0x9c) + 0x24) =
        func_020284dc(*(int *)(param_1 + 0x20), *(int *)(param_1 + 0x28));
}

void func_0201bcf4(int param_1) {
    *(short *)(param_1 + 0x110) = *(short *)(param_1 + 0x110) + *(short *)(param_1 + 0x114);
    *(short *)(param_1 + 0x110) = *(short *)(param_1 + 0x110) & 0xff;
}

void func_0201bd18(int param_1)
{
  s16 *new_var;
  int new_var2;
  if (((*((u32 *) (data_0208b288 + 8))) & 0x400) != 0)
  {
    u8 *p;
    *((s16 *) (((u8 *) (param_1 + 0x100)) + 0x12)) = ((data_02046678[(*((s16 *) (((u8 *) (param_1 + 0x100)) + 0xe))) & 0xff] << 7) >> 8) + 0x100;
    new_var2 = 0x16;
    if (1)
    {
      *((s16 *) (((u8 *) (param_1 + 0x100)) + 0xe)) += (*((s16 *) (((u8 *) (param_1 + 0x100)) + new_var2))) / 2;
      *((s16 *) (((u8 *) (param_1 + 0x100)) + 0xe)) &= 0xff;
    }
  }
  else
  {
    u8 *p = (u8 *) (param_1 + 0x100);
    *((s16 *) (((u8 *) (param_1 + 0x100)) + 0x12)) = ((data_02046678[(*(new_var = (s16 *) (p + 0xe))) & 0xff] * 0x28) >> 8) + 0xe7;
    *((s16 *) (((u8 *) (param_1 + 0x100)) + 0xe)) += *((s16 *) (((u8 *) (param_1 + 0x100)) + new_var2));
    *((s16 *) (((u8 *) (param_1 + 0x100)) + 0xe)) &= 0xff;
  }
}

void func_0201bdcc(int param_1)
{
  int v = *((int *) (param_1 + 0x70));
  int t = ((v & 0xff0000) >> 16) * 6;
  int a = t >> 8;
  int b = ((((v & 0xff00) >> 8) * 6)) >> 8;
  int c = a + 0x200;
  int new_var;
  int new_var2;
  a = 0;
  *((int *) (param_1 + 0x14)) = (*((int *) param_1)) + ((c * data_02046878[(*((short *) (param_1 + 0x10e))) & 0xff]) >> 8);
  *((int *) (param_1 + 0x18)) = (*((int *) (param_1 + 4))) - ((c * data_02046678[(*((short *) (param_1 + 0x10e))) & 0xff]) >> 8);
  new_var2 = v & 0xff;
  do
  {
    do
    {
      new_var = b + 0x200;
      *((int *) (param_1 + 0x1c)) = (*((int *) (param_1 + 8))) + ((new_var * data_02046678[(*((short *) (param_1 + 0x10e))) & 0xff]) >> 8);
    }
    while (a);
    *((short *) (param_1 + 0x10e)) += new_var2;
  }
  while (a);
  *((short *) (param_1 + 0x10e)) &= 0xff;
}

void func_0201be98(u8 *p)
{
  Vec3W pos;
  if ((*((u8 *) (p + 0x137))) == 0)
  {
    return;
  }
  pos = *((Vec3W *) (p + 0x20));
  *((u32 *) (p + 0x64)) |= 0x20000;
  pos.x += (*((s32 **) (p + 0xbc)))[1];
  pos.y += (*((s32 **) (p + 0xbc)))[2];
  pos.z += (*((s32 **) (p + 0xbc)))[3];
  data_02078e18 = func_0201a9cc(&pos);
  *((u8 *) (((unsigned int) data_02078e18) + 0x13e)) = ((s8 *) (p + 0x100))[0x3e];
  *((u32 *) (data_02078e18 + 0xa8)) = (u32) p;
  func_02033a50(data_02078e18 + 0xe4, func_02019954(data_02078e18, *((u16 *) (p + 0x10a))));
  pos = *((Vec3W *) ((*((u8 **) (data_02078e18 + 0xa8))) + 0x20));
  data_02078e18 = (int) p;
}

extern u8 data_02075130[20];
