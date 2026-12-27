/* 12 functions from 0x02014EE0 to 0x02015DA0 (main), found by ds-decomp. */
#include "common.h"

/* The math library's ldexp and its double to decimal conversion (ansi_fp). */

#define HI(x) (*(1 + (s32 *)&(x)))
#define LO(x) (*(s32 *)&(x))

#define FP_NAN 1
#define FP_INFINITE 2
#define FP_ZERO 3
#define FP_NORMAL 4
#define FP_SUBNORMAL 5

typedef struct {
    u8 sign;
    u8 pad;
    s16 exp;
    struct {
        u8 length;
        u8 text[32];
        u8 pad;
    } sig;
} Decimal;

static inline int fpclassify(double x)
{
    switch (HI(x) & 0x7ff00000) {
    case 0x7ff00000:
        if ((HI(x) & 0x000fffff) || (LO(x) & 0xffffffff)) {
            return FP_NAN;
        } else {
            return FP_INFINITE;
        }
    case 0:
        if ((HI(x) & 0x000fffff) || (LO(x) & 0xffffffff)) {
            return FP_SUBNORMAL;
        } else {
            return FP_ZERO;
        }
    }
    return FP_NORMAL;
}

double func_02014e20(double x, int *eptr);
double func_02014dd4();

extern u64 _dmul(u32 a, u32 b, u32 c, u32 d);
extern u64 func_02015da0(u32 a, u32 b, u32 c, u32 d);
extern int func_02017b94(int a, int b, u32 c, u32 d);
void func_02015c00(int *p, s32 n);
double func_02014ee0(double x, int n)
{
    s32 k, hx, lx;

    if (fpclassify(x) <= FP_INFINITE || x == 0.0) {
        return x;
    }
    hx = HI(x);
    lx = LO(x);
    k = (hx & 0x7ff00000) >> 20;
    if (k == 0) {
        if ((lx | (hx & 0x7fffffff)) == 0) {
            return x;
        }
        x *= 1.80143985094819840000e+16;
        hx = HI(x);
        k = ((hx & 0x7ff00000) >> 20) - 54;
        if (n < -50000) {
            return 1.0e-300 * x;
        }
    }
    if (k == 0x7ff) {
        return x + x;
    }
    k = k + n;
    if (k > 0x7fe) {
        return 1.0e300 * func_02014dd4(1.0e300, x);
    }
    if (k > 0) {
        HI(x) = (hx & 0x800fffff) | (k << 20);
        return x;
    }
    if (k <= -54) {
        if (n > 50000) {
            return 1.0e300 * func_02014dd4(1.0e300, x);
        } else {
            return 1.0e-300 * func_02014dd4(1.0e-300, x);
        }
    }
    k += 54;
    HI(x) = (hx & 0x800fffff) | (k << 20);
    return x * 5.55111512312578270212e-17;
}

void func_0201528c();
void func_020154e4();
void func_02015988();
void func_02015b30(u8 *param_1, u64 value);
int func_02015d24(u32 first, ...);

static inline int count_trailing_zero(double x)
{
    u32 *l = (u32 *)&x;

    if (l[0]) {
        return func_02015d24(l[0]);
    }
    return func_02015d24(l[1] | 0x00100000) + 32;
}

void func_020151c4(s16 *form, double x, Decimal *d)
{
    int digits = form[1];
    int i;

    func_0201528c(d, x);
    if (d->sig.text[0] > 9) {
        return;
    }
    if (digits > 32) {
        digits = 32;
    }
    func_02015c00((int *)d, digits);
    while (d->sig.length < digits) {
        d->sig.text[d->sig.length++] = 0;
    }
    d->exp -= d->sig.length - 1;
    for (i = 0; i < d->sig.length; ++i) {
        d->sig.text[i] += '0';
    }
}

void func_0201528c(Decimal *d, double x)
{
    u8 sign = (HI(x) & 0x80000000) ? 1 : 0;

    if (x == 0.0) {
        d->sign = sign;
        d->exp = 0;
        d->sig.length = 1;
        d->sig.text[0] = 0;
        return;
    }
    if (fpclassify(x) <= FP_INFINITE) {
        d->sign = sign;
        d->exp = 0;
        d->sig.length = 1;
        d->sig.text[0] = fpclassify(x) == FP_NAN ? 'N' : 'I';
        return;
    }
    if (sign) {
        x = -x;
    }
    {
        int exp;
        double frac = func_02014e20(x, &exp);
        int num_bits = 53 - count_trailing_zero(frac);
        Decimal int_d, pow2_d;

        func_020154e4(&pow2_d, exp - num_bits);
        func_02015b30((u8 *)&int_d, (u64)func_02014ee0(frac, num_bits));
        func_02015988(d, &int_d, &pow2_d);
        d->sign = sign;
    }
}

extern u8 data_020476d0[], data_02047700[], data_02047728[], data_02047740[], data_02047750[], data_02047758[], data_02047760[], data_02047768[], data_02047770[], data_02047774[], data_02047778[], data_0204777c[], data_02047780[], data_02047784[], data_02047788[], data_0204778c[], data_02047790[], data_02047794[], data_02047798[], data_0204779c[], data_020477a0[];

void func_020158c4(u8 *p, u8 *s, s16 v);
void func_020154e4(Decimal *result, s32 exp)
{
    Decimal temp;
    Decimal temp2;

    switch (exp) {
    case -64: func_020158c4((u8 *)result, data_020476d0, -20); return;
    case -53: func_020158c4((u8 *)result, data_02047700, -16); return;
    case -32: func_020158c4((u8 *)result, data_02047728, -10); return;
    case -16: func_020158c4((u8 *)result, data_02047740, -5); return;
    case -8: func_020158c4((u8 *)result, data_02047750, -3); return;
    case -7: func_020158c4((u8 *)result, data_02047758, -3); return;
    case -6: func_020158c4((u8 *)result, data_02047760, -2); return;
    case -5: func_020158c4((u8 *)result, data_02047768, -2); return;
    case -4: func_020158c4((u8 *)result, data_02047770, -2); return;
    case -3: func_020158c4((u8 *)result, data_02047774, -1); return;
    case -2: func_020158c4((u8 *)result, data_02047778, -1); return;
    case -1: func_020158c4((u8 *)result, data_0204777c, -1); return;
    case 0: func_020158c4((u8 *)result, data_02047780, 0); return;
    case 1: func_020158c4((u8 *)result, data_02047784, 0); return;
    case 2: func_020158c4((u8 *)result, data_02047788, 0); return;
    case 3: func_020158c4((u8 *)result, data_0204778c, 0); return;
    case 4: func_020158c4((u8 *)result, data_02047790, 1); return;
    case 5: func_020158c4((u8 *)result, data_02047794, 1); return;
    case 6: func_020158c4((u8 *)result, data_02047798, 1); return;
    case 7: func_020158c4((u8 *)result, data_0204779c, 2); return;
    case 8: func_020158c4((u8 *)result, data_020477a0, 2); return;
    }

    func_020154e4(&temp, (s32)(exp + ((u32)(exp & 0x80000000) >> 31)) >> 1);
    func_02015988(result, &temp, &temp);
    if (exp & 1) {
        temp2 = *result;
        if (exp > 0) {
            func_020158c4((u8 *)&temp, data_02047784, 0);
        } else {
            func_020158c4((u8 *)&temp, data_0204777c, -1);
        }
        func_02015988(result, &temp2, &temp);
    }
}

void func_020158c4(u8 *p, u8 *s, s16 v)
{
    int i;
    u8 c;
    u8 *q;
    u8 *e;
    *(u16 *)(p + 2) = v;
    p[0] = 0;
    i = 0;
    while (i < 0x20 && *s != 0) {
        c = *s++;
        e = p + i;
        e[5] = c - 0x30;
        i++;
    }
    p[4] = i;
    c = *s;
    if (c == 0) return;
    if (c < 5) return;
    if (c > 5) goto L;
    q = s + 1;
    c = *q;
    while (c != 0) {
        if (c != 0x30) goto L;
        q++;
        c = *q;
    }
    e = p + (i - 1);
    if ((e[5] & 1) == 0) return;
L:
    func_02015c64((int)p, p[4]);
}

void func_02015988(u8 *out, u8 *a, u8 *b)
{
    typedef struct { u8 sign; u8 pad; s16 exp; u8 length; u8 text[32]; } Decimal;
    Decimal *result = (Decimal *)out;
    Decimal *x = (Decimal *)a;
    Decimal *y = (Decimal *)b;
    u8 buf[68];
    u32 acc = 0;
    int i = x->length + y->length - 1;
    u8 *ip = buf + i + 1;
    u8 *ep = ip;

    result->sign = 0;
    while (i > 0) {
        int k = y->length - 1;
        int j = i - k - 1;
        int l;
        int m;
        u8 *jp;
        u8 *kp;

        if (j < 0) {
            j = 0;
            k = i - 1;
        }
        jp = x->text + j;
        kp = y->text + k;
        l = k + 1;
        m = x->length - j;
        if (l > m) l = m;
        for (; l > 0; l--, jp++, kp--) {
            acc += *jp * *kp;
        }
        *--ip = acc % 10;
        acc /= 10;
        i--;
    }

    result->exp = x->exp + y->exp;
    if (acc != 0) {
        *--ip = acc;
        result->exp++;
    }

    for (i = 0; i < 32 && ip < ep; i++, ip++) {
        result->text[i] = *ip;
    }
    result->length = i;

    if (ip < ep && *ip >= 5) {
        if (*ip == 5) {
            u8 *p = ip + 1;
            while (p < ep) {
                if (*p != 0) goto round;
                p++;
            }
            if ((ip[-1] & 1) == 0) return;
        }
    round:
        func_02015c64(out, result->length);
    }
}

void func_02015b30(u8 *param_1, u64 value)
{
    Decimal *result = (Decimal *)param_1;
    u8 *i;
    u8 *j;

    result->sign = 0;
    result->sig.length = 0;
    for (; value != 0; value /= 10) {
        result->sig.text[result->sig.length++] = value % 10;
    }
    i = result->sig.text;
    j = result->sig.text + result->sig.length;
    for (; i < --j; ++i) {
        u8 t = *i;
        *i = *j;
        *j = t;
    }
    result->exp = result->sig.length - 1;
}

void func_02015c00(int *p, int n)
{
    int r;
    if (n <= 0)
        return;
    if (n >= *(unsigned char *)((char *)p + 4))
        return;
    r = func_02015cb4(p, n);
    *(unsigned char *)((char *)p + 4) = n;
    if (r < 0)
        return;
    func_02015c64(p, n);
}

int func_02015c64(int p, int n)
{
    unsigned char *base = (unsigned char *)(p + 5);
    unsigned char *q = base + n - 1;
    for (;;) {
        unsigned int v = *q;
        if (v < 9) {
            *q = v + 1;
            return v + 1;
        }
        if (q == base) {
            *q = 1;
            *(short *)(p + 2) = *(short *)(p + 2) + 1;
            return p;
        }
        *q-- = 0;
    }
}


s32 func_02015cb4(u8 *param_1, s32 param_2)
{
  u8 *p;
  u8 *cur;
  u8 *end;
  u8 c;
  p = param_1;
  p = p + 5;
  c = p[param_2];
  if (c > 5)
  {
    return 1;
  }
  if (c < 5)
  {
    return -1;
  }
  cur = (p + param_2) + 1;
  end = p + param_1[4];
  while (cur < end)
  {
    if ((*cur) != 0)
    {
      return 1;
    }
    cur++;
  }

  if (p[(param_2 - 1) + 0] & 1)
  {
    return 1;
  }
  return -1;
}

int func_02015d24(u32 first, ...)
{
    volatile u8 *p;
    int bits;
    u32 v;
    u32 t;
    if (first != 0) {
        bits = 0;
        p = (u8 *)&first;
        while ((v = *p) == 0) {
            p++;
            bits += 8;
        }
        *p = ~v;
        t = *p & 1;
        if (t == 0)
            return bits;
        do {
            bits++;
            *p = *p >> 1;
            t = *p & 1;
        } while (t != 0);
        return bits;
    }
    return 0x20;
}

