/* 14 functions from 0x0201AFCC to 0x0201BF84 (main), found by ds-decomp. */
#include "common.h"

extern unsigned short data_0208aed0[];
extern s32 unk_0208e628[];
extern unsigned char *data_0208b288;
extern int data_02078e18;
extern int func_0201fe64(void *);
extern void func_0201ab78(void);
extern void func_0201980c(int, int, int);
extern unsigned int data_0208b280;
extern const short data_02046678[];
extern const short data_02046878[];

extern int func_02019a0c(int, int);
extern int func_020284dc(int, int);
extern void func_02015da0(double, double);
extern double func_02016738(int);
extern int func_0201633c(void);

void func_0201b2c0(int param_1, int param_2, int param_3) {
    unsigned char buf[2];
    if (data_0208aed0[param_2] != 0) return;
    data_02078e18 = param_1;
    data_0208b288[0x158] = 0x61;
    buf[0] = 0;
    buf[1] = (unsigned char)(param_2 + param_3);
    func_0201fe64(buf);
    data_0208aed0[param_2] = 0x384;
}

void func_0201b340(int param_1) {
    u32 val = *(u32 *)(param_1 + 0x6c);
    *(u32 *)(param_1 + 0x6c) = val - 1;
    if (val & 4) {
        *(u32 *)(param_1 + 0xd0) = *(u32 *)(param_1 + 0x70);
    } else {
        *(u32 *)(param_1 + 0xd0) = 0;
    }
    if (*(u32 *)(param_1 + 0x6c) == 0) {
        ((void (*)(int))func_0201ab78)(param_1);
    }
}

void func_0201b38c(int param_1) {
    if (*(unsigned char *)(param_1 + 0x127) == 0) return;
    *(unsigned int *)(param_1 + 0x64) &= 0xfffeffff;
    *(unsigned int *)(param_1 + 0x64) |= 0x08000000;
    *(unsigned char *)(param_1 + 0x128) = 0xb;
    func_0201980c(param_1, 0x219, 0);
}

void func_0201ba34(int param_1) {
    u8 *p = (u8 *)param_1;
    if (*(u8 *)(p + 0x12f) != 0 && *(s8 *)(p + 0x126) <= 0)
        *(u32 *)(p + 0x64) |= 0x20000;
    if (*(u8 *)(p + 0x131) != 0 && *(s8 *)(p + 0x126) <= 0)
        *(u32 *)(p + 0x64) |= 0x20000;
    *(int *)(p + 0x14) += *(int *)(p + 0x44);
    *(int *)(p + 0x18) += *(int *)(p + 0x48);
    *(int *)(p + 0x1c) += *(int *)(p + 0x4c);
    if (*(u32 *)(p + 0x64) & 0x10000) {
        double x = func_02016738(*(int *)(p + 0x48));
        func_02015da0(x, 51.2);
        *(int *)(p + 0x48) = func_0201633c();
    }
}

void func_0201baf0(int param_1) {
    if ((data_0208b280 & 1) == 0) return;
    if (*(short *)(param_1 + 0x114) != 0) {
        if (*(unsigned char *)(param_1 + 0x128) == 0x0e)
            *(unsigned char *)(param_1 + 0x128) = *(unsigned char *)(param_1 + 0x112);
        else
            *(unsigned char *)(param_1 + 0x128) = 0x0e;
        *(short *)(param_1 + 0x114) -= 1;
        return;
    }
    *(unsigned char *)(param_1 + 0x128) = *(unsigned char *)(param_1 + 0x112);
    func_02019a0c(data_02078e18, 0);
}

void func_0201bb80(int param_1) {
    u8 *p = (u8 *)param_1;
    if (*(u8 *)(p + 0x12f) != 0) {
        if (*(s8 *)(p + 0x126) <= 0) *(u32 *)(p + 0x64) |= 0x20000;
    }
    if (*(u8 *)(p + 0x131) != 0) {
        if (*(s8 *)(p + 0x126) <= 0) {
            *(u32 *)(p + 0x64) |= 0x20000;
            return;
        }
    }
    *(int *)(p + 0x14) += *(int *)(p + 0x44);
    *(int *)(p + 0x18) += *(int *)(p + 0x48);
    *(int *)(p + 0x1c) += *(int *)(p + 0x4c);
    if ((*(u32 *)(p + 0x64) & 0x10000) == 0) return;
    {
        double x = func_02016738(*(int *)(p + 0x48));
        func_02015da0(x, 51.2);
        *(int *)(p + 0x48) = func_0201633c();
    }
}

void func_0201bc44(int param_1) {
    unsigned short *angle = (unsigned short *)(param_1 + 0x100);
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 4) - 0xa00 +
        ((*(short *)(data_02046678 + (*angle & 0xff)) * 0x500) >> 8);
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x24);
    *angle += 4;
    *angle &= 0xff;
    if (*(int *)(param_1 + 0x9c) == 0) return;
    if ((data_0208b280 & 0xf) != 0) return;
    if ((*(unsigned int *)(param_1 + 0x64) & 0x400) == 0) return;
    *(int *)(*(int *)(param_1 + 0x9c) + 0x24) =
        func_020284dc(*(int *)(param_1 + 0x20), *(int *)(param_1 + 0x28));
}

void func_0201bcf4(int param_1) {
    *(short *)(param_1 + 0x110) = *(short *)(param_1 + 0x110) + *(short *)(param_1 + 0x114);
    *(short *)(param_1 + 0x110) = *(short *)(param_1 + 0x110) & 0xff;
}

void func_0201bdcc(int *p) {
    int v = p[0x1c];
    int a = (((v & 0xff0000) >> 16) * 6) >> 8;
    int c = a + 0x200;
    int b;
    p[5] = p[0] + ((c * data_02046878[*(short *)((char *)p + 0x10e) & 0xff]) >> 8);
    p[6] = p[1] - ((c * data_02046678[*(short *)((char *)p + 0x10e) & 0xff]) >> 8);
    b = (((v & 0xff00) >> 8) * 6) >> 8;
    p[7] = p[2] + (((b + 0x200) * data_02046678[*(short *)((char *)p + 0x10e) & 0xff]) >> 8);
    *(short *)((char *)p + 0x10e) += (v & 0xff);
    *(short *)((char *)p + 0x10e) &= 0xff;
}

