#include "common.h"

typedef struct { u32 w[8]; } Block32;

static const u32 _L_020041b0 = 0x027ffc80;
extern void func_01ff81ac(int, u32, u32, u32);
void func_01ff81e4(s32, u32, u32, u32);
extern void func_02004428(const unsigned char *src, unsigned char *dst, int size);
extern u32 func_02003ffc(void);
extern void func_02005264(u32);
extern void func_02004010(u32, u16);
extern u32 data_020754ec;
extern u32 data_020754fc;
extern u32 data_020754f0;
extern int func_0200577c(int, int, int);
extern void func_02005858(int, void (*)(u32,u32));
extern int func_02003114(void);
extern int func_02005830(int, int);
extern void func_02004cc4(u32,u32);
typedef struct { u32 a,b,c,d,e,f,g,h; } EightWords;

extern u32 data_020754f4;
extern u32 data_02075448;
extern u32 data_02075440;
extern u8 func_02003d2c[];
extern void func_0200514c(void);extern u16 data_020754cc;
extern u32 data_020754d8[2];
extern u32 data_020754d4;
extern u32 data_020754d0;
extern u16 name;
void func_02004778(u32, u32, u32, u32, u32);
extern u32 data_020754e8;
void func_02003eb0(void)
{
  int new_var;
  u32 address = *((volatile u32 *) 0x027ffd9c);
  volatile u32 *new_var2;
  if (address < 0x02600000)
  {
    goto clear_value;
  }
  if (address < 0x02800000)
  {
    data_02075448 = address;
    goto validate;
  }
  new_var = 0x40000000;
  clear_value:
  data_02075448 = 0;

  new_var2 = (volatile u32 *) (func_02003d2c + 0xfdc);
  validate:
  if (data_02075448 == 0)
  {
    goto reset;
    goto reset;
  }

  if ((func_0200309c() & new_var) == 0)
  {
  }
  return;
  reset:
  *((volatile u32 *) 0x027ffd9c) = 0x027c3000;

  *new_var2 = 0x027c3000;
  data_02075440 = 0;
}

void func_02003f40(u32 index) {
    *(volatile u16 *)(0x04000102 + index * 4) = 0;
}

void func_02003f58(u32 index, u16 mask, u16 value) {
    *(volatile u16 *)(0x04000100 + index * 4) = ~mask;
    *(volatile u16 *)(0x04000102 + index * 4) = value | 0xc0;
}

void func_02003f78(void) {
 if (data_020754cc == 0) {
  data_020754cc=1;
  ((u32 *)data_020754d8)[0]=0;
  ((u32 *)data_020754d8)[1]=0;
  func_020022b4(4);
  data_020754d4=0;
  data_020754d0=0;
 }
}

void func_02003fe8(void) { u32 t; u32 cpsr = func_0200b0f0(0); t = (cpsr & 0x7f); }

u32 func_02003ffc(void) {
    u32 r0, r1;
    volatile u32 *r4 = (volatile u32 *)0x1F80004C;
    *(r4) = __getcpsr();
    return (*(r4) & 0x80);
}

void func_02004060(void) {
    // placeholder
}

void func_0200406c(u32 n)
{
    u32 t;
    do {
        t = n;
        n -= 4;
    } while (t >= 4);
}

void func_02004078()
{
    while (1) {
        func_02003ffc();
        func_02004060();
    }
}
