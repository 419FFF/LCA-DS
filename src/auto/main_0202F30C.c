/* 13 functions from 0x0202F30C to 0x020301E8 (main), found by ds-decomp. */
#include "common.h"

extern u16 data_02078e1c;
extern u8 *data_0208b28c;
extern void func_020301e4(void);
extern void func_0202f76c();
extern void func_02027960();
extern u8 *data_0208b288;
extern void *data_02078e18;
u16 param_1;
extern void func_0202f838();
extern u32 data_020799fc;
extern u16 data_02075120;
extern u8 data_0208aeb0;
extern s32 data_0208aec4[3];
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
  typedef struct { s32 x, y; } Vec2;
  int flags;
  u8 *p;
  Vec2 old;
  int active;
  int dx;
  int dy;
  int vx;
  int vy;
  int moveY;
  int moveX;
  u8 *cam = data_0208b288;

  active = 1;
  p = *(u8 **)(cam + 0x1b4);
  old = *(Vec2 *)(cam + 0x34);
  if (p == 0) {
    return;
  }
  if (cam[0x1f] != 0) {
    return;
  }
  if (*(u32 *)(p + 0x64) & 0x1000) {
    return;
  }
  dx = (*(s32 *)(p + 0xc) - *(s32 *)(cam + 0x34) - 0x70) << 8;
  dy = (*(s32 *)(p + 0x10) - *(s32 *)(cam + 0x38) - 0x42) << 8;
  if (data_02075120 != 0) {
    active = 0;
  }
  flags = *(u16 *)(p + 0xfe);
  if (((flags & 0x100) || (flags & 0x200)) && *(u16 *)(cam + 0x30) == 0 && active) {
    if (flags & 0x20) {
      vx = 0x5000;
      vy = 0x5000;
      if (cam[0x1a] != 5) {
        p[0x13e] = 7;
      }
    } else if (flags & 0x10) {
      vx = -0x5000;
      vy = -0x5000;
      if (cam[0x1a] != 5) {
        p[0x13e] = 3;
      }
    } else if (flags & 0x40) {
      vx = -0x5000;
      vy = 0x5000;
      if (cam[0x1a] != 5) {
        p[0x13e] = 1;
      }
    } else if (flags & 0x80) {
      vx = 0x5000;
      vy = -0x5000;
      if (cam[0x1a] != 5) {
        p[0x13e] = 5;
      }
    } else {
      vx = vy = 0;
    }
    data_0208aeb0 = 1;
  } else {
    data_0208aeb0 = 0;
    if ((*(u32 *)(p + 0x64) & 0x2000000) && (*(u32 *)(cam + 0xc) & 0x200) && !(*(u32 *)(cam + 8) & 0x100)
        && !(*(u32 *)(p + 0x64) & 0x80)) {
      if (p[0x131] == 0 && *(u16 *)(cam + 0x30) == 0 && ((flags = *(u16 *)(p + 0xfe)) & 0xf0) && p[0x130] == 0) {
        vx = data_0208aec4[0] * ((Vec12 *)&data_02045f98)[*(s8 *)(p + 0x13e)].x;
        vy = data_0208aec4[1] * ((Vec12 *)data_02045f9c)[*(s8 *)(p + 0x13e)].x;
        data_0208aec4[0] += 2;
        data_0208aec4[1] += 1;
        data_0208aec4[0] = data_0208aec4[0] > 0x46 ? 0x46 : data_0208aec4[0];
        data_0208aec4[1] = data_0208aec4[1] > 0x32 ? 0x32 : data_0208aec4[1];
      } else {
        vx = vy = 0;
        data_0208aec4[0] = 0;
        data_0208aec4[1] = 0;
      }
    } else {
      vx = vy = 0;
    }
  }
  moveX = (dx - vx) >> 12;
  moveY = (dy - vy) >> 12;
  if (moveX > 3) {
    moveX = 3;
  } else if (moveX < -3) {
    moveX = -3;
  }
  if (moveY > 2) {
    moveY = 2;
  } else if (moveY < -2) {
    moveY = -3;
  }
  *(s32 *)(data_0208b288 + 0x34) += moveX;
  *(s32 *)(data_0208b288 + 0x38) += moveY;
  if ((u16)*(s32 *)(data_0208b288 + 0x34) >= (*(u32 *)(data_020799f8 + 0x10) - 0x20) * 8) {
    *(s32 *)(data_0208b288 + 0x34) = old.x;
  }
  if ((u16)*(s32 *)(data_0208b288 + 0x38) >= (*(u32 *)(data_020799f8 + 0x14) - 0x18) * 8) {
    *(s32 *)(data_0208b288 + 0x38) = old.y;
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
extern u16 data_0208aeb8;
extern u8 data_0208aeb4[4];
extern u8 data_0208b294[16];
extern void func_0201980c(void *, u16, s32);
extern void func_0201ab78(void *);
extern void func_02001234(s32);
extern void func_02019a0c(void *, void *);
extern s32 func_020166fc(void);
extern s32 func_02017e80(s32, s32, s32, s32);
extern void func_0201baf0(void);

typedef struct {
    u8 unk_00[0x20];
    s32 x;
    s32 y;
    u8 unk_28[0x3c];
    u32 flags;
    u32 unk_68;
    u32 scalePhase;
    u32 bobPhase;
    u8 unk_74[0x8e];
    u16 unk_102;
    u8 unk_104[0xe];
    u16 unk_112;
    u16 flashTimer;
    u8 unk_116[0x11];
    u8 unk_127;
    u8 palette;
    u8 unk_129[6];
    u8 unk_12f;
    u8 unk_130;
    u8 unk_131[2];
    u8 unk_133;
} FloatObject;

typedef struct {
    u16 fadeLevel;
    u8 unk_02[0x1d];
    u8 unk_1f;
    u8 unk_20[0x10];
    u16 timer;
} FloatGame;

#define FLOAT_PLAYERS ((FloatObject **)data_0208b294)
#define FLOAT_GAME (*(FloatGame **)&data_0208b288)

extern void func_0202fb30(u8 *p);
void func_0202f838(FloatObject *o)
{
    FLOAT_PLAYERS[0]->palette = 0;
    if (data_0208aeb8 >= 240.0) {
        data_0208aeb4[0] = 1;
    } else {
        data_0208aeb8++;
    }
    if (FLOAT_PLAYERS[0]->flags & 0x200) {
        if (data_0208aeb4[0] == 0) {
            return;
        }
        FLOAT_PLAYERS[0]->unk_130 = 0;
        FLOAT_PLAYERS[0]->unk_102 = 0;
        FLOAT_PLAYERS[0]->unk_12f = 1;
        FLOAT_PLAYERS[0]->flags &= ~0x200;
        func_0202f30c((u8 *)FLOAT_PLAYERS[0]);
        FLOAT_PLAYERS[0]->unk_112 = FLOAT_PLAYERS[0]->palette;
        FLOAT_PLAYERS[0]->flashTimer = 0x78;
        func_02019a0c(FLOAT_PLAYERS[0], func_0201baf0);
        func_0201ab78(o);
        func_02001234(1);
        data_0208aeb4[0] = 0;
        FLOAT_GAME->unk_1f = 0;
        FLOAT_GAME->timer = FLOAT_GAME->unk_1f;
        return;
    }
    if (o->unk_127 != 0 && !(FLOAT_PLAYERS[0]->flags & 0x200)) {
        o->palette = 0xc;
        o->x = 0x78;
        o->y = 0x50;
        func_0201980c(o, 0x267, 0);
        o->unk_133 = 1;
        o->unk_68 |= 0x300;
    }
    o->unk_112 = 0x100 - ((((s16 *)data_02046678)[o->scalePhase & 0xff] * 0x80) >> 8);
    o->scalePhase++;
    o->scalePhase &= 0xff;
    o->y = ((((s16 *)data_02046678)[o->bobPhase & 0xff] * 0x14) >> 8) + 0x50;
    o->bobPhase += 4;
    o->bobPhase &= 0xff;
    if (FLOAT_PLAYERS[0]->flags & 0x200) {
        FLOAT_PLAYERS[0]->flags &= ~0x200;
    }
    if (data_0208aeb4[0] != 0 && FLOAT_GAME->timer >= 0x78) {
        if (FLOAT_GAME->fadeLevel < 0xf) {
            FLOAT_GAME->fadeLevel++;
        }
        if (FLOAT_GAME->fadeLevel != 0xf) {
            return;
        }
        func_0201ab78(o);
        func_0202fb30((u8 *)FLOAT_PLAYERS[0]);
        FLOAT_GAME->timer = 0;
        FLOAT_PLAYERS[0]->unk_112 = FLOAT_PLAYERS[0]->palette;
        FLOAT_PLAYERS[0]->flashTimer = 0x78;
        func_02019a0c(FLOAT_PLAYERS[0], func_0201baf0);
        data_0208aeb8 = 0;
        data_0208aeb4[0] = 0;
        return;
    }
    FLOAT_GAME->timer++;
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
