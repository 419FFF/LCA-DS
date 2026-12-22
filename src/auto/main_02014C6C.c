/* 11 functions from 0x02014174 to 0x02014EE0 (main), found by ds-decomp. */
#include "common.h"

typedef struct { u32 x; u32 y; } Pair_02014dd4;

void func_02014c6c(u8 *dst, const u8 *src, u32 n){
    if (n == 0) return;
    do {
        u8 *q = dst;
        *dst++ = *src++;
        if (*q == 0) {
            if (--n == 0) return;
            do { *dst++ = 0; } while (--n != 0);
            return;
        }
    } while (--n != 0);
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

double func_02016778(double a, double b);
double func_02014e20(double x, int *eptr){int hx,ix,lx;hx=*(int*)((char*)&x+4);ix=hx&0x7fffffff;lx=*(int*)&x;*eptr=0;if(ix>=0x7ff00000||(ix|lx)==0)return x;if(ix<0x00100000){x=func_02016778(x,18014398509481984.0);*eptr=-54;hx=*(int*)((char*)&x+4);ix=hx&0x7fffffff;}hx=(hx&0x800fffff);ix=(ix>>20)-1022;*eptr+=ix;*(int*)((char*)&x+4)=hx|0x3fe00000;return x;}
extern u8 *data_02078a64;
extern u32 *data_020751d4;
extern int data_02078990[];
