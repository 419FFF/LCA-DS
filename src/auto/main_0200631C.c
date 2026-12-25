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

void func_0200631c(void *argp, void *out, unsigned int size)
{
    unsigned int *args = (unsigned int *)argp;
    unsigned char *obj = (unsigned char *)args[0];
    unsigned int *flags = (unsigned int *)(obj + 0x10);
    int result;
    *flags |= 0x200;
    result = ((int (*)(void *, void *, unsigned int, unsigned int))*(unsigned int *)(obj + 0x44))(obj, out, args[1], size);
    switch (result) {
    case 0:
    case 1:
        *flags &= ~0x200;
        break;
    case 6: {
        int s = func_02003ffc();
        while ((*(volatile unsigned int *)flags & 0x200) ? 1 : 0) func_02002a78(obj + 0xc);
        func_02004010(s);
        break;
    }
    }
    args[1] += size;
}

extern u32 data_020400f4[];
void func_0200657c(unsigned char *p, unsigned int value);
int func_020063d8(void *p, int param_2) {
    u8 *param_1 = (u8 *)p;
    u32 flags;
    u32 *r7;
    u32 r5;
    int r6;
    int id;
    int on;
    u32 *pf;

    flags = *(u32 *)(param_1 + 0xc);
    r7 = *(u32 **)(param_1 + 8);
    r5 = 1 << param_2;
    on = (flags & 4) != 0;
    pf = r7 + 4;
    if (on) {
        pf[0] |= 0x200;
    } else {
        pf[0] |= 0x100;
    }
    if ((r7[0x13] & r5) != 0) {
        r6 = ((int (*)(void *, int))r7[0x12])(p, param_2);
        switch (r6) {
        case 1:
        case 2:
        case 5:
            *(u32 *)(param_1 + 0x14) = r6;
            break;
        case 0:
        case 3:
        case 4:
        case 6:
        case 7:
        case 8:
            break;
        default:
            r7[0x13] &= ~r5;
            r6 = 7;
            break;
        }
    } else {
        r6 = 7;
    }
    if (r6 == 7) {
        r6 = ((int (*)(void *))data_020400f4[param_2])(p);
    }
    if (r6 == 6) {
        if (on) {
            id = func_02003ffc();
            while ((r7[4] & 0x200) != 0) {
                func_02002a78(&r7[3]);
            }
            r6 = *(int *)(param_1 + 0x14);
            func_02004010((void *)id);
        }
    } else if (!on) {
        r7[4] &= ~0x100;
        func_0200657c(param_1, r6);
    } else {
        r7[4] &= ~0x200;
        *(int *)(param_1 + 0x14) = r6;
    }
    return r6;
}
