/* 32 functions from 0x02000FB4 to 0x02001DEC (main), found by ds-decomp. */
#include "common.h"
extern unsigned short data_02075144;
extern unsigned short data_02075148[13];
extern unsigned short data_02075144;


extern void VBlankIntrWait(void);
extern void func_0203ee30(void);
extern void func_0203ebe4(void *, int, int);
extern void func_020012c0(unsigned char);
extern void func_02001364(void);
extern int data_0209a044;
extern void *data_02047244[61];

extern void *data_0208b288;
void func_020013c4(void);
void func_02000fb4(int param_1) {
    switch (param_1) {
    case 1:
        if (((unsigned short *)data_0208b288)[0] == 0) return;
        do {
            func_020013c4();
            ((unsigned short *)data_0208b288)[0]--;
        } while (((unsigned short *)data_0208b288)[0] != 0);
        break;
    case 2:
        if (((unsigned short *)data_0208b288)[1] == 0) return;
        do {
            func_020013c4();
            ((unsigned short *)data_0208b288)[1]--;
        } while (((unsigned short *)data_0208b288)[1] != 0);
        break;
    case 3:
        while (((unsigned short *)data_0208b288)[0] != 0 || ((unsigned short *)data_0208b288)[1] != 0) {
            func_020013c4();
            if (((unsigned short *)data_0208b288)[0] != 0) ((unsigned short *)data_0208b288)[0]--;
            if (((unsigned short *)data_0208b288)[1] != 0) ((unsigned short *)data_0208b288)[1]--;
        }
        break;
    }
}

void func_020010c0(int param_1) {
    switch (param_1) {
    case 1:
        if (((unsigned short *)data_0208b288)[0] >= 0xf) return;
        do {
            func_020013c4();
            ((unsigned short *)data_0208b288)[0]++;
        } while (((unsigned short *)data_0208b288)[0] < 0xf);
        break;
    case 2:
        if (((unsigned short *)data_0208b288)[1] >= 0xf) return;
        do {
            func_020013c4();
            ((unsigned short *)data_0208b288)[1]++;
        } while (((unsigned short *)data_0208b288)[1] < 0xf);
        break;
    case 3:
        while (((unsigned short *)data_0208b288)[0] < 0xf || ((unsigned short *)data_0208b288)[1] < 0xf) {
            func_020013c4();
            if (((unsigned short *)data_0208b288)[0] < 0xf) ((unsigned short *)data_0208b288)[0]++;
            if (((unsigned short *)data_0208b288)[1] < 0xf) ((unsigned short *)data_0208b288)[1]++;
        }
        break;
    }
}

void func_020011cc(void) {
    volatile int *p = &data_0209a044;

    if (*p == 0) {
        return;
    }

    func_020013c4();
    func_0203ee30();

    if (*p == 0) {
        return;
    }
}

void func_02001204(int a,int b,int c) { volatile int pad; func_0203ebe4(data_02047244[a],c,b); }

void func_02001234(int a) { if (a) { unsigned char *p=(unsigned char *)data_0208b288; if (p[0x1a]!=5) func_020012c0(p[0x1d]); } else func_02001364(); }

extern signed char data_02047220;
extern void *data_02047224[8];
extern volatile u16 d_0208b288;  /* for func_02000fb4's access at .rodata offset 0xdc */
extern const u32 data_02073100;   /* literal for func_02000fb4 */
extern void *data_02075128;
extern void *data_02075124;
void func_02001288(void) {
    unsigned char *p = (unsigned char *)data_0208b288;
    if (p[0x11] != 0)
        func_0203e7c8();
}

extern void func_0200138c(void *, void *, void *, int);
extern void func_0203ed24(void);
extern void func_0203ed5c(void);
void func_020012c0(unsigned char a) {
    u8 *p;

    if (a == *(signed char *) &data_02047220) return;

    p = *(u8 **) &data_0208b288;
    if (p[0x11] == 0) return;

    if (p[0x1d] == 0xff) return;

    func_02001364();
    func_0200138c(data_02047224[a], data_02075128, data_02075124, 0);
    data_02047220 = a;
    if (a == 2) func_0203ed24();
    else func_0203ed5c();
}

void func_02001364(void){volatile signed char *p=(signed char *)&data_02047220;func_0203e790();*p=-1;}

void func_0200138c(void *a,void *b,void *c,int d){if(d)func_0203e734(a,0,0);else func_0203e734();}

void func_020013c4(void) { VBlankIntrWait(); }

void func_020013d0(void *a,void *b,void *c,void *d){func_020044bc(b,c,d);}

void func_020013e8(int v, int *p, int n) {
    int i;
    int words = 0;
    if (v) {
        words = n / 4;
        for (i = 0; i < words; i++) {
            *p++ = v;
        }
    } else {
        volatile int zero = 0;
        func_02004470(zero);
    }
}

extern volatile u16 d_0208b288;
extern const u32 data_02073100;
void func_02001450(void *a, void *b, int flag) {
    volatile unsigned int *d;
    if (flag) {
        d = *(volatile unsigned int **) &d_0208b288;
        d[3] |= 8;
    }
    func_02033fac(a, -1, b, 14, *(volatile unsigned int *) &data_02073100);
    if (flag) {
        d = *(volatile unsigned int **) &d_0208b288;
        d[3] &= ~8;
    }
}

void func_020014b8(int a,int b){volatile unsigned short *p=(volatile unsigned short *)0x04000280;volatile unsigned int *q=(volatile unsigned int *)0x04000290;volatile unsigned int *r=(volatile unsigned int *)0x04000298;*p=1;*q=0; q[1]=a;*r=b;r[1]=0;}

unsigned int func_020014f0(void) {
    while (*(volatile unsigned short *)0x04000280 & 0x8000) {
    }
    return (unsigned int)((*(volatile unsigned long long *)0x040002a0 + 0x80000ULL) >> 20);
}

extern const s16 data_0203fc20[];
unsigned int func_020014f0(void);
void func_020014b8(int a, int b);
