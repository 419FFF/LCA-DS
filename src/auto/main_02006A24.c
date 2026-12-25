/* 31 functions from 0x02006A24 to 0x02007A08 (main), found by ds-decomp. */
#include "common.h"

typedef struct { int x, y, z; } V3_7094;
typedef struct { int x; u16 a, b; int z; } T7094;
extern V3_7094 data_020770ac;
extern u32 data_020770b8;
#define name data_020770b8
extern u32 data_020770bc;
extern u32 data_020770c0;
extern u32 data_020770c4[2];
extern u32 data_020770cc[2];
extern int data_020770d4[];
extern int data_020473b0;
extern int func_02002418(void);
extern unsigned int func_0200746c();
extern int func_02007474();
extern int func_0200750c();
extern int func_0200747c(void *a, int op);
extern int func_02007514();

extern int *data_020770a8;
int *func_02006c1c(void);
extern void func_0200657c(void *p, int n);
extern void func_02002a04(void *p);
void *func_02006a24(u8 *obj)
{
  volatile u32 *new_var4;
  u8 *p;
  volatile u32 *new_var5;
  u8 *next;
  volatile u32 *new_var;
  u8 *r4;
  volatile int new_var3;
  u8 buf[0x44];
  int r7;
  unsigned int new_var2;
  u8 *new_var6;
  r7 = func_02003ffc();
  new_var6 = obj + 0x10;
  new_var = (volatile u32 *) (obj + 0x10);
  new_var4 = (new_var5 = (volatile u32 *) (obj + 0x10));
  r7 = 0;
  r7 = ((*new_var) & 0x20) != r7;
  if (r7)
  {
    *new_var4 &= ~0x20;
    p = *((u8 **) (obj + 0x18));
    if (p)
    {
      do
      {
        next = *((u8 **) (p + 4));
        r7 = ((*((u32 *) (p + 0xc))) & 2) != 0;
        *((u8 **) (obj + 0x18)) = next;
        new_var3 = r7;
        if (new_var3)
        {
          if ((*((u8 **) (obj + 0x18))) == p)
          {
          }
          func_0200657c(p, 3);
          if (next == 0)
          {
            next = *((u8 **) (obj + 0x18));
          }
        }
        p = next;
      }
      while (p != 0);
    }
  }
  r7 = ((*new_var) & 8) != 0;
  if (!r7)
  {
    r4 = *((u8 **) (obj + 0x18));
    if (r4)
    {
      r7 = ((*((volatile u32 *) (obj + 0x10))) & 0x10) == 0;
      if (r7)
      {
        *new_var |= 0x10;
      }
      func_02004010(r7);
      if (r7 && ((*((u32 *) (obj + 0x4c))) & 0x200))
      {
        do
        {
          ((void (*)(void *, int)) (*((u32 *) (obj + 0x48))))(r4, 9);
        }
        while (0);
      }
      if (!((*((u32 *) (r4 + 0xc))) & 4))
      {
        return r4;
      }
      func_02002a04(r4 + 0x18);
      return 0;
    }
  }
  r7 = 0 != ((*((volatile u32 *) (obj + 0x10))) & 0x10);
  if (r7)
  {
    *((volatile u32 *) (obj + 0x10)) &= ~0x10;
    if ((*((u32 *) (obj + 0x4c))) & 0x400)
    {
      func_020071f4(buf);
      *((u8 **) (buf + 8)) = obj;
      ((void (*)(void *, int)) (*((u32 *) (obj + 0x48))))(buf, 10);
    }
  }
  new_var2 = 0xFFFFu;
  r7 = ((*new_var) & 0x40) != 0;
  if (r7 != 0)
  {
    *new_var &= ~0x40;
    *((volatile u32 *) new_var6) |= ((((((((8 & 0xFFFFu) & 0xFFFFu) & 0xFFFFu) & 0xFFFFu) & 0xFFFFu) & new_var2) & 0xFFFFu) & 0xFFFFu) & 0xFFFFu;
    func_02002a04(obj + 0xe);
  }
  func_02004010(r7);
  return 0;
}

int *func_02006c1c(void)
{
  int key = func_02006cc0();
  int s = func_02003ffc();
  int *p;
  for (p = (int *)*(u32 *)&data_020770a8; p != 0 && p[0] != key; p = (int *)p[1])
  {
  }
  func_02004010(s);
  return p;
}

int func_02006c6c(void *a, void *b, int c, void *d)
{
    func_02004588(b, (char *)*(char **)((char *)a + 0x1c) + c, d);
    return 0;
}

int func_02006c98(void *a,void *b,int c,void *d){
    func_02004588((char *)*(char **)((char *)a+0x1c)+c,b,d);
    return 0;
}

int func_02006cc0(char *s,int n) {
 unsigned int value=0; int i; int shift;
 if(n<=3) {
  i=0;
  if(n>0) {
   shift=0;
   do {
    unsigned int c=(unsigned char)s[i];
    unsigned int d;
    if(c==0) break;
    d=c-0x41;
    if(d<=0x19) d+=0x61;
    else d+=0x41;
    i++;
    value |= d << shift;
    shift+=8;
   } while(i<n);
  }
 }
 return value;
}

int func_02006d24(int *a,int v,int c){switch(c){case 0:v+=a[8];break;case 1:v+=a[10];break;case 2:v+=a[9];break;default:return 0;} if((unsigned)v<(unsigned)a[8])v=a[8]; if(v>a[9])v=a[9]; a[10]=v; return 1;}

void func_02006d90(int a, int b, int c) {
    func_02007008(a, b, c, 0);
}

int func_02006da0(void *a) {
 int old; int same=0; int flag;
 u32 *state;
 old=func_02003ffc();
 flag=((*(u32 *)((u8 *)a+0xc)&1)!=0);
 if(flag) {
  same=(*(void **)(*(u8 **)((u8 *)a+8)+0x18)==a)?0:1;
  if(same) { state=(u32 *)((u8 *)a+0xc); *state |= 4; }
  do { func_02002a78((u8 *)a+0x18); } while (((*(u32 *)((u8 *)a+0xc)&1)!=0));
 }
 func_02004010(old);
 if(same) return func_0200693c(a);
 return *(s32 *)((u8 *)a+0x14)==0;
}

extern const unsigned char _L_02007254;
extern unsigned char data_02077128[24];
typedef struct {
    u32 low : 4;
    u32 state : 2;
    u32 high : 26;
} Flags_02006e4c;
