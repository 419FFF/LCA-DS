/* 9 functions from 0x02024C90 to 0x02025B08 (main), found by ds-decomp. */
#include "common.h"
extern u32 data_0208b288;
extern u8 data_02047ee0[];
extern u32 data_02079974, data_02079984, data_02079980;
extern u16 data_02078df0, data_02078dd4;
extern u16 data_0207997c;
extern u8 data_02079978;
extern u16 data_0208b954;
extern s8 data_0207994c;
extern void func_0203f370(int, int, int, int, int, int);
extern u8 data_02047ee0[];
extern u32 data_02079974, data_02079984, data_02079980;
extern u16 data_02078df0, data_02078dd4;
void func_020253a4(void);
extern double func_020166fc(u32 x);
extern u16 data_0208b26c;
extern u8 data_02047824[];
extern u32 data_02047a38[];
extern u32 data_0208b284;
extern int func_0203ed94(u8 *, int);
extern void func_02001204(int, int, int);
extern void func_02024e58(void);
extern void func_02024998(void);
extern void func_020010c0(int);
extern void func_02022974(void);
extern void func_02026828(u32);
extern void func_02000fb4(int);
extern void func_0203f4e8(void);
void func_02025838(void);
extern u8 data_02047d50[];
extern u8 data_02079988;
extern u8 data_020480d4;
extern u8 data_02079990;
extern u16 data_02079998, data_0207999c;
extern s8 data_02079994;
extern u8 data_0207998c;
extern u32 data_020799a4, data_020799a0;
extern u8 data_020799a8[];
extern u8 data_020480d8[];
extern u8 data_020480e0[];
extern u8 data_020480e4[];
void func_02024c90(void)
{
    u16 keys;
    int changed;
    s8 prev;
    s8 cur;
    int r;

    keys = data_0208b26c;
    prev = data_0207994c;
    changed = 0;
    if (data_0208b26c & 0x40) {
        data_0207994c = prev - 1;
    }
    if (data_0208b26c & 0x80) {
        data_0207994c = data_0207994c + 1;
    }
    if (data_0207994c > 2) {
        data_0207994c = 0;
    }
    if (data_0207994c < 0) {
        data_0207994c = 2;
    }
    r = func_0203ed94(data_02047824, 3);
    if (r != -1) {
        data_0207994c = r;
    }
    cur = data_0207994c;
    if (prev != cur) {
        changed = 1;
    }
    if ((data_0208b26c & 1) || r >= 0) {
        changed = 1;
        switch (cur) {
        case 0:
            func_02001204(0x1e, 0x3f, 0);
            func_02024e58();
            *(u8 *)(data_0208b288 + 0x1b) = 0;
            func_02024998();
            return;
        case 1:
            func_02001204(0x1e, 0x3f, 0);
            func_02024e58();
            func_020010c0(2);
            *(u8 *)(data_0208b288 + 0x1a) = 9;
            func_02022974();
            func_02026828(data_02047a38[*(u8 *)(data_0208b288 + 0x128)]);
            func_02024e58();
            func_02000fb4(2);
            data_0208b284 = (u32)func_0203f4e8;
            *(u8 *)(data_0208b288 + 0x1a) = changed;
            changed = 0;
            break;
        case 2:
            *(u8 *)(data_0208b288 + 0x1a) = 0;
            break;
        }
    }
    if (changed) {
        func_02001204(0x1e, 0x3f, 0);
        func_02024e58();
    }
}

void func_02024e58(void)
{
    func_0203f370(0, 0x18, 0xa, 0x6, 0xc, 0x3);
    func_0203f370(0, 0x1b, 0xa, 0xa, 0xc, 0x3);
    func_0203f370(0, 0x1f, 0xa, 0xe, 0xc, 0x4);
    switch (data_0207994c) {
    case 0:
        func_0203f370(0xc, 0x18, 0xa, 0x6, 0xc, 0x3);
        break;
    case 1:
        func_0203f370(0xc, 0x1b, 0xa, 0xa, 0xc, 0x4);
        break;
    case 2:
        func_0203f370(0xc, 0x1f, 0xa, 0xe, 0xc, 0x4);
        break;
    }
}

void func_02024f80(u32 a, u32 b, u8 c, u16 *buf)
{
  u8 *base = *((u8 **) (&data_0208b288));
  int new_var;
  int new_var2;
  u8 *e = base + (base[0x17] * 0x34);
  u16 j;
  u16 i;
  u16 *p = *((u16 **) (e + 0x80));
  if (buf != 0)
  {
    p = buf;
  }
  p += ((-17) - (b >> 1)) + (a * 32);
  for (i = 0; i < ((int) (c + 2)); i++)
  {
    for (j = 0; j < ((int) (b + 2)); j++)
    {
      if (i == 0)
      {
        new_var2 = b + 1;
        if (j == 0)
        {
          p[j + (i * 32)] = 0xe003;
        }
        else
          if (j == new_var2)
        {
          p[j + (i * 32)] = 0xe403;
        }
        else
        {
          p[j + (i * 32)] = 0xe004;
        }
      }
      else
        if (i == (c + 1))
      {
        if (j == 0)
        {
          p[j + (i * 32)] = 0xe803;
        }
        else
          if (j == (b + 1))
        {
          p[j + (i * 32)] = 0xec03;
        }
        else
        {
          p[j + (i * 32)] = 0xe804;
        }
      }
      else
      {
        new_var = b + 1;
        if (j == 0)
        {
          p[j + (i * 32)] = 0xe406;
        }
        else
          if (j == new_var)
        {
          p[j + ((i * 8) * 4)] = 0xe006;
        }
        else
        {
          p[j + (i * 32)] = 0xe020;
        }
      }
    }

  }

}

void func_02025120(u32 arg)
{
    u32 result = func_02032f38(*(u32 *)((u8 *)data_0208b288 + 0x1a4), (u32)((u8 *)data_0208b288 + 0x1a4), arg);
    if (result) {
        *((u8 *)data_0208b288 + 0x1a) = 0;
        if (*((u8 *)data_0208b288 + 0x12b)) {
            *(u32 *)((u8 *)data_0208b288 + 0x1a4) = (u32)&data_02047ee0;
            *(u16 *)((u8 *)data_0208b288 + 0x32) = 0;
        }
    }
}

extern u32 data_0208b280;
extern void func_02026118(int);
void func_02025190(void)
{
  char *s;
  int n;
  u16 k;
  s = *(char **)(*(u8 **)&data_0208b288 + 0x1a4);
  if (*s == 0)
  {
    return;
  }
  if ((data_0208b280 & 3) == 0)
  {
    *(u16 *)(*(u8 **)&data_0208b288 + 0x32) = *(u16 *)(*(u8 **)&data_0208b288 + 0x32) + 1;
    if ((*(u16 *)(*(u8 **)&data_0208b288 + 0x32) & 7) == 0)
    {
      data_02079980 = data_02079980 - 1;
      *(u16 *)(*(u8 **)&data_0208b288 + 0x32) = 0;
    }
  }
  n = data_02079980;
  while (*s != 0)
  {
    k = 0;
    while (*s != '*')
    {
      ((char *)&data_0208b954)[k++] = *s++;
    }
    ((char *)&data_0208b954)[k] = 0;
    s++;
    func_02033fac(&data_0208b954, -1, (s16)n, 14, 0);
    n++;
    if (n >= 0x20)
    {
      break;
    }
  }
  if (*s != 0)
  {
    return;
  }
  if (n >= 0)
  {
    return;
  }
  (*(u8 **)&data_0208b288)[0x12b] = 0;
  (*(u8 **)&data_0208b288)[0x14] = 0;
  func_02026118(0);
  data_02079978 = 0;
  data_0207997c = 0;
}

void func_02025300()
{
 if(*(u8 *)(data_0208b288+0x12b)) {
  *(u32 *)(data_0208b288+0x1a4)=func_02034638(0x62,1);
 } else {
  *(u32 *)(data_0208b288+0x1a4)=func_02034638(0x62,0);
 }
 *(u8 *)&data_02079974=1;
 data_02079984=0x258;
 data_02079980=0x14;
 data_02078df0=0;
 data_02078dd4=0;
}

void func_020253a4(void) {
    func_02012a1c(&data_0208b954, func_02034638(0x67, data_02079978));
    func_02033fac(&data_0208b954, -1, 0x11, 0xe, 0);
    if (data_02079978 == 0) {
        if (func_020166fc(data_0207997c++) >= 900.0) {
            data_02079978++;
            data_0207997c = 0;
        }
    } else {
        if (func_020166fc(data_0207997c++) >= 420.0) {
            data_02079978++;
            if (data_02079978 > 0x29) { data_02079978 -= 3; }
            data_0207997c = 0;
        }
    }
}

/* clears the five counters of the first page */
static inline void ResetCounters(void)
{
    u8 *counter = data_020799a8;
    *counter++ = 0;
    *counter++ = 0;
    *counter++ = 0;
    *counter++ = 0;
    *counter++ = 0;
}
