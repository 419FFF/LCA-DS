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

extern void func_02007258(void *, void *);

int func_0200693c(u8 *p) {
    int r = func_020063d8(p, *(int *)(p + 0x10));
    func_0200657c(p, r);
    if (func_02006a24(*(int *)(p + 8)) != 0) {
        func_02006984();
    }
    return *(int *)(p + 0x14) == 0;
}

int func_02006984(u32 *param) {
    u32 next;
    u32 zero;
    u32 one;
    u32 flag;
    u32 saved;
    next = param[2];
    if (param == 0) {
        return;
    }
    zero = 0;
    one = 1;
    while (1) {
        saved = ((u32 (*)(void))func_02003ffc)();
        flag = (param[3] & 4) ? one : zero;
        if (flag != 0) {
            func_02002a04((u16 *)((u8 *)param + 0x18));
            return;
        }
        *(u32 *)(u32)(u64)(u32)&param[3] |= 8;
        ((void (*)(u32))func_02004010)(saved);
        if (func_020063d8(param, param[4]) == 6) {
            return;
        }
        param = (u32 *)func_02006a24(next);
        if (param == 0) {
            return;
        }
    }
}

