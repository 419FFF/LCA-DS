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

extern const unsigned char _L_02007254;
extern unsigned char data_02077128[24];
typedef struct {
    u32 low : 4;
    u32 state : 2;
    u32 high : 26;
} Flags_02006e4c;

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

int func_02006ee8(void *a, Pair pr)
{
    u32 p = pr.a;
    if (p == 0) return 0;
    *(u32 *)((u8 *)a + 8) = p;
    *(u32 *)((u8 *)a + 0x2c) = p;
    *(u32 *)((u8 *)a + 0x30) = pr.b;
    if (!func_020067d4(a, 6)) return 0;
    {
        u32 *f = (u32 *)((u8 *)a + 0xc);
        *f |= 0x10;
        *f &= ~0x20;
    }
    return 1;
}

#pragma opt_lifetimes off
#pragma opt_common_subs off
#pragma opt_propagation off
static inline void UpdateFlags_02006f68(u32 *flags)
{
 *flags |= 0x10;
 *flags &= ~0x20;
}

#pragma opt_common_subs off
int func_02006f68(void *a,u32 p,u32 q,u32 r,u32 s) {
 u8 *o = (u8 *)a;
 *(u32 *)(o+8)=p;
 *(u32 *)(o+0x34)=s;
 *(u32 *)(o+0x2c)=q;
 *(u32 *)(o+0x30)=r;
 if(!func_020067d4(a,7)) return 0;
 UpdateFlags_02006f68((u32 *)(o+0xc));
 return 1;
}
#pragma opt_common_subs reset
int func_02006fc4(u32 a,u32 b) {
 u8 temp[0x44];
 func_020071f4(temp);
 return func_02007094(temp,b,a,0)!=0;
}

int func_02007008(void *a,u32 b,s32 c,s32 d) {
    s32 old = *(s32 *)((u8 *)a+0x28);
    s32 delta = *(s32 *)((u8 *)a+0x24) - old;
    s32 val = c;
    u32 *flags;
    if (val > delta) {
        val = delta;
    }
    *(u32 *)((u8 *)a+0x2c) = b;
    if (val < 0) {
        val = 0;
    }
    *(s32 *)((u8 *)a+0x30) = c;
    *(s32 *)((u8 *)a+0x34) = val;
    flags = (u32 *)((u8 *)a+0xc);
    if (d == 0) {
        *flags |= 4;
    }
    func_020067d4(a, 0);
    if (d == 0) {
        if (func_02006da0(a)) {
            val = *(s32 *)((u8 *)a+0x28) - old;
        } else {
            val = -1;
        }
    }
    return val;
}

int func_02007094(int param_1, unsigned char *param_2, u32 param_3, int param_4)
{
  V3_7094 tmp;
  int i;
  int c;
  u32 *res;
  unsigned char *p;
  int ok;
  p = param_2;
  if (((*p) == '/') || ((*p) == '\\'))
  {
    tmp.x = data_020770ac.x;
    tmp.y = 0;
    tmp.z = 0;
    p = p + 1;
  }
  else
  {
    tmp = data_020770ac;
    i = 0;
    do
    {
      c = p[i];
      if (((c == 0) || (c == '/')) || (c == '\\'))
      {
        break;
      }
      if (c == ':')
      {
        res = (u32 *) ((u32 *(*)(unsigned char *, int)) func_02006c1c)(p, i);
        if (res == 0)
        {
          return 0;
        }
        ok = (res[4] & 2) ? (1) : (0);
        if (ok == 0)
        {
          return 0;
        }
        tmp.y = 0;
        tmp.z = 0;
        p = (p + i) + 1;
        if (((*p) == '/') || ((*p) == '\\'))
        {
          p = p + 1;
        }
        break;
      }
      i = i + 1;
    }
    while (i <= 3);
  }
  *((int *) (param_1 + 8)) = tmp.x;
  *((unsigned char **) (param_1 + 0x38)) = p;
  *((V3_7094 *) (param_1 + 0x2c)) = tmp;
  if (param_4 != 0)
  {
    *((int *) (param_1 + 0x3c)) = 1;
    *((int *) (param_1 + 0x40)) = param_4;
  }
  else
  {
    *((int *) (param_1 + 0x3c)) = 0;
    tmp.x = (int) res;
    *((u32 *) (param_1 + 0x40)) = param_3;
  }
  return func_020067d4((void *) param_1, 4);
}

int func_020071f4(void *p) {
    *(u32 *)((u8 *)p+0) = 0;
    *(u32 *)((u8 *)p+4) = *(volatile u32 *)((u8 *)p+0);
    *(u16 *)((u8 *)p+0x18) = 0;
    *(u32 *)((u8 *)p+8) = 0;
    *(u32 *)((u8 *)p+0x10) = 0xe;
    *(u32 *)((u8 *)p+0xc) = 0;
}

int func_020072cc(u32 param_1);
void func_0200721c(u32 param_1)
{
    if (name != 0) {
        return;
    }
    name = 1;
    func_020072cc(param_1);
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

  iVar2 = param_1[0];
  piVar1 = (int *)param_1[1];
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = (int)piVar1;
  }
  if (piVar1 != (int *)0x0) {
    *piVar1 = iVar2;
  }
  param_1[0] = 0;
  param_1[1] = param_1[0];
  return;
}

extern void func_02009710(void);
extern void func_02006714(int *);
extern void func_02006660(int *, int, int);
extern void func_020065c4(int *, int, int);
extern int func_020065e4(int *, int, int, int, int, int, int, int);
int func_020072cc(u32 param_1)
{
  u32 *pa;
  u32 *pb;
  volatile u32 *va = (volatile u32 *) 0x27ffe40;
  volatile u32 *vb = (volatile u32 *) 0x27ffe48;
  data_020770c0 = param_1;
  data_020770bc = func_02002418();
  data_020770c4[0] = 0;
  data_020770c4[1] = 0;
  data_020770cc[0] = 0;
  data_020770cc[1] = 0;
  func_02009710();
  func_02006714(data_020770d4);
  func_02006660(data_020770d4, (int) (&data_020473b0), 3);
  if ((*((volatile u16 *) 0x27ffc40)) == 2)
  {
    data_020770c4[0] = -1;
    data_020770c4[1] = 0;
    data_020770cc[0] = -1;
    data_020770cc[1] = 0;
    func_020065c4(data_020770d4, (int) func_0200746c, -1);
    func_020065e4(data_020770d4, 0, 0, 0, 0, 0, (int) func_02007474, (int) func_0200750c);
    return;
  }
  pa = (u32 *) va;
  pb = (u32 *) vb;
  func_020065c4(data_020770d4, (int) func_0200747c, 0x602);
  if (pa[0] == 0xffffffff) return;
  if (pa[0] == 0) return;
  if (pb[0] == 0xffffffff) return;
  if (pb[0] == 0) return;
  func_020065e4(data_020770d4, 0, pb[0], pb[1], pa[0], pa[1], (int) func_02007514, (int) func_0200750c);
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

void func_02007560(void *a);
void func_020097a4(u32 a, u32 b, u32 c, u32 d, u32 e, u32 f, int g);
int func_02007514(u32 param_1, u32 param_2, u32 param_3, u32 param_4) {
    func_020097a4(data_020770c0, param_3, param_2, param_4, (u32)func_02007560, param_1, 1);
    return 6;
}

void func_02007560(void *a) { func_0200673c(a, 0); }

extern u32 data_020770bc;
extern u32 data_020770c0;
void func_02007570(u32 *p) {
    u32 a = p[0];
    u32 b = p[1];
    u32 *d0 = (u32 *)0x04000290;
    d0[0] = a;
    d0[1] = b;
    a = p[2];
    b = p[3];
    ((u32 *)0x04000298)[0] = a;
    ((u32 *)0x04000298)[1] = b;
    *(u16 *)0x04000280 = *(u16 *)((u8 *)p + 0x18);
    a = p[4];
    b = p[5];
    ((u32 *)0x040002b8)[0] = a;
    ((u32 *)0x040002b8)[1] = b;
    *(u16 *)0x040002b0 = *(u16 *)((u8 *)p + 0x1a);
}

void func_020075dc(u32 *p)
{
    *(u64 *) &p[0] = *(volatile u64 *) 0x04000290;
    *(u64 *) &p[2] = *(volatile u64 *) 0x04000298;
    *(u16 *) &p[6] = *(volatile u16 *) 0x04000280 & 3;
    *(u64 *) &p[4] = *(volatile u64 *) 0x040002b8;
    *(u16 *) ((u8 *) p + 0x1a) = *(volatile u16 *) 0x040002b0 & 1;
}

extern u8 data_02077128[];
void func_02007650(u16 param_1) {
    while (*(volatile u16 *)((u8 *)data_02077128 + 0x36) & param_1) {}
}

extern u32 data_02077140[8];
void func_02007668(u16 *param_1, u16 *param_2)
{
    long long lVar2;
    long long uVar5;
    s32 uVar4;
    s32 uVar6;
    s32 v;

    if (*(u16 *)((u8 *)data_02077128 + 0x30) == 0) {
        param_1[0] = param_2[0];
        param_1[1] = param_2[1];
        param_1[2] = param_2[2];
        param_1[3] = param_2[3];
        return;
    }
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    if (param_2[2] == 0) {
        param_1[0] = 0;
        param_1[1] = 0;
        return;
    }
    uVar4 = data_02077140[0];
    uVar6 = data_02077140[2];
    uVar5 = (long long)((s32)param_2[0] << 2) - (long long)uVar4;
    lVar2 = uVar5 * (long long)uVar6;
    param_1[0] = (u16)(lVar2 >> 22);
    v = (s16)param_1[0];
    if (v < 0) {
        param_1[0] = 0;
    } else if (v > 0xff) {
        param_1[0] = 0xff;
    }
    uVar4 = data_02077140[3];
    uVar6 = data_02077140[5];
    uVar5 = (long long)((s32)param_2[1] << 2) - (long long)uVar4;
    lVar2 = uVar5 * (long long)uVar6;
    param_1[1] = (u16)(lVar2 >> 22);
    v = (s16)param_1[1];
    if (v < 0) {
        param_1[1] = 0;
        return;
    }
    if (v > 0xbf) {
        param_1[1] = 0xbf;
    }
}

s32 func_02007798(u16 *param_1, u32 param_2, u32 param_3, u32 param_4, u16 param_5, u16 param_6, u16 param_7, u16 param_8, u16 param_9)
{
    s32 r;
    u32 t;
    u32 a = param_2;
    u32 b = param_3;
    u32 c = param_4;
    u32 d = param_5;
    if (a >= 0x1000 || b >= 0x1000 || param_6 >= 0x1000 || param_7 >= 0x1000) {
        return 1;
    }
    if (c >= 0x100 || param_8 >= 0x100 || d >= 0xc0 || param_9 >= 0xc0) {
        return 1;
    }
    if (c == param_8 || d == param_9 || a == param_6 || b == param_7) {
        return 1;
    }
    func_02003ffc();
    t = param_6;
    *(volatile u16 *)0x04000280 = 0;
    *(volatile u32 *)0x04000290 = (a - t) * 0x100;
    *(volatile u32 *)0x04000298 = c - param_8;
    *(volatile u32 *)0x0400029c = 0;
    while (*(volatile u16 *)0x04000280 & 0x8000) {
    }
    r = *(volatile s32 *)0x040002a0;
    if (r >= 0x8000 || r < -0x8000) {
        func_02004010();
        return 1;
    }
    param_1[2] = (u16)r;
    *(volatile u16 *)0x04000280 = 0;
    *(volatile u32 *)0x04000290 = (b - param_7) * 0x100;
    *(volatile u32 *)0x04000298 = d - param_9;
    *(volatile u32 *)0x0400029c = 0;
    while (*(volatile u16 *)0x04000280 & 0x8000) {
    }
    r = *(volatile s32 *)0x040002a0;
    if (r >= 0x8000 || r < -0x8000) {
        func_02004010();
        return 1;
    }
    param_1[1] = (u16)r;
    return 0;
}

static void str_data(u32 val, void *ptr) {
    *(u32 *)ptr = val;
}
typedef struct {
    u32 unk_0 : 4;
    u32 unk_4 : 1;
    u32 unk_5 : 1;
    u32 unk_6 : 26;
} FileFlags_02006f68;

typedef struct {
    u8 unk_0[8];
    u32 unk_8;
    FileFlags_02006f68 flags;
    u8 unk_10[0x1c];
    u32 unk_2c;
    u32 unk_30;
    u32 unk_34;
} File_02006f68;
