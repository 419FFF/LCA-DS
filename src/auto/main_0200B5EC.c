/* 25 functions from 0x0200A8A4 to 0x0200B890 (main), found by ds-decomp. */
#include "common.h"

int func_0200b314(int a, int b, int c, int d, u16 e, u16 f, u16 g);
extern void func_0200bc30(void);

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
  u16 new_var2;
  int new_var;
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
    mask = (new_var2 = *((u16 *) ((*((u8 **) (p + 4))) + 0x86)));
    new_var = (*((u16 *) (buf + 0x818))) == 1;
    if (new_var)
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
    *((u16 *) (buf + ((old << 9) & 0xFFFFFFFFFFFFFFFFu))) = *((u16 *) (buf + 0x80e));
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
