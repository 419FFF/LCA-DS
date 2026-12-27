/* 11 functions from 0x02014174 to 0x02014EE0 (main), found by ds-decomp. */
#include "common.h"

typedef struct { u32 x; u32 y; } Pair_02014dd4;

u8 *func_02014c6c(u8 *dst, const u8 *src, u32 n)
{
    u8 *d = dst;

    if (n != 0) {
        do {
            u8 *q = d;
            *d++ = *src++;
            if (*q == 0) {
                while (--n != 0) {
                    *d++ = 0;
                }
                return dst;
            }
        } while (--n != 0);
    }
    return dst;
}

char *func_02014ce0(char *dst, const char *src) {
    unsigned char *d = (unsigned char *)dst;
    const unsigned char *s = (const unsigned char *)src;
    u32 n;
    if (((u32)d & 3) == (n = (u32)s & 3)) {
        if (n != 0) {
            *d = *s;
            if (*d == 0) return dst;
            for (n = 3 - n; n != 0; n--) {
                s++;
                d++;
                *d = *s;
                if (*d == 0) return dst;
            }
            d++;
            s++;
        }
        {
            u32 *ws = (u32 *)d;
            const u32 *rs = (const u32 *)s;
            u32 v = *rs;
            if (!((v + 0xfefefeff) & 0x80808080)) {
                ws--;
                do {
                    *++ws = v;
                    v = *++rs;
                } while (!((v + 0xfefefeff) & 0x80808080));
                ws++;
            }
            d = (unsigned char *)ws;
            s = (const unsigned char *)rs;
        }
    }
    *d = *s;
    if (*d == 0) return dst;
    do {
        s++;
        d++;
        *d = *s;
    } while (*d != 0);
    return dst;
}

int func_02014db8(u8 *param_1) { u8 c; int i=-1; do { c=*param_1++; i++; } while(c!=0); return i; }

u32 func_02014dd4(Pair_02014dd4 a, Pair_02014dd4 b) {
    volatile Pair_02014dd4 *p = &a;
    p->y = (p->y & 0x7fffffff) | (b.y & 0x80000000);
    return a.x;
}
u64 func_02014dfc(Pair_02014dd4 a, Pair_02014dd4 b) {
    volatile u32 *q = (volatile u32 *)&a;
    u32 t = q[1];
    q[1] = t & 0x7fffffff;
    return *(volatile u64 *)&a;
}

double _dmul(double a, double b);
double func_02014e20(double x, int *eptr)
{
    int hx;
    int ix;
    int lx;

    hx = *(1 + (int *)&x);
    ix = 0x7fffffff & hx;
    lx = *(int *)&x;
    *eptr = 0;
    if (ix >= 0x7ff00000 || (ix | lx) == 0) {
        return x;
    }
    if (ix < 0x00100000) {
        x *= 18014398509481984.0;
        hx = *(1 + (int *)&x);
        ix = hx & 0x7fffffff;
        *eptr = -54;
    }
    *eptr += (ix >> 20) - 1022;
    hx = (hx & 0x800fffff) | 0x3fe00000;
    *(1 + (int *)&x) = hx;
    return x;
}
extern u8 *data_02078a64;
extern u32 *data_020751d4;
extern int data_02078990[];
