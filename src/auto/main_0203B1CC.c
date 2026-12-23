/* 31 functions from 0x0203AA84 to 0x0203B9CC (main), found by ds-decomp. */
#include "common.h"
extern u8 data_020914a8[1296];
extern const s16 data_0203fd20[128];
extern u8 data_020919b8[];
extern u8 data_020919bc[];


void func_0203adec(int p, int node);
int func_0203ae54();
void func_0203a9d8(void *param_1);
void func_020390b0(void *p);
void func_0203900c(void *p, s32 v);
void func_0203ac30(u32 *p);
s32 func_0203ac50(s32 *p);
int func_0203ac18(int param_1);
void func_0203af34(u32 *p, u32 a, u32 b, u32 c, u16 d);

extern int func_02012624(int);
extern int func_0203b184(int);
int func_0203b1b4(int *p);

extern int func_0203b2c8();

#pragma opt_strength_reduction off
#pragma opt_common_subs off

int func_0203b1cc(int p, int a, int n) {
    unsigned int top = *(unsigned int *)(p + 4);
    unsigned int x = ~((unsigned int)n - 1) & (top - (unsigned int)a);
    unsigned int mode;
    unsigned int gap;
    volatile unsigned int zero;
    if (x < *(unsigned int *)p) return 0;
    gap = top - x;
    mode = (*(unsigned int *)(p - 4) & 0xff) << 16;
    mode = mode >> 16;
    if (mode & 1) {
        zero = 0;
        func_02004444(zero, x, gap);
    }
    *(unsigned int *)(p + 4) = x;
    return x;
}

int func_0203b248(int *p, int size, int count) {
    unsigned int old = p[0];
    unsigned int aligned = ~((unsigned int)(count - 1)) & ((unsigned int)(count - 1) + old);
    unsigned int end = (unsigned int)size + aligned;
    unsigned int top = p[1];
    unsigned int gap;
    if (end > top) return 0;
    gap = end - old;
    if ((unsigned short)(*(unsigned int *)(p - 1) & 0xff) & 1) {
        volatile int zero = 0;
        func_02004444(zero, old, gap);
    }
    p[0] = end;
    return aligned;
}
