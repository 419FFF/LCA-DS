/* 25 functions from 0x0200A8A4 to 0x0200B890 (main), found by ds-decomp. */
#include "common.h"

int func_0200a8a4(int param_1, u32 param_2)
{
  u8 *p = (u8 *) param_1;
  u8 *work;
  int entries[16];
  int i;
  work = (u8 *) func_0200a3a4();
  if (func_0200a388() != 0)
  {
    return 0;
  }
  if ((param_2 < 1) || (param_2 > 0xf))
  {
    return 0;
  }
  func_02003514((*((int *) (work + 4))) + 0x17e, 2);
  if (((*((u16 *) ((*((int *) (work + 4))) + 0x17e))) & (1 << param_2)) == 0)
  {
    return 0;
  }
  if (*((u16 *) (p + 4)) == 0)
  {
    return 0;
  }
  entries[0] = param_1 + 10;
  i = 0;
  do
  {
    if (param_2 == *((u16 *) (entries[i] + 4)))
    {
      return entries[i];
    }
    i++;
    entries[i] = *((volatile u16 *) (p + 6)) + entries[i - 1];
  }
  while (i < *((volatile u16 *) (p + 4)));
  return 0;
}

int func_0200a9a8(void)
{
    u8 *p;
    int zero;
    u32 val;
    p = (u8 *)func_0200a3a4();
    if (func_0200a284(2, 7, 8) != 0) {
        return 0;
    }
    func_02003514(*(u8 **)(p + 4) + 0x10, 4);
    if (*(s32 *)(*(u8 **)(p + 4) + 0x10) == 1) {
        return 0;
    }
    func_02003514(*(u8 **)(p + 4) + 0x184, 2);
    zero = (*(u16 *)(*(u8 **)(p + 4) + 0x184) == 0);
    func_02003514(*(u8 **)(p + 4) + 0x190, 2);
    val = *(u16 *)(*(u8 **)(p + 4) + 0x190);
    if (zero != 1) {
        return ((val + 0x51) & ~0x1f) << 1;
    }
    func_02003514(*(u8 **)(p + 4) + 0xf4, 2);
    return (((val + 0xc) * *(u16 *)(*(u8 **)(p + 4) + 0xf4)) + 0x29 & ~0x1f) << 1;
}

int func_0200aa94(void)
{
  int *p;
  p = (int *)func_0200a3a4();
  if (func_0200a284(2, 7, 8) != 0)
  {
    return 0;
  }
  func_02003514((void *)(*(u8 **)(p + 1) + 0x10), 4);
  if (((int *)p[1])[4] == 1)
  {
    return 0;
  }
  func_02003514((void *)(p[1] + 0x18e), 4);
  return (*(u16 *)(p[1] + 0x18e) + 0x1f) & ~0x1f;
}

int func_0200ab18(int param_1, int param_2, int param_3) {
    s32 iVar1;
    s32 iVar2;

    iVar1 = func_02003ffc();
    iVar2 = func_0200a388();
    if (iVar2 != 0) {
        func_02004010(iVar1);
        return iVar2;
    }
    iVar2 = func_0200a3a4();
    iVar2 += param_1 * 4;
    *(s32 *)(iVar2 + 0xb8) = param_2;
    *(s32 *)(iVar2 + 0xf8) = param_3;
    func_02004010(iVar1);
    return 0;
}

int func_0200ab74(int param_1) {
    s32 iVar1;
    s32 iVar2;

    iVar1 = func_02003ffc();
    iVar2 = func_0200a388();
    if (iVar2 != 0) {
        func_02004010(iVar1);
        return iVar2;
    }
    iVar2 = func_0200a3a4();
    *(s32 *)(iVar2 + 0xb4) = param_1;
    func_02004010(iVar1);
    return 0;
}

int func_0200abc0(int param_1, u32 param_2) {
    u8 *p = (u8 *)func_0200a3a4();
    int r = func_0200a284(5, 7, 9, 8, 10, 11);
    u16 t;
    u8 *q;
    if (r != 0) { return r; }
    q = *(u8 **)(p + 4);
    t = *(u16 *)q;
    if (t == 7 || t == 9) {
        if (param_2 < 1 || param_2 > 15) { return 6; }
        func_02003514(q + 0x17e, 2);
        if ((*(u16 *)(*(u8 **)(p + 4) + 0x17e) & (1 << param_2)) == 0) { return 7; }
    } else if (param_2 != 0) { return 6; }
    func_0200a4d0(0xd, param_1);
    r = func_0200a3b4(0xd, 1, 1 << param_2);
    if (r == 0) { r = 2; }
    return r;
}

int func_0200b314(int a, int b, int c, int d, u16 e, u16 f, u16 g);
extern void func_0200bc30(void);

int func_0200acc8(int param_1, int param_2, void *param_3) {
    s32 iVar1;
    s32 *p;

    iVar1 = func_0200a284(1, 2);
    if (iVar1 != 0) {
        return iVar1;
    }
    if (param_2 == 0) {
        return 6;
    }
    func_02003530(param_2, 0xc0);
    func_0200a4d0(0xc, param_1);
    p = (s32 *)func_0200a3a4();
    {
        s16 *q = (s16 *)p[3];
        *q = 0xc;
        *(int *)(q + 2) = param_2;
        if (param_3 != 0) {
            func_02004588(param_3, q + 4, 0x18);
        } else {
            func_020044f4(q + 4, 0, 0x18);
        }
    }
    iVar1 = func_0200a3b4(0xc, 0);
    if (iVar1 == 0) {
        return 2;
    }
    return iVar1;
}

s32 func_0200ad74(s32 param_1, u8 *param_2) {
    s32 result;
    u8 *dst;

    result = func_0200a284(3, 2, 3, 5);
    if (result != 0) {
        return result;
    }
    if (param_2 == 0) {
        return 6;
    }
    if (*(u32 *)param_2 == 0) {
        return 6;
    }
    if (*(u16 *)(param_2 + 4) < 1 || *(u16 *)(param_2 + 4) > 0xe) {
        return 6;
    }
    func_02003530(param_2, 0x20);
    func_0200a4d0(10, param_1);
    dst = (u8 *)((u32 *)func_0200a3a4())[3];
    *(u16 *)(dst + 0) = 10;
    *(u16 *)(dst + 2) = *(u16 *)(param_2 + 4);
    *(u32 *)(dst + 4) = *(u32 *)param_2;
    *(u16 *)(dst + 8) = *(u16 *)(param_2 + 6);
    dst[0xa] = param_2[8];
    dst[0xb] = param_2[9];
    dst[0xc] = param_2[10];
    dst[0xd] = param_2[11];
    dst[0xe] = param_2[12];
    dst[0xf] = param_2[13];
    result = func_0200a3b4(10, 0);
    if (result == 0) {
        result = 2;
    }
    return result;
}

    
int func_0200ae84(int param_1) {
    s32 iVar1;
    
    iVar1 = func_0200a284(1, 7);
    if (iVar1 != 0) {
        return iVar1;
    }
    iVar1 = func_0200a4d0(9, param_1);
    iVar1 = func_0200a3b4(9, 0);
    if (iVar1 == 0) {
        return 2;
    }
    return iVar1;
}
    
int func_0200aecc(int param_1) {
    s32 iVar1;

    iVar1 = func_0200a284(1, 2);
    if (iVar1 != 0) {
        return iVar1;
    }
    iVar1 = func_0200a4d0(8, param_1);
    iVar1 = func_0200a3b4(8, 0);
    if (iVar1 == 0) {
        return 2;
    }
    return iVar1;
}
    
s32 func_0200af14(s32 q) {
    u8 *p = (u8 *)q;
    if (*(u16 *)(p + 4) > 0x70) return 0;
    if (*(u16 *)(p + 0x18) < 10 || *(u16 *)(p + 0x18) > 0x3e8) return 0;
    if (*(u16 *)(p + 0x32) < 1 || *(u16 *)(p + 0x32) > 0xe) return 0;
    return (s32)(0x14a + (*(u16 *)(p + 0x34) + 0x26) * 4 + *(u16 *)(p + 0x10) * ((*(u16 *)(p + 0x36) + 0x20) * 4 + 0x70)) <= 0x15e0;
}

    

    

