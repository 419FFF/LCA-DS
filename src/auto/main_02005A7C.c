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
u32 func_02006058(u8* base) {
    u8* ptr = *(u32*)&base[0x2c];
    u32 val = *(&base[0x8]);
    u32 val24 = base[0x24];
    
    u8* sp_save = &base[0x4];
    *sp_save = val;
    *(u32*)(&base[0x8]) = 1;
    
    func_0200631c(ptr, 1, val24);
    return (val & 0x7f) >> 7;
}

int func_0200616c(u8 *p)
{
    struct T3 { u32 a, b, c; };
    struct In { u32 obj; u32 ptr; } in;
    struct Out { u32 off; u16 b; u16 c; } out;
    u8 *rec = p + 0x2c;
    u32 obj = *(u32 *)(p + 8);
    in.obj = obj;
    in.ptr = *(u32 *)(obj + 0x28) + *(u16 *)(rec + 4) * 8;
    func_0200631c(&in, &out, 8);
    *(struct T3 *)(p + 0x1c) = *(struct T3 *)rec;
    if (*(u16 *)(rec + 6) == 0) {
        if (*(u32 *)(rec + 8) == 0) {
            *(u16 *)(p + 0x22) = out.b;
            *(u32 *)(p + 0x24) = *(u32 *)(obj + 0x28) + out.off;
            *(u32 *)(p + 0x28) = out.c & 0xfff;
        }
    }
    return 0;
}

void func_02006204(u8 *p) {
    u32 *pos = (u32*)(p + 0x28);
    u8 *obj = *(u8**)(p + 8);
    u32 old = *pos;
    u32 arg = *(u32*)(p + 0x2c);
    *pos = old + *(u32*)(p + 0x34);
    (*(void (**)(u8*, u32, u32))(obj + 0x40))(obj, arg, old);
}

void func_0200623c(u8 *p) {
    u32 *pos = (u32*)(p + 0x28);
    u32 sum = *pos + *(u32*)(p + 0x34);
    u8 *obj = *(u8**)(p + 8);
    *pos = sum;
    (*(void (**)(u8*, u32, u32))(obj + 0x3c))(obj, *(u32*)(p + 0x2c), *(u32*)(p + 0x28) - *(u32*)(p + 0x34));
}

int func_02006274(const unsigned char *a, const unsigned char *b, int n)
{
    int i;
    for (i = 0; i < n; i++) {
        int x = a[i] - 0x41;
        int y = b[i] - 0x41;
        if ((unsigned int)x <= 0x19) x += 0x20;
        if ((unsigned int)y <= 0x19) y += 0x20;
        if (x != y) return x - y;
    }
    return 0;
}

void func_020062d8(unsigned char *p, unsigned short value)
{
    unsigned int *f = (unsigned int *)(p + 0xc);
    *f |= 4;
    *(unsigned int *)(p + 0x2c) = *(unsigned int *)(p + 0x8);
    *(unsigned int *)(p + 0x34) = 0;
    *(unsigned short *)(p + 0x32) = 0;
    *(unsigned short *)(p + 0x30) = value;
    func_020063d8(p, 2);
    asm_nop:;
}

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

void func_0200657c(unsigned char *p, unsigned int value)
{
    unsigned int *flags;
    int irq = func_02003ffc();
    func_020072a0(p);
    flags = (unsigned int *)(p + 0xc);
    *flags &= ~0xf;
    *(unsigned int *)(p + 0x14) = value;
    func_02002a04(p + 0x18);
    func_02004010((void *)irq);
}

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
    volatile int *v = o;
    int *p = o + 4;
    int r = 1;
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
    *p |= r + 1;
    return r;
}

typedef struct Node660 { int val; struct Node660 *next; struct Node660 *prev; } Node660;
typedef struct { Node660 *head; u16 a; u16 b; int c; } List660;
extern Node660 *data_020770a8;
extern List660 data_020770ac;
int func_02006cc0(int, int);
int func_02006660(Node660 *node, int param_2, int param_3) {
    return 0;
}

void func_02006714(int param_1)
{
    func_020044f4(param_1, 0, 0x50);
    *(unsigned short *)(param_1 + 0xc) = 0;
    *(unsigned short *)(param_1 + 0xe) = 0;
    return;
}

void func_0200673c(void *self, int param_2) {
    u32 *base = (u32 *)self;
    u32 *f = base + 4;
    int hit = (*f & 0x100) != 0;
    if (hit) {
        *f &= ~0x100;
        func_0200657c(base[6], param_2);
        if (func_02006a24((int)self)) {
            func_02006984();
        }
    } else {
        u32 *p = (u32 *)base[6];
        int r = func_02003ffc();
        p[5] = param_2;
        *f &= ~0x200;
        func_02002a04((int)(base + 3));
        func_02004010(r);
    }
}

int func_0200693c(u8 *p) {
    int r = func_020063d8(p, *(int *)(p + 0x10));
    func_0200657c(p, r);
    if (func_02006a24(*(int *)(p + 8)) != 0) {
        func_02006984();
    }
    return *(int *)(p + 0x14) == 0;
}

