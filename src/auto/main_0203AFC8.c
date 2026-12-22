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
    int p = (int)data_020919bc;
    int n = func_0203aff4(p, v);
    if (n) p = n + 0xc;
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
    unsigned int *q = (unsigned int *)(p + 0x24);
    unsigned int a = q[0];
    unsigned int x = (n + a) & ~n;
    unsigned int end = q[1];
    return x > end ? 0 : end - x;
}


extern int func_02012624(int);
extern int func_0203b184(int);
void func_0203b0a4(void *p, unsigned int v) {
    volatile unsigned int flags = v;
    if ((flags & 1) != 0) func_0203b1b4(p);
    if ((flags & 2) != 0) func_0203b184(p);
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
    int z = 0;
    q[2] = z;
    *q = p[6];
    return z;
}

int func_0203b1cc(int p, int a, int n) {
    unsigned int top = *(unsigned int *)(p + 4);
    unsigned int x = ~((unsigned int)n - 1) & (top - (unsigned int)a);
    unsigned int mode;
    unsigned int gap;
    if (x < *(unsigned int *)p) return 0;
    gap = top - x;
    mode = (*(unsigned int *)(p - 4) & 0xff) << 16;
    if (mode & 0x10000) {
        func_02004444(0, x, gap);
    }
    *(unsigned int *)(p + 4) = x;
    return x;
}

int func_0203b248(int *p, int size, int count) {
    unsigned int old = p[0];
    unsigned int aligned = ~((unsigned int)(count - 1)) & ((unsigned int)(count - 1) + old);
    unsigned int end = aligned + (unsigned int)size;
    unsigned int top = p[1];
    unsigned int gap;
    unsigned short flags;
    if (end > top) return 0;
    gap = end - old;
    flags = (unsigned short)(*(unsigned int *)(p - 1));
    flags = (unsigned short)(flags & 0xff);
    if (flags & 1) {
        volatile int zero = 0;
        func_02004444(zero, old, gap);
    }
    p[0] = end;
    return aligned;
}

int func_0203b2c8(int p, int a, int b) {
    int *base = (int *)(p + 0x24);
    ((void (*)(int, u32, int *, int, int))func_0203af34)(p, 0x46524d48, (int *)((char *)base + 0xc), a, b);
    base[0] = *(int *)(p + 0x18);
    base[1] = *(int *)(p + 0x1c);
    base[2] = 0;
    return p;
}

extern u32 data_020919cc;
extern u32 data_020919d0[4];
void func_0203b318(u8 *param_1, u8 *param_2, u32 param_3)
{
    u8 bVar6;
    u8 bVar3;
    u16 uVar2;
    u8 uVar8;

    uVar2 = *(u16 *)param_1;
    bVar6 = param_1[4];
    bVar3 = param_1[2];
    *(u32 *)(param_2 + 0x90) = param_1[3];
    uVar8 = bVar6 & 0xf;
    if (uVar8 == 3) {
        if (uVar2 == 0x1ff) {
            *(u16 *)(param_2 + 0x68) = uVar2;
        }
    }
    if (bVar3 != 0) {
        *(u32 *)(param_2 + 0x18) = bVar3;
    }
    *(u32 *)(param_2 + 0x4c) = 0xffffffff;
    *(u16 *)(param_2 + 0x58) = 0;
    if (bVar6 != 4) {
        *(u16 *)(param_2 + 0x58) = 0;
    }
    (void)param_3;
}
void func_0203af34(u32 *p, u32 a, u32 b, u32 c, u16 d);
