/* 36 functions from 0x02038AC8 to 0x02039A94 (main), found by ds-decomp. */
#include "common.h"
typedef struct { s32 flag : 1; } Func39080Bits;
static inline void SetBits32(u32 *flags, u32 bits) { *flags |= bits; }

void func_02004b34(u32);
int func_02006d24(void *, int, int);
int func_02006d90(void *, void *, u32);
void func_02038c2c();
u32 func_0203acf0(void *, int);
void func_020388ec(void *);
void *func_02038870(u32);
void func_02038988(void *, void *);
extern u8 data_02090b20[];
extern u32 data_02091478;
extern u8 data_02091388[80];
extern u8 data_02091374[80];
extern u32 data_02091370;
extern u32 data_0209136c;
typedef struct { u32 owner; u32 chunk; u32 off; u32 dst0; u32 dst1; } Func39140Slot;
extern Func39140Slot data_020913d8[8];
typedef struct {
    u8 pad0[8]; u32 arg; u32 dst0; u32 dst1; u32 size; u32 chunk;
    u8 pad1[0x10]; u32 count; void (*fn)(u32, u32, u32, u32, u32); u32 arg2;
} Func39140Obj;
s32 _s32_div_f(u32, u32);
static inline void Func39140Inc(u32 *p) { *p += 1; }

extern u8 data_02090ea0[];
extern u8 data_02090b38[];
extern u8 data_02090b14[];
extern u8 data_02090b08[];
extern u8 data_020912e0[];

void *func_02038784(void);

#pragma optimization_level 2
#pragma opt_propagation off
static inline void Notify_020390b0(unsigned char *p, unsigned int mask)
{
    func_02004b00(*(int *)(p + 0x44), 0, mask, 0);
}

#pragma opt_propagation off
void func_020390b0(unsigned char *p)
{
    struct F { int a:1; int b:1; };
    unsigned int mask = 1u << *(unsigned int *)(p + 0x40);
    func_02004b00(*(int *)(p + 0x44), 0, mask, 0);
    if (!((struct F *)(p + 0x24))->b) {
        func_02008028(p + 8);
        func_02008010(p + 0x14);
        *(u32 *)(s32)(s64)(s32)(p + 0x24) |= 2;
    }
}
#pragma opt_propagation reset
void func_02039110(unsigned char *p) { int value = *(int *)(p + 0x44); if (value == 0) return; func_02038668(); *(int *)(p + 0x44) = 0; *(int *)(p + 0x48) = 0; }

extern u32 func_020031cc(void *, u32, u32);
extern u32 func_02003514(u32, u32);
void func_02039140(Func39140Obj *o) {
    u32 q = _s32_div_f(o->size, o->count);
    u32 off = q * o->chunk;
    u32 d0 = o->dst0 + off;
    u32 d1 = o->dst1 + off;
    if (data_02091370 != 0) {
        Func39140Slot *s = &data_020913d8[data_0209136c];
        s->owner = (u32)o;
        s->chunk = q;
        s->off = off;
        s->dst0 = d0;
        s->dst1 = d1;
        func_020031cc(data_02091374, (u32)s, 0);
        if ((s32)(++data_0209136c) >= 8) data_0209136c = 0;
    } else {
        func_02003514(d0, q);
        func_02003514(d1, q);
        o->fn(d0, d1, q, o->arg, o->arg2);
    }
    *(u32 *)(s32)(s64)(s32)&o->chunk += 1;
    if ((s32)o->chunk >= (s32)o->count) o->chunk = 0;
}

void func_02039254(void) { u32 *p=(u32 *)data_02091388; volatile int x0,x1; int n; u32 mask; if(p[0]==0)return; p[6]=0; x0=0; func_02004444(x0,p[3],p[5]); x1=0; func_02004444(x1,p[4],p[5]); func_0200354c(p[3],p[5]); func_0200354c(p[4],p[5]); n=(int)p[10]; mask=(n>=0)?(1u<<n):0; func_02004b00(p[8],p[9],mask,0); }

void func_020392f4(void) { unsigned int *p=(unsigned int *)&data_02091388; int n; unsigned int x; if(p[0]==0)return; n=(int)p[10]; func_02004a90(p[8],p[9],n>=0?1u<<n:0,0); x=func_02004da8(); func_02004e64(1); func_02004dd4(x); }

void func_02039354(void) {
    int *s = (int *)data_02091388;
    int k, r5, r7;
    if (s[0] == 0) return;
    k = s[10];
    r7 = k >= 0;
    func_02004a90(s[8], s[9], r7 ? (1 << k) : 0, 0);
    if (r7) {
        r5 = func_02004da8();
        func_02004e64(1);
        func_02004dd4(r5);
        while (func_0200311c(data_02091374, 0, 0) != 0) {
        }
    }
    if (s[9] != 0) func_02038628(s[9]);
    if (s[7] != 0) func_02038668(s[7]);
    if (r7) func_020385c4(s[10]);
    if (s[1] == 1) func_02004864(0, 0, 0, 0);
    s[0] = 0;
}

#pragma push
#pragma optimization_level 4
u32 func_02039450(int mode, u32 bufL, u32 bufR, u32 size, int format, int repeat, int loopStart, int loop, int sampleRate, int volume, int panL, int panR, int interval, int callback, int arg)
{
  enum { WAVE_PCM8, WAVE_PCM16 };
  int timer;
  int chFormat;
  int capFormat;
  int chMask;
  int period;
  int unit;
  u32 work; /* 8-bit flag first, then the length in words */
  int alarm;
  int offset;
  u32 *state;

  chMask = 0;
  alarm = -1;
  state = (u32 *)&data_02091388;
  func_0200354c(bufL, size);
  func_0200354c(bufR, size);
  work = format == 1 ? 1 : 0;
  timer = 0xffb0ff / sampleRate;
  if (callback != 0) {
    int samples = size;
    if (!work) {
      samples >>= 1;
    }
    timer = (timer + 0x10) & ~0x1f;
    unit = timer >> 5;
    period = unit * (samples / interval);
    offset = 0x20;
    if (!work) {
      offset >>= 1;
    }
    offset *= unit;
  }
  capFormat = work ? WAVE_PCM8 : WAVE_PCM16;
  chFormat = work ? 1 : 0;
  if (mode != 2) {
    chMask = 10;
  }
  if (callback != 0) {
    alarm = func_020385e4();
    if (alarm < 0) {
      return 0;
    }
  }
  if (func_02038644(3) == 0) {
    if (alarm >= 0) {
      func_020385c4(alarm);
    }
    return 0;
  }
  if (func_020386a0(10) == 0) {
    if (alarm >= 0) {
      func_020385c4(alarm);
    }
    func_02038628(3);
    return 0;
  }
  work = size >> 2;
  func_0200491c(1, capFormat, bufL, loop != 0 ? 1 : 2, 0, work, volume, 0, timer, panL);
  func_02004a44(0, chFormat, bufL, work, loop, repeat, loopStart);
  func_0200491c(3, capFormat, bufR, loop != 0 ? 1 : 2, 0, work, volume, 0, timer, panR);
  func_02004a44(1, chFormat, bufR, work, loop, repeat, loopStart);
  if (alarm >= 0) {
    func_02004a00(alarm, period + offset, period, func_02039140, state);
  }
  if (mode == 1) {
    func_02004864(3, 3, 1, 1);
  }
  func_02004b00(chMask, 3, alarm >= 0 ? 1 << alarm : 0, 0);
  state[0] = 1;
  state[1] = mode;
  state[7] = 10;
  state[8] = chMask;
  state[9] = 3;
  state[10] = alarm;
  state[2] = format;
  state[3] = bufL;
  state[4] = bufR;
  state[5] = size;
  state[6] = 0;
  state[0xb] = interval;
  state[0xc] = callback;
  state[0xd] = arg;
  state[0x13] = volume;
  func_0203acbc(state + 0xe);
  func_0203ac8c(state + 0xe, volume << 8, 1);
  state[0x12] = 0;
  return 1;
}
#pragma pop
void func_020397a8(void)
{
  int *p;
  if ((((int *) data_02091388)[0] != 0) && (((int *) data_02091388)[1] == 1))
  {
    func_02039354();
  }
}
