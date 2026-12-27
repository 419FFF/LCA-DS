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

typedef struct Node660 { int val; struct Node660 *next; struct Node660 *prev; } Node660;
typedef struct { Node660 *head; u16 a; u16 b; int c; } List660;
extern Node660 *data_020770a8;
extern List660 data_020770ac;
int func_02006cc0(int, int);

void func_0200673c(void *self, int param_2) {
    u8 *obj = (u8 *)self;
    if (((*(u32 *)(obj + 0x10) & 0x100) ? 1 : 0) != 0) {
        u8 *p = *(u8 **)(obj + 0x18);
        *(u32 *)(u32)(u64)(u32)(obj + 0x10) &= ~0x100;
        func_0200657c(p, param_2);
        if (func_02006a24(obj)) {
            func_02006984();
        }
    } else {
        u8 *p = *(u8 **)(obj + 0x18);
        int r = func_02003ffc();
        *(int *)(p + 0x14) = param_2;
        *(u32 *)(u32)(u64)(u32)(obj + 0x10) &= ~0x200;
        func_02002a04(obj + 0xc);
        func_02004010((void *)r);
    }
}

extern void func_02007258(void *, void *);
