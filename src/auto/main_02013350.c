/* 4 functions from 0x02013350 to 0x02014174 (main), found by ds-decomp. */
#include "common.h"

extern double sub_0801A398(double);
extern int sub_0801A12C(double, double);
extern int sub_0801A0E0(double, double);
extern char *sub_0801C378(void *, double, int, int, int *, char **, char **);
char *func_02013350(void *data, double value, int ndigits, int flags, char *sign, int *decpt, int ch, int *length)
{
  char *s;
  unsigned long long new_var5;
  unsigned int new_var4;
  int new_var3;
  char *rve;
  char *bp;
  char **new_var8;
  int new_var;
  int mode;
  int *new_var10;
  int new_var2;
  char *p;
  int new_var9;
  volatile char new_var6;
  int *new_var7;
  new_var10 = length;
  new_var3 = ch == 'e';
  new_var6 = 31;
  new_var = flags & 1;
  new_var4 = ch != 'G';
  if (ch == 'f')
  {
    mode = 3;
    do
    {
    }
    while (0);
  }
  else
  {
    if (new_var5 = new_var3 || (ch == 'E'))
    {
      ndigits++;
    }
    mode = 2;
  }
  if (((u32) (((u32 *) (&value))[0] << new_var6)) >> new_var6)
  {
    value = sub_0801A398(value);
    *sign = '-';
  }
  else
  {
    *sign = 0;
  }
  new_var8 = &p;
  new_var5 = ch != 'g';
  new_var2 = (new_var5 && new_var4) || ((double) new_var);
  s = sub_0801C378(data, value, mode, ndigits, decpt, new_var8, &rve);
  if (new_var2)
  {
    bp = s + ndigits;
    new_var9 = sub_0801A0E0(value, 0.0) == 0;
    if (ch == 'f')
    {
      *new_var10 = rve - s;
      if (((*s) == '0') && sub_0801A12C(value, 0.0))
      {
        *decpt = (-(ndigits & 0xFFFFFFFFFFFFFFFF)) + ((0, 1));
      }
      bp += *(new_var7 = decpt);
    }
    if (new_var9)
    {
      rve = bp;
    }
    while (rve < bp)
    {
      *(rve++) = '0';
    }

  }
  return s;
}

void func_020139a8(u8 *num, s32 n)
{
  u8 *d = num + 5;
  u8 *q;
  u8 *r;
  s32 len;
  u32 carry;
  u32 c;
  if (n < 0)
  {
    zero:
    *((s16 *) (num + 2)) = 0;

    num[4] = 1;
    num[5] = '0';
    return;
  }
  len = num[4];
  if (n >= len)
  {
    return;
  }
  q = (d + n) + 1;
  c = (u8) ((*(--q)) - '0');
  len = '0';
  if (c == 5)
  {
    r = (d + len) - 1;
    while ((r > q) && ((*r) == '0'))
    {
      r--;
    }

    if (r == q)
    {
      carry = q[-1] & 1;
    }
    else
    {
      carry = 1;
    }
  }
  else
  {
    carry = c >= (5 + 1);
  }
  if (n != 0)
  {
    do
    {
      c = (u8) (((*(--q)) - '0') + carry);
      carry = c > 9;
      if (carry || (c == 0))
      {
        n--;
      }
      else
      {
        *q = c + len;
        break;
      }
    }
    while (n != 0);
  }
  if (carry)
  {
    *((s16 *) (num + 2)) = (*((s16 *) (num + 2))) + 1;
    num[4] = 1;
    num[5] = '1';
    return;
  }
  if (n == 0)
  {
    goto zero;
  }
  num[4] = n;
}

extern char *func_02013ad8(unsigned int a, unsigned int b, int c, unsigned int d, unsigned int e, unsigned int f, int g);
char *func_02013ad8(unsigned int param_1, unsigned int param_2, int param_3, unsigned int param_4, unsigned int param_5, unsigned int param_6, int param_7)
{
    if (param_7 > 0) {
        return 0;
    }
    return (char *)param_3;
}

extern u64 func_02018198(u32 a, u32 b, u32 c, u32 d);
extern int func_020181a4(u32 a, u32 b, u32 c, u32 d);
char *func_02013e8c(u32 lo, u32 hi, char *buf, u32 flags, int width, int prec, int conv)
{
    char *p = buf;
    int neg = 0;
    int base = 10;
    int digits = 0;
    u64 v = ((u64)hi << 32) | lo;
    char c;
    *--p = '\0';
    if (lo == 0 && hi == 0 && width == 0 && conv != 0x6f) {
        return p;
    }
    switch (conv) {
    case 0x64:
    case 0x69:
        base = 10;
        if ((s32)hi < 0) {
            neg = 1;
            v = -(s64)v;
        }
        break;
    case 0x6f:
        base = 8;
        break;
    case 0x75:
        base = 10;
        break;
    case 0x78:
    case 0x58:
        base = 16;
        break;
    }
    do {
        int d = func_020181a4((u32)v, (u32)(v >> 32), base, 0);
        char ch = (char)d;
        if (d < 10) {
            ch = ch + '0';
        } else if (conv == 0x78) {
            ch = ch + 'W';
        } else {
            ch = ch + '7';
        }
        *--p = ch;
        v = func_02018198((u32)v, (u32)(v >> 32), base, 0);
        digits++;
    } while (v != 0);
    if (neg) {
        *--p = '-';
    }
    return p;
}

