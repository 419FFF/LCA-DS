/* 26 functions from 0x02033FAC to 0x02034F30 (main), found by ds-decomp. */
#include "common.h"

extern unsigned char data_0208e8c0[2080];
extern unsigned char data_0208e6c0[512];


extern unsigned short data_020907e4;


extern unsigned char data_0208b268[4];
extern unsigned char data_0208bd54[4];
extern unsigned char data_0208b288[4];
extern unsigned short data_0208e5b0;
extern unsigned short data_0208e5ac;

extern unsigned char data_020347d0[10];
extern unsigned char data_020427b8[2048];
extern unsigned char data_02040fb8[2048];
extern unsigned char data_02041fb8[2048];
extern unsigned char data_020464c8[32];
extern unsigned char data_020407b8[2048];
extern unsigned char data_020417b8[2048];
































void func_020341fc(u32 c, u32 x, u32 y, u32 attr) {
    u32 flag;
    u32 mode;
    u16 *map;
    u8 *s = *(u8 **)data_0208b288;
    map = *(u16 **)(s + 0x160);
    if (c == 0 || c == 0x20) {
        if (*(u32 *)(s + 0xc) & 8) return;
        if (*(u8 *)(s + 0x1b) != 0) return;
    }
    if (c == 0x10) c = 0x2f;
    if (c == -0x21) c = 0x3f;
    flag = 0;
    mode = *(u8 *)(s + 0x128);
    if (c == 9) { c = 8; flag = 1; }
    if (mode == 3 || mode == 1) {
        if (c == 0x81) {
            c = 0xa;
        } else if (c == 0x9f) {
            c = 0xb;
        } else if (c == -0x41) {
            c = 9;
        }
    }
    if (c >= 0xa0) c = (*(u8 **)(s + 0x174))[c - 0xa0];
    map[x + y * 0x20] = (attr << 12) | c | (flag << 10);
}

void func_0203450c(u8 *param_1) {
    u32 i;
    if (*data_0208b268 != 0) return;
    for (i = 0; i < 0x1000; i++) {
        u8 c = param_1[i];
        if (c == 0x11) c = 0x77;
        if (c == 0) c = 0x11;
        if (c == 1) c = 0x17;
        if (c == 0x10) c = 0x71;
        param_1[i] = c;
    }
    *data_0208b268 = 1;
    func_02004588(0x06204800, param_1, 0x1000);
}

void func_0203459c(u32 a,u32 b) { func_02004588(a,0x06204000,0x800); func_02004588(b,0x050005c0,0x40); }

void func_020345d0(u32 a,u32 b) { func_02004588(a,0x06004000,0x800); func_02004588(b,0x050001c0,0x40); }

void func_02034604(void) { func_020013c4(); }

void func_02034610(u32 param_1) { func_02034638(0x69,param_1); }

void func_02034624(u32 param_1) { func_02034638(0x68,param_1); }

void func_0203474c(void) {
    u32 i;
    u32 *p = (u32 *)data_0208bd54;
    for (i = 0; i < 0x28; i++) p[i] = 0;
    p[0x28] = 0;
    for (i = 0; i < 10; i++) {
        *(u16 *)((u8 *)p + i * 8 + 6) = 0x142;
        *(u16 *)((u8 *)p + i * 8 + 4) = *(u16 *)((u8 *)p + i * 8 + 6);
    }
    {
        u32 base = *(u32 *)data_0208b288;
        *(u32 *)(base + 0x160) = *(u32 *)(base + 0x80 + *(u8 *)(base + 0x17) * 0x34);
    }
}

extern void func_02034ffc(void);
s32 func_02034914(void) {
    func_02035a54(3);
    if (func_0200b0a8(func_02034ffc) != 2) {
        func_02035a54(9);
        return 0;
    }
    return 1;
}

void func_0203495c(void) {
    u8 *p = (u8 *)0x02034a70;
    if (*p == 1) {
        u8 val = *(u8 *)(p + 4);
        *(u8 *)p = val;
        func_02035a54(3);
    } else if (*p == 4) {
        func_02035a54(3);
    } else if (*p == 5) {
        func_02035a54(3);
    } else if (*p == 6) {
        func_02035a54(3);
    } else {
        func_02035a54(3);
    }
}

void func_02034a78(void) {
    if (!func_02035074()) {
        func_02035a54(10);
        return;
    }
}

s32 func_02034aa8(void *a) {
    s32 result = func_0200bd54(data_0208e8c0, a, data_0208e6c0);

    if (result == 7) return 1;
    if (result != 5 && result == 0) return 1;
    
    func_02035a30(result);
    return 0;
}

extern void func_0200b670(void *, void *, void *);
extern unsigned char data_0208e8c0[2080];
extern unsigned char data_0208e6c0[512];
extern unsigned int data_0208e5d4;
extern unsigned int data_0208e5b8;
extern unsigned short data_0208e5ac;
void func_02034b20(void *a) {
    func_0200b670(data_0208e8c0, data_0208e6c0, a);
}

int func_02034b40(void *a) {
    int result;
    if (data_0208e5d4 != 6) return 0;
    if (data_0208e5b8 == 3) goto ready;
    if (data_0208e5b8 != 2) return 0;
ready:
    result = func_0200c534(a);
    if (result) {
        func_02035a30(result);
        return 0;
    }
    return 1;
}

extern u32 data_0208e5cc;
void func_02034bbc(u32 x) { data_0208e5cc=x; }

unsigned short func_02034d80(void) {
    unsigned short value;
    func_02035a54(1);
    value = data_0208e5ac;
    return value;
}

int func_02034e7c(u32 value);
void func_02034dd4(void *p);
int func_02034da8(int a, int b) {
    func_0200c774(a, 3, 0x11, b, 0x1e);
}

void func_02034dd4(void *p) {
    u16 status = *(u16 *)((u8 *)p + 2);
    u16 current;
    u16 maximum;
    u16 next;
    u32 result;
    if (status != 0) {
        func_02035a30(status);
        func_02035a54(9);
        return;
    }
    current = *(u16 *)((u8 *)p + 8);
    maximum = *(u16 *)((u8 *)p + 10);
    if (data_0208e5b0 > maximum) {
        data_0208e5b0 = maximum;
        data_0208e5ac = current;
    }
    next = current + 1;
    result = func_02034e7c(next);
    if (result == 0x18) {
        func_02035a54(7);
        return;
    }
    if (result == 2) return;
    func_02035a54(9);
}

int func_02034e7c(u32 value) {
    u32 mask = func_0200a878();
    u32 bit;
    if (mask == 0x8000) {
        func_02035a30(3); func_02035a54(9); return 3;
    }
    if (mask == 0) {
        func_02035a30(0x16); func_02035a54(9); return 0x18;
    }
    bit = value;
    if (mask & (1 << (bit - 1))) goto found;
    bit = (u16)(bit + 1);
    if (bit > 0x10) return 0x18;
    if ((mask & (1 << (bit - 1))) == 0) return 0x18;
found:
    return (u16)func_02034da8((int)func_02034dd4, bit);
}
extern unsigned short data_020907e4;
void func_02034ca8(void);
int func_02034e7c(u32 value);
extern unsigned char data_020464ac[28];
