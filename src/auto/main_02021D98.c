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

extern u32 data_0208b294;

extern void func_02033908(void *, unsigned char);
extern void func_02021ab8(void);
extern unsigned int data_02079904;
extern unsigned int data_02079908;

extern unsigned int data_0208b294;
extern unsigned int data_0208b280;
extern u32 data_0208b288;

extern void func_02021b50(void);

extern void func_02021bac(u16 anim);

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
extern const u16 data_02045c34[32];
extern void func_02000d44(void);
extern void func_020013c4(void);
extern void func_020343b0(u8);
extern void func_020345d0();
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
    func_02000d44();
    *(u32 *)(*(u8 **)&data_0208b288 + 0x1a0) = (u32)&data_02045f54;
    *(u32 *)(*(u8 **)&data_0208b288 + 0x19c) = *(u32 *)(*(u8 **)&data_0208b288 + 0x1a0);
    (*(u8 **)&data_0208b288)[0x22] = 1;
    (*(u8 **)&data_0208b288)[0x23] = 1;
    switch (*(u8 *)&data_0208b2c4) {
    case 2:
        (*(u8 **)&data_0208b288)[0x128] = 2;
        break;
    case 3:
        (*(u8 **)&data_0208b288)[0x128] = 1;
        break;
    case 4:
        (*(u8 **)&data_0208b288)[0x128] = 0;
        break;
    case 5:
        (*(u8 **)&data_0208b288)[0x128] = 3;
        break;
    case 0:
    case 1:
    default:
        (*(u8 **)&data_0208b288)[0x128] = 4;
        break;
    }
    func_020343b0((*(u8 **)&data_0208b288)[0x128]);
    (*(u8 **)&data_0208b288)[0x11] = 1;
    *(u16 *)&data_02075120 = 0;
    (*(u8 **)&data_0208b288)[0x1a] = 6;
    for (;;) {
        func_020013c4();
        *(u8 *)&data_020477b4 = 1;
        *(u8 *)&data_02047eb0 = 1;
        (*(u8 **)&data_0208b288)[0x1b] = 0;
        func_020345d0(*(u32 *)(*(u8 **)&data_0208b288 + 0x168), data_02045c34);
        *(u32 *)(*(u8 **)&data_0208b288 + 0xc) = 0;
        switch ((*(u8 **)&data_0208b288)[0x1a]) {
        case 0:
            func_02023210();
            break;
        case 1:
            func_02022380();
            break;
        case 2:
            func_020235fc();
            break;
        case 3:
            func_02023cc4();
            break;
        case 4:
            func_0202426c();
            break;
        case 5:
            *(u16 *)&data_02075120 = 1;
            func_020360c8();
            *(u16 *)&data_02075120 = 0;
            (*(u8 **)&data_0208b288)[0x1a] = 0;
            func_02026118(0);
            break;
        case 6:
            func_02022208();
            break;
        case 8:
            func_02022014();
            break;
        case 9:
            func_02022974();
            break;
        }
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

