/* 13 functions from 0x0202F30C to 0x020301E8 (main), found by ds-decomp. */
#include "common.h"

extern u16 data_02078e1c;
extern u8 *data_0208b28c;
extern void func_020301e4(void);
extern void func_0202f76c();
extern void func_02027960();
extern u16 data_0208b288;
extern void *data_02078e18;
u16 param_1;
extern void func_0202f838();
extern u32 data_020799fc;
extern u32 data_02075120;
extern u32 data_0208aeb0;
extern u32 data_0208aec4[3];
extern u32 data_02045f98;
extern u32 data_02045f9c[23];
extern u32 data_020799f8;
typedef struct { u32 x, y, z; } Vec12;
double func_02016738(int);
static inline void Vec12_Zero(Vec12 *v) { v->x = 0; v->y = 0; v->z = 0; }
void func_0202f30c(u8 *p) {
    void *old = data_02078e18;
    u8 k = p[0x13d];
    data_02078e18 = p;
    *(u32 *)(p + 0x64) &= ~2;
    switch (k) {
        case 0: func_02033a50((char *)data_02078e18 + 0xe4, func_02019954(data_02078e18, 1)); break;
        case 1: func_02033a50((char *)data_02078e18 + 0xe4, func_02019954(data_02078e18, 3)); break;
        case 2: func_02033a50((char *)data_02078e18 + 0xe4, func_02019954(data_02078e18, 2)); break;
        case 3: func_02033a50((char *)data_02078e18 + 0xe4, func_02019954(data_02078e18, 0)); break;
        case 4: func_02033a50((char *)data_02078e18 + 0xe4, func_02019954(data_02078e18, 4)); break;
    }
    p[0x128] = 0;
    data_02078e18 = old;
}

void func_0202f424(void)
{
  u8 *s;
  u8 *p;
  int saved_x;
  int saved_y;
  u32 flags;
  int dx;
  int dy;
  int vx;
  int vy;
  int *acc;
  int idx;
  int ax;
  int ay;

  s = *(u8 **)&data_0208b288;
  p = *(u8 **)(s + 0x1b4);
  saved_x = *(int *)(s + 0x34);
  saved_y = *(int *)(s + 0x38);
  if (p == 0) {
    return;
  }
  if (s[0x1f] != 0) {
    return;
  }
  if (*(u32 *)(p + 0x64) & 0x1000) {
    return;
  }
  dx = *(int *)(p + 0xc) - *(int *)(s + 0x34) - 0x70;
  dy = *(int *)(p + 0x10) - *(int *)(s + 0x38) - 0x42;
  flags = *(u16 *)(p + 0xfe);
  if (((flags & 0x100) == 0 && (flags & 0x200) == 0) || *(s16 *)(s + 0x30) != 0 || data_02075120 != 0) {
    data_0208aeb0 = 0;
    acc = (int *)data_0208aec4;
    if ((*(u32 *)(p + 0x64) & 0x2000000) == 0 || (*(u32 *)(s + 0xc) & 0x200) == 0 ||
        (*(u32 *)(s + 8) & 0x100) || (*(u32 *)(p + 0x64) & 0x80)) {
      vx = 0;
      vy = 0;
    } else if (p[0x131] == 0 && *(s16 *)(s + 0x30) == 0 && (*(u16 *)(p + 0xfe) & 0xf0) != 0 && p[0x130] == 0) {
      idx = p[0x13e] * 0xc;
      ax = acc[0];
      ay = acc[1];
      vx = ax * *(int *)((u8 *)data_02045f9c + idx);
      vy = ay * *(int *)((u8 *)data_02045f9c + idx + 4);
      acc[0] = ax + 2;
      acc[1] = ay + 1;
      if (acc[0] > 0x46) acc[0] = 0x46;
      if (acc[1] > 0x32) acc[1] = 0x32;
    } else {
      vx = 0;
      vy = 0;
      acc[0] = 0;
      acc[1] = 0;
    }
  } else {
    if (flags & 0x20) {
      vx = 0x5000;
      vy = 0x5000;
      if (s[0x1a] != 5) p[0x13e] = 7;
    } else if (flags & 0x10) {
      vy = -0x5000;
      vx = vy;
      if (s[0x1a] != 5) p[0x13e] = 3;
    } else if (flags & 0x40) {
      vy = 0x5000;
      vx = -0x5000;
      if (s[0x1a] != 5) p[0x13e] = 1;
    } else if (flags & 0x80) {
      vy = -0x5000;
      vx = 0x5000;
      if (s[0x1a] != 5) p[0x13e] = 5;
    } else {
      vx = 0;
      vy = 0;
    }
    data_0208aeb0 = 1;
  }
  dx = (dx * 0x100 - vx) >> 12;
  dy = (dy * 0x100 - vy) >> 12;
  if (dx > 3) dx = 3;
  if (dx < -3) dx = -3;
  if (dy > 2) dy = 2;
  if (dy < -2) dy = -2;
  *(int *)(s + 0x34) += dx;
  *(int *)(s + 0x38) += dy;
  if ((u32)(((*(int *)(data_02045f98 + 0x10)) - 0x20) * 8) <= ((*(u32 *)(s + 0x34)) & 0xffff)) {
    *(int *)(s + 0x34) = saved_x;
  }
  if ((u32)(((*(int *)(*(int *)data_020799f8 + 0x14)) - 0x18) * 8) <= ((*(u32 *)(s + 0x38)) & 0xffff)) {
    *(int *)(s + 0x38) = saved_y;
  }
}

extern u16 data_02078df0;
extern u16 data_02078dd4;
void func_0201adfc(void *);
void func_0201a744(void);
void func_020013c4(void);
void func_02027584(void);
int func_02017c80(double, double);
void func_0202f76c(void)
{
    u8 *obj = *(u8 **)(*(u8 **)&data_0208b288 + 0x1b4);
    int i;
    if (obj != 0) {
        func_0201adfc(obj);
        *(int *)(*(u8 **)&data_0208b288 + 0x34) = *(int *)(obj + 0xc) - 0x68;
        *(int *)(*(u8 **)&data_0208b288 + 0x38) = *(int *)(obj + 0x10) - 0x38;
    }
    for (i = 0; i < 0x200; i++) {
        func_0201a744();
    }
    i = 0;
    do {
        func_020013c4();
        *(u16 *)0x05000000 = 0;
        func_02027584();
        data_02078df0 = 0;
        data_02078dd4 = 0;
        i++;
    } while (func_02017c80(func_02016738(i), 30.0) != 0);
}

extern u16 data_02046678[256];
extern u8 data_0208aeb8[4];
extern u8 data_0208aeb4[4];
extern u8 data_0208b294[16];
extern void func_0201980c(void *, u16, s32);
extern void func_0201ab78(void *);
extern void func_02001234(s32);
extern void func_02019a0c(void *, void *);
extern s32 func_020166fc(void);
extern s32 func_02017e80(s32, s32, s32, s32);
void func_0202f838(u8 *p)
{
    u8 *q;
    u8 *o;
    s32 i;
    u8 *ptr;

    data_0208b294[0] = 0;
    func_020166fc();
    q = (u8 *)func_02017e80(0, 0, 0, 0);
    if (q == 0) {
        data_0208b294[0] = data_0208b294[0] + 1;
    } else {
        data_0208aeb8[0] = 1;
    }
    if (((*(u32 *)(*(u8 **)&data_0208b288 + 0x64)) & 0x200) != 0) {
        if (data_0208aeb8[0] == 0) return;
        *(u8 *)(*(u8 **)&data_0208b288 + 0x130) = 0;
        *(u16 *)(*(u8 **)&data_0208b288 + 0x102) = 0;
        *(u8 *)(*(u8 **)&data_0208b288 + 0x12f) = 1;
        *(u32 *)(*(u8 **)&data_0208b288 + 0x64) &= ~0x200;
        func_0202f30c(*(u8 **)&data_0208b288);
        return;
    }
}

void func_0202fb30(u8 *p)
{
  u8 *old = data_02078e18;
  u32 t = *((u32 *) (data_0208b28c + 4));
  u32 d = ((((*((u32 *) (data_0208b28c + 4))) / 60) % 60) % 10) & 0xFFFFFFFF;
  u8 *q;
  u8 *r;
  Vec12 *new_var;
  if ((*((u8 *) ((*((u8 **) (&data_0208b288))) + 0x1a))) != 5)
  {
    *((u32 *) (data_0208b28c + 4)) = (*((u32 *) (data_0208b28c + 4))) - (d * 60);
    if ((*((int *) (data_0208b28c + 4))) <= 600)
    {
      *((u8 *) ((*((u8 **) (&data_0208b288))) + 0x1a)) = 2;
      return;
    }
  }
  *((Vec12 *) (p + 0x14)) = *((Vec12 *) ((*((u8 **) (&data_0208b288))) + 0x58));
  new_var = (Vec12 *) (p + 0x20);
  *new_var = *((Vec12 *) (p + 0x14));
  p[0x130] = 0;
  *((u16 *) (p + 0x102)) = 0;
  func_0202f30c(p);
  p[0x12f] = 1;
  *((u16 *) (p + 0x118)) = 1;
  func_020301e4();
  *((u32 *) (data_0208b28c + 0x30)) = 1;
  q = *((u8 **) (p + 0xa4));
  if (q != 0)
  {
    *((u32 *) (q + 0xa0)) = 0;
  }
  q = *((u8 **) (p + 0xa0));
  if (q != 0)
  {
    *((u32 *) (q + 0xa4)) = 0;
  }
  r = *((u8 **) (p + 0x9c));
  if (r != 0)
  {
    func_0201980c(r, *((u16 *) (p + 0x10c)), 0);
  }
  func_02027960(p, p + 0x20, p + 0x14, (*((u8 **) (p + 0xbc))) + 0x10);
  func_0202f76c();
  func_02001234(1);
  data_02078e18 = old;
}

void func_0202fcb4(u8 *p)
{
  u8 *q;
  u8 *o;
  u8 *r;
  Vec12 z;
  u32 *zw;
  if ((*((u16 *) ((*((u8 **) (&data_0208b288))) + 0x30))) != 0)
  {
    return;
  }
  func_020012c0(2);
  zw = (u32 *) &z;
  zw[0] = 0;
  zw[1] = 0;
  zw[2] = 0;
  *((Vec12 *) (p + 0x44)) = z;
  q = *((u8 **) (p + 0xa4));
  if (q != 0)
  {
    *((int *) (q + 0x30)) = func_0201633c(func_02015da0(func_02016738(*((int *) (q + 0x30))), 0x404999999999999aLL));
    *((u32 *) ((*((u8 **) (p + 0xa4))) + 0xa0)) = 0;
    *((u8 *) ((*((u8 **) (p + 0xa4))) + 0x124)) = 0;
    *((u32 *) (p + 0xa4)) = 0;
  }
  if ((*((u8 **) (p + 0xa0))) != 0)
  {
    *((u32 *) ((*((u8 **) (p + 0xa0))) + 0xa4)) = 0;
    *((u8 *) ((*((u8 **) (p + 0xa0))) + 0x124)) = 0;
    *((u32 *) (p + 0xa0)) = 0;
  }
  o = (u8 *) func_0201a9cc(0);
  o[0x138] |= 4;
  func_02019a14(o, func_0202f838);
  *((u16 *) ((*((u8 **) (&data_0208b288))) + 0x30)) = 1;
  p[0x125] = 0;
  *((u32 *) (p + 0xdc)) = 0;
  *((u32 *) (p + 0xd8)) = *((u32 *) (p + 0xdc));
  r = *((u8 **) (p + 0x9c));
  if (r == 0)
  {
    return;
  }
  if ((*((u8 *) ((*((u8 **) (&data_020799fc))) + 0x2a))) == 0)
  {
    return;
  }
  if (p[0x12f] == 0)
  {
    return;
  }
  if ((*((u32 *) (p + 0x60))) == 0)
  {
    *((u32 *) (r + 0xd0)) = 0;
  }
}

void func_0202fe10(unsigned char *p) { int d=func_02012624(*(int *)(p+0x24)-*(int *)(p+0x88)); int v=(d>>6)+0x100; if(*(unsigned char **)(p+0x9c)){ *(*(unsigned char **)(p+0x9c)+0x133)=1; if(v>=0x400)v=0x400; *(unsigned int *)(*(unsigned char **)(p+0x9c)+0x68) |= 0x300; *(unsigned short *)(*(unsigned char **)(p+0x9c)+0x112)=v; } }

void func_0202fe74(void) { unsigned int *p; unsigned int *q; p=(unsigned int *)*(unsigned int *)&data_02078e1c; while(p) { if (*((unsigned char *)p+0x125)&4) func_0201ab78(p); p=*(unsigned int **)((unsigned char *)p+0xac); } q=(unsigned int *)*(unsigned int *)&data_0208b288; q[2]&=~0x40; }

extern u8 *data_0208b290;
extern u8 data_0208b294[];
extern void func_02030100();
extern void func_02030058();
void func_0202fecc(void)
{
  u8 *r5;
  u8 *r4;
  unsigned char v;
  u32 r0;
  r5 = *((u8 **) data_0208b294);
  if ((*((u32 *) ((*((u8 **) (&data_0208b290))) + 0x1bc))) == 0)
  {
    return;
  }
  if (((*((u32 *) (r5 + 0x64))) & 0x200) != 0)
  {
    return;
  }
  r4 = (u8 *) func_0201a9cc(0);
  r4[0x128] = 0xc;
  r4[0x138] |= 4;
  func_0201980c(r4, 0x22c, 0x40);
  func_02019a14(r4, (void *) func_02030100);
  *((u32 *) (r4 + 0xa8)) = (u32) r5;
  r4 = (u8 *) func_0201a9cc(r5 + 0x20);
  r4[0x13e] = 4;
  switch (*((u8 *) ((*((u8 **) (&data_0208b288))) + 0x12d)))
  {
    case 0:
      v = 1;
      break;

    case 1:
      v = 0x14;
      break;

    case 2:
      v = 0x51;
      break;

    case 3:
      v = 0x6d;
      break;

    case 4:
      v = 0x78;
      break;

    default:
      v = 1;
      break;

  }

  func_0201980c(r4, v, 0xf);
  func_02019a14(r4, (void *) func_02030058);
  r0 = func_020284dc(*((u32 *) (r4 + 0x20)), *((u32 *) (r4 + 0x28)));
  *((u32 *) (r4 + 0x24)) = r0;
  *((u32 *) (r4 + 0x18)) = *((u32 *) (r4 + 0x24));
  *((u32 *) (r4 + 0x64)) |= 0x10000000;
  if ((*((u8 *) ((*((u8 **) (&data_0208b288))) + 0x12d))) == 4)
  {
    *((u16 *) ((r4 + 0x100) + 0xc)) = 0x2a;
  }
  else
  {
    *((u16 *) ((r4 + 0x100) + 0xc)) = 0x28;
  }
  *((u32 *) (r4 + 0xa8)) = (u32) r5;
  *((u32 *) ((*((u8 **) (&data_0208b290))) + 0x1bc)) = 0;
  *((u32 *) (r5 + 0x64)) |= 0x200;
}

void func_02030058(unsigned char *p) { unsigned int s; s=*((unsigned char *)(*(unsigned int *)&data_0208b288+0x12d)); switch(s) { case 0: func_0201980c(p,1,15); break; case 1: func_0201980c(p,0x14,15); break; case 2: func_0201980c(p,0x51,15); break; case 3: func_0201980c(p,0x6d,15); break; case 4: func_0201980c(p,0x78,15); break; } if ((*(unsigned int *)(*(unsigned int *)(p+0xa8)+0x64)&0x200)==0) func_0201ab78(p); }

void func_02030100(void *p)
{
  u8 *b = p;
  u32 *x;
  if (b[0x127])
  {
    *((u32 *) (b + 0x20)) = 0xf0;
    *((u32 *) (b + 0x24)) = 0x20;
    *((u32 *) (b + 0x14)) = 0xcc;
  }
  x = *(u32 **)&data_0208b288;
  if ((x[3] & 0x10) != 0)
  {
    *((u32 *) (b + 0x20)) = 0xf0;
    return;
  }
  if (((*((u32 *) ((*((u32 *) (b + 0xa8))) + 0x64))) & 0x200) != 0)
  {
    s32 a = *((s32 *) (b + 0x20));
    if (a > *((s32 *) (b + 0x14)))
    {
      *((s32 *) (b + 0x20)) = a - 1;
    }
    return;
  }
  func_0201ab78(p);
}

u32 func_02030194(u32 n) { switch(n){case 0:return 0x2800;case 1:return 0x1800;case 2:return 0x3000;case 3:return 0x3000;case 4:return 0x2000;default:return 0x2800;} }

void func_020301e4(void) { return; }
