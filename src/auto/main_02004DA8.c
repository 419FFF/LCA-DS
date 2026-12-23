/* 27 functions from 0x02004DA8 to 0x02005A7C (main), found by ds-decomp. */
#include "common.h"

typedef struct { u8 pad[0x20]; s16 a[16]; u32 z; } T5348;
typedef struct { u32 type:5; u32 flag:1; u32 data:26; } Msg5658;
extern u32 func_02003ffc(void);
extern int func_02004010();
void func_020058cc(void);
extern void func_0200514c(void);
extern unsigned char data_02076fc0[96];
typedef struct {
    u8 pad_0[8];
    u8 unk_8;
    u8 pad_9[3];
} Entry_02076fc0;
extern volatile unsigned int data_020754f4;
extern volatile unsigned int data_020754f0;
extern volatile unsigned int data_0207550c;
extern volatile unsigned int data_020754f8;
extern u32 data_02077028[];
extern u32 data_02075500, data_020754fc, data_02075508;
extern struct Node5148 *data_020754ec;
extern u32 data_02075510[];
extern u32 func_020053c8(void);
extern int func_02004d6c(int);
extern int func_02005068(int);
extern void func_02004c24(void);
extern u32 func_02003514(u32, u32);
extern void func_0200354c(u32*, u32);
extern unsigned int func_02004da8(void);
struct Node5148;
extern struct Node5148 data_020757c0[];
extern volatile unsigned short data_02077020[4];
extern volatile unsigned short data_0203fe20[];
unsigned int func_02004da8(void)
{
    if (data_020754f4 == 0) {
        return data_020754f0;
    } else {
        return data_0207550c;
    }
}

void func_02004dd4(int param)
{
    if (func_02004d6c(param) != 0) {
        return;
    }
    while (func_02005068(0) != 0) {
    }
    if (func_02004d6c(param) != 0) {
        return;
    }
    func_02004c24();
    if (func_02004d6c(param) != 0) {
        return;
    }
    do {
        func_02005068(1);
    } while (func_02004d6c(param) == 0);
}

extern u32 data_02075508, data_02075504;
extern u32 data_02075510[];
extern s32 func_0200577c(u32 a, s32 b, u32 c);
int func_02004e64(int param)
{
  int i;
  int new_var;
  new_var = 0;
  if (data_020754f4 == new_var)
  {
    return 1;
    i++;
  }
  if (((int) data_02075508) >= 8)
  {
    if (param == new_var)
    {
      return new_var;
    }
    func_02005068(1);
  }
  if (((int) data_02075508) < 8)
  {
    func_0200354c((u32 *) data_020757c0, 0x1800);
  }
  if ((func_0200577c(7, data_020754f4, 0) < 0) & 0xFFFFFFFF)
  {
    if (param == 0)
    {
      return 0;
    }
    while (func_0200577c(7, data_020754f4, 0) < 0)
    {
    }

  }
  i = data_02075504;
  data_02075510[i] = data_020754f4;
  data_02075504 = i;
  if (i > 8)
  {
    i = 0;
    data_02075504 = i;
  }
  data_0207550c++;
  data_020754f4 = i;
  data_020754f8 = i;
  data_02075508++;
  return 1;
}

void func_02004f98(u32 *param)
{
    u32 *tail = (u32 *)&data_020754f8;
    if (*tail == 0) {
        *tail = (u32)param;
        *(u32 *)&data_020754f4 = (u32)param;
    } else {
        *(u32 *)*tail = (u32)param;
        *tail = (u32)param;
    }
    *param = 0;
}

int func_02004fcc(int param) {
    int x;
    if(func_02003114()!=0) { return 0; }
    x=func_02004bec();
    if(x!=0) { return x; }
    if(param==0) { return 0; }
    x=func_02004cf4();
    if(x>0) {
        do { x=func_02005068(0); } while(x!=0);
        x=func_02004bec();
        if(x!=0) return x;
    } else {
        func_02004e64(1);
    }
    func_02004c24();
    do { func_02005068(1); x=func_02004bec(); } while(x==0);
    return x;
}

extern u32 D_027FFC00[];

extern u16 data_02077024;
extern u32 data_02077028[];
void func_02005658(void);
void func_02002368(u32 a, void *b);
void func_020022fc(u32 a);
u32 func_02003ffc(void);

static void func_02004c58(void);
typedef struct Node5148 { struct Node5148 *next; u32 f[5]; } Node5148;
extern Node5148 data_020757c0[];
extern Node5148 *data_020754ec;
extern u32 data_020767c0[];
extern u32 data_02075508, data_02075500, data_02075504, data_020754fc;
extern u32 data_02076fa8[], data_02075540[];
void func_0200514c(void) {
    s32 i;
    Node5148 *n;
    u32 base;
    u32 sz = 0x18;
    u32 zero = 0;
    u32 one = 1;
    u32 *r;
    u32 *slot = (u32 *)data_02077020;
    func_02004c58();
    n = data_020757c0;
    data_020754ec = n;
    i = 0;
    base = (u32)n;
    do {
        i++;
        *(u32 *)n = base + i * sz;
        n = (Node5148 *)((u8 *)n + sz);
    } while (i < 255);
    data_020754fc = (u32)data_02076fa8;
    data_020767c0[0x7e8/4] = zero;
    data_020754f4 = zero;
    data_020754f8 = zero;
    data_02075508 = zero;
    data_02075500 = zero;
    data_02075504 = zero;
    data_0207550c = one;
    data_020754f0 = zero;
    *slot = (u32)data_02075540;
    func_02005348(0);
    r = ((u32 *(*)(int))func_02004fcc)(one);
    if (r == 0) return;
    r[1] = 0x1a;
    r[2] = *slot;
    func_02004f98(r);
    func_02004e64(one);
}

void func_02005264(int param)
{
    u32 *entry;
    entry = (u32 *)(data_02076fc0 + (param & 0xff) * 12);
    if (((param >> 8) & 0xff) != *((u8 *)entry + 8)) {
        return;
    }
    if (entry[0] == 0) {
        return;
    }
    ((void (*)(u32))entry[0])(entry[1]);
}

u8 func_020052c4(int index, u32 a, u32 b)
{
    u8 *p;
    *(u32 *)(data_02076fc0 + index * 12) = a;
    p = data_02076fc0 + index * 12;
    *(u32 *)(p + 4) = b;
    p[8]++;
    return p[8];
}

int func_02005068(int param)
{
    u32 *node;
    u32 *p;
    u32 *h;
    if (param == 0) {
        if (data_020754f0 != func_020053c8()) goto work;
        return 0;
    }
    if (func_020053c8() == data_020754f0) return 0;
work:
    node = (u32 *)data_02075510[data_02075500++];
    if ((int)data_02075500 > 8) data_02075500 = 0;
    p = node;
    if (*p) {
        do { p = (u32 *)*p; } while (*p);
    }
    h = (u32 *)data_020754fc;
    if (h) *h = (u32)node; else data_020754ec = (struct Node5148 *)node;
    data_020754fc = (u32)p;
    data_02075508--;
    data_020754f0++;
    return (int)node;
}
