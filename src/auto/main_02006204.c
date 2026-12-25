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

void func_02006204(u8 *p) {
    u8 *obj;
    u32 x, y;
    u32 *pos = (u32 *)(p + 0x28);
    u32 v = *(u32 *)(p + 0x34);
    u32 t = *pos;
    obj = *(u8 **)(p + 8);
    x = *(u32 *)(p + 0x28);
    y = *(u32 *)(p + 0x2c);
    *pos = t + v;
    (*(void (**)(u8 *, u32, u32))(obj + 0x40))(obj, y, x);
}

void func_0200623c(u8 *p) {
    u8 *obj = *(u8**)(p + 8);
    u32 arg = *(u32*)(p + 0x2c);
    u32 old = *(u32*)(p + 0x28);
    *(u32*)(p + 0x28) = old + *(u32*)(p + 0x34);
    (*(void (**)(u8*, u32, u32))(obj + 0x3c))(obj, arg, old);
}
