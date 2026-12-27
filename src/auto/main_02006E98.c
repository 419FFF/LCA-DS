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
    if (pr.a == 0) {
        return 0;
    }
    *(u32 *)((u8 *)a + 8) = pr.a;
    *(Pair *)((u8 *)a + 0x2c) = pr;
    if (!func_020067d4(a, 6)) {
        return 0;
    }
    *(s32 *)(s32)(s64)(s32)((u8 *)a + 0xc) |= 0x10;
    *(s32 *)(s32)(s64)(s32)((u8 *)a + 0xc) &= ~0x20;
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
int func_02006f68(void *a, u32 p, u32 q, u32 r, u32 s)
{
    *(u32 *)((u8 *)a + 8) = p;
    *(u32 *)((u8 *)a + 0x34) = s;
    *(u32 *)((u8 *)a + 0x2c) = q;
    *(u32 *)((u8 *)a + 0x30) = r;
    if (!func_020067d4(a, 7)) {
        return 0;
    }
    *(s32 *)(s32)(s64)(s32)((u8 *)a + 0xc) |= 0x10;
    *(s32 *)(s32)(s64)(s32)((u8 *)a + 0xc) &= ~0x20;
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
    s32 requested = c;
    if (c > delta) {
        c = delta;
    }
    if (c < 0) {
        c = 0;
    }
    *(u32 *)((u8 *)a+0x2c) = b;
    *(s32 *)((u8 *)a+0x30) = requested;
    *(s32 *)((u8 *)a+0x34) = c;
    if (d == 0) {
        *(u32 *)(s32)(s64)(s32)((u8 *)a+0xc) |= 4;
    }
    func_020067d4(a, 0);
    if (d == 0) {
        if (func_02006da0(a)) {
            c = *(s32 *)((u8 *)a+0x28) - old;
        } else {
            c = -1;
        }
    }
    return c;
}

int func_02007094(int param_1, unsigned char *param_2, u32 param_3, int param_4)
{
    typedef struct {
        u32 *arc;
        u16 ownId;
        u16 index;
        u32 pos;
    } FSDirPos;
    FSDirPos pos;

    if (*param_2 == '/' || *param_2 == '\\') {
        pos.arc = ((FSDirPos *)&data_020770ac)->arc;
        pos.ownId = 0;
        pos.pos = 0;
        pos.index = 0;
        param_2++;
    } else {
        int i;

        pos = *(FSDirPos *)&data_020770ac;
        i = 0;
        do {
            u32 c = param_2[i];
            if (c == 0 || c == '/' || c == '\\') {
                break;
            }
            if (c == ':') {
                u32 *arc = ((u32 *(*)(unsigned char *, int))func_02006c1c)(param_2, i);
                int loaded;

                if (arc == 0) {
                    return 0;
                }
                loaded = (arc[4] & 2) ? 1 : 0;
                if (loaded == 0) {
                    return 0;
                }
                pos.arc = arc;
                pos.pos = 0;
                pos.index = 0;
                pos.ownId = 0;
                param_2 += i + 1;
                if (*param_2 == '/' || *param_2 == '\\') {
                    param_2++;
                }
                break;
            }
            i++;
        } while (i <= 3);
    }
    *(u32 **)(param_1 + 8) = pos.arc;
    *(unsigned char **)(param_1 + 0x38) = param_2;
    *(FSDirPos *)(param_1 + 0x2c) = pos;
    if (param_4 != 0) {
        *(int *)(param_1 + 0x3c) = 1;
        *(int *)(param_1 + 0x40) = param_4;
    } else {
        *(int *)(param_1 + 0x3c) = 0;
        *(u32 *)(param_1 + 0x40) = param_3;
    }
    return func_020067d4((void *)param_1, 4);
}

int func_020071f4(void *p) {
    *(u32 *)((u8 *)p+0) = 0;
    *(u32 *)((u8 *)p+4) = *(volatile u32 *)((u8 *)p+0);
    *(u16 *)((u8 *)p+0x18) = 0;
    *(u32 *)((u8 *)p+8) = 0;
    *(u32 *)((u8 *)p+0x10) = 0xe;
    *(u32 *)((u8 *)p+0xc) = 0;
}

void func_020072cc(u32 param_1);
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
void func_020072cc(u32 param_1)
{
  u32 *pa;
  u32 *pb;
  u32 a;
  u32 b;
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
  pa = (u32 *) 0x27ffe40;
  pb = (u32 *) 0x27ffe48;
  func_020065c4(data_020770d4, (int) func_0200747c, 0x602);
  a = pa[0];
  if (a == 0xffffffff) return;
  if (a == 0) return;
  b = pb[0];
  if (b == 0xffffffff) return;
  if (b == 0) return;
  func_020065e4(data_020770d4, 0, b, pb[1], a, pa[1], (int) func_02007514, (int) func_0200750c);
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
void func_02007570(u32 *p)
{
    *(volatile u64 *) 0x04000290 = *(u64 *) &p[0];
    *(volatile u64 *) 0x04000298 = *(u64 *) &p[2];
    *(volatile u16 *) 0x04000280 = *(u16 *) &p[6];
    *(volatile u64 *) 0x040002b8 = *(u64 *) &p[4];
    *(volatile u16 *) 0x040002b0 = *(u16 *) ((u8 *) p + 0x1a);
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
    typedef struct {
        u16 x;
        u16 y;
        u16 touch;
        u16 validity;
    } TPData;
    typedef struct {
        s32 x0;
        s32 xDotSize;
        s32 xDotInv;
        s32 y0;
        s32 yDotSize;
        s32 yDotInv;
    } TPCalibrate;
    TPData *disp = (TPData *)param_1;
    TPData *raw = (TPData *)param_2;
    TPCalibrate *calibrate;

    if (*(u16 *)((u8 *)data_02077128 + 0x30) == 0) {
        *disp = *raw;
        return;
    }
    calibrate = (TPCalibrate *)data_02077140;
    disp->touch = raw->touch;
    disp->validity = raw->validity;
    if (raw->touch == 0) {
        disp->x = 0;
        disp->y = 0;
        return;
    }
    disp->x = (u16)((calibrate->xDotInv * ((s64)(raw->x << 2) - calibrate->x0)) >> 22);
    if ((s16)disp->x < 0) {
        disp->x = 0;
    } else if ((s16)disp->x > 0xff) {
        disp->x = 0xff;
    }
    disp->y = (u16)((calibrate->yDotInv * ((s64)(raw->y << 2) - calibrate->y0)) >> 22);
    if ((s16)disp->y < 0) {
        disp->y = 0;
    } else if ((s16)disp->y > 0xbf) {
        disp->y = 0xbf;
    }
}

static inline void CP_SetDiv32_32(u32 numer, u32 denom)
{
    *(volatile u16 *)0x04000280 = 0;
    *(volatile u32 *)0x04000290 = numer;
    *(volatile u64 *)0x04000298 = denom;
}

static inline s32 CP_GetDivResult32(void)
{
    while (*(volatile u16 *)0x04000280 & 0x8000) {
    }
    return *(volatile s32 *)0x040002a0;
}

s32 func_02007798(s16 *param, u16 rawX1, u16 rawY1, u16 dx1, u16 dy1, u16 rawX2, u16 rawY2, u16 dx2, u16 dy2)
{
    int enabled;
    s32 num;
    s32 den;
    s32 tmp;
    s32 x2;
    s32 w2;
    s32 h2;
    s32 h1;
    s32 y2;

    if (rawX1 >= 0x1000 || rawY1 >= 0x1000 || rawX2 >= 0x1000 || rawY2 >= 0x1000) {
        return 1;
    }
    if (dx1 >= 0x100 || dx2 >= 0x100 || dy1 >= 0xc0 || dy2 >= 0xc0) {
        return 1;
    }
    if (dx1 == dx2 || dy1 == dy2 || rawX1 == rawX2 || rawY1 == rawY2) {
        return 1;
    }
    enabled = func_02003ffc();
    x2 = rawX2;
    w2 = dx2;
    CP_SetDiv32_32((rawX1 - x2) << 8, dx1 - w2);
    y2 = rawY2;
    h2 = dy2;
    h1 = dy1;
    num = rawY1 - y2;
    den = h1 - h2;
    tmp = CP_GetDivResult32();
    CP_SetDiv32_32(num << 8, den);
    if (tmp >= 0x8000 || tmp < -0x8000) {
        func_02004010(enabled);
        return 1;
    }
    param[2] = tmp;
    tmp = (s16)((((rawX1 + x2) << 8) - param[2] * (dx1 + w2)) >> 7);
    if (tmp >= 0x8000 || tmp < -0x8000) {
        func_02004010(enabled);
        return 1;
    }
    param[0] = tmp;
    tmp = CP_GetDivResult32();
    func_02004010(enabled);
    if (tmp >= 0x8000 || tmp < -0x8000) {
        return 1;
    }
    param[3] = tmp;
    tmp = (s16)((((rawY1 + y2) << 8) - param[3] * (h1 + h2)) >> 7);
    if (tmp >= 0x8000 || tmp < -0x8000) {
        return 1;
    }
    param[1] = tmp;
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
