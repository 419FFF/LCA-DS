/* 25 functions from 0x0200A8A4 to 0x0200B890 (main), found by ds-decomp. */
#include "common.h"

int func_0200a8a4(int param_1, u32 param_2)
{
  int iVar1;
  int iVar2;
  int aiStack_50[16];
  int i;
  iVar1 = func_0200a3a4();
  iVar2 = func_0200a388();
  if (iVar2 != 0)
  {
    return 0;
  }
  if ((param_2 < 1) || (param_2 > 0xf))
  {
    return 0;
  }
  i = param_1;
  func_02003514((*((int *) (iVar1 + 4))) + 0x17e, 2);
  if ((((u32) (*((u16 *) ((*((int *) (iVar1 + 4))) + 0x17e)))) & (1 << param_2)) == 0)
  {
    return 0;
  }
  if ((*((u16 *) (i + 4))) == 0)
  {
    return 0;
  }
  aiStack_50[0] = i + 10;
  i = 0;
  do
  {
    if (param_2 == (*((u16 *) (aiStack_50[i] + 4))))
    {
      return aiStack_50[i];
    }
    i++;
    aiStack_50[i] = (*((volatile u16 *) (i + 6))) + aiStack_50[i - 1];
  }
  while (i < (*((volatile u16 *) (i + 4))));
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

void func_0200b2d8(int param_1, int param_2, int param_3, u16 param_4, u16 param_5, u16 param_6) {
    func_0200b314(param_1, 0, param_2, param_3, param_4, param_5, param_6);
}

int func_0200b314(int a, int b, int c, int d, u16 e, u16 f, u16 g) {
    u16 cap;
    int ok;
    int r = 1;
    u8 *p;
    int rc;
    p = (u8 *)func_0200a3a4();
    rc = func_0200a284(2, 9, 10);
    if (rc != 0) { return rc; }
    func_02003514(*(u8 **)(p + 4) + 0x18e, 2);
    cap = *(u16 *)(*(u8 **)(p + 4) + 0x18e);
    func_02003514(*(u8 **)(p + 4) + 0x184, 2);
    ok = (*(u16 *)(*(u8 **)(p + 4) + 0x184) == 0);
    if (ok == 1) {
        func_02003514(*(u8 **)(p + 4) + 0x17e, 2);
        r = *(u16 *)(*(u8 **)(p + 4) + 0x17e);
        func_02003514(*(u8 **)(p + 4) + 0x86, 2);
    }
    if (c == 0) { return 6; }
    if (r == 0) { return 7; }
    func_02003514(*(u8 **)(p + 4) + 0x50, 2);
    if (c == *(int *)(*(u8 **)(p + 4) + 0x50)) { return 6; }
    if (d + (ok ? 4 : 2) > cap) { return 6; }
    if (d == 0) { return 6; }
    func_02003530(c, d);
    rc = func_0200a3b4(0xf, 7, c, d, e, f, g, a, b);
    if (rc == 0) { rc = 2; }
    return rc;
}

int func_0200b4b4(int a, int b, unsigned int c, int d, unsigned short e, unsigned short f, unsigned short g, int h, int i, int j, int k) {
    extern int *func_0200a3a4(void);
    extern int func_0200a284(int, int, int);
    extern void func_02003514(void *, int);
    extern int func_0200a9a8(void);
    extern int func_0200aa94(void);
    extern void func_0200a4d0(int, int);
    extern int func_0200a3b4(int, int, int, int, int, int, int, int, int, int, int, int);
    int *p = func_0200a3a4();
    int rc;

    rc = func_0200a284(2, 7, 8);
    if (rc != 0) {
        return rc;
    }
    func_02003514((void *)(p[1] + 0x10), 4);
    if (*(int *)(p[1] + 0x10) == 1) {
        return 3;
    }
    if ((int)c < func_0200a9a8()) return 6;
    if (c & 0x3f) return 6;
    if (e < func_0200aa94()) return 6;
    if (e & 0x1f) return 6;
    func_0200a4d0(0xe, a);
    rc = func_0200a3b4(0xe, 0xa, b, c >> 1, d, e, f, g, h, i, j, k);
    if (rc == 0) {
        rc = 2;
    }
    return rc;
}

void func_0200b5ec(int a, int b, unsigned int c, int d, unsigned short e, unsigned short f) {
    func_0200b4b4(a, b, c, d, e, f, 0, 0, 0, 0, 0);
}

s32 func_0200b62c(u8 *p, u32 mask, s32 sum, s32 n)
{
    s32 i;
    u32 bit = 1;
    for (i = 0; i < n; i++) {
        if (mask & bit) {
            sum += *(u16 *)(p + 0x800 + 0x10);
        }
        bit = (u16)(bit << 1);
    }
    return sum;
}

s32 func_0200b670(u8 *param_1, u16 *param_2, u32 param_3) {
    if (param_1 == NULL) {
        return 0;
    }
    if (param_2 == NULL) {
        return 0;
    }
    if ((param_2[1] & (1 << param_3)) == 0) {
        return 0;
    }
    return func_0200b62c(param_1, param_2[0], (s32)(param_2 + 2), param_3);
}

void func_0200b6e0(u8 *buf, int flag)
{
  u8 *p = (u8 *) func_0200a3a4();
  int irq = func_02003ffc();
  u16 cur = *((u16 *) (buf + 0x808));
  volatile u16 zero;
  int rc;
  if ((*((u16 *) (buf + (cur << 9)))) == 0)
  {
    u16 mask;
    u16 next;
    u16 dst;
    int old;
    func_02003514((*((u8 **) (p + 4))) + 0x86, 2);
    old = *((u16 *) (buf + 0x808));
    next = (old + 1) % 4;
    mask = *((u16 *) ((*((u8 **) (p + 4))) + 0x86));
    if ((*((u16 *) (buf + 0x818))) == 1)
    {
      dst = (next + 1) % 4;
    }
    else
    {
      dst = next;
    }
    zero = 0;
    func_02004410(zero, buf + (next << 9), 0x200);
    *((u16 *) (buf + (dst << 9))) = (*((u16 *) (buf + 0x80e))) & (mask | 1);
    *((u16 *) (buf + 0x808)) = next;
    *((u16 *) (buf + (old << 9))) = *((u16 *) (buf + 0x80e));
    if (flag == 1)
    {
      *((u16 *) (buf + (old << 9))) &= ~1;
    }
    func_02004010(irq);
    rc = func_0200b314((int) func_0200bc30, (int) buf, (int) (buf + (old << 9)), *((u16 *) (buf + 0x814)), (u16) ((*((u16 *) (buf + 0x80e))) & mask), *((u16 *) (buf + 0x816)), 1);
    if (rc == 7)
    {
      *((u16 *) ((buf + (old * 2)) + 0x800)) = 0xffff;
      *((u16 *) (buf + 0x80a)) = ((*((u16 *) (buf + 0x80a))) + 1) % 4;
      return;
    }
    if (rc == 0)
    {
      return;
    }
    if (rc != 2)
    {
      *((u16 *) (buf + 0x81c)) = 5;
    }
    return;
  }
  func_02004010(irq);
}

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

s32 func_0200afa0(s32 param_1, u8 *p) {
    s32 result;
    u32 a;
    result = func_0200a284(1, 2);
    if (result != 0) {
        return result;
    }
    if (p == 0) {
        return 6;
    }
    if (*(u16 *)(p + 4) != 0) {
        if (*(u32 *)p == 0) {
            return 6;
        }
    }
    a = *(u16 *)(p + 0x14);
    if (*(u16 *)(p + 0x34) + (a != 0 ? 0x2a : 0) > 0x200 ||
        *(u16 *)(p + 0x36) + (a != 0 ? 6 : 0) > 0x200) {
        return 6;
    }
    func_0200af14((s32)p);
    func_0200a4d0(7, param_1);
    func_02003530((s32)p, 0x40);
    if (*(u16 *)(p + 4) != 0) {
        func_02003530(*(u32 *)p, *(u16 *)(p + 4));
    }
    result = func_0200a3b4(7, 1, (s32)p);
    if (result == 0) {
        result = 2;
    }
    return result;
}

    
int func_0200b0f0(int param_1, int param_2) {
    s32 iVar1;
    
    iVar1 = func_0200a284(param_1);
    if (iVar1 != 0) {
        return iVar1;
    }
    iVar1 = func_0200a4d0(1, param_1);
    iVar1 = func_0200a3b4(1, 0);
    if (iVar1 == 0) {
        return 2;
    }
    return iVar1;
}

int func_0200b130(int param_1, int param_2, int param_3) {
    s32 iVar1;
    s32 *p;

    iVar1 = func_0200a55c(param_1, param_3);
    if (iVar1 != 0) {
        return iVar1;
    }
    func_0200a4d0(0, param_2);
    p = (s32 *)func_0200a3a4();
    iVar1 = func_0200a3b4(0, 3, p[0], p[1], p[4]);
    if (iVar1 == 0) {
        return 2;
    }
    return iVar1;
}

int func_0200b198(int param_1)
{
    s32 iVar1;
    code *UNRECOVERED_JUMPTABLE_00;

    iVar1 = func_0200a284(1, 1);
    if (iVar1 != 0) {
        return iVar1;
    }
    iVar1 = func_0200a4d0(5, param_1);
    iVar1 = func_0200a3b4(5, 0);
    if (iVar1 == 0) {
        return 2;
    }
    return iVar1;
}

int func_0200b1e0(int param_1) {
    s32 iVar1;
    s32 *p;

    iVar1 = func_0200a284(1, 0);
    if (iVar1 != 0) {
        return iVar1;
    }
    func_0200a4d0(3, param_1);
    p = (s32 *)func_0200a3a4();
    iVar1 = func_0200a3b4(3, 3, p[0], p[1], p[4]);
    if (iVar1 == 0) {
        return 2;
    }
    return iVar1;
}

s32 func_0200b24c(s32 arg) {
    s32 *obj;
    s32 r;
    obj = (s32 *)func_0200a3a4(arg);
    r = func_0200a284(2, 9, 10);
    if (r != 0) {
        return r;
    }
    func_02003514(((s32 *)obj[1]) + 4, 4);
    if (((s32 *)obj[1])[4] == 0) {
        return 3;
    }
    func_0200a4d0(0x10, arg);
    r = func_0200a3b4(0x10, 0);
    if (r == 0) {
        return 2;
    }
    return r;
}

    
int func_0200b0a8(int param_1, int param_2) {
    s32 iVar1;
    
    iVar1 = func_0200a284(1, 2);
    if (iVar1 != 0) {
        return iVar1;
    }
    iVar1 = func_0200a4d0(2, param_1);
    iVar1 = func_0200a3b4(2, 0);
    if (iVar1 == 0) {
        return 2;
    }
    return iVar1;
}

