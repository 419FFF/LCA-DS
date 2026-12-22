/* 11 functions from 0x0202889C to 0x02029854 (main), found by ds-decomp. */
#include "common.h"

void func_02028f88(void) {
    extern u8 *func_0201a9cc(int);
    extern void func_0201980c(u8 *, u32, u32);
    extern void func_02019a14(u8 *, void *);
    extern void func_020290c8();
    extern void func_020013e8(u32, u32, u32);
    extern void func_020345d0(u32, void *);
    extern u8 *data_0208acf0;
    extern u8 *data_0208acec;
    extern u8 *data_0208b288;
    extern u8 data_02045bf4[];
    extern u16 data_0208ace8;
    extern u8 data_02048138;
    u8 *p = func_0201a9cc(0);
    p[0x138] |= 4;
    p[0x128] = 0xc;
    *(u32 *)(p + 0x24) = 0xf0;
    *(u32 *)(p + 0x20) = *(u32 *)(p + 0x24);
    func_0201980c(p, 0x270, 0);
    func_02019a14(p, func_020290c8);
    data_0208acf0 = p;
    p = func_0201a9cc(0);
    p[0x138] |= 4;
    p[0x128] = 0xc;
    *(u32 *)(p + 0x24) = 0xf0;
    *(u32 *)(p + 0x20) = *(u32 *)(p + 0x24);
    func_0201980c(p, 0x271, 0);
    func_02019a14(p, func_020290c8);
    data_0208acec = p;
    p = data_0208b288;
    func_020013e8(0, *(u32 *)(p + p[0x17] * 0x34 + 0x80), 0x800);
    p = data_0208b288;
    func_020013e8(0, *(u32 *)(p + p[0x16] * 0x34 + 0x80), 0x800);
    func_020345d0(*(u32 *)(data_0208b288 + 0x16c), data_02045bf4);
    data_0208ace8 = 0xf;
    data_02048138 = 0;
}

volatile unsigned int func_020290c8(void)
{
  extern u32 *data_0208b288;
  if ((data_0208b288[3] & 0x8) == 0)
  {
    func_0201ab78();
  }
}

u16 func_02029100(int param_1){extern u32 *data_0208b288;u32 v=param_1;u32 b=0;u8 *p;if(v==0x20)v=0x40;v=(u16)(v-0x20);if(v==0x10)v=0x2f;if(v==0xffffffdf)v=0x3f;if(v==9){v=8;b=1;}p=(u8*)data_0208b288[0];if(p[0x128]!=3){if(p[0x128]==1){if(v==0x81)v=10;else if(v==0x9f)v=11;else if(v==0xffffffbf)v=9;}}if(v<0xa0||v>=0x400)return (u16)(v|0xe000);{u8 *table=*(u8**)(p+0x174);v=table[v-0xa0]|(b<<10);}return (u16)(v|0xe000);}

unsigned char func_020291b4(char *p){unsigned char n=0;while(*p!=' '&&*p!=0){++p;n=(unsigned char)(n+1);}return n;}

void func_020291e4(void)
{
    extern u8 data_0208ad08, data_0208ad14, data_0208ad04, data_0208ad10, data_0208acf8, data_0208acfc;
    extern u16 data_0208ad18;
    extern u8 data_0208ad24[12];
    extern u8 *data_0208b288;
    extern u8 *func_0201a9cc(int);
    extern void func_02019a14();
    extern void func_02029c80(), func_02029e20();
    extern void func_020298b0(void), func_02029854(void), func_020294cc(void), func_02029360(void);
    u8 *p;
    u8 *o;
    data_0208ad08 = 0x28;
    data_0208ad14 = 0x28;
    data_0208ad04 = 0x78;
    data_0208ad18 = 0;
    data_0208ad24[0] = 0;
    data_0208ad24[1] = 0;
    data_0208ad24[2] = 0;
    data_0208ad24[3] = 0;
    data_0208ad24[4] = 0;
    data_0208ad24[5] = 0;
    data_0208ad24[6] = 0;
    data_0208ad24[7] = 0;
    data_0208ad24[8] = 0;
    data_0208ad24[9] = 0;
    data_0208ad24[10] = 0;
    data_0208ad24[11] = 0;
    p = data_0208b288;
    data_0208ad10 = 0;
    data_0208acf8 = 0;
    switch (p[0x1a]) {
    case 1:
        data_0208acfc = 0;
        p[0x15] = p[0x14] % 3;
        o = func_0201a9cc(0);
        o[0x138] = 4;
        func_02019a14(o, func_02029c80);
        o = func_0201a9cc(0);
        o[0x138] = 4;
        func_02019a14(o, func_02029e20);
        func_020298b0();
        func_02029854();
        func_020294cc();
        break;
    case 5:
        *(u32 *)(p + 0xc) &= ~0x200;
        data_0208acfc = 0;
        o = func_0201a9cc(0);
        o[0x138] = 4;
        func_02019a14(o, func_02029e20);
        func_020294cc();
        func_02029360();
        break;
    }
}

void func_02029360(void){extern void *func_0201a9cc(int);extern void func_02019a14(void*,void*);extern void func_02029390(void);u8 *p=func_0201a9cc(0);func_02019a14(p,func_02029390);p[0x138]|=4;}

void func_02029390(u8 *p) {
    extern u32 data_02078e18;
    extern s16 data_02075130[];
    extern u32 data_0208b294[];
    extern u32 data_02078e08;
    u8 *g;
    int a, b, r, x, y, v;
    if (p[0x127] != 0) {
        func_0201980c(p, 0x24d, 0);
        *(u32 *)(p + 0x70) = *(u32 *)(p + 0xd0);
        p[0x128] = 0xc;
        *(u8 *)(*(u32 *)&data_02078e18 + 0x133) = 1;
        *(u16 *)(*(u32 *)&data_02078e18 + 0x112) = 0x100;
        *(u32 *)(*(u32 *)&data_02078e18 + 0x68) |= 0x300;
        *(u32 *)(p + 0x20) = 0xee;
        *(u32 *)(p + 0x24) = 0xba;
    }
    if ((*(u32 *)(data_0208b294[data_02075130[1]] + 0x64) & 0x100) != 0)
        *(u32 *)(p + 0xd0) = 0;
    else
        *(u32 *)(p + 0xd0) = *(u32 *)(p + 0x70);
    g = (u8 *)data_02078e08;
    a = *(int *)(p + 0x10) - *(int *)(g + 0x10);
    b = *(int *)(p + 0xc) - *(int *)(g + 0xc);
    func_02016738(a * a + b * b);
    func_02016e68();
    r = func_0201633c();
    x = func_020183a0(a << 8, r);
    y = func_020183a0(b << 8, r);
    v = func_02001548(x, y);
    v = (v + 0x4000) << 8;
    *(u16 *)(p + 0x110) = (v / 0x10000) & 0xff;
}
extern const u32 data_0208b288[1];
extern const u32 data_020799f8[5];
extern const u32 data_0208ace4[3];
extern const u32 data_0208acf4[6];
extern void func_02028e94(s32 val1, u32 base);

static inline s32 clamp_to_range(s32 val) {
    if (val >= -3 && val <= 3) return val;
    return (val > 3) ? 3 : -3;
}

static inline s32 clamp_to_range_2(s32 val) {
    if (val >= -2 && val <= 2) return val;
    return (val > 2) ? 2 : -2;
}
void func_020294cc(void) {
    extern u8 *func_0201a9cc(int);
    extern void func_0201980c(u8 *, u32, u32);
    extern void func_02019a14(u8 *, void *);
    extern void func_02029648();
    extern u16 data_02075120;
    extern u8 *data_0208b290;
    u8 *p;
    if (data_02075120 != 0) {
        *(u32 *)((u8 *)data_0208b288[0] + 0xc) |= 0x200;
        *(u32 *)(data_0208b290 + 0x180) = 1;
    }
    p = func_0201a9cc(0);
    p[0x138] |= 4;
    func_0201980c(p, 0x20d, 0);
    func_02019a14(p, func_02029648);
    *(u32 *)(p + 0) = -0x6400;
    *(u32 *)(p + 4) = 0x4600;
    *(u32 *)(p + 0x14) = 0x8000;
    *(u32 *)(p + 0x18) = 0x4600;
    *(u32 *)(p + 0x50) = 0;
    *(u16 *)(p + 0x100) = 0;
    p = func_0201a9cc(0);
    p[0x138] |= 4;
    func_0201980c(p, 0x20e, 0);
    func_02019a14(p, func_02029648);
    *(u32 *)(p + 0) = 0x16400;
    *(u32 *)(p + 4) = 0x6400;
    *(u32 *)(p + 0x14) = 0x8000;
    *(u32 *)(p + 0x18) = 0x6400;
    *(u32 *)(p + 0x50) = 1;
    *(u16 *)(p + 0x100) = 0xf;
    p = func_0201a9cc(0);
    p[0x138] |= 4;
    func_0201980c(p, 0x20f, 0);
    func_02019a14(p, func_02029648);
    *(u32 *)(p + 0) = -0x6400;
    *(u32 *)(p + 4) = 0x8200;
    *(u32 *)(p + 0x14) = 0x8000;
    *(u32 *)(p + 0x18) = 0x8200;
    *(u32 *)(p + 0x50) = 2;
    *(u16 *)(p + 0x100) = 0x1e;
}

void func_02029648(u8 *o)
{
  u8 *new_var5;
  extern u32 data_02078e18;
  int new_var4;
  unsigned long long new_var3;
  extern u8 *data_0208b290;
  extern s16 data_02046678[];
  extern u16 data_02075120;
  extern void func_02012624();
  int new_var2;
  extern void func_0201ab78();
  extern f64 func_02016738();
  extern s32 func_02017c80();
  s32 d1;
  s32 new_var;
  s32 t;
  s32 q;
  if (o[0x127] != 0)
  {
    o[0x128] = 0xc;
    *((u16 *) (o + 0x112)) = 0x100;
    *((u8 *) ((*((u32 *) (&data_02078e18))) + 0x133)) = 1;
    *((u32 *) ((*((u32 *) (&data_02078e18))) + 0x68)) |= 0x300;
  }
  *((s32 *) (o + 0x20)) = (*((s32 *) (o + 0))) >> 8;
  *((s32 *) (o + 0x24)) = (*((s32 *) (o + 4))) >> 8;
  if ((*((s32 *) (o + 0x70))) == 2)
  {
    *((s16 *) (o + 0x112)) += 0x20;
    if ((*((s16 *) (o + 0x112))) >= 0x300)
    {
      if ((*((s32 *) (o + 0x50))) == 2)
      {
        *((u32 *) ((*((u32 *) data_0208b288)) + 0xc)) |= 0x200;
        *((u32 *) (data_0208b290 + 0x180)) = 1;
      }
      func_0201ab78(o);
    }
  }
  else
  {
    new_var2 = 0x18;
    new_var = *((s32 *) (o + new_var2));
    new_var = 4;
    if ((*((s32 *) (o + 0x70))) == 0)
    {
      t = data_02046678[(*((u16 *) (o + 0x100))) & 0xff] * 0x80;
      q = t + ((s32) (((u32) (t >> 7)) >> 24));
      *((u16 *) (o + 0x112)) = 0x100 - (q >> 8);
      *((u16 *) (o + 0x100)) += 6;
      new_var5 = o + 0x100;
      if ((*((u16 *) new_var5)) >= 0x80)
      {
        *((u16 *) new_var5) = 0;
        *((s32 *) (o + 0x70)) += 1;
      }
    }
    else
    {
      new_var4 = 0;
      if ((*((u16 *) (o + 0x100))) == new_var4)
      {
        s32 x = *((s32 *) (o + 0x14));
        s32 y = *((s32 *) (o + 0x18));
        q = (x - (*((s32 *) (o + 0)))) / 4;
        d1 = (y - (*((s32 *) (o + 4)))) / 4;
        *((s32 *) (o + 0)) = (*((s32 *) (o + 0))) + q;
        *((s32 *) (o + 4)) = (*((s32 *) (o + 4))) + d1;
        func_02012624(q);
        if (func_02017c80(func_02016738(), 51.2) == 0)
        {
        }
        else
        {
          *((s32 *) (o + 0x70)) = 1;
        }
      }
      else
      {
        *((u16 *) (o + 0x100)) -= 1;
      }
      *((u16 *) (o + 0x112)) = 0x100;
    }
  }
  if (data_02075120 != 0)
  {
    return;
  }
  if (((*((u32 *) ((*((u32 *) data_0208b288)) + 0xc))) & 0x200) == 0)
  {
    return;
  }
  func_0201ab78(o);
}

