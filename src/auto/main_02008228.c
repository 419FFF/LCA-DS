/* 30 functions from 0x02007A08 to 0x0200898C (main), found by ds-decomp. */
#include "common.h"
extern u32 data_02077124;
extern u32 data_02077170;
extern u8 data_020771a0[3];
extern unsigned char data_0207719c[];
extern u32 data_02077178[4];
typedef struct {
    u16 x;
    u16 y;
    u16 touch;
    u16 validity;
} TouchSample;
typedef void (*TouchCallback)(int command, u8 result, u8 index);
typedef struct {
    TouchCallback callback;
    TouchSample sample;
    u16 index;
    u16 unk_e;
    TouchSample *samples;
    u16 sampleCount;
    u8 unk_16[0x32 - 0x16];
    u16 state;
    volatile u16 errorFlags;
    volatile u16 commandFlags;
} TouchState;
typedef union {
    struct {
        u32 x : 12;
        u32 y : 12;
        u32 touch : 1;
        u32 validity : 2;
        u32 unused : 5;
    } bits;
    u16 half[2];
} RawTouchSample;
extern TouchState data_02077128;
/* the functions that still use byte offsets into the state */
#define data_02077128 ((u8 *)&data_02077128)
#define TOUCH_STATE (*(TouchState *)data_02077128)
extern u32 data_02077164;
extern u32 data_02077168;
void func_02008a50(u32 a);
void func_02008aa4(void);
int func_02005830(int, int);
void func_02005858(int, void *);
void func_02007d20(u32, u32, u32);

extern unsigned char data_02077174[];
void func_02008070(void *, void *);
int func_02007650(int);
int func_02003ffc(void);
int func_0200577c(int, int, int);
void func_02004010();
int func_02007798(void *, unsigned short, unsigned short, unsigned char, unsigned char, unsigned short, unsigned short, unsigned char, unsigned char);

#pragma opt_common_subs off

#pragma opt_common_subs reset

#undef data_02077128
#undef TOUCH_STATE
#define TOUCH_STATE data_02077128

extern unsigned char data_0207716c[];

void func_020080bc(void *, void *);

void func_02008104(void *, void *);

extern u8 data_0207716c[];
volatile char func_02008484(u32 *, u32 *);
extern u8 data_02077174[];
static inline u16 OS_DisableIrq(void)
{
    u16 prep = *(volatile u16 *)0x4000208;
    *(volatile u16 *)0x4000208 = 0;
    return prep;
}

static inline u16 OS_EnableIrq(void)
{
    u16 prep = *(volatile u16 *)0x4000208;
    *(volatile u16 *)0x4000208 = 1;
    return prep;
}

static inline u16 OS_RestoreIrq(u16 enable)
{
    u16 prep = *(volatile u16 *)0x4000208;
    *(volatile u16 *)0x4000208 = enable;
    return prep;
}

extern int func_020087e8(u32, u32);

static inline void PMi_SendSleepStart(u16 trigger, u16 keys)
{
    while (func_020087e8(trigger, keys) != 0) {
    }
}

static inline u16 PMi_MakeTrigger(u32 trigger, u32 a, u32 b)
{
    return trigger | a << 5 | b << 6;
}

static inline u32 OS_GetVBlankCount(void)
{
    return *(volatile u32 *)0x27ffc3c;
}

void func_02008228(u32 param_1, u16 param_2, u16 param_3)
{
  int enabled;
  u32 irqMask;
  int gxState;
  BOOL reset = 0;
  u32 dispcnt;
  u32 dispcntSub;
  u32 local_34;
  u32 local_30;
  volatile u32 vcount;
  u16 trigger;
  u16 ime;
  func_02008040((void *) (*((u32 *) data_0207716c)));
  ime = OS_DisableIrq();
  enabled = func_02003ffc();
  irqMask = func_020022b4(0x3fffff);
  func_02002334(0x40000);
  func_02004010(enabled);
  OS_EnableIrq();
  if (((param_1 & 8) != 0) && ((*((volatile u16 *) 0x27ffc40)) == 2))
  {
    param_1 &= ~8;
  }
  if (((param_1 & 0x10) != 0) && (func_02011cd4() == 0))
  {
    param_1 &= ~0x10;
  }
  gxState = func_02001844();
  dispcnt = *((volatile u32 *) 0x4000000);
  dispcntSub = *((volatile u32 *) 0x4001000);
  func_02008484(&local_34, &local_30);
  func_02008550(2, 0);
  vcount = OS_GetVBlankCount();
  while (vcount == OS_GetVBlankCount())
  {
  }

  vcount = OS_GetVBlankCount();
  func_020017fc();
  *((volatile u32 *) 0x4001000) &= ~0x10000;
  while (vcount == OS_GetVBlankCount())
  {
  }

  vcount = OS_GetVBlankCount();
  while (vcount == OS_GetVBlankCount())
  {
  }

  trigger = (param_1 | (local_34 << 5)) | (local_30 << 6);
  while (((int (*)(u16, u16))func_020087e8)(trigger, param_2 | param_3) != 0)
  {
  }
  func_02004060();
  func_0200406c((void *) 0x332340);
  if (((param_1 & 8) != 0) && (((*((volatile u32 *) 0x4000214)) & 0x100000) != 0))
  {
    reset = 1;
  }
  if (!reset)
  {
    func_02008138(1, 1, 1, 0);
    if (gxState != 0)
    {
      func_020017b0();
    }
    *((volatile u32 *) 0x4000000) = dispcnt;
    *((volatile u32 *) 0x4001000) = dispcntSub;
  }
  func_02003ffc();
  func_02002334(irqMask);
  func_02004010(enabled);
  OS_RestoreIrq(ime);
  if (reset)
  {
    func_020084fc();
  }
  func_02008040((void *) (*((u32 *) data_02077174)));
}

void func_02008454(void *p) { int result; do { result=func_0200577c(8,(int)p,0); } while(result!=0); }

volatile char func_02008484(u32 *a, u32 *b)
{
  u16 flags;
  int result = func_020086c0(0, &flags);
  if (result)
  {
    return;
  }
  if (a)
  {
    *a = (flags & 8) != 0;
  }
  if (b)
  {
    *b = (flags & 4) != 0;
  }
}

int func_020084fc(void) { u32 value; int result=func_02008538(func_02008aa4,&value); if(result) return result; func_02008aac(); return value; }

int func_02008538(void *a, void *b) { func_02008774(0xe,a,b); }

int func_02008550(void *a, void *b) {
    u32 value;
    int result = func_0200858c(a, b, func_02008aa4, &value);
    if (result) {
        return result;
    }
    func_02008aac();
    return value;
}

int func_0200858c(int a,int b,int c,int d) { int mode=0; if(a==0){if(b==1)mode=6;if(b==0)mode=7;}else if(a==1){if(b==1)mode=4;if(b==0)mode=5;}else if(a==2){if(b==1)mode=8;if(b==0)mode=9;} if(mode==0)return 0xffff; return func_02008774(mode,c,d); }

int func_0200861c(u32 x) { u32 value; int result = func_02008658(x, func_02008aa4, &value); if (result) { return result; } func_02008aac(); return value; }

int func_02008658(int x) {
    int r;
    switch (x) {
    case 1: r = 1; break;
    case 3: r = 2; break;
    case 2: r = 3; break;
    default: r = 0; break;
    }
    if (r == 0) return 0xffff;
    return func_02008774(r);
}

int func_020086c0(void *a, void *b) {
    u32 value;
    int result = func_020086fc(a, b, func_02008aa4, &value);
    if (result) {
        return result;
    }
    func_02008aac();
    return value;
}

;

int func_020086fc(u32 idx, u32 a, u32 b, u32 c)
{
  typedef struct { u16 flag; u16 pad; u32 value; } Entry;
  if (func_02008ac4() == 0) {
    return 1;
  }
  ((Entry *)data_0207719c)[idx].flag = 0;
  data_02077178[1] = b;
  data_02077178[2] = c;
  *(u32 *)((u8 *)&((Entry *)data_0207719c)->value + idx * 8) = a;
  func_02008454((void *)((idx & 0xff) | 0x3006500));
  return 0;
}

int func_02008774(unsigned int value, int a, int b)
{
  if (!func_02008ac4()) return 1;
  data_02077178[1] = a;
  data_02077178[2] = b;
  func_02008454((void *)(((value >> 16) & 0xff) | 0x2006300));
  func_02008454((void *)((value & 0xffff) | 0x1010000));
  return 0;
}

int func_020087e8(u32 param_1, u32 param_2)
{
    u32 *p;
    if (func_02008ac4() == 0) {
        return 1;
    }
    data_02077164 = 0;
    func_02008454((void *)0x3006000);
    p = &data_02077164;
    while (*(volatile u32 *)p == 0) {
    }
    *p = 0;
    data_02077168 = 0;
    func_02008138(0, 2, 0, 0);
    func_02008454((void *)((param_1 & 0xff) | 0x2006100));
    func_02008454((void *)((param_2 & 0xffff) | 0x1010000));
    return 0;
}

void func_020088a0(u32 param_1, u32 param_2, int param_3)
{
  u16 u1;
  u16 u2;
  if (param_3 != 0)
  {
    func_02008a50(2);
    return;
  }
  u1 = (param_2 & 0x7f00) >> 8;
  u2 = param_2 & 0xff;
  if ((u1 >= 0x70) && (u1 <= 0x73))
  {
    u32 idx = u1 - 0x70;
    u16 v = (u16)(u2 & 0xff);
    u16 *ptr = *(u16 **)(data_020771a0 + idx * 8);
    if (ptr != 0)
    {
      *ptr = v;
    }
    ((u16 (*)[4])data_0207719c)[idx][0] = 1;
    u2 = 0;
  }
  else
    if (u1 == 0x60)
  {
    data_02077164 = 1;
  }
  else
    if (u1 == 0x62)
  {
    data_02077168 = 1;
  }
  else
    if (u1 == 0x67)
  {
    u32 *p = (u32 *) data_02077178[3];
    if (p != 0)
    {
      *p = u2;
    }
    u2 = 0;
  }
  func_02008a50(u2);
}

extern u8 data_020771a0[3];
extern unsigned char data_0207719c[];
extern u32 data_02077178[4];
extern u8 data_020771a0[3];
extern unsigned char data_0207719c[];

void func_02008a50(u32 a);
extern unsigned int data_02077164;
extern unsigned int data_02077168;
