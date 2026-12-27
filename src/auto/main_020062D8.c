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
void func_0200657c(unsigned char *p, unsigned int value);
extern u32 data_020400f4[];

int func_020062d8(unsigned char *p, unsigned short value)
{
    *(volatile u32 *)(s32)(s64)(s32)(p + 0xc) |= 4;
    *(u32 *)(p + 0x2c) = *(u32 *)(p + 8);
    *(u32 *)(p + 0x34) = 0;
    *(u16 *)(p + 0x32) = 0;
    *(u16 *)(p + 0x30) = value;
    func_020063d8(p, 2);
}
