/* 23 functions from 0x02021334 to 0x02022208 (main), found by ds-decomp. */
#include "common.h"

extern unsigned int data_02078e18;
extern unsigned int data_0208b288;
extern unsigned int data_0208b294;
extern unsigned int data_0208b290;
extern unsigned int data_0208b288;
extern unsigned int func_0201af50(unsigned int);
extern void func_02001204(unsigned char, unsigned int, int);
extern void func_0201b8ec(void);
extern double func_02016738(unsigned int);
extern unsigned int func_0201633c(void);
extern void func_02019a14(unsigned char *, unsigned int);
extern short data_02075130[];
extern unsigned int data_02078e08;
extern unsigned int func_0201a9cc(unsigned int);
extern unsigned int func_02019954(unsigned int, unsigned int);
extern void func_02033a50(unsigned int, unsigned int);
extern void func_0203066c(void);
extern void func_0201b38c(void);
extern void func_02033908(void *, unsigned char);
double func_ffff7474(double a, double b);
typedef struct {
    unsigned int a;
    unsigned int b;
    unsigned int c;
} Vec3Copy;
double _dmul(double a, double b);
#pragma opt_common_subs off
void func_02021334(void)
{
    signed char idx;
    unsigned char *q;
    unsigned char *p;
    signed char dir;
    int off;

    p = *(unsigned char **)&data_0208b294;
    q = *(unsigned char **)&data_0208b288;
    idx = *(signed char *)(p + 0x13e);
    if (*(unsigned int *)(q + 8) & 8) {
        return;
    }
    if ((*(unsigned int *)(p + 0x64) & 0x2000000) && *(short *)(p + 0x114)) {
        return;
    }
    if (*(unsigned short *)(q + 0x30)) {
        return;
    }
    if (*(unsigned int *)(p + 0xd8) == (unsigned int)func_0201b8ec) {
        return;
    }
    dir = idx + 4;
    if (dir > 7) {
        dir -= 8;
    }
    off = dir * 12;
    *(int *)(p + 0x44) = 128.0 * *(int *)(*(unsigned char **)(p + 0x8c) + off) / 256.0;
    *(int *)(p + 0x4c) = 128.0 * *(int *)(*(unsigned char **)(p + 0x8c) + off + 8) / 256.0;
    *(int *)(p + 0x48) = -0x280;
    p[0x126] = 2;
    *(unsigned int *)(p + 0x70) = *(unsigned int *)(p + 0xd8);
    p[0x128] = 0;
    p[0x130] = p[0x128];
    *(unsigned short *)(p + 0x102) = p[0x130];
    func_02019a14(p, (unsigned int)func_0201b8ec);
    switch (p[0x13d]) {
    case 0:
        func_02001204(0x3a, 0x3f, 0);
        break;
    case 1:
        func_02001204(0x3c, 0x3f, 0);
        break;
    case 2:
        func_02001204(0x3b, 0x3f, 0);
        break;
    case 3:
        func_02001204(0x3a, 0x3f, 0);
        break;
    case 4:
        func_02001204(0x3c, 0x3f, 0);
        break;
    }
}
