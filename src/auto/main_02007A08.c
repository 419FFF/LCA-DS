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
int func_02007a08(unsigned short *out)
{
  int new_var4;
  unsigned short a;
  unsigned short b;
  unsigned short c;
  unsigned short d;
  unsigned short new_var2;
  int new_var3;
  unsigned char *new_var;
  func_02007650(1);
  if ((*((unsigned short *) (data_02077128 + 0x34))) & 1)
  {
    return 1;
  }
  new_var3 = c * 0;
  b = *((unsigned short *) (data_02077128 + 4));
  a = b;
  b = *((unsigned short *) (data_02077128 + 6));
  out[new_var3] = (long long) a;
  new_var4 = 10;
  out[1] = b;
  new_var = data_02077128 + 8;
  c = *((unsigned short *) new_var);
  d = *((unsigned short *) (data_02077128 + new_var4));
  if (((!b) && (!b)) && (!b))
  {
  }
  new_var2 = d;
  out[2] = c;
  out[3] = new_var2;
  return 0;
}

#pragma opt_common_subs off
void func_02007a60(void)
{
  struct State
  {
    int (*callback)(int, int, int);
    unsigned char unk[0x30];
    unsigned short field34;
    unsigned short field36;
  };
  int value;
  int status;
  int (*cb)(int, int, int);
  unsigned short f;
  value = func_02003ffc();
  status = func_0200577c(6, 0x03000000, 0) >= 0;
  if (status == 0)
  {
    func_02004010(value);
    f = ((struct State *) data_02077128)->field34;
    cb = ((struct State *) data_02077128)->callback;
    ((struct State *) data_02077128)->field34 = f | 1;
    if (cb != 0)
    {
      cb(0, 4, 0);
    }
  }
  else
  {
    ((struct State *) data_02077128)->field36 = ((struct State *) data_02077128)->field36 | 1;
    ((struct State *) data_02077128)->field34 &= ~1;
    func_02004010(value);
  }
}
#pragma opt_common_subs reset
void func_02007b00(s16 *p) {
    volatile u16 *ctl = (volatile u16 *)0x4000280;
    volatile u32 *num = (volatile u32 *)0x4000290;
    volatile u32 *den = (volatile u32 *)0x4000298;
    volatile u32 *res = (volatile u32 *)0x40002a0;
    s32 d;
    int token;
    if (p == 0) {
        *(u16 *)(data_02077128 + 0x30) = 0;
        return;
    }
    token = ((int (*)(void))func_02003ffc)();
    d = p[2];
    *ctl = 0;
    *num = 0x10000000;
    den[0] = d;
    den[1] = 0;
    *(s32 *)(data_02077128 + 0x18) = p[0];
    *(s32 *)(data_02077128 + 0x1c) = p[2];
    while (*ctl & 0x8000) {}
    *(u32 *)(data_02077128 + 0x20) = *res;
    d = p[3];
    *ctl = 0;
    *num = 0x10000000;
    den[0] = d;
    den[1] = 0;
    *(s32 *)(data_02077128 + 0x24) = p[1];
    *(s32 *)(data_02077128 + 0x28) = p[3];
    while (*ctl & 0x8000) {}
    *(u32 *)(data_02077128 + 0x2c) = *res;
    ((void (*)(int))func_02004010)(token);
    *(u16 *)(data_02077128 + 0x30) = 1;
}

int func_02007c04(void *p)
{
    unsigned char *b = (unsigned char *)0x027ffc80;
    unsigned short a, c, f, g;
    unsigned char d, e, h, i;
    a = *(unsigned short *)(b + 0x58);
    c = *(unsigned short *)(b + 0x5a);
    d = *(b + 0x5c);
    e = *(b + 0x5d);
    f = *(unsigned short *)(b + 0x5e);
    g = *(unsigned short *)(b + 0x60);
    h = *(b + 0x62);
    i = *(b + 0x63);
    if (a == 0 && f == 0 && c == 0 && g == 0) return 0;
    return !func_02007798(p, a, c, d, e, f, g, h, i);
}

void func_02007c90(void)
{
    extern void func_0200564c(void);
    extern int func_02005830(u32, u32);
    extern void func_02005858(u32, u32);
    extern void func_02007d20(u32, u32, u32);
    if (*(u16 *)&data_02077124 != 0) return;
    *(u16 *)&data_02077124 = 1;
    func_0200564c();
    *(u16 *)(data_02077128 + 0x32) = 0;
    *(u16 *)(data_02077128 + 0x36) = 0;
    *(u16 *)(data_02077128 + 0xc) = 0;
    *(u32 *)(data_02077128 + 0x0) = 0;
    *(u32 *)(data_02077128 + 0x10) = 0;
    *(u16 *)(data_02077128 + 0x30) = 0;
    *(u16 *)(data_02077128 + 0x34) = 0;
    while (func_02005830(6, 1) == 0) {}
    func_02005858(6, (u32)func_02007d20);
}

#undef data_02077128
#undef TOUCH_STATE
#define TOUCH_STATE data_02077128
void func_02007d20(u32 tag, u32 data, u32 error)
{
    u16 result = (u16)data;
    u16 command = (u16)((result & 0x7f00) >> 8);
    int reason;

    if (error) {
        data_02077128.errorFlags |= 1 << command;
        if (data_02077128.callback) {
            data_02077128.callback(command, 4, 0);
        }
        return;
    }
    if (command == 0x10) {
        RawTouchSample raw;
        TouchSample *sample;

        data_02077128.index++;
        if (data_02077128.index >= data_02077128.sampleCount) {
            data_02077128.index = 0;
        }
        sample = &data_02077128.samples[data_02077128.index];
        raw.half[0] = *(u16 *)0x027fffaa;
        raw.half[1] = *(u16 *)0x027fffac;
        sample->x = raw.bits.x;
        sample->y = raw.bits.y;
        sample->touch = (u8)raw.bits.touch;
        sample->validity = (u8)raw.bits.validity;
        if (data_02077128.callback) {
            data_02077128.callback(command, 0, (u8)data_02077128.index);
        }
        return;
    }
    if (!(data & 0x1000000)) {
        return;
    }
    switch (result & 0xff) {
    case 0:
        switch (command) {
        case 0: {
            RawTouchSample raw;

            raw.half[0] = *(u16 *)0x027fffaa;
            raw.half[1] = *(u16 *)0x027fffac;
            data_02077128.sample.x = raw.bits.x;
            data_02077128.sample.y = raw.bits.y;
            data_02077128.sample.touch = (u8)raw.bits.touch;
            data_02077128.sample.validity = (u8)raw.bits.validity;
            data_02077128.state = 0;
            break;
        }
        case 1:
            data_02077128.state = 2;
            break;
        case 2:
            data_02077128.state = 0;
            break;
        }
        data_02077128.commandFlags &= ~(1 << command);
        if (data_02077128.callback) {
            data_02077128.callback(command, 0, 0);
        }
        break;
    case 4:
        reason = 3;
        goto failed;
    case 2:
        reason = 1;
        goto failed;
    case 3:
        reason = 2;
    failed:
        data_02077128.errorFlags |= 1 << command;
        data_02077128.commandFlags &= ~(1 << command);
        if (data_02077128.callback) {
            data_02077128.callback(command, reason, 0);
        }
        break;
    default:
        func_02004078();
        break;
    }
}

void func_02007fe0(void *arg) {
    func_02008070(data_02077174, arg);
}

extern unsigned char data_0207716c[];
void func_02007ff8(void *arg) {
    func_02008070(data_0207716c, arg);
}

void func_020080bc(void *, void *);
void func_02008010(void *arg) {
    func_020080bc(data_02077174, arg);
}

void func_02008104(void *, void *);
void func_02008028(void *arg) {
    func_02008104(data_0207716c, arg);
}

void func_02008040(void *node){while(node != 0){void **entry=(void **)node;void (*callback)(void *)=(void (*)(void *))entry[0];callback(entry[1]);node=entry[2];}}

void func_02008070(void *head,void *target){void *current;void *previous;if(!head)return;current=*(void**)head;previous=current;if(!current)return;do{if(current==target){if(current==previous)*(void**)head=*(void**)((char*)current+8);else *(void**)((char*)previous+8)=*(void**)((char*)current+8);return;}previous=current;current=*(void**)((char*)current+8);}while(current);}

void func_020080bc(void *head,void *item){void *n;void *next;if(!head)return;n=*(void**)head;if(n==0){*(void**)((char*)item+8)=0;*(void**)head=item;return;}next=*(void**)((char*)n+8);while(next!=0){n=next;next=*(void**)((char*)n+8);}*(void**)((char*)item+8)=next;*(void**)((char*)n+8)=item;}

void func_02008104(void *a, void *b) { if(a) { void *value=*(void**)a; *(void**)((char*)b+8)=value; *(void**)a=b; } }

void func_02008118(int x) { func_02008138(x==1 ? x : 0,0,0,1); }

int func_02008138(int param_1, int param_2, int param_3, int param_4) {
    switch (param_1) {
    case 1:
        if (param_3 == 0 && *(u32 *)0x027ffc3c - data_02077170 <= 7) {
            return 0;
        }
        if (param_2 != 0) {
            if (param_4 != 0) {
                func_0200861c(param_2);
            } else {
                func_02008658(param_2, 0, 0);
            }
        }
        *(u16 *)0x04000304 = *(u16 *)0x04000304 | 1;
        break;
    case 0:
        *(u16 *)0x04000304 = *(u16 *)0x04000304 & ~1;
        data_02077170 = *(u32 *)0x027ffc3c;
        if (param_2 != 0) {
            if (param_4 != 0) {
                func_0200861c(param_2);
            } else {
                func_02008658(param_2, 0, 0);
            }
        }
        break;
    }
    return 1;
}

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
