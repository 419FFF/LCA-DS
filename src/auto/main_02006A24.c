/* 31 functions from 0x02006A24 to 0x02007A08 (main), found by ds-decomp. */
#include "common.h"

extern u32 name; // data_020770b8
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
int *func_02006c1c(void){int key=func_02006cc0(); int *p; func_02003ffc(); p=(int *)*(u32 *)&data_020770a8; if(p==0) goto done; do { if(p[0]==key) goto done; p=(int *)p[1]; } while(p!=0); done: func_02004010(); return p;}

int func_02006c6c(void *a,void *b,int c,void *d){return func_02004588(b,(char *)*(char **)((char *)a+0x1c)+c,d),0;}

int func_02006c98(void *a,void *b,int c,void *d){return func_02004588((char *)*(char **)((char *)a+0x1c)+c,b,d),0;}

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
extern const unsigned char *data_02077128;
int func_02006e4c(void *a) {
    int result;
    u32 *p = (u32 *)((u8 *)a + 0xc);
    u32 value;

    result = func_020067d4(a, 8);
    if (result == 0) return 0;

    *(int *)((char *)a + 8) = 0;
    *(int *)((char *)a + 0x10) = 0xe;

    value = *p;
    value &= ~0x30;
    *p = value;

    return 1;
}

typedef struct { u32 a, b; } Pair;
int func_02006ee8(void *a,Pair pr);
int func_02006e98(void *a) {
 Pair v;
 int ok=func_02006fc4(&v);
 if(ok) { 
  int res=func_02006ee8(a, v);
  if(res) return 1; 
 }
 return 0;
}

int func_02006ee8(void *a,Pair pr) { u32 p=pr.a,q=pr.b; volatile u32 *state; if(p==0) return 0; *(u32 *)((u8 *)a+8)=p; *(u32 *)((u8 *)a+0x2c)=p; *(u32 *)((u8 *)a+0x30)=q; if(!func_020067d4(a,6)) return 0; state=(volatile u32 *)((u8 *)a+0xc); *state|=0x10; *state&=~0x20; return 1; }

int func_02006f68(void *a,u32 p,u32 q,u32 r,u32 s) {
 u32 *state; int ok;
 *(u32 *)((u8 *)a+8)=p; *(u32 *)((u8 *)a+0x34)=s; *(u32 *)((u8 *)a+0x2c)=q; *(u32 *)((u8 *)a+0x30)=r;
 ok=func_020067d4(a,7);
 if(ok==0) return 0;
 state=(u32 *)((u8 *)a+0xc); *state |= 0x10; *state &= ~0x20; return 1;
}

int func_02006fc4(u32 a,u32 b) {
 u8 temp[0x44];
 func_020071f4(temp);
 return func_02007094(temp,b,a,0)!=0;
}

int func_02007008(void *a,u32 b,s32 c,s32 d) { 
    s32 old = *(s32 *)((u8 *)a+0x28); 
    s32 delta = *(s32 *)((u8 *)a+0x24) - old; 
    s32 val = c; 
    if (val > delta) { 
        val = delta; 
    } 
    *(u32 *)((u8 *)a+0x2c) = b; 
    *(s32 *)((u8 *)a+0x30) = c; 
    if (val < 0) { 
        val = 0; 
    } 
    *(s32 *)((u8 *)a+0x34) = val; 
    
    if (d == 0) { 
        *(u32 *)((u8 *)a+0xc) |= 4; 
        func_020067d4(a, 0); 
        // The inner if is required by the target assembly structure, even if redundant in C logic.
        if (d == 0) { 
            if (func_02006da0(a)) { 
                val = *(s32 *)((u8 *)a+0x28) - old; 
            } else { 
                val = -1; 
            } 
        } 
    } 
    return val; 
}

int func_020071f4(void *p) { *(u32 *)((u8 *)p+0)=0; *(u32 *)((u8 *)p+4)=*(u32 *)((u8 *)p); *(u16 *)((u8 *)p+0x18)=0; *(u32 *)((u8 *)p+8)=0; *(u32 *)((u8 *)p+0x10)=0xe; *(u32 *)((u8 *)p+0xc)=0; return; }

unsigned long func_0200721c(void)
{
  u32 *p_name;
  int new_var;
  u32 *new_var2;
  if (*(&name))
  {
    return;
  }
  new_var = 1;
  new_var2 = &name;
  *new_var2 = ((((((((new_var & 0xFFu) & 0xFFu) & 0xFFu) & 0xFFu) & 0xFFu) & 0xFFu) & 0xFFu) & 0xFFu) & 0xFFu;
  func_020072cc();
}

void func_02007258(int *param_1,int param_2)
{
  int iVar1;
  int iVar3;
  int *piVar2;
  
  iVar3 = *param_1;
  piVar2 = (int *)param_1[1];
  if (iVar3) {
    *(int **)(iVar3 + 4) = piVar2;
  }
  if (piVar2 != (int *)0x0) {
    *piVar2 = iVar3;
  }
  iVar3 = *(int *)(param_2 + 4);
  while (iVar1 = iVar3, iVar1 != 0) {
    param_2 = iVar1;
    iVar3 = *(int *)(iVar1 + 4);
  }
  *(int **)(param_2 + 4) = param_1;
  *param_1 = param_2;
  param_1[1] = 0;
  return;
}

void func_020072a0(int *param_1)
{
  int iVar2;
  int *piVar1;
  
  iVar2 = *param_1;
  piVar1 = (int *)param_1[1];
  if (iVar2 != 0) {
    *(int **)(iVar2 + 4) = piVar1;
  }
  if (piVar1 != (int *)0x0) {
    *piVar1 = iVar2;
  }
  *param_1 = 0;
  param_1[1] = *param_1;
  return;
}

extern void func_02009710(void);
extern void func_02006714(int *);
extern void func_02006660(int *, int, int);
extern void func_020065c4(int *, int, int);
extern int func_020065e4(int *, int, int, int, int, int, int, int);
int func_020072cc(u32 param_1) {
    u32 *pa = (u32 *)0x27ffe40;
    u32 *pb = (u32 *)0x27ffe48;
    data_020770c0 = param_1;
    data_020770bc = func_02002418();
    data_020770c4[0] = 0;
    data_020770c4[1] = 0;
    data_020770cc[0] = 0;
    data_020770cc[1] = 0;
    func_02009710();
    func_02006714(data_020770d4);
    func_02006660(data_020770d4, (int)&data_020473b0, 3);
    if (*(volatile u16 *)0x27ffc40 == 2) {
        data_020770c4[0] = -1;
        data_020770c4[1] = 0;
        data_020770cc[0] = -1;
        data_020770cc[1] = 0;
        func_020065c4(data_020770d4, (int)func_0200746c, -1);
        func_020065e4(data_020770d4, 0, 0, 0, 0, 0, (int)func_02007474, (int)func_0200750c);
        return;
    }
    func_020065c4(data_020770d4, (int)func_0200747c, 0x602);
    if (pa[0] == -1) return;
    if (pa[0] == 0) return;
    if (pb[0] == -1) return;
    if (pb[0] == 0) return;
    func_020065e4(data_020770d4, 0, pb[0], pb[1], pa[0], pa[1], (int)func_02007514, (int)func_0200750c);
}

u32 func_0200746c(void) { return 4; }

int func_02007474(void){return 1;}

int func_0200747c(void *a, int op) {
    switch (op) {
    case 9:
        func_02009318((u16)data_020770bc);
        return 0;
    case 10:
        func_020092f8((u16)data_020770bc);
        return 0;
    case 1:
        return 4;
    default:
        return 8;
    }
}

int func_0200750c(void){return 1;}

void func_02007560(void *a) { func_0200673c(a, 0); }

extern u32 data_020770bc;
extern u32 data_020770c0;
void func_02007570(u32 *p) { u32 a=p[0], b=p[1]; u32 *d0=(u32 *)0x04000290; u32 *d1=(u32 *)0x04000298; d0[0]=a; d0[1]=b; a=p[2]; b=p[3]; d1[0]=a; d1[1]=b; *(u16 *)0x04000280=*(u16 *)((u8 *)p+0x18); a=p[4]; b=p[5]; ((u32 *)0x040002b8)[0]=a; ((u32 *)0x040002b8)[1]=b; *(u16 *)0x040002b0=*(u16 *)((u8 *)p+0x1a); }

void func_020075dc(u32 *p)
{
  register u32 *a = (u32 *) 0x04000290;
  register u32 *b = (u32 *) 0x04000298;
  register u32 *c = (u32 *) 0x040002b0;
  register u16 *d = (u16 *) 0x04000280;
  register u16 *e = (u16 *) 0x040002b8;
  register u32 x;
  register u32 y;
  register u16 z;
  x = a[0];
  y = a[1];
  p[0] = x;
  p[1] = y;
  y = b[0];
  x = y;
  y = b[1];
  p[2] = x;
  p[3] = y;
  z = (*d) & 3;
  *((u16 *) (((u8 *) p) + 0x18)) = z;
  x = c[1];
  y = c[0];
  if (y && y)
  {
  }
  p[4] = x;
  p[5] = y;
  z = (*e) & 1;
  *((u16 *) (((u8 *) p) + 0x1a)) = z;
}

void func_02007650(u16 param_1) {
    u16 val = *(u16 *)((const void *)data_02077128 + 0x36);
    if (val & param_1) return;
}
static void str_data(u32 val, void *ptr) {
    *(u32 *)ptr = val;
}
