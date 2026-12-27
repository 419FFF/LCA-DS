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
double _dmul(double a, double b);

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
void func_02021824(unsigned char *param_1) {
    unsigned int *p = *(unsigned int **)&data_0208b294;
    if (*param_1 != 0) p[0x64 / 4] |= 0x80;
    else p[0x64 / 4] &= ~0x80;
}

void func_02021854(void)
{
    u16 i;
    u8 *p;
    u8 *t;

    p = *(u8 **)&data_02078e18;
    for (i = 0; i < data_02075130[0]; i++) {
        t = (u8 *)func_0201a9cc((u32)(*(Vec3Copy **)(p + 0xc8) + i));
        *(u8 **)&data_02078e18 = t;
        ((u8 **)&data_0208b294)[i] = t;
        *(u32 *)(t + 0x64) |= 0x400000;
        switch ((*(u8 **)&data_0208b288 + i)[0xda]) {
        case 0:
            func_02033a50((u32)t + 0xe4, func_02019954((u32)t, 1));
            t[0x13d] = 0;
            break;
        case 1:
            func_02033a50((u32)t + 0xe4, func_02019954((u32)t, 3));
            t[0x13d] = 1;
            break;
        case 2:
            func_02033a50((u32)t + 0xe4, func_02019954((u32)t, 2));
            t[0x13d] = 2;
            break;
        case 3:
            func_02033a50((u32)t + 0xe4, func_02019954((u32)t, 0));
            t[0x13d] = 3;
            break;
        case 4:
            func_02033a50((u32)t + 0xe4, func_02019954((u32)t, 4));
            t[0x13d] = 4;
            break;
        }
        *(Vec3Copy **)(*(u8 **)&data_0208b288 + i * 4 + 0xfc) = *(Vec3Copy **)(p + 0xc8) + i;
        *(Vec3Copy *)t = (*(Vec3Copy **)(p + 0xc8))[i];
        t[0x13e] = 4;
        *(u16 *)(t + 0x106) = i;
        *(u16 *)(t + 0x11a) = 0;
        *(u16 *)(t + 0x118) = 1;
        *(u8 **)(*(u8 **)&data_0208b288 + i * 4 + 0x10c) = t;
        (*(u8 **)&data_0208b288)[0xd8]++;
    }
    func_0203066c();
    (*(u8 **)&data_0208b288)[0x1f] = 0;
    *(u8 **)&data_02078e18 = p;
    if (data_02075130[1] + 1 > data_02075130[0]) {
        *(u8 **)(*(u8 **)&data_0208b288 + 0x1b4) = ((u8 **)&data_0208b294)[0];
    } else {
        *(u8 **)(*(u8 **)&data_0208b288 + 0x1b4) = ((u8 **)&data_0208b294)[data_02075130[1]];
    }
    t = (u8 *)func_0201a9cc(*(u32 *)(*(u8 **)&data_02078e18 + 0xc8) + 0x30);
    *(u8 **)&data_02078e08 = t;
    *(u32 *)(t + 0x64) &= ~0x10000;
    *(u32 *)(t + 0x64) |= 0x400000;
    t[0x125] = 8;
    func_02019a14(t, (u32)func_0201b38c);
}

void func_02021ab4(void)
{
  return;
}

extern void func_02021bac(u16 anim);
void func_02021ab8(void) { register u32 state=*(u8 *)(*(u32 *)&data_0208b288+0x12); switch(state) { case 0:func_02021b50();break; case 1:func_02021b50();func_02021bac(0x1e1);break; case 2:func_02021b50();func_02021bac(0x1e2);break; case 3:func_02021b50();func_02021bac(0x1e3);break; } }

void func_02021b50(void) { register u32 active = *(u8 *)&data_02079904; u32 i; if (active) { for (i=0;i<8;i=(u16)(i+1)) func_0201ab78(((u32 *)&data_02079908)[i]); } *(u8 *)&data_02079904=0; }

extern void func_02021d98();
extern void func_02021e04();
extern void func_0201980c(u8 *, int, int);
typedef struct {
    u8 unk_000[0x14];
    s32 worldX;
    s32 worldY;
    s32 unk_01c;
    s32 screenX;
    s32 screenY;
    s32 unk_028;
    s32 speedX;
    s32 speedY;
    u8 unk_034[0x102 - 0x34];
    u16 frame;
    u8 unk_104[0x128 - 0x104];
    u8 unk_128;
    u8 unk_129[3];
    u8 frameCount;
    u8 unk_12d[0x138 - 0x12d];
    u8 flags;
} Particle;
typedef struct { u8 unk_00[0x12]; u8 particleType; } ParticleGame;
#define PARTICLE_GAME (*(ParticleGame **)&data_0208b288)

static inline void SetParticleAnimation(Particle *o, u16 anim, u8 speed)
{
    ((void (*)(Particle *, int, int))func_0201980c)(o, anim, speed);
}
