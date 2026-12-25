/* 35 functions from 0x020118D8 to 0x020128D4 (main), found by ds-decomp. */
#include "common.h"
typedef struct S8 { int x, y; } S8;
extern void func_02012898(u32, u32);
extern void func_02014c6c(char *, char *, unsigned int);

typedef struct Obj12704 {
    u8 pad0[4];
    u32 f0 : 2;
    u32 mode : 3;
    u32 f5 : 2;
    u32 kind : 3;
    u32 rest4 : 22;
    u32 state : 3;
    u32 rest8 : 29;
    u8 padC;
    u8 flagD;
    u8 padE[0x18 - 0xe];
    u32 unk18;
    u8 pad1C[0x28 - 0x1c];
    u32 unk28;
} Obj12704;

typedef struct { u32 a, b; } P2;

typedef struct { u16 id; u16 b; u8 c; u8 f0 : 1; u8 f1 : 1; u8 f2 : 6; u8 pad[2]; u32 w8; } Shared11cd4;
extern int func_02019240();
extern int func_02012148();


extern u32 data_0207888c;
extern u32 data_02078884;
extern u32 data_02078794[];

extern u32 data_02078784;
extern int data_02078788[3];
extern u32 data_02078798;
extern u32 data_020787c0;
extern u32 func_02002334(u32);
extern void func_020042e4(void *, u32, u32, u32);
extern void func_02004458(void *, void *, u32);
extern void func_020034e8(void);
extern u8 data_020787c4[];
static inline void read_u16(u16 *dst, u8 *s) {
    *dst = s[0] & 0xff;
    *dst |= (s[1] << 8) & 0xff00;
}

extern int data_02078788[3];

extern void func_02011b4c(u32);
extern void func_02004078(void);

extern u32 data_020474e4[];
extern void CpuSet(const void *, void *, u32);
extern int func_02002418(void);
extern u32 data_020787a0[];

void func_02011e54(void *a, u32 b) {
 if ((b & 0x3f) == 0x11) {
   int r = 0;
   u32 v = *(u32 *)data_020787a0;
   if (v) r = ((int (*)(void))v)();
   if (r == 0) return;
   func_02011e34();
 } else func_02004078();
}

void func_02011eb4(void *a, u32 b)
{
    extern u32 data_02078794[];

    if ((b & 0x3f) == 1) {
        *(u16 *)data_02078794 = 1;
        return;
    }
    func_02004078();
}

void func_020120ac(void) {
    extern u32 data_0207879c;
    extern u32 data_020787a0[];
    extern void func_02011eb4(void *,u32);
    if (data_0207879c != 0) return;
    data_0207879c = 1;
    func_02011df4();
    func_0200564c();
    while (func_02005830(13, 1) == 0) {}
    func_02005858(13, (u32)func_02011eb4);
    func_02011ef0();
    func_02005858(13, 0);
    func_02005858(13, (u32)func_02011e54);
    data_020787a0[0] = 0;
}

void func_0201227c(void *param_1)
{
    if (data_0207888c == 0) {
        func_02019240();
        if (data_02078884 != 0) {
            ((void (*)(void))data_02078884)();
            data_02078884 = 0;
        }
    }
    func_02012148(param_1);
}

u32 func_020122d0(u32 a, u32 b, u32 c, u32 d, u32 e) { P2 x; P2 y; u32 out[3]; x.a = a; x.b = b; y.a = c; y.b = d; func_020124b4(out, x, y, e); return out[0]; }

extern u8 data_020473dc[228];
s32 func_02012704(Obj12704 *p);

void func_020126cc(u32 *p);
void func_02012700(u32 a, u32 *b);

extern u8 * _L_02011aec;
u32 const LITERAL1_ADDR = 0x27ffc30;
u32 const LITERAL2_VAL = 0xffff;
u32 const ADDR2_OFFSET = 0x50c;
u32 const ADDR3_OFFSET = 0x518;
extern u32 data_02078794[];
static const u32 lit_pool[] = {0x50c, 0xffff};
int func_02012148()
{
  extern u32 data_020789d8[];
  extern struct 
  {
    int a;
    int b;
    struct 
    {
      char pad[0x6c];
      int v;
    } *p;
  } data_020751d4;
  extern int data_02078990;
  extern int data_020789b4;
  extern int data_02078888;
  extern void (*data_02078890[])(void);
  extern void (*data_02078880)(void);
  if (func_0200330c(data_020789d8) == 0)
  {
    data_02078990 = data_020751d4.p->v;
    data_020789b4 = 1;
  }
  else
  {
    ;
    if (data_02078990 == data_020751d4.p->v)
    {
      data_020789b4++;
    }
    else
    {
      func_02003440(data_020789d8);
      data_02078990 = data_02078888;
      data_020789b4 = 1;
      while (data_02078888 > 0)
      {
        data_02078888--;
        data_02078890[data_02078888]();
      }

    }
  }
  if ((--data_020789b4) == 0)
  {
    func_020033cc(data_020789d8);
    if (data_02078880 != 0)
    {
      data_02078880();
      data_02078880 = 0;
    }
    func_02012704(0);
  }
  func_02019158();
}
