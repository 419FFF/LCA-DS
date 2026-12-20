/* 14 functions from 0x020192E8 to 0x0201A220 (main), found by ds-decomp. */
#include "common.h"

typedef struct { int key; int val; } SortEnt;
void func_02019f18(u8 *, u32, u32);

extern void func_02001204(u32, u32, u32);
extern void *func_0201a9cc(void *);
extern u32 func_02019954(void *, u32);
extern void func_02033a50(void *, u32);

void func_02019978(void *a, u32 *b) {
    register u8 *p = (u8 *)a;
    struct v3 { u32 x, y, z; };
    *(struct v3 *)(p + 0x20) = *(struct v3 *)b;
    *(u8 *)(p + 0x122) = func_0202845c(a);
    if (*(u32 *)(p + 0x9c) != 0) {
        *(u32 *)(*(u8 **)(p + 0x9c) + 0x20) = *(u32 *)(p + 0x20);
        *(u32 *)(*(u8 **)(p + 0x9c) + 0x24) = *(u32 *)(p + 0x88);
        *(u32 *)(*(u8 **)(p + 0x9c) + 0x28) = *(u32 *)(p + 0x28);
        *(u8 *)(*(u8 **)(p + 0x9c) + 0x122) = *(u8 *)(p + 0x122);
        if (*(u32 *)(p + 0x68) & 0x400) *(u32 *)(*(u8 **)(p + 0x9c) + 0x68) |= 0x400;
        else *(u32 *)(*(u8 **)(p + 0x9c) + 0x68) &= ~0x400;
    }
}

void func_02019a04(void *a, u32 b) { *(u32 *)((u8 *)a + 0xe0) = b; }

void func_02019a0c(int param_1, u32 param_2)
{
    *(u32 *)(param_1 + 0xdc) = param_2;
}

void func_02019a14(int a, u32 b) { *(u32 *)(a + 0xd8) = b; }

void func_0201a114(void);
void func_02019a1c(void) {
    extern u16 data_02078df4, data_02078dd8, data_02078de4, data_02078de8, data_02078dec, data_02078de0;
    extern u8 data_02078dc8;
    extern u32 data_02078e14, data_02078df8, data_02078e00;
    extern u16 data_02078e34[];
    extern struct { u8 pad[6]; u16 v; } data_0208b554[], data_0208b754[];
    extern u8 data_0208b314[];
    u32 i;
    s32 n;
    data_02078df4 = 0;
    data_02078dd8 = 0;
    data_02078de4 = 0;
    data_02078dc8 = 0;
    func_020013e8(0xc0, data_0208b554, 0x400);
    func_020013e8(0xc0, data_0208b314, 0x80);
    func_0201a114();
    func_02019b74(data_0208b554, data_02078e14, data_02078de8);
    func_02019b74(data_0208b754, data_02078df8, data_02078dec);
    func_02019f18(data_0208b314, data_02078e00, data_02078de0);
    i = 0;
    n = data_02078df4 << 2;
    for (; (s32)i < n; i = (u16)(i + 4)) {
        data_0208b554[i].v = data_02078e34[i];
        data_0208b554[i + 1].v = data_02078e34[i + 1];
        data_0208b554[i + 2].v = data_02078e34[i + 2];
        data_0208b554[i + 3].v = data_02078e34[i + 3];
    }
}
void func_0201a114(void) {
    extern u16 data_02078dec;
    extern SortEnt *data_02078df8;
    int swapped, k, lim, gap, i, j;
    int n;
    int z = 0;
    SortEnt *a;
    a = data_02078df8;
    gap = data_02078dec;
    if (gap == 0) return;
    n = gap;
    do {
        gap = (gap << 8) / 333;
        if (gap < 1) gap = 1;
        i = z;
        lim = n - gap;
        swapped = z;
        j = gap;
        for (k = i; k < lim; k++, i++, j++) {
            if (a[i].key > a[j].key) {
                SortEnt t = a[i];
                a[i] = a[j];
                a[j] = t;
                swapped = 1;
            }
        }
    } while (gap > 1 || swapped == 1);
}

extern u32 data_02078e18;
extern u32 *data_0208b288;
void func_02019930(void *a, u32 index) {
    register u32 *base = (u32 *)&data_0208b288;
    register u32 *obj = (u32 *)base[0];
    register u32 *offsets = (u32 *)obj[0x178/4];
    register u32 *arraybase = (u32 *)obj[0x17c/4];
    *(u32 *)((u8 *)a + 0xcc) = arraybase[index] + (u32)offsets;
}
u32 func_02019954(void *p, u32 index) {
    register unsigned int base = *(unsigned int *)&data_0208b288;
    *(unsigned char *)(p + 0x58) = (unsigned char)index;
    return *(u32*)(base + 0x184) + *(u32*)((*(u32*)(base + 0)) + ((index << 2)));
}
extern void func_02001204(u32, u32, u32);
extern void *func_0201a9cc(void *);
extern u32 func_02019954(void *, u32);
extern void func_02033a50(void *, u32);
/* Shared declarations for func_0201980c */
static const u32 data_02046518[] = { 0xFFFFFFFF, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0 };
static const u16 data_020464e8[12] = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
extern u32 func_0201af50(u8 *);
void func_0201968c(u8 *p) {
    u8 *q = *(u8 **)(p + 0xd0);
    u8 old = (*(u16 *)(p + 0x102)) >> 8;
    u8 cur;
    int flag;
    p[0x132] = 0;
    p[0x137] = 0;
    if (*(s8 *)(p + 0x13e) >= p[0x12d]) {
        p[0x13e] = 0;
    } else if (*(s8 *)(p + 0x13e) < 0) {
        p[0x13e] = p[0x12d] - 1;
    }
    q += *(s8 *)(p + 0x13e) * (p[0x12c] * 8 + 0x28);
    *(u8 **)(p + 0xbc) = q + p[0x12c] * 8;
    q += ((int)*(u16 *)(p + 0x102) >> 8) * 8;
    func_02019930(p, func_02028554(&q));
    flag = func_02028554(&q);
    *(u32 *)(p + 0x68) &= ~0x30000000;
    *(u32 *)(p + 0x68) |= *(u32 *)q;
    *(u16 *)(p + 0x102) += p[0x12e];
    cur = (*(u16 *)(p + 0x102)) >> 8;
    if (old == cur) return;
    if (flag & 1) {
        if (p[0x13c] != 0xff) {
            func_02001204(p[0x13c], func_0201af50(p), 0);
        }
        p[0x137] = 1;
    }
    if (cur < p[0x12c]) return;
    p[0x132] = 1;
    if (*(u32 *)(p + 0x64) & 1) {
        *(u16 *)(p + 0x102) = 0;
    } else {
        *(u16 *)(p + 0x102) = (p[0x12c] - 1) << 8;
    }
}

void func_0201980c(u8 *p, int idx, int v) {
    extern int func_02028568(u8 **);
    extern int func_02028554(u8 **);
    u8 *q;
    u8 *g = (u8 *)data_0208b288;
    q = *(u8 **)(g + 0x178) + ((u32 *)*(u32 *)(g + 0x180))[idx];
    p[0x132] = 0;
    p[0x12e] = v;
    p[0x12c] = func_02028568(&q);
    p[0x12d] = func_02028568(&q);
    if (func_02028554(&q)) {
        *(u32 *)(p + 0x64) |= 1;
    } else {
        *(u32 *)(p + 0x64) &= ~1;
    }
    *(u8 **)(p + 0xd0) = q;
    q = q + *(s8 *)(p + 0x13e) * (p[0x12c] * 8 + 0x28);
    *(u8 **)(p + 0xbc) = q + p[0x12c] * 8;
    if ((int)*(u16 *)(p + 0x102) >> 8 >= p[0x12c]) {
        *(u16 *)(p + 0x102) = 0;
        p[0x132] = 1;
    }
    switch (p[0x12d]) {
    case 4: *(const void **)(p + 0x8c) = data_020464e8; break;
    case 8: *(const void **)(p + 0x8c) = data_02046518; break;
    default: *(const void **)(p + 0x8c) = data_020464e8; break;
    }
}
extern u32 data_02078df4; // .bss, pointer/structure base address (loaded from literal pool)
extern u32 data_02078dd8; // .bss, 4 bytes counter/size  
extern u32 data_02078de4; // .bss, 4 bytes 
extern u32 data_02078dc8; // .bss, 4 bytes
extern u16 data_0208b554[512]; // .bss, 512 bytes - structure being processed
extern u16 data_0208b314[128]; // .bss, 128 bytes (structure with multiple fields)
extern u32 data_02078de8; // .bss, 4 bytes
extern u32 data_02078e14; // .bss, 4 bytes
extern u32 data_02078dec; // .bss, 4 bytes
extern u32 data_02078df8; // .bss, 4 bytes
