/* 14 functions from 0x020320B4 to 0x0203309C (main), found by ds-decomp. */
#include "common.h"

extern u32 data_0208b288;
extern u8 data_0208aef4;
extern u16 data_0208af18;
extern u16 data_0208af34;

/* globals referenced in this function's body are declared here at match time */
extern const char _L_02032d08[];
extern const char _L_02032d0c[];
extern const char _L_02032d10[];
extern const char _L_02032d14[];
extern u16 data_0208af2c, data_0208af28, data_0208af24, data_0208af4c, data_0208af1c, data_0208af54, data_0208af18;
extern u8 data_0208af04, data_0208aefc;
extern u8 data_0208b954[1024];
extern u16 data_02046054[16], data_0208af60, data_0208af5c, data_0208af30;
extern u32 data_0208af80[64];
extern u32 *data_0208af78;
extern u32 data_0208af84[9];
extern u16 data_02046004[8], data_02046014[8], data_02046024[8], data_02046034[8], data_02046044[8];
extern u16 func_02032d18(u32, u32);
extern u16 data_0208af20;
extern void func_02001204();
extern void func_0201ab78();

typedef struct {
    u32 a;
    u16 *b;
} Ent;

void func_020320b4(void) {
 register u32 pad=0;
 data_0208af2c=func_02032d18(0xd5,0); data_0208af28=func_02032d18(0xd6,0);
 data_0208af24=func_02032d18(0xd7,0); data_0208af4c=func_02032d18(0xd8,0);
 data_0208af1c=func_02032d18(0xd9,0); data_0208af54=func_02032d18(0xda,0);
 data_0208af18=func_02032d18(0xed,0);
}

void func_02032170(void) {
 u16 i = 0;
 u8 base = *(u8 *)&data_0208af04;
 do {
  u32 idx = (base + i) & 15;
  *(volatile u16 *)(0x050002e0 + (i<<1)) = data_02046054[idx];
  i = i + 1;
 } while (i < 16);
}

void func_020321d0(u8 *p) {
 u16 i;
 if (*(u32 *)(p+0x54)) {
  for(i=0;i<data_0208af60;i++) {
   u32 *e=(u32 *)((u8 *)data_0208af80+i*8);
   func_0201980c(e[0],*(u16 *)e[1],25);
  }
  data_0208aefc=1; func_02001204(55,63,0); data_0208af30=data_0208af5c;
 }
 func_0201ab78(p);
}

void func_02032280(u8 *p)
{
  u16 i;
  s32 a;
  u32 *e;
  for (i = 0; i < data_0208af60; i++)
  {
    a = ((struct { s32 a; u8 *b; } *) data_0208af80)[i].a;
    if (*((u32 *) (p + 0x50)) == data_0208af2c)
    {
      func_0201980c(a, *((u16 *) (((u32 *) (((u8 *) data_0208af80) + (i * 8)))[1] + 2)), 0x19);
    }
    if (*((u32 *) (p + 0x50)) == data_0208af28)
    {
      func_0201980c(a, *((u16 *) (((u32 *) (((u8 *) data_0208af80) + (i * 8)))[1] + 4)), 0x19);
    }
    if (*((u32 *) (p + 0x50)) == data_0208af24)
    {
      func_0201980c(a, *((u16 *) (((u32 *) (((u8 *) data_0208af80) + (i * 8)))[1] + 6)), 0x19);
    }
    if (*((u32 *) (p + 0x50)) == data_0208af4c)
    {
      func_0201980c(a, *((u16 *) (((u32 *) (((u8 *) data_0208af80) + (i * 8)))[1] + 8)), 0x19);
    }
    if (*((u32 *) (p + 0x50)) == data_0208af1c)
    {
      func_0201980c(a, *((u16 *) (((u32 *) (((u8 *) data_0208af80) + (i * 8)))[1] + 10)), 0x19);
    }
    if (*((u32 *) (p + 0x50)) == data_0208af54)
    {
      func_0201980c(a, *((u16 *) (((u32 *) (((u8 *) data_0208af80) + (i * 8)))[1] + 12)), 0x19);
    }
    else
      if (*((u32 *) (p + 0x50)) == data_0208af18)
    {
      func_0201980c(a, *((u16 *) ((u32 *) (((u8 *) data_0208af80) + (i * 8)))[1]), 0x19);
    }
  }

  if (*((u32 *) (p + 0x50)) == data_0208af18)
  {
    e = (u32 *) data_0208af78;
    func_0201980c(e[0], *((u16 *) e[1]), 0x19);
  }
}

extern u8 *func_02032c1c(u32, u32, u32, u32, s32);
extern void func_020329fc(void);
extern void func_020329f8(void);
void func_02032464(void)
{
  u8 *obj;
  data_0208af60 = 0;
  func_020329fc();
  func_020329f8();
  if (((*((u8 **) (&data_0208b288)))[0x157] & 1) && ((*((u8 **) (&data_0208b288)))[0x12d] != 0))
  {
    u16 idx = data_0208af60;
    obj = func_02032c1c(0, 0x55, 2, data_02046004[0], 0);
    *((u32 *) (((u8 *) data_0208af80) + (idx * 8))) = (u32) obj;
    *((u32 *) (((u8 *) data_0208af84) + (idx * 8))) = (u32) data_02046004;
    ((u8 *) (*((u32 *) (((u8 *) data_0208af80) + (idx * 8)))))[0x12e] = 0x19;
    *((u16 *) (((u8 *) (*((u32 *) (((u8 *) data_0208af80) + (data_0208af60 * 8))))) + 0x106)) = 0;
    ((u8 *) (*((u32 *) (((u8 *) data_0208af80) + (data_0208af60 * 8)))))[0x13d] = 0;
    ((u8 *) (*((u32 *) (((u8 *) data_0208af80) + (data_0208af60 * 8)))))[0x128] = 0;
    data_0208af60++;
  }
  if (((*((u8 **) (&data_0208b288)))[0x157] & 2) && ((*((u8 **) (&data_0208b288)))[0x12d] != 1))
  {
    u16 idx = data_0208af60;
    obj = func_02032c1c(0, 0x55, 2, data_02046014[0], 0);
    *((u32 *) (((u8 *) data_0208af80) + (idx * 8))) = (u32) obj;
    *((u32 *) (((u8 *) data_0208af84) + (idx * 8))) = (u32) data_02046014;
    ((u8 *) (*((u32 *) (((u8 *) data_0208af80) + (idx * 8)))))[0x12e] = 0x19;
    *((u16 *) (((u8 *) (*((u32 *) (((u8 *) data_0208af80) + (data_0208af60 * 8))))) + 0x106)) = 1;
    ((u8 *) (*((u32 *) (((u8 *) data_0208af80) + (data_0208af60 * 8)))))[0x13d] = 1;
    ((u8 *) (*((u32 *) (((u8 *) data_0208af80) + (data_0208af60 * 8)))))[0x128] = 1;
    data_0208af60++;
  }
  if (((*((u8 **) (&data_0208b288)))[0x157] & 4) && ((*((u8 **) (&data_0208b288)))[0x12d] != 2))
  {
    u16 idx = data_0208af60;
    obj = func_02032c1c(0, 0x55, 2, data_02046024[0], 0);
    *((u32 *) (((u8 *) data_0208af80) + (idx * 8))) = (u32) obj;
    *((u32 *) (((u8 *) data_0208af84) + (idx * 8))) = (u32) data_02046024;
    ((u8 *) (*((u32 *) (((u8 *) data_0208af80) + (idx * 8)))))[0x12e] = 0x19;
    *((u16 *) (((u8 *) (*((u32 *) (((u8 *) data_0208af80) + (data_0208af60 * 8))))) + 0x106)) = 2;
    ((u8 *) (*((u32 *) (((u8 *) data_0208af80) + (data_0208af60 * 8)))))[0x13d] = 2;
    ((u8 *) (*((u32 *) (((u8 *) data_0208af80) + (data_0208af60 * 8)))))[0x128] = 2;
    data_0208af60++;
  }
  if (((*((u8 **) (&data_0208b288)))[0x157] & 8) && ((*((u8 **) (&data_0208b288)))[0x12d] != 3))
  {
    u16 idx = data_0208af60;
    obj = func_02032c1c(0, 0x55, 2, data_02046034[0], 0);
    *((u32 *) (((u8 *) data_0208af80) + (idx * 8))) = (u32) obj;
    *((u32 *) (((u8 *) data_0208af84) + (idx * 8))) = (u32) data_02046034;
    ((u8 *) (*((u32 *) (((u8 *) data_0208af80) + (idx * 8)))))[0x12e] = 0x19;
    *((u16 *) (((u8 *) (*((u32 *) (((u8 *) data_0208af80) + (data_0208af60 * 8))))) + 0x106)) = 3;
    ((u8 *) (*((u32 *) (((u8 *) data_0208af80) + (data_0208af60 * 8)))))[0x13d] = 3;
    ((u8 *) (*((u32 *) (((u8 *) data_0208af80) + (data_0208af60 * 8)))))[0x128] = 3;
    data_0208af60++;
  }
  if (((*((u8 **) (&data_0208b288)))[0x157] & 0x10) && ((*((u8 **) (&data_0208b288)))[0x12d] != 4))
  {
    u16 idx = data_0208af60;
    obj = func_02032c1c(0, 0x55, 2, data_02046044[0], 0);
    *((u32 *) (((u8 *) data_0208af80) + (idx * 8))) = (u32) obj;
    *((u32 *) (((u8 *) data_0208af84) + (idx * 8))) = (u32) data_02046044;
    ((u8 *) (*((u32 *) (((u8 *) data_0208af80) + (idx * 8)))))[0x12e] = 0x19;
    *((u16 *) (((u8 *) (*((u32 *) (((u8 *) data_0208af80) + (data_0208af60 * 8))))) + 0x106)) = 4;
    ((u8 *) (*((u32 *) (((u8 *) data_0208af80) + (data_0208af60 * 8)))))[0x13d] = 4;
    ((u8 *) (*((u32 *) (((u8 *) data_0208af80) + (data_0208af60 * 8)))))[0x128] = 1;
    data_0208af60++;
  }
  switch ((*((u8 **) (&data_0208b288)))[0x12d])
  {
    case 0:
      obj = func_02032c1c(0x80, 0x55, 2, data_02046004[0], 0);
      ((u32 *) (&data_0208af78))[0] = (u32) obj;
      ((u32 *) (&data_0208af78))[1] = (u32) data_02046004;
      obj[0x128] = 0;
      ((u8 *) ((u32 *) (&data_0208af78))[0])[0x13d] = 0;
      break;

    case 1:
      obj = func_02032c1c(0x80, 0x55, 2, data_02046014[0], 0);
      ((u32 *) (&data_0208af78))[0] = (u32) obj;
      ((u32 *) (&data_0208af78))[1] = (u32) data_02046014;
      obj[0x128] = 1;
      ((u8 *) ((u32 *) (&data_0208af78))[0])[0x13d] = 1;
      break;

    case 2:
      obj = func_02032c1c(0x80, 0x55, 2, data_02046024[0], 0);
      ((u32 *) (&data_0208af78))[0] = (u32) obj;
      ((u32 *) (&data_0208af78))[1] = (u32) data_02046024;
      obj[0x128] = 2;
      ((u8 *) ((u32 *) (&data_0208af78))[0])[0x13d] = 2;
      break;

    case 3:
      obj = func_02032c1c(0x80, 0x55, 2, data_02046034[0], 0);
      ((u32 *) (&data_0208af78))[0] = (u32) obj;
      ((u32 *) (&data_0208af78))[1] = (u32) data_02046034;
      obj[0x128] = 3;
      ((u8 *) ((u32 *) (&data_0208af78))[0])[0x13d] = 3;
      break;

    case 4:
      obj = func_02032c1c(0x80, 0x55, 2, data_02046044[0], 0);
      ((u32 *) (&data_0208af78))[0] = (u32) obj;
      ((u32 *) (&data_0208af78))[1] = (u32) data_02046044;
      obj[0x128] = 1;
      ((u8 *) ((u32 *) (&data_0208af78))[0])[0x13d] = 4;
      break;

  }

  ((u8 *) ((u32 *) (&data_0208af78))[0])[0x12e] = 0x19;
  {
    volatile unsigned char x = -(data_0208af60 >> 1);
    u16 i = 0;
    if (data_0208af60 == 0)
    {
      return;
    }
    do
    {
      obj = (u8 *) (*((u32 *) (((u8 *) data_0208af80) + (i * 8))));
      if (x == 0)
      {
        *((s32 *) (obj + 0x20)) = 0xa0;
        x = 2;
      }
      else
      {
        *((s32 *) (obj + 0x20)) = (x * 0x20) + 0x80;
        x = x + 1;
      }
      i = (u16) (i + 1);
    }
    while (i < data_0208af60);
  }
}

void func_020329f8(void) { return; }

void func_020329fc(void)
{
  u16 i = 0;
  extern u8 data_02045ff8[];
  extern u16 data_02045ffc[];
  extern void func_0201980c(void *, int, int);
  extern void func_02019a14(void *, void *);
  extern void func_02032b1c(void);
  u8 *t8 = data_02045ff8;
  u32 idx = *((u8 *) ((*((u8 **) (&data_0208b288))) + 0x15));
  int new_var4;
  int new_var;
  u8 sel = t8[idx];
  u16 anim = data_02045ffc[idx];
  int x = -0x6000;
  volatile int a = 0;
  volatile int b = 0;
  u8 *new_var2;
  u8 *new_var3;
  u8 new_var5;
  new_var5 = sel;
  do
  {
    u8 *o;
    int y;
    o = (u8 *) func_0201a9cc(a);
    *((int *) (o + 0x44)) = x;
    *((int *) (o + 0x14)) = *((int *) (o + 0x44));
    y = (i * 0x20) + 0x26;
    *((int *) (o + 0x18)) = 0x4800;
    new_var4 = y << 1;
    new_var3 = o + 0x70;
    *((int *) new_var3) = new_var4 << 7;
    *((u8 *) (o + 0x138)) |= 4;
    x += 0x2000;
    *((u8 *) (o + 0x128)) = new_var5;
    func_0201980c(o, anim, 0x19);
    func_02019a14(o, (void *) func_02032b1c);
    new_var = 0x44;
    o = (u8 *) func_0201a9cc(b);
    *((int *) (o + new_var)) = 0x11000 - x;
    *((int *) (o + 0x14)) = *((int *) (o + new_var));
    *((int *) (o + 0x18)) = 0x4800;
    new_var2 = o + 0x128;
    *((int *) (o + 0x70)) = (0xf0 - y) << 8;
    *((u8 *) (o + 0x138)) |= 4;
    *((u8 *) new_var2) = new_var5;
    func_0201980c(o, anim, 0x19);
    func_02019a14(o, (void *) func_02032b1c);
    i++;
  }
  while (i < 3);
}

void func_02032b1c(u8 *p) {
 if ((*(u32 *)(*(u32 *)&data_0208b288+0xc)&0x10)==0) {
  func_0201ab78();
 } else if (*(u8 *)&data_0208aef4) {
  *(s32 *)(p+0x14) += (*(s32 *)(p+0x70)-*(s32 *)(p+0x14))>>3;
  *(s32 *)(p+0x20)=*(s32 *)(p+0x14)>>8;
  *(s32 *)(p+0x24)=*(s32 *)(p+0x18)>>8;
 } else {
  *(s32 *)(p+0x14) += (*(s32 *)(p+0x44)-*(s32 *)(p+0x14))>>3;
  *(s32 *)(p+0x20)=*(s32 *)(p+0x14)>>8;
  *(s32 *)(p+0x24)=*(s32 *)(p+0x18)>>8;
 }
}

void func_02032bd0(void) { u16 i; for (i=0;i<5;i=(u16)(i+1)) func_0201ab78(((u32 *)((u8 *)data_0208af80+i*8))[0]); func_0201ab78(data_0208af78); }

u8 *func_02032c1c(u32 a, u32 b, u32 c, u32 d, s32 e) {
 u8 *obj = (u8 *)func_0201a9cc(0);
 obj[0x138] |= 4;
 *(u16 *)(obj + 0x102) = e << 8;
 func_0201980c((u32)obj, d, 0);
 *(u32 *)obj = a;
 *(u32 *)(obj + 0x20) = *(u32 *)obj;
 *(u32 *)(obj + 4) = b;
 *(u32 *)(obj + 0x24) = *(u32 *)(obj + 4);
 obj[0x128] = c;
 obj[0x122] = 1;
 *(u32 *)(obj + 0x50) = func_02032d18((u16)d, e & 0xff);
 if ((s16)e == data_0208af20 - 1) *(u32 *)(obj + 0x54) = 1;
 if (d == *(u16 *)(*(u32 *)&data_0208b288 + 0x15e)) {
  if (*(u32 *)(obj + 0x50) != data_0208af18) data_0208af34++;
 }
 return obj;
}

u16 func_02032d18(u32 a, u32 b) {
    u32 *obj = *(u32 **)&data_0208b288;
    u32 *tbl = (u32 *)obj[0x180 / 4];
    u32 val = obj[0x178 / 4] + tbl[a];
    func_02028568(&val);
    func_02028568(&val);
    func_02028554(&val);
    val += b << 3;
    return func_02028554(&val);
}

void func_02032d7c(u32 arg)
{
  extern u8 data_0208afa8;
  extern u8 *data_02079a20;
  extern u16 data_0208afb0;
  extern s32 data_0208afb4;
  extern u32 data_0208b280;
  extern u16 data_0208b26c;
  extern void func_02012938();
  extern void func_02012a1c();
  extern void func_02004588();
  extern u16 func_02033fac();
  u8 *st = *((u8 **) (&data_0208b288));
  s32 n;
  u8 *buf;
  u8 *q;
  buf = data_02079a20;
  q = *((u8 **) ((st + (st[0x17] * 0x34)) + 0x80));
  n = 0;
  if (data_0208afa8)
  {
    func_02012938(buf, n, 0x2800);
    func_02012a1c(data_0208b954, arg);
    data_0208afb0 = func_02033fac(data_0208b954, -1, n, 14, buf);
    data_0208afb4 = 0x17;
    data_0208afa8 = 0;
  }
  if ((data_0208b280 & 3) == 0)
  {
    (*((u16 *) ((*((u8 **) (&data_0208b288))) + 0x32)))++;
    if (((*((u16 *) ((*((u8 **) (&data_0208b288))) + 0x32))) & 7) == 0)
    {
      s32 i;
      u8 *src;
      data_0208afb4--;
      *((u16 *) ((*((u8 **) (&data_0208b288))) + 0x32)) = 0;
      i = data_0208afb4;
      if ((i + 1) < (0x17 + 1))
      {
        src = q + (i * 0x40);
        do
        {
          if (i >= 0)
          {
            func_02004588(buf, src, 0x40);
          }
          i += 2;
          buf += 0x40;
          n++;
          src += 0x80;
        }
        while (i < 0x17);
        if (n > (data_0208afb0 + 12))
        {
          (*((u8 **) (&data_0208b288)))[0x1a] = 1;
        }
      }
    }
  }
  if (data_0208b26c & 0x2fff)
  {
    (*((u8 **) (&data_0208b288)))[0x1a] = 1;
  }
}

extern u32 data_0208b288;
extern u16 data_0208af2c, data_0208af28, data_0208af24, data_0208af4c, data_0208af1c, data_0208af54, data_0208af18;
extern u8 data_0208af04;
extern u16 data_02046054[16];
extern u16 data_0208af60;
extern u8 data_0208aefc;
extern u16 data_0208af5c, data_0208af30;
extern u32 data_0208af80[64];
extern u8 data_0208aefc;
extern u16 data_0208af60;
u16 func_02032d18(u32, u32);

void func_02001204(u32, u32, u32);
void func_0201ab78(void *);
u32 func_02032f38(char *s, char **out, u32 flags);
void func_02032f14(u32 a, u32 b) {
 u8 *obj = (u8 *)data_0208b288;
 ((void (*)(u32, u8 *, u32))func_02032f38)(*(u32 *)(obj + 0x1a4), obj + 0x1a4, b);
}

u32 func_02032f38(char *s, char **out, u32 flags)
{
  s32 x = 0;
  s32 line = 0;
  char c;
  *((u16 *) (data_0208b288 + 0x32)) = 0xfffc;
  c = *s;
  while (c != 0)
  {
    u16 len = 0;
    char *p = s;
    if (x >= 30)
    {
      line++;
      x = len;
    }
    if (line >= 2)
    {
      break;
    }
    while ((((*p) != ' ') && ((*p) != '*')) && ((*p) != 0))
    {
      len++;
      p++;
    }

    if ((x + len) > 30)
    {
      x = 30;
    }
    else
      if (c == '*')
    {
      x = 30;
    }
    else
      if (c == ' ')
    {
      if (x != 0)
      {
        x++;
      }
    }
    else
    {
      data_0208b954[0] = c;
      data_0208b954[1] = 0;
      func_02033fac((char *) data_0208b954, (s16) (x + 1), (s16) (line + 21), 14, 0);
      x++;
      s++;
    }
    c = *s;
  }

  if (flags & 1)
  {
    if (c == 0)
    {
      return 1;
    }
    *out = s;
  }
  return (flags & 0x2ffe) != 0;
}

void func_02032f38_old(u8 *param_1) {
    u8 local_4c;
    u32 v6 = 5;
    u8 *v5 = param_1 + 62;
    
    if (local_4c == *v5 || *v5 == 'p') {
        func_02033fac('a', data_0208b954);
    } else {
        u32 v7 = 5;
        if (local_4c != 0) {
            local_4c = '~';
            func_02033fac('w', data_0208b954);
        } else {
            v7 = '{';
            func_02033fac('q', data_0208b954);
            if (local_4c != 0) {
                local_4c = '`';
                *v5 = 't';
                func_02033fac('q', data_0208b954);
                if (local_4c == 'a' || local_4c == 'c') {
                    v7 = 5;
                    func_02033fac('q', data_0208b954);
                } else {
                    func_02033fac('t', data_0208b954);
                    if (local_4c == 's') {
                        v7 = 5;
                        func_02033fac('q', data_0208b954);
                    } else {
                        local_4c = 'u';
                        *v5 = 't';
                        if (local_4c == 'n') {
                            func_02033fac('t', data_0208b954);
                        } else {
                            func_02033fac(local_4c, data_0208b954);
                        }
                    }
                }
            } else if (local_4c != '_') {
                local_4c = '&';
                *v5 = 't';
                func_02033fac('q', data_0208b954);
                if (local_4c == 'a' || local_4c == 'c') {
                    v7 = 5;
                    func_02033fac('q', data_0208b954);
                } else {
                    func_02033fac('t', data_0208b954);
                    if (local_4c == 's') {
                        v7 = 5;
                        func_02033fac('q', data_0208b954);
                    } else {
                        local_4c = 'u';
                        *v5 = 't';
                        if (local_4c == 'n') {
                            func_02033fac('t', data_0208b954);
                        } else {
                            func_02033fac(local_4c, data_0208b954);
                        }
                    }
                }
            }
        }
    }
}

extern u8 data_0208aef4;
extern u32 *data_0208aef4_ptr;

