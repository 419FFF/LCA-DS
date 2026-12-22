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

int func_0203afc8(unsigned int v)
{
    int p=(int)data_020919bc;
    int n=func_0203aff4(p,v);
    if(n) p=n+0xc;
    return p;
}

int func_0203aff4(int p, unsigned int v) {
    int n = func_0203acf0(p, 0);
    while (n != 0) {
        if (*(unsigned int *)(n + 0x18) <= v && v < *(unsigned int *)(n + 0x1c)) {
            int r = func_0203aff4(n + 0xc, v);
            if (r == 0) {
                r = n;
            }
            return r;
        }
        n = func_0203acf0(p, n);
    }
    return 0;
}

int func_0203b064(int p, int v) {
    unsigned int n = func_02012624(v) - 1;
    unsigned int *q;
    unsigned int x;
    unsigned int end;
    q = (unsigned int *)(p + 0x24);
    x = (n + q[0]) & ~n;
    end = q[1];
    return x > end ? 0 : end - x;
}


extern int func_02012624(int);
extern int func_0203b184(int);
int func_0203b1b4(int *p);
void func_0203b0a4(void *p, unsigned int v) {
    if ((v & 1) != 0) func_0203b1b4(p);
    if ((v & 2) != 0) func_0203b184((int)p);
}

void func_0203b0e4(int p, int size, int count) {
    if (size == 0) size = 1;
    size = (size + 3) & ~3;
    p += 0x24;
    if (count >= 0) {
        func_0203b248(p, size, count);
        return;
    }
    func_0203b1cc(p, size, -count);
}

void func_0203b12c(void) { func_0203af18(); }

int func_0203b138(unsigned int p, unsigned int size) {
    unsigned int end = (size + p) & ~3u;
    unsigned int start = (p + 3) & ~3u;
    if (start > end || end - start < 0x30) {
        return 0;
    }
    return func_0203b2c8();
}

int func_0203b184(int p) {
    int *base = (int *)(p + 0x24);
    int *node = (int *)base[2];
    if (node != 0) {
        do {
            node[2] = *(int *)(p + 0x1c);
            node = (int *)node[3];
        } while (node != 0);
    }
    base[1] = *(int *)(p + 0x1c);
}

int func_0203b1b4(int *p) {
    int *q = p + 9;
    int v = p[6];
    *q = v;
    q[2] = 0;
    return 0;
}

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
