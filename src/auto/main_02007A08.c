/* 30 functions from 0x02007A08 to 0x0200898C (main), found by ds-decomp. */
#include "common.h"
extern u32 data_02077124;
extern u8 data_020771a0[3];
extern unsigned char data_0207719c[];
extern u32 data_02077178[4];
extern u8 data_02077128[];
extern u32 data_02077164;
extern u32 data_02077168;
void func_02008aa4(void);
int func_02005830(int, int);
void func_02005858(int, void *);
void func_02007d20(void);

extern unsigned char data_02077128[];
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

void func_02007a60(void) { struct State { int (*callback)(int,int,int); unsigned char unk[0x30]; unsigned short field34,field36; }; int value=func_02003ffc(); register int status=func_0200577c(6,0x03000000,0)>=0; if(status==0) { func_02004010(value); ((struct State*)data_02077128)->field34|=1; if(((struct State*)data_02077128)->callback) ((struct State*)data_02077128)->callback(0,4,0); } else { ((struct State*)data_02077128)->field36|=1; ((struct State*)data_02077128)->field34&=~1; func_02004010(value); } }

void func_02007b00(s16 *p) {
    volatile u16 *ctl = (volatile u16 *)0x4000280;
    volatile u32 *num = (volatile u32 *)0x4000290;
    volatile u32 *den = (volatile u32 *)0x4000298;
    volatile u32 *res = (volatile u32 *)0x40002a0;
    u32 k = 0x10000000;
    s32 d;
    if (p == 0) {
        *(u16 *)(data_02077128 + 0x30) = 0;
        return;
    }
    func_02003ffc();
    d = p[2];
    *ctl = 0;
    *num = k;
    den[0] = d;
    den[1] = 0;
    *(s32 *)(data_02077128 + 0x18) = p[0];
    *(s32 *)(data_02077128 + 0x1c) = p[2];
    while (*ctl & 0x8000) {}
    *(u32 *)(data_02077128 + 0x20) = *res;
    d = p[3];
    *ctl = 0;
    *num = k;
    den[0] = d;
    den[1] = 0;
    *(s32 *)(data_02077128 + 0x24) = p[1];
    *(s32 *)(data_02077128 + 0x28) = p[3];
    while (*ctl & 0x8000) {}
    *(u32 *)(data_02077128 + 0x2c) = *res;
    func_02004010();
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

void func_02007c90(void) { volatile u16 *g = (u16 *)&data_02077124; volatile u8 *p = data_02077128; int x; if (*g) return; *g = 1; func_0200564c(); *(volatile u32 *)p = 0; *(volatile u16 *)(p + 0xc) = 0; *(volatile u16 *)(p + 0x30) = 0; *(volatile u16 *)(p + 0x32) = 0; *(volatile u16 *)(p + 0x34) = 0; *(volatile u32 *)(p + 0x10) = 0; do { x = func_02005830(6, 1); } while (x == 0); func_02005858(6, func_02007d20); }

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

int func_02008550(void *a, void *b) { u32 value; int result = func_0200858c(a, b, func_02008aa4, &value); if(result) return 0; func_02008aac(); return value; }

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
;

int func_020086fc(u32 idx, u32 a, u32 b, u32 c) {
    int r = 0;
    u32 *p;
    u32 v;
    if (func_02008ac4() == 0) return 1;
    v = (idx & 0xff) | 0x3006500;
    *(u16 *)(data_0207719c + idx * 8) = r;
    p = data_02077178;
    p[1] = b;
    p[2] = c;
    *(u32 *)(data_020771a0 + idx * 8) = a;
    func_02008454((void *)v);
    return r;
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

int func_020087e8(u32 param_1, u32 param_2) {
  int result;
  
  /* First call to helper function */
  result = func_02008ac4();
  
  if (result != 0) {
    /* Load data from external variables */
    u32 *data = &data_02077164;
    u32 *data2 = &data_02077168;
    
    /* Call func_02008454 with param_1 */
    func_02008454((void*)param_1);
    
    /* Call func_02008138 with some parameters */
    func_02008138(0, 2, 0, 0);
    
    /* Call func_02008454 again with param_1 & 0xff | data[0] */
    func_02008454((void*)(param_1 & 0xff | data[0]));
    
    /* Call func_02008454 again with param_2 & data2[0] | data2[1] */
    func_02008454((void*)(param_2 & data2[0] | data2[1]));
    
    return 0;
  }
  
  /* Return 1 if result was 0 */
  return 1;
}
extern u8 data_020771a0[3];
extern unsigned char data_0207719c[];
extern u32 data_02077178[4];
extern u8 data_020771a0[3];
extern unsigned char data_0207719c[];

static inline void func_02008a50(int param) { }
extern unsigned int data_02077164;
extern unsigned int data_02077168;
