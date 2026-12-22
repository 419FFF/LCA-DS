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

void func_02015988(int *arg) {
    unsigned char val = *(unsigned char*)(arg + 4);
    int r3 = val;
    int accum = 0;
    
    while (r3 != 0) {
        unsigned char v = *(unsigned char*)(arg + 5);
        int r12 = r3 + v;
        
        if (r12 > 256) {
            r12 = 256;
        } else {
            r12 -= 1;
        }
        
        while (r12 != 0) {
            unsigned char tmp = *(unsigned char*)(arg + r3);
            int accum_val = accum * r12;
            
            if (accum_val > 256) {
                accum_val = 256;
            } else {
                accum_val -= 1;
            }
            
            accum = accum_val;
            r12--;
        }
        
        r3--;
    }
    
    func_02015c64(arg);
}

void func_02015b30(u8 *param_1, u32 param_2, u32 param_3)
{
    u64 v;
    u32 lo;
    u32 hi;
    u8 *s;
    u8 *e;
    u8 t;
    v = ((u64)param_3 << 32) | param_2;
    param_1[0] = 0;
    param_1[4] = 0;
    if (v != 0) {
        do {
            u8 cnt = param_1[4];
            param_1[4] = cnt + 1;
            lo = (u32)v;
            hi = (u32)(v >> 32);
            param_1[cnt + 5] = func_020181a4(lo, hi, 10, 0);
            v = func_02018198(lo, hi, 10, 0);
        } while (v != 0);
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
    if (n <= 0)
        return;
    if (n >= *(unsigned char *)((char *)p + 4))
        return;
    if (func_02015cb4(p, n) < 0)
    {
        *(unsigned char *)((char *)p + 4) = n;
        return;
    }
    func_02015c64(p, n);
}

int func_02015c64(int p, int n)
{
    unsigned char *base = (unsigned char *)(p + 5);
    unsigned char *q = base + n - 1;
    for (;;) {
        unsigned char v = *q;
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

void func_02015cb0(void) { return; }

s32 func_02015cb4(u8 *param_1, s32 param_2) {
    u8 *p;
    u8 *cur;
    u8 *end;
    u8 c;
    p = param_1 + 5;
    c = p[param_2];
    if (c > 5) {
        return 1;
    }
    if (c < 5) {
        return -1;
    }
    cur = p + param_2 + 1;
    end = p + param_1[4];
    while (cur < end) {
        if (*cur != 0) {
            return 1;
        }
        cur++;
    }
    if (p[param_2 - 1 + 0] & 1) {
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

