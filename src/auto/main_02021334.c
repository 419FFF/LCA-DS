/* 23 functions from 0x02021334 to 0x02022208 (main), found by ds-decomp. */
#include "common.h"

extern unsigned int data_02078e18;
extern unsigned int data_0208b288;
extern unsigned int data_0208b294;
extern unsigned int data_0208b290;
extern unsigned int data_0208b288;
extern unsigned int func_0201af50(unsigned int);
extern void func_02001204(unsigned char, unsigned int, int);
extern void func_0201b8ec(void);
extern double func_02016738(unsigned int);
extern unsigned int func_0201633c(void);
extern void func_02019a14(unsigned char *, unsigned int);
extern short data_02075130[];
extern unsigned int data_02078e08;
extern unsigned int func_0201a9cc(unsigned int);
extern unsigned int func_02019954(unsigned int, unsigned int);
extern void func_02033a50(unsigned int, unsigned int);
extern void func_0203066c(void);
extern void func_0201b38c(void);
extern void func_02033908(void *, unsigned char);
double func_ffff7474(double a, double b);
typedef struct {
    unsigned int a;
    unsigned int b;
    unsigned int c;
} Vec3Copy;
double func_02016778(double a, double b);
void func_02021334(void)
{
    unsigned char *p;
    unsigned char *q;
    unsigned char *r;
    int idx;
    double d;

    q = (unsigned char *)*(unsigned int *)&data_0208b288;
    p = (unsigned char *)*(unsigned int *)&data_02078e18;
    r = p + 0x100;
    idx = (signed char)r[0x3e];
    if (*(unsigned int *)(q + 8) & 8) {
        return;
    }
    if ((*(unsigned int *)(p + 0x64) & 0x2000000) && *(short *)(r + 0x14)) {
        return;
    }
    if (*(unsigned short *)(q + 0x30)) {
        return;
    }
    if (*(unsigned int *)(p + 0xd8) == (unsigned int)func_0201b8ec) {
        return;
    }
    idx = (signed char)(idx + 4);
    if (idx > 7) {
        idx = idx - 8;
    }
    d = func_02016738(*(unsigned int *)(*(unsigned int *)(p + 0x8c) + idx * 12));
    d = func_02016778(128.0, d);
    d = func_ffff7474(d, 256.0);
    *(unsigned int *)(p + 0x44) = func_0201633c();
    d = func_02016738(*(unsigned int *)(*(unsigned int *)(p + 0x8c) + idx * 12 + 8));
    d = func_02016778(128.0, d);
    d = func_ffff7474(d, 256.0);
    *(unsigned int *)(p + 0x4c) = func_0201633c();
    *(int *)(p + 0x48) = -0x280;
    p[0x126] = 2;
    *(unsigned int *)(p + 0x70) = *(unsigned int *)(p + 0xd8);
    p[0x128] = 0;
    p[0x130] = p[0x128];
    *(unsigned short *)(r + 0x2) = p[0x130];
    func_02019a14(p, (unsigned int)func_0201b8ec);
    switch (p[0x13d]) {
    case 0:
        func_02001204(0x3a, 0x3f, 0);
        break;
    case 1:
        func_02001204(0x3c, 0x3f, 0);
        break;
    case 2:
        func_02001204(0x3b, 0x3f, 0);
        break;
    case 3:
        func_02001204(0x3a, 0x3f, 0);
        break;
    case 4:
        func_02001204(0x3c, 0x3f, 0);
        break;
    }
}

void func_0202154c(unsigned char *param_1) { if ((*(unsigned int *)(*(unsigned int *)&data_0208b288 + 0xc) & 0x200) != 0) { unsigned int value = func_0201af50(*(unsigned int *)&data_02078e18); func_02001204(*param_1, value, 0); } }

extern u32 data_0208b294;
void func_02021598(u8 *p)
{
    u32 *o = (u32 *)data_0208b294;
    if (o != 0) {
        if (*p != 0) {
            o[0x64 / 4] |= 0x40000000;
        } else {
            o[0x64 / 4] &= ~0x40000000;
        }
    }
}

void func_020215d0(unsigned char *param_1)
{
    unsigned int *base = (unsigned int *)data_02078e18;
    unsigned int *p = (unsigned int *)((unsigned char *)base + param_1[0] * 4);
    func_02033908((unsigned char *)base + 0xe4, p[0x78 / 4] & 0xff);
}

void func_020215fc(unsigned char *param_1) { unsigned int flags = *(unsigned int *)(*(unsigned int *)&data_0208b288 + 0xc); flags &= 0x200; if (flags != 0) { unsigned char value = *param_1; unsigned char *dst = (unsigned char *)*(unsigned int *)&data_02078e18; dst[0x13c] = value; } }

void func_02021628(void) {
    u32 *obj = *(u32 **)&data_02078e18;
    if (obj[0x64 / 4] & 0x10) {
        *(u16 *)(*(u8 **)&data_0208b288 + 0x2c) = 0x800;
        *(u16 *)(*(u8 **)&data_0208b288 + 0x2e) = 0;
    }
}

extern void func_02033908(void *, unsigned char);
extern void func_02021ab8(void);
extern unsigned int data_02079904;
extern unsigned int data_02079908;
void func_02021664(u8 *param_1) {
    u32 *p = (u32 *)data_02078e18;
    u32 *q = (u32 *)data_0208b290;
    u32 value = *(u32 *)((u8 *)p + param_1[0] * 4 + 0x78);
    u32 other = q[param_1[1]];
    if (value == other) {
        func_02033908((u8 *)p + 0xe4, param_1[2]);
    }
}

extern unsigned int data_0208b294;
extern unsigned int data_0208b280;
extern u32 data_0208b288;
void func_020216c0(void)
{
    u8 *obj = (u8 *)data_0208b288;
    if (*(u16 *)(obj + 0x30) != 0) {
        return;
    }
    func_0202fcb4((void *)data_0208b294);
}

void func_02021704(void) {
    unsigned char *p = (unsigned char *)data_02078e18;
    p[0x128] = p[0x129];
}

void func_0202171c(void)
{
  s32 *bounds;
  s32 x;
  s32 left;
  s32 right;
  s32 top;
  s32 bottom;
  s32 z;
  u8 *obj;
  obj = (u8 *) (*((u32 *) (&data_0208b294)));
  bounds = *((s32 **) ((*((u32 *) (&data_02078e18))) + 0xc4));
  x = *((s32 *) (obj + 0x20));
  left = func_02012624(x - bounds[0]);
  right = func_02012624(x - bounds[2]);
  z = *((s32 *) (obj + 0x28));
  top = func_02012624(z - bounds[1]);
  bottom = func_02012624(z - bounds[3]);
  if (left < right)
  {
    left = left;
  }
  else
  {
    left = -right;
  }
  if (top < bottom)
  {
    top = top;
  }
  else
  {
    top = -bottom;
  }
  if (func_02012624(left) < func_02012624(top))
  {
    *((s32 *) (obj + 0x14)) -= left;
  }
  else
  {
    *((s32 *) (obj + 0x1c)) -= top;
  }
}

void func_020217c8(void) { return; }

void func_020217cc(u8 *param_1) {
    u8 *obj = (u8 *)*(u32 *)&data_0208b288;
    
    if (*param_1 == obj[0x12]) {
        return;
    }
    
    obj[0x12] = *param_1;
    func_02021ab8();
}

void func_0202180c(u8 *param_1) {
    *(u8 *)(*(u32 *)&data_02078e18 + 0x13e) = *param_1;
}

extern void func_02021b50(void);
extern void func_02021bac(unsigned int);
void func_02021824(unsigned char *param_1) {
    unsigned int *p = *(unsigned int **)&data_0208b294;
    if (*param_1 != 0) p[0x64 / 4] |= 0x80;
    else p[0x64 / 4] &= ~0x80;
}

void func_02021854(void)
{
    u32 i;
    u32 *p;
    u32 *t;
    u32 *tp;
    u8 *r;
    u32 *q;

    p = (u32 *)*(u32 *)&data_02078e18;
    i = 0;
    if (data_02075130[0] > 0) {
        do {
            tp = (u32 *)(p[0xc8 / 4] + i * 12);
            t = (u32 *)func_0201a9cc((u32)tp);
            *(u32 *)&data_02078e18 = (u32)t;
            ((u32 *)&data_0208b294)[i] = (u32)t;
            t[0x64 / 4] |= 0x400000;
            switch (*(u8 *)(*(u32 *)&data_0208b288 + i + 0xda)) {
            case 0:
                func_02033a50((u32)t + 0xe4, func_02019954((u32)t, 1));
                *((u8 *)t + 0x13d) = 0;
                break;
            case 1:
                func_02033a50((u32)t + 0xe4, func_02019954((u32)t, 3));
                *((u8 *)t + 0x13d) = 1;
                break;
            case 2:
                func_02033a50((u32)t + 0xe4, func_02019954((u32)t, 2));
                *((u8 *)t + 0x13d) = 2;
                break;
            case 3:
                func_02033a50((u32)t + 0xe4, func_02019954((u32)t, 0));
                *((u8 *)t + 0x13d) = 3;
                break;
            case 4:
                func_02033a50((u32)t + 0xe4, func_02019954((u32)t, 4));
                *((u8 *)t + 0x13d) = 4;
                break;
            }
            *(u32 *)(*(u32 *)&data_0208b288 + i * 4 + 0xfc) = (u32)tp;
            *(Vec3Copy *)t = *(Vec3Copy *)tp;
            *((u8 *)t + 0x13e) = 4;
            r = (u8 *)t + 0x100;
            *(u16 *)(r + 0x6) = (u16)i;
            *(u16 *)(r + 0x1a) = 0;
            *(u16 *)(r + 0x18) = 1;
            *(u32 *)(*(u32 *)&data_0208b288 + 0x10c + i * 4) = (u32)t;
            i = (u16)(i + 1);
            *(u8 *)(*(u32 *)&data_0208b288 + 0xd8) += 1;
        } while ((s32)i < data_02075130[0]);
    }
    func_0203066c();
    q = (u32 *)*(u32 *)&data_0208b288;
    *((u8 *)q + 0x1f) = 0;
    if (data_02075130[1] + 1 > data_02075130[0]) {
        *(u32 *)((u8 *)q + 0x1b4) = ((u32 *)&data_0208b294)[0];
    } else {
        *(u32 *)((u8 *)q + 0x1b4) = ((u32 *)&data_0208b294)[data_02075130[1]];
    }
    t = (u32 *)func_0201a9cc(*(u32 *)(*(u32 *)&data_02078e18 + 0xc8) + 0x30);
    *(u32 *)&data_02078e08 = (u32)t;
    t[0x64 / 4] &= ~0x10000;
    t[0x64 / 4] |= 0x400000;
    *((u8 *)t + 0x125) = 8;
    func_02019a14((u8 *)t, (u32)func_0201b38c);
}

void func_02021ab4(void)
{
  return;
}

void func_02021ab8(void) { register u32 state=*(u8 *)(*(u32 *)&data_0208b288+0x12); switch(state) { case 0:func_02021b50();break; case 1:func_02021b50();func_02021bac(0x1e1);break; case 2:func_02021b50();func_02021bac(0x1e2);break; case 3:func_02021b50();func_02021bac(0x1e3);break; } }

void func_02021b50(void) { register u32 active = *(u8 *)&data_02079904; u32 i; if (active) { for (i=0;i<8;i=(u16)(i+1)) func_0201ab78(((u32 *)&data_02079908)[i]); } *(u8 *)&data_02079904=0; }

extern void func_02021d98();
extern void func_02021e04();
void func_02021bac(u32 param_1)
{
  unsigned short i = 0;
  u32 *new_var;
  do
  {
    do
    {
      u8 *ctx;
      ctx = (u8 *) func_0201a9cc(0);
      if (((u8 *) (*((u32 *) (&data_0208b288))))[0x12] == 3)
      {
        *((u32 *) (ctx + 0x14)) = func_02033b70();
        *((u32 *) (ctx + 0x20)) = *((u32 *) (ctx + 0x14));
        *((u32 *) (ctx + 0x18)) = func_02033b70();
        *((u32 *) (ctx + 0x24)) = *((u32 *) (ctx + 0x18));
        *((u32 *) (ctx + 0x2c)) = (func_02033b70() % 3) + 1;
        *((u32 *) (ctx + 0x30)) = (func_02033b70() % 2) + 1;
        func_02019a14(ctx, (u32) func_02021d98);
        func_0201980c(ctx, param_1, 10);
      }
      if (((u8 *) (*((u32 *) (&data_0208b288))))[0x12] == 2)
      {
        *((u32 *) (ctx + 0x14)) = func_02033b70();
        *((u32 *) (ctx + 0x20)) = *((u32 *) (ctx + 0x14));
        *((u32 *) (ctx + 0x24)) = (*((u32 *) (ctx + 0x18)) = func_02033b70());
        func_02033b70();
        *((u32 *) (ctx + 0x2c)) = 1;
        *((u32 *) (ctx + 0x30)) = (func_02033b70() % 2) + 1;
        func_02019a14(ctx, (u32) func_02021d98);
        param_1++;
        param_1--;
        func_0201980c(ctx, param_1, 0);
      }
      if (((u8 *) (*((u32 *) (&data_0208b288))))[0x12] == 1)
      {
        *((u32 *) (ctx + 0x14)) = func_02033b70();
        *((u32 *) (ctx + 0x20)) = *((u32 *) (ctx + 0x14));
        *((u32 *) (ctx + 0x18)) = func_02033b70();
        new_var = (u32 *) (ctx + 0x18);
        *((u32 *) (ctx + 0x24)) = *new_var;
        func_02019a14(ctx, (u32) func_02021e04);
      }
      func_0201980c(ctx, param_1, 10);
      func_020183a0(func_02033b70(), ctx[0x12c]);
      *((u16 *) (ctx + 0x102)) = (u16) (ctx[0x12c] << 8);
      ctx[0x128] = 13;
      ctx[0x138] |= 4;
      ((u32 *) (&data_02079908))[i] = (((((u32) ctx) & 0xFFu) & 0xFFu) & 0xFFu) & 0xFFu;
      i = (i + 1) & 0xffff;
    }
    while (((((((i & 0xFFFFFFFFu) & 0xFFFFFFFFu) & 0xFFFFFFFFu) & 0xFFFFFFFFu) & 0xFFFFFFFFu) & 0xFFFFFFFFu) < 8);
    *((u8 *) (&data_02079904)) = 1;
  }
  while (0);
}

void func_02021d98(u8 *p) { register u32 *g=(u32 *)&data_0208b288; register u32 f=*(u32 *)(*(u32 *)g+0xc); if((f&=0x10)!=0){*(s32 *)(p+0x20)=-0x40;return;} *(s32 *)(p+0x14)+=*(s32 *)(p+0x2c); *(s32 *)(p+0x18)+=*(s32 *)(p+0x30); *(s32 *)(p+0x20)=*(s32 *)(p+0x14)-*(s32 *)(*(u32 *)g+0x34); *(s32 *)(p+0x24)=*(s32 *)(p+0x18)-*(s32 *)(*(u32 *)g+0x38); }

void func_02021e04(u8 *param_1) {
    u32 flags = data_0208b280;
    if (flags & 7) return;
    *(s32 *)(param_1 + 0x20) = func_02033b70();
    *(s32 *)(param_1 + 0x24) = func_02033b70();
}

extern u8 data_0208b2c4[];
extern u32 data_02045f54;
extern u32 data_02075120;
extern u32 data_020477b4;
extern u32 data_02047eb0;
extern u32 data_02045c34;
extern void func_02000d44(void);
extern void func_020013c4(void);
extern void func_020343b0(u8);
extern void func_020345d0(u32, u32);
extern void func_02023210(void);
extern void func_02022380(void);
extern void func_020235fc(void);
extern void func_02023cc4(void);
extern void func_0202426c(void);
extern void func_020360c8(void);
extern void func_02026118(u8);
extern void func_02022208(void);
extern void func_02022014(void);
void func_02021e3c(void)
{
    u8 state;
    u16 *p;
    u8 *q;
    u8 *r;

    func_02000d44();
    *(u32 *)(*(u8 **)&data_0208b288 + 0x1a0) = (u32)&data_02045f54;
    *(u32 *)(*(u8 **)&data_0208b288 + 0x19c) = *(u32 *)(*(u8 **)&data_0208b288 + 0x1a0);
    (*(u8 **)&data_0208b288)[0x22] = 1;
    (*(u8 **)&data_0208b288)[0x23] = 1;
    state = data_0208b2c4[0];
    switch (state) {
    case 3:
        (*(u8 **)&data_0208b288)[0x128] = 2;
        break;
    case 4:
        (*(u8 **)&data_0208b288)[0x128] = 1;
        break;
    case 5:
        (*(u8 **)&data_0208b288)[0x128] = 0;
        break;
    case 0:
    case 1:
    case 2:
        (*(u8 **)&data_0208b288)[0x128] = 4;
        break;
    default:
        (*(u8 **)&data_0208b288)[0x128] = 3;
        break;
    }
    func_020343b0((*(u8 **)&data_0208b288)[0x128]);
    p = (u16 *)&data_02075120;
    q = (u8 *)&data_020477b4;
    r = (u8 *)&data_02047eb0;
    (*(u8 **)&data_0208b288)[0x11] = 1;
    *p = 0;
    (*(u8 **)&data_0208b288)[0x1a] = 6;
    func_020013c4();
    *q = 1;
    *r = 1;
    (*(u8 **)&data_0208b288)[0x1b] = 0;
    func_020345d0(*(u32 *)((*(u8 **)&data_0208b288) + 0x168), data_02045c34);
    *(u32 *)((*(u8 **)&data_0208b288) + 0xc) = 0;
    state = (*(u8 **)&data_0208b288)[0x1a];
    switch (state) {
    case 0:
    case 8:
        break;
    case 1:
        func_02023210();
        break;
    case 2:
        func_02022380();
        break;
    case 3:
        func_020235fc();
        break;
    case 4:
        func_02023cc4();
        break;
    case 5:
        func_0202426c();
        break;
    case 6:
        *p = 1;
        func_020360c8();
        *p = 0;
        (*(u8 **)&data_0208b288)[0x1a] = 0;
        func_02026118(0);
        break;
    case 7:
        func_02022208();
        break;
    case 9:
        func_02022014();
        break;
    }
}

extern void func_020010c0(u32);
extern void func_0203f70c(void);
extern void func_0201ac90(void);
extern u32 func_02026bdc(u32);
extern void func_0202645c(u32, u32, u32);
extern void func_02026900(u32);
extern void func_02026828(u32);
extern void func_0203f370(u32, u32, u32, u32, u32, u32);
extern void func_0201d07c(void);
extern void func_02000fb4(u32);
extern void func_0203ef0c(u32);
extern void func_0203ee30(void);
extern u32 func_0203ed94(u32, u32);
extern void func_020013e8(u32, u32, u32);
extern void func_0201cc58(void);
extern void func_0201a744(void);
extern void func_0201a220(void);
extern void func_02019a1c(void);
void func_02022014(void)
{
  extern volatile unsigned int data_0208b284;
  extern u32 data_02047de0;
  extern u32 data_02047de8;
  extern u32 data_02047a60[];
  extern u32 data_020477e0[];
  extern u32 data_02079950;
  extern u32 data_020477b8[];
  extern u16 data_0208b26c;
  extern u8 data_02078dc8;
  extern void func_0203f3d4(void);
  u8 **pctx;
  u32 r;
  int new_var;
  func_020010c0(1);
  func_0203f70c();
  func_020013c4();
  data_0208b284 = 0;
  func_0201ac90();
  func_0202645c(func_02026bdc((u32) (&data_02047de0)), 0, 1);
  func_02026900((u32) (&data_02047de8));
  func_02026828(data_02047a60[*((u8 *) ((*((u8 **) (&data_0208b288))) + 0x128))]);
  func_0203f370(0, 0x20, 6, 0xe, 0x14, 4);
  if (1)
  {
    func_0201d07c();
    data_02079950 = (u32) data_020477e0;
    data_0208b284 = (u32) func_0203f3d4;
    ;
    func_02000fb4(3);
    while ((*((u8 **) (&data_0208b288)))[0x1a] == 8)
    {
      func_020013c4();
      func_0203ef0c(0);
      func_0203ee30();
      r = func_0203ed94((u32) data_020477b8, 1);
      if (((data_0208b26c & 2) != 0) || (r != 0xFFFFFFFF))
      {
        new_var = 0x1e;
        func_02001204(new_var, 0x3f, 0);
        func_0203f370(0, 0x2c, 6, 0xe, 0x14, 4);
        (*((u8 **) (&data_0208b288)))[0x1a] = 0;
      }
      func_020013e8(0, *((u32 *) (((*((u8 **) (&data_0208b288))) + ((*((u8 **) (&data_0208b288)))[0x17] * 0x34)) + 0x80)), 0x800);
      func_0201cc58();
      func_0201a744();
      func_0201a220();
      func_02019a1c();
      data_02078dc8 = 1;
    }

    func_020010c0(3);
    func_020013c4();
    func_0203f70c();
  }
  data_02078dc8 = 1;
}

