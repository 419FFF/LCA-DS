/* 19 functions from 0x02005A7C to 0x02006A24 (main), found by ds-decomp. */
#include "common.h"

void func_0200631c(void *, void *, unsigned int);
int func_020063d8(void *, int);
extern int func_02006c98(void *a, void *b, int c, void *d);
extern int func_02006c6c(void *a, void *b, int c, void *d);
void func_0200673c(void *param_1, int param_2);

int func_02003ffc(void);
void func_02004010(void *);
void func_02002a78(void *);
void func_020062d8(unsigned char *p, unsigned short value);
void func_0200657c(unsigned char *p, unsigned int value);
extern u32 data_020400f4[];

extern u32 data_020400f4[];
void func_0200657c(unsigned char *p, unsigned int value);

void func_020065c4(unsigned int *p, int a, int b)
{
    if (b == 0) {
        a = 0;
    } else if (a == 0) {
        b = 0;
    }
    *(int *)((char *)p + 0x48) = a;
    *(int *)((char *)p + 0x4c) = b;
}

int func_020065e4(int *o, int a, int b, int c, int d, int e, int f, int g) {
    volatile int *v = (volatile int *)o;
    o[0x1c/4] = a;
    o[0x24/4] = c;
    o[0x30/4] = b;
    o[0x20/4] = v[0x30/4];
    o[0x2c/4] = e;
    o[0x34/4] = d;
    o[0x28/4] = v[0x34/4];
    o[0x3c/4] = f ? f : (int)func_02006c98;
    o[0x40/4] = g ? g : (int)func_02006c6c;
    o[0x44/4] = o[0x3c/4];
    o[0x38/4] = 0;
    *(int *)(u32)(u64)(u32)&o[0x10/4] |= 2;
    return 1;
}

typedef struct Node660 { int val; struct Node660 *next; struct Node660 *prev; } Node660;
typedef struct { Node660 *head; u16 a; u16 b; int c; } List660;
extern Node660 *data_020770a8;
extern List660 data_020770ac;
int func_02006cc0(int, int);
