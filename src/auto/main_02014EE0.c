/* 12 functions from 0x02014EE0 to 0x02015DA0 (main), found by ds-decomp. */
#include "common.h"

extern u64 func_02016778(u32 a, u32 b, u32 c, u32 d);
extern u64 func_02014dd4(u32 a, u32 b, u32 c, u32 d);
extern u64 func_02015da0(u32 a, u32 b, u32 c, u32 d);
extern int func_02017b94(int a, int b, u32 c, u32 d);
void func_02015c00(int *p, s32 n);
u64 func_02014ee0(u32 param_1, u32 param_2, int param_3)
{
    u32 lo = param_1;
    u32 hi = param_2;
    int kind;
    int e;
    u64 r;
    if ((hi & 0x7ff00000) == 0) {
        kind = (((hi & 0xfffff) == 0) && (lo == 0)) ? 3 : 5;
    } else if ((hi & 0x7ff00000) == 0x7ff00000) {
        kind = (((hi & 0xfffff) == 0) && (lo == 0)) ? 2 : 1;
    } else {
        kind = 4;
    }
    if (kind < 3 || func_02017b94(0, 0, lo, hi) != 0) {
        return ((u64)hi << 32) | lo;
    }
    e = (hi & 0x7ff00000) >> 20;
    if (e == 0) {
        if (lo == 0 && (hi & 0x7fffffff) == 0) {
            return ((u64)hi << 32) | lo;
        }
        r = func_02016778(lo, hi, 0, 0x43500000);
        lo = (u32)r;
        hi = (u32)(r >> 32);
        e = ((hi & 0x7ff00000) >> 20) - 0x36;
        if (param_3 < -50000) {
            return func_02016778(0xc2f8f359, 0x1a56e1f, 0, 0);
        }
    }
    if (e == 0x7ff) {
        return func_02015da0(lo, hi, lo, hi);
    }
    if (e + param_3 > 0x7fe) {
        r = func_02014dd4(0x8800759c, 0x7e37e43c, lo, hi);
        return func_02016778(0x8800759c, 0x7e37e43c, (u32)r, (u32)(r >> 32));
    }
    if (e + param_3 > 0) {
        hi = (hi & 0x800fffff) | ((u32)(e + param_3) << 20);
        return ((u64)hi << 32) | lo;
    }
    if (e + param_3 > -54) {
        if (param_3 > 50000) {
            r = func_02014dd4(0xc2f8f359, 0x1a56e1f, lo, hi);
            return func_02016778(0xc2f8f359, 0x1a56e1f, (u32)r, (u32)(r >> 32));
        }
        r = func_02014dd4(0xc2f8f359, 0x1a56e1f, lo, hi);
        return func_02016778(0xc2f8f359, 0x1a56e1f, (u32)r, (u32)(r >> 32));
    }
    hi = (hi & 0x800fffff) | ((u32)(e + 0x36) << 20);
    return func_02016778(0, 0x3c900000, lo, hi);
}

void func_0201528c();

void func_020151c4(s16 *param_1, u32 param_2, u32 param_3, u8 *param_4) {
    u8 *p;
    u8 *q;
    s32 n;
    s32 i;
    p = param_4;
    n = param_1[1];
    func_0201528c((void *)p);
    if (p[5] > 9) {
        return;
    }
    if (n > 0x20) {
        n = 0x20;
    }
    func_02015c00((int *)p, n);
    for (; p[4] < n; ) {
        i = p[4];
        p[4]++;
        q = p + i;
        q[5] = 0;
    }
    *(s16 *)(p + 2) = *(s16 *)(p + 2) - (p[4] - 1);
    if (p[4] > 0) {
        i = 0;
        do {
            q = p + i;
            q[5] += 0x30;
            i++;
        } while (i < p[4]);
    }
}

void func_0201528c(u8 *out, u32 lo, u32 hi)
{
    u32 sign = hi & 0x80000000;
    int kind;
    int e;
    u64 v;
    int n;
    int d;
    u8 buf[38];
    u8 buf2[38];
    if (func_02017b94(0, 0, lo, hi) != 0) {
        out[0] = sign != 0;
        *(u16 *)(out + 2) = 0;
        out[4] = 1;
        out[5] = 0;
        return;
    }
    if ((hi & 0x7ff00000) == 0x7ff00000 && (hi & 0xfffff) == 0) {
        kind = 3;
    } else if ((hi & 0x7ff00000) == 0x7ff00000) {
        kind = 1;
    } else {
        kind = 4;
    }
    if (kind > 2) {
        out[0] = sign != 0;
        *(u16 *)(out + 2) = 0;
        out[4] = 1;
        out[5] = kind == 1 ? 0x4e : 0x49;
        return;
    }
    out[0] = sign != 0;
    *(u16 *)(out + 2) = 0;
    out[4] = 1;
    out[5] = kind == 1 ? 0x4e : 0x49;
}

extern u8 data_020476d0[], data_02047700[], data_02047728[], data_02047740[], data_02047750[], data_02047758[], data_02047760[], data_02047768[], data_02047770[], data_02047774[], data_02047778[], data_0204777c[], data_02047780[], data_02047784[], data_02047788[], data_0204778c[], data_02047790[], data_02047794[], data_02047798[], data_0204779c[], data_020477a0[];

void func_020154e4(u16 *r5, s32 r4) {
    extern void func_020158c4(void *, void *, int);
    extern void func_02015988(void *, void *, void *);
    u16 buf[19];
    u16 pad[19];
    u16 *p;
    u16 *q;
    int n;
    if (r4 < -0x35) {
        if (r4 == -0x40) {
            func_020158c4(buf, (void *)0, -1);
        }
        return;
    }
    switch (r4 + 0x20) {
    case 0x1:
        func_020158c4(buf, data_020476d0, -0x13);
        break;
    default:
        break;
    }
    func_020154e4(buf, r4 / 2);
    func_02015988(r5, buf, buf);
    if ((r4 & 1) == 0) return;
    p = buf + 0x13;
    q = r5;
    for (n = 9; n != 0; n--) {
        p[0] = q[0];
        p[1] = q[1];
        p += 2;
        q += 2;
    }
    *p = *q;
    if (r4 < 1) {
        func_020158c4(buf, (void *)0, -1);
    } else {
        func_020158c4(buf, (void *)0, 0);
    }
    func_02015988(r5, buf + 0x13, buf);
}

void func_020158c4(u8 *p, u8 *s, u16 v)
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
    u8 buf[68];
    u8 *dst;
    u8 *end;
    u32 acc = 0;
    int k;
    int lo, hi, cnt;
    int count;

    out[0] = 0;
    dst = buf + a[4] + b[4];
    end = dst;
    for (k = a[4] + b[4] - 1; k > 0; k--) {
        lo = k - b[4];
        if (lo < 0) lo = 0;
        hi = k - 1 < b[4] - 1 ? k - 1 : b[4] - 1;
        cnt = hi + 1;
        if (a[4] - lo < cnt) cnt = a[4] - lo;
        {
            u8 *pa = a + 5 + lo;
            u8 *pb = b + 5 + hi;
            while (cnt > 0) {
                acc += *pa * *pb;
                pa++;
                pb--;
                cnt--;
            }
        }
        *--dst = (u8) (acc % 10);
        acc = acc / 10;
    }
    *(s16 *)(out + 2) = *(s16 *)(a + 2) + *(s16 *)(b + 2);
    if (acc != 0) {
        *--dst = (u8) acc;
        *(u16 *)(out + 2) = *(u16 *)(out + 2) + 1;
    }
    count = 0;
    while (dst < end) {
        out[5 + count] = *dst++;
        count++;
        if (count >= 32) break;
    }
    out[4] = count;
    if (dst >= end) return;
    if (*dst < 5) return;
    if (*dst == 5) {
        u8 *q;
        for (q = dst + 1; q < end; q++) {
            if (*q != 0) {
                func_02015c64(out, out[4]);
                return;
            }
        }
        if ((dst[-1] & 1) == 0) return;
    }
    func_02015c64(out, out[4]);
}

void func_02015b30(u8 *param_1, u32 param_2, u32 param_3)
{
    u8 *cnt;
    u8 *s;
    u8 *e;
    u8 t;
    u8 idx;
    u32 lo;
    u32 hi;
    u8 d;
    u64 q;
    cnt = param_1 + 4;
    param_1[0] = 0;
    *cnt = 0;
    hi = param_3;
    lo = param_2;
    if (hi != 0 || lo != 0) {
        do {
            idx = param_1[4];
            *cnt = *cnt + 1;
            d = func_020181a4(lo, hi, 10, 0);
            param_1[idx + 5] = d;
            q = func_02018198(lo, hi, 10, 0);
            hi = (u32)(q >> 32);
            lo = (u32)q;
        } while (hi != 0 || lo != 0);
    }
    s = param_1 + 5;
    e = s + param_1[4] - 1;
    while (s < e) {
        t = *s;
        *s = *e;
        *e = t;
        s++;
        e--;
    }
    *(u16 *)(param_1 + 2) = param_1[4] - 1;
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
    unsigned int v;
loop:
    v = *q;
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
    goto loop;
}

void func_02015cb0(void) { return; }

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

