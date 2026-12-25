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
s32 func_020183a0(u32, u32);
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
        SetBits32((u32 *)(p + 0x20) + 1, 2);
    }
}
#pragma opt_propagation reset
void func_02039110(unsigned char *p) { int value = *(int *)(p + 0x44); if (value == 0) return; func_02038668(); *(int *)(p + 0x44) = 0; *(int *)(p + 0x48) = 0; }

extern u32 func_020031cc(void *, u32, u32);
extern u32 func_02003514(u32, u32);
void func_02039140(Func39140Obj *o) {
    u32 q = func_020183a0(o->size, o->count);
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
    o->chunk++;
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

u32 func_02039450(int param_1, u32 param_2, u32 param_3, u32 param_4, int param_5, int param_6, int param_7, int param_8, int param_9, int param_10, int param_11, int param_12, int param_13, int param_14, int param_15)
{
  u32 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar8;
  int bVar7;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;

  puVar1 = (u32 *)&data_02091388;
  local_34 = 0;
  iVar6 = -1;
  func_0200354c(param_2, param_4);
  func_0200354c(param_3, param_4);
  bVar7 = param_5 == 1;
  iVar8 = func_020183a0(0xffb0ff, param_9);
  if (param_14 != 0) {
    iVar8 = (iVar8 + 0x10) & ~0x1f;
    iVar2 = iVar8 >> 5;
    iVar3 = param_4;
    if (!bVar7) {
      iVar3 = (int)param_4 >> 1;
    }
    iVar4 = func_020183a0(iVar3, param_13);
    iVar5 = 0x20;
    local_30 = iVar2 * iVar4;
    if (!bVar7) {
      iVar5 = 0x10;
    }
    local_2c = iVar5 * iVar2;
  }
  if (param_1 != 2) {
    local_34 = 10;
  }
  if ((param_14 != 0) && (iVar6 = func_020385e4(), iVar6 < 0)) {
    return 0;
  }
  iVar2 = func_02038644(3);
  if (iVar2 == 0) {
    if (-1 < iVar6) {
      func_020385c4(iVar6);
    }
    return 0;
  }
  iVar2 = func_020386a0(10);
  if (iVar2 != 0) {
    func_0200491c(1, !bVar7, param_2, param_8 != 0 ? 1 : 2, 0, param_4 >> 2, param_10, 0, iVar8, param_11);
    func_02004a44(0, bVar7, param_2, param_4 >> 2, param_8, param_6, param_7);
    func_0200491c(3, !bVar7, param_3, param_8 != 0 ? 1 : 2, 0, param_4 >> 2, param_10, 0, iVar8, param_12);
    func_02004a44(1, bVar7, param_3, param_4 >> 2, param_8, param_6, param_7);
    if (-1 < iVar6) {
      func_02004a00(iVar6, local_30 + local_2c, local_30, 0);
    }
    if (param_1 == 1) {
      func_02004864(3, 3, 1, 1);
    }
    func_02004b00(local_34, 3, iVar6 >= 0 ? 1 << iVar6 : 0, 0);
    puVar1[0] = 1;
    puVar1[1] = param_1;
    puVar1[7] = 10;
    puVar1[8] = local_34;
    puVar1[9] = 3;
    puVar1[10] = iVar6;
    puVar1[2] = param_5;
    puVar1[3] = param_2;
    puVar1[4] = param_3;
    puVar1[5] = param_4;
    puVar1[6] = 0;
    puVar1[0xb] = param_13;
    puVar1[0xc] = param_14;
    puVar1[0xd] = param_15;
    puVar1[0x13] = param_10;
    func_0203acbc(puVar1 + 0xe);
    func_0203ac8c(puVar1 + 0xe, param_10 << 8, 1);
    puVar1[0x12] = 0;
    return 1;
  }
  if (-1 < iVar6) {
    func_020385c4(iVar6);
  }
  func_02038628(3);
  return 0;
}

void func_020397a8(void)
{
  int *p;
  if ((((int *) data_02091388)[0] != 0) && (((int *) data_02091388)[1] == 1))
  {
    func_02039354();
  }
}
