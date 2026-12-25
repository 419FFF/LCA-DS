/* 18 functions from 0x0200E45C to 0x0200F428 (main), found by ds-decomp. */
#include "common.h"

void func_0200f22c(void);
void func_0200ef40(int a,int b,int c);

extern u8 data_020786c4[];
extern u8 data_020786e0[];
extern u8 data_020786ee[];
extern u8 data_020786e8[];
extern u8 data_020786f0[];
void func_0200ef10(void);

extern u32 data_02078754;
u32 func_0200e45c(int param_1, int param_2)
{
  extern u8 data_020786c0;
  extern int func_0200f278();
  u32 uVar4;
  u32 uVar6;
  u32 i;
  u32 slot;
  u8 c;

  uVar6 = 0xff;
  uVar4 = func_02003ffc();
  if (func_0200f59c() == 0)
  {
    func_02004010(uVar4);
    return 0;
  }
  if (((u8 *) *(int *) data_02078754)[0x1524] + 1 > 0x10)
  {
    func_02004010(uVar4);
    return 0;
  }
  i = 0;
  do
  {
    slot = i * 0x1c4;
    if (*(int *) (((u8 *) *(int *) data_02078754) + slot + 0x1000 + 0xd38) == param_1)
    {
      func_02004010(uVar4);
      return 0;
    }
    if (((u8 *) *(int *) data_02078754)[slot + 0x1000 + 0xd4a] == 0)
    {
      uVar6 = i;
      break;
    }
    i = (i + 1) & 0xff;
  } while (i < 0x10);
  if (i == 0x10)
  {
    func_02004010(uVar4);
    return 0;
  }
  slot = uVar6 * 0x1c4;
  *(int *) (((u8 *) *(int *) data_02078754) + slot + 0x1000 + 0xd38) = param_1;
  func_0200e3d8(((u8 *) *(int *) data_02078754) + 0x1788 + slot, param_2);
  if (func_0200e138(((u8 *) *(int *) data_02078754) + 0x1d24 + slot, ((u8 *) *(int *) data_02078754) + 0x1788 + slot) == 0)
  {
    func_02004010(uVar4);
    return 0;
  }
  func_0200f428(((u8 *) *(int *) data_02078754) + 0x186c + slot, param_1, ((u8 *) *(int *) data_02078754) + 0x1300);
  ((u8 *) *(int *) data_02078754)[slot + 0x1000 + 0xd19] = uVar6;
  func_0200f278(((u8 *) *(int *) data_02078754) + 0x186c + slot);
  c = data_020786c0;
  data_020786c0 = c + 1;
  ((u8 *) *(int *) data_02078754)[slot + 0x1000 + 0xd17] = c;
  *(u16 *) (((u8 *) *(int *) data_02078754) + slot + 0x1d00 + 0x46) = 1;
  *(int *) (((u8 *) *(int *) data_02078754) + slot + 0x1000 + 0xd3c) = param_2;
  *(int *) (((u8 *) *(int *) data_02078754) + slot + 0x1000 + 0xd4c) = param_2 + 0x1e8;
  *(int *) (((u8 *) *(int *) data_02078754) + slot + 0x1000 + 0xd50) = param_2 + 0x238;
  if (*(int *) (*(int *) (((u8 *) *(int *) data_02078754) + slot + 0x1000 + 0xd4c) + 0x4c) != 0)
  {
    if (func_02011608() == 0)
    {
      func_020115f4(((u8 *) *(int *) data_02078754) + 0x7c60);
      func_02011624(((u8 *) *(int *) data_02078754) + 0x7460, 0x800);
    }
  }
  ((u8 *) *(int *) data_02078754)[slot + 0x1000 + 0xd4a] = 1;
  ((u8 *) *(int *) data_02078754)[0x1524]++;
  func_02004010(uVar4);
  return 1;
}

void func_0200e728(u32 *p, u32 start, u32 end, int clear) {
    u32 base = p[0];
    u32 size = p[3];
    if (start < 0x4000) start = 0x4000;
    if (end > 0x8000) end = 0x8000;
    if (start < base) start = base;
    if (end > base + size) end = base + size;
    if (start >= end) return;
    if (clear != 0) {
        func_020044f4(p[2] + start, 0, end - start);
    } else {
        func_02004588(p[1] + start, p[2] + start, end - start);
    }
}

extern u32 data_020473c0[];
extern u32 data_020473bc;
extern void AutoloadCallback(void);
void func_020071f4(void *);
void func_02006e4c(void *);
void func_020113e0(void *);
void func_0201136c(void *, u32, u32, void *, u32);
void func_02006d24(void *, u32, u32);
int func_02006d90(void *, void *, u32);
void func_02006f68(void *, u32, u32, u32, u32);
int func_02004588(u32, void *, u32);
void func_0200354c(void *, u32);
void func_0200e728(u32 *, u32, u32, int);
u32 func_02006c1c(u32, u32);
int func_0200e7bc(u8 *param_1, u8 *param_2, u32 param_3)
{
    int local_80;
    u32 bVar2;
    int iVar3;
    u32 uVar4;
    u32 *piVar5;
    u32 *piVar1;
    u32 *puVar6;
    u32 *puVar8;
    u32 *puVar9;
    u32 *puVar10;
    u32 uVar11;
    int iVar12;
    int iVar7;
    u8 auStack_68[32];
    u32 local_78;
    u32 local_74;
    u32 local_70;
    u32 local_6c;
    int local_48;
    int local_40;

    local_80 = 0;
    if (param_3 < 0x164) {
        return local_80;
    }
    bVar2 = 0;
    puVar8 = (u32 *)(param_2 + 0x160);
    uVar11 = param_3 - 0x160;
    if (param_1 == 0) {
        iVar12 = *(int *)((u8 *)0x027ffe00 + 0x80);
        if (iVar12 == 0) {
            iVar12 = 0x1000000;
        }
        bVar2 = 1;
        func_020071f4(auStack_68);
        uVar4 = func_02006c1c((u32)data_020473c0, 3);
        func_02006f68(auStack_68, uVar4, 0, iVar12 + 0x88, 0xffffffff);
        iVar7 = local_40 - local_48;
        param_1 = auStack_68;
        func_02004588(0x027ffe00, param_2, 0x160);
        *(u32 *)(param_2 + 0x60) |= 0x406000;
    } else {
        iVar7 = *(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x20);
        iVar3 = func_02006d90(param_1, param_2, 0x160);
        iVar12 = *(int *)(param_2 + 0x80);
        if (iVar3 < 0x160) {
            uVar11 = 0;
        }
        if (iVar12 == 0) {
            iVar12 = 0x1000000;
        }
    }
    if (uVar11 < 0x88) {
        uVar11 = 0;
    } else {
        func_02006d24(param_1, iVar7 + iVar12, 0);
        func_02006d90(param_1, puVar8, 0x88);
        puVar8 = (u32 *)(param_2 + 0x1e8);
        uVar11 = uVar11 - 0x88;
    }
    if (uVar11 < 0x50) {
        uVar11 = 0;
        puVar6 = 0;
        puVar9 = puVar8;
    } else {
        func_020113e0(puVar8);
        puVar9 = puVar8 + 0x14;
        uVar11 = uVar11 - 0x50;
        func_0201136c(puVar8, 0, 0x160, param_2, 3);
        puVar6 = puVar8;
    }
    if (uVar11 < 0x10) {
        uVar11 = 0;
        puVar8 = 0;
        puVar10 = puVar9;
    } else {
        *puVar9 = 0;
        puVar9[1] = *(u32 *)(param_2 + 0x20) + iVar7 + *(u32 *)(param_1 + 0x20);
        puVar9[2] = *(u32 *)(param_2 + 0x30) + iVar7 + *(u32 *)(param_1 + 0x20);
        puVar10 = puVar9 + 4;
        uVar11 = uVar11 - 0x10;
        puVar8 = puVar9;
    }
    if (uVar11 < (u32)(*(u32 *)(param_2 + 0x2c) + *(u32 *)(param_2 + 0x3c))) {
        if (uVar11 > 0xcbff) {
            iVar3 = *(int *)(param_1 + 0x20);
            iVar12 = puVar8[1];
            func_02006d24(param_1, iVar12 - iVar3, 0);
            func_02006d90(param_1, puVar10, 0x4400);
            func_0201136c(puVar6, iVar12, 0x4400, puVar10, 3);
            func_02006d24(param_1, (iVar12 + 0x4400) - iVar3, 0);
            func_02006d90(param_1, puVar10 + 0x1100, 0x4400);
            func_0201136c(puVar6, iVar12 + 0x4400, 0x4400, puVar10 + 0x1100, 2);
            func_02006d24(param_1, (iVar12 + 0x8800) - iVar3, 0);
            func_02006d90(param_1, puVar10 + 0x2200, 0x4400);
            func_0201136c(puVar6, iVar12 + 0x8800, 0x4400, puVar10 + 0x2200, 2);
            local_80 = 1;
        }
    } else {
        iVar3 = *(int *)(param_1 + 0x20);
        func_02006d24(param_1, puVar8[1] - iVar3, 0);
        func_02006d90(param_1, puVar10, *(u32 *)(param_2 + 0x2c));
        func_0201136c(puVar6, puVar8[1], *(u32 *)(param_2 + 0x2c), puVar10, 3);
        iVar12 = (int)puVar10 + *(int *)(param_2 + 0x2c);
        func_02006d24(param_1, puVar8[2] - iVar3, 0);
        func_02006d90(param_1, (void *)iVar12, *(u32 *)(param_2 + 0x3c));
        func_0201136c(puVar6, puVar8[2], *(u32 *)(param_2 + 0x3c), (void *)iVar12, 3);
        local_80 = 1;
    }
    func_02006d24(param_1, iVar7, 0);
    if (bVar2 && (func_02006e4c(auStack_68), local_80 != 0)) {
        local_78 = *(u32 *)(param_2 + 0x20);
        piVar5 = (u32 *)*(u32 *)data_020473bc;
        local_74 = *(u32 *)(param_2 + 0x28) - *(u32 *)(param_2 + 0x20);
        local_70 = puVar6[10] - *(u32 *)(param_2 + 0x20);
        local_6c = param_3;
        func_0200e728(&local_78, 0x4000, 0x8000, 1);
        if (piVar5[1] != 0) {
            do {
                func_0200e728(&local_78, piVar5[0], piVar5[0] + piVar5[1], 0);
                piVar1 = piVar5 + 3;
                piVar5 = piVar5 + 2;
            } while (*piVar1 != 0);
        }
        *(u32 *)(puVar6[10] + ((u32)AutoloadCallback - *(u32 *)(param_2 + 0x28))) = 0xe12fff1e;
    }
    if (local_80 != 0) {
        func_0200354c(param_2, param_3);
    }
    return local_80;
}

u32 func_0200ebf4(void *param_1) {
    u8 buffer[0x64];
    u8 *ptr = NULL;
    u8 *g;
    u32 result = 0;

    if (param_1 != NULL) {
        if (func_02006d90(param_1, buffer, 0x60) >= 0x60) {
            ptr = buffer;
        }
        func_02006d24(param_1, *(u32 *)((u8 *)param_1 + 0x28) - *(u32 *)((u8 *)param_1 + 0x20), 0);
    } else {
        func_02006d24(NULL, 0, 0);
    }

    g = (u8 *)0x027ffe00;
    if (g != NULL) {
        result = *(u32 *)(g + 0x2c) + 0x248 + *(u32 *)(g + 0x3c);
    }
    if (result < 0x10000) result = 0x10000;
    return result;
}

u32 func_0200ec78(u16 *param_1, int param_2) {
    u32 sum = 0;
    s32 count = param_2 >> 1;

    while (count > 0) {
        sum += *param_1++;
        count--;
    }

    sum = (sum & 0xFFFF) + (sum >> 16);
    sum = sum + (sum >> 16);
    return (u16)(sum ^ 0xFFFF);
}

void func_0200ecc0(int a,int b,void *c) { int t; t=(a+31)&~31; func_0200354c(c,t); func_02003568(); func_0200f644(c,a,b); }

void func_0200ecfc(int a, int b, u8 c)
{
  int i;
  u32 cnt;
  u8 **new_var3;
  u8 *q;
  u8 new_var;
  u32 off;
  u8 *new_var2;
  volatile u16 z;
  u16 mask;
  u16 *pw;
  new_var = *((u8 *) ((*((u32 *) (data_020786c4 + 4))) + 0x4ac));
  if (data_020786c4[0xe] != new_var)
  {
    func_0200ef10();
  }
  data_020786e0[4] = (data_020786e0[4] & (~3)) | 2;
  data_020786e0[5] = (*((u8 **) (data_020786c4 + 4)))[0x4ab];
  data_020786e0[6] = data_020786c4[0xe];
  if (data_020786f0)
  {
  }
  *((u32 *) data_020786e0) = *((u32 *) ((*((u8 **) (data_020786c4 + 4))) + 0x4b0));
  data_020786e0[4] = (data_020786e0[4] & (~0xfc)) | (((*((u8 **) (data_020786c4 + 4)))[0x4ad] & 0x3f) << 2);
  data_020786e0[7] = data_020786c4[0x11]++;
  data_020786e0[10] = (*((u8 **) (data_020786c4 + 4)))[0x358];
  new_var2 = data_020786e0 + 14;
  *((u16 *) (data_020786e0 + 12)) = *((u16 *) ((*((u8 **) (data_020786c4 + 4))) + 0x35a));
  *((u16 *) new_var2) = *((0, (u16 *) ((*((u8 **) (data_020786c4 + 4))) + 0x35c)));
  z = 0;
  func_02004410(z, data_020786f0, 0x58);
  mask = (*((u16 *) ((*((u8 **) (data_020786c4 + 4))) + 0x4a8))) ^ (*((u16 *) ((*((u8 **) (data_020786c4 + 4))) + 0x35a)));
  cnt = 0;
  new_var3 = (u8 **) (data_020786c4 + 4);
  q = data_020786f0;
  off = 0;
  for (i = 0; i < 0xf; i++)
  {
    if ((mask & (2 << i)) != 0)
    {
      func_02004428(((*new_var3) + 0x35e) + off, q, 0x16);
      cnt++;
      q += 0x16;
      pw = (u16 *) ((*((u8 **) (data_020786c4 + 4))) + 0x4a8);
      *pw |= 2 << i;
      if (cnt == 4)
      {
        break;
      }
    }
    off += 0x16;
  }

  if (cnt < 4)
  {
    data_020786f0[cnt * 0x16] &= ~0xf0;
  }
  *((u16 *) (data_020786e0 + 8)) = 0;
  *((u16 *) (data_020786e0 + 8)) = func_0200ec78((u16 *) data_020786e8, 0x68);
  if ((*((u16 *) ((*((u8 **) (data_020786c4 + 4))) + 0x4a8))) == (*((u16 *) ((*((u8 **) (data_020786c4 + 4))) + 0x35a))))
  {
    data_020786c4[0xc] = 1;
  }
  func_0200c8c8(0, data_020786e0, 0x70, a, b, (u8) (c | 2));
}

void func_0200ef10(void) { u32 x=*(u32 *)(data_020786c4+4); *(u16 *)(x+0x4a8)=1; x=*(u32 *)(data_020786c4+4); data_020786c4[14]=*(u8 *)(x+0x4ac); data_020786c4[12]=5; }

void func_0200ef40(int a, int b, int c)
{
  u16 z;
  u8 *new_var;
  u8 *p;
  u8 v;
  u32 base = (*((u32 *) (data_020786c4 + 4))) + 0x358;
  u16 *new_var2;
  u32 cur = *((u32 *) (data_020786c4 + 8));
  if ((cur + 0x62) <= base)
  {
    data_020786e0[0xc] = 0x62;
  }
  else
  {
    data_020786e0[0xc] = base - cur;
    *((volatile u16 *) (&z)) = 0;
    new_var2 = &z;
    func_02004410(*((volatile u16 *) new_var2), data_020786ee + data_020786e0[0xc], 0x62 - data_020786e0[0xc]);
    func_02004428(*((u32 *) (data_020786c4 + 8)), data_020786ee, data_020786e0[0xc]);
  }
  z = 4;
  data_020786e0[0xa] = data_020786c4[0xf];
  data_020786e0[0xb] = data_020786c4[0x10];
  p = *((u8 **) (data_020786c4 + 4));
  data_020786e0[z] = (data_020786e0[4] & (~3)) | p[0x4aa];
  data_020786e0[5] = p[0x4ab];
  data_020786e0[6] = data_020786c4[0xe];
  *((u32 *) data_020786e0) = *((u32 *) (p + 0x4b0));
  data_020786e0[z] = (data_020786e0[z] & (~0xfc)) | ((p[0x4ad] & 0x3f) << 2);
  v = data_020786c4[0x11];
  data_020786c4[0x11] = v + 1;
  data_020786e0[7] = v;
  *((u16 *) (data_020786e0 + 8)) = 0;
  *((u16 *) (data_020786e0 + 8)) = func_0200ec78((u16 *) data_020786e8, 0x68);
  data_020786c4[0xf]++;
  new_var = data_020786c4;
  if (data_020786c4[0xf] < new_var[0x10])
  {
    *((u32 *) (new_var + 8)) += 0x62;
  }
  else
  {
    data_020786c4[0xc] = 4;
  }
  func_0200c8c8(0, data_020786e0, 0x70, a, b, (u8) (c | 2));
}

void func_0200f0c0(void) {
    u32 x;
    u32 y;
    if (data_020786c4[12] != 2) return;
    x = *(u32 *)(data_020786c4 + 4);
    if (*(u8 *)(x + 0x4aa) == 0) {
        data_020786c4[16] = 9;
        *(u32 *)(data_020786c4 + 8) = x;
    } else {
        y = x + 0x220;
        data_020786c4[16] = 4;
        *(u32 *)(data_020786c4 + 8) = y;
    }
    data_020786c4[12] = 3;
}

int func_0200f10c(void)
{
  u32 x;
  if ((*((u32 *) (&data_020786c4[0]))) == 0)
  {
    return 0;
  }
  x = (*((u32 *) (&data_020786c4[4])) = *((u32 *) (&data_020786c4[4])));
  if ((x == 0) || ((x = *((u32 *) (x + 0x4b4))) == 0))
  {
    return 0;
  }
  func_0200f22c();
  data_020786c4[14] = *((u8 *) ((*((u32 *) (&data_020786c4[4]))) + 0x4ac));
  data_020786c4[12] = 2;
  return 1;
}
