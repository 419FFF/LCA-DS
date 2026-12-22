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
int func_0200152c(int a, int b) {
    func_020014b8(a, b);
    return func_020014f0();
}

int func_02001548(int x, int y) {
    int small, big, base, flag;
    if (x > 0) {
        if (y > 0) {
            if (y > x) { small = x; base = 0; flag = 1; big = y; }
            else if (y < x) { small = y; big = x; base = 0x4000; flag = 0; }
            else return 0x2000;
        } else if (y < 0) {
            y = -y;
            if (y < x) { small = y; big = x; base = 0x4000; flag = 1; }
            else if (y > x) { small = x; big = y; base = 0x8000; flag = 0; }
            else return 0x6000;
        } else {
            return 0x4000;
        }
    } else if (x < 0) {
        int nx = -x;
        if (y < 0) {
            y = -y;
            if (y > nx) { base = -0x8000; small = nx; big = y; flag = 1; }
            else if (y < nx) { base = -0x4000; small = y; big = nx; flag = 0; }
            else return 0xa000;
        } else if (y > 0) {
            if (y < nx) { base = -0x4000; small = y; big = nx; flag = 1; }
            else if (y > nx) { base = 0; small = nx; big = y; flag = 0; }
            else return 0xe000;
        } else {
            return 0xc000;
        }
    } else {
        return y >= 0 ? 0 : 0x8000;
    }
    if (big == 0) return 0;
    if (flag) return (u16)(base + data_0203fc20[func_0200152c(small, big) >> 5]);
    return (u16)(base - data_0203fc20[func_0200152c(small, big) >> 5]);
}

void func_0200171c(void) {}

void func_02001720(unsigned int x){unsigned int *p=(unsigned int *)0x04001000;*p=(*p&~7)|x;}

extern u16 data_02047338;
void func_0200173c(unsigned short a, unsigned int b, int c) {
    unsigned int old = *(volatile unsigned int *)0x04000000;
    unsigned short x = data_02047338;
    data_02075144 = a;
    if (x == 0) a = 0;
    *(volatile unsigned int *)0x04000000 = (old & 0xfff0fff0) | ((unsigned int)a << 16) | b | ((unsigned int)c << 3);
    if (data_02075144 == 0) data_02047338 = 0;
}

void func_020017b0(void)
{
  u16 v = data_02075144;
  data_02047338 = 1;
  if (v != 0)
  {
    *((volatile u32 *) 0x04000000) = ((*((volatile u32 *) 0x04000000)) & (~0x30000)) | (data_02075144 << 16);
  }
  else
  {
    *((volatile u32 *) 0x04000000) |= 0x10000;
  }
}

void func_020017fc(void) {
    volatile unsigned int *display = (volatile unsigned int *)0x04000000;
    unsigned int current = *display;
    *(volatile unsigned short *)&data_02047338 = 0;
    *(volatile unsigned short *)&data_02075144 = (current & 0x30000) >> 16;
    *display = current & 0xfffcffff;
}

unsigned short func_02001844(void){return data_02047338;}

int func_02001854(int enable) {
    volatile u16 *reg = (volatile u16 *)0x04000004;
    int result = *reg & 8;
    if (enable != 0) {
        *reg |= 8;
    } else {
        *reg &= ~8;
    }
    return result;
}

void func_02001884(void)
{
    extern u32 data_0204733c;
    extern void func_020019e0(void);
    extern void func_0200438c(u32, u32, u32, u32);
    extern void func_02004444(u32, u32, u32);
    volatile u32 z1;
    volatile u32 z2;

    *(volatile u16 *)0x04000304 = *(volatile u16 *)0x04000304 | 0x8000;
    *(volatile u16 *)0x04000304 = (*(volatile u16 *)0x04000304 & 0xfffffdf1) | 0x20e;
    *(volatile u16 *)0x04000304 = *(volatile u16 *)0x04000304 | 1;
    func_020019e0();
    *(volatile u16 *)0x04000004 = 0;
    *(volatile u32 *)0x04000000 = 0;
    if (data_0204733c != 0xffffffff) {
        func_0200438c(data_0204733c, 0x04000008, 0, 0x60);
        *(volatile u16 *)0x0400006c = 0;
        func_0200438c(data_0204733c, 0x04001000, 0, 0x70);
    } else {
        z1 = 0;
        func_02004444(z1, 0x04000008, 0x60);
        *(volatile u16 *)0x0400006c = 0;
        z2 = 0;
        func_02004444(z2, 0x04001000, 0x70);
    }
    *(volatile u16 *)0x04000020 = 0x100;
    *(volatile u16 *)0x04000026 = 0x100;
    *(volatile u16 *)0x04000030 = 0x100;
    *(volatile u16 *)0x04000036 = 0x100;
    *(volatile u16 *)0x04001020 = 0x100;
    *(volatile u16 *)0x04001026 = 0x100;
    *(volatile u16 *)0x04001030 = 0x100;
    *(volatile u16 *)0x04001036 = 0x100;
}

void func_020019e0(void) {
    unsigned short *p = data_02075148;
    p[0] = 0; p[1] = 0; p[2] = 0; p[3] = 0;
    p[4] = 0; p[5] = 0; p[6] = 0; p[7] = 0;
    p[8] = 0; p[9] = 0; p[10] = 0; p[11] = 0; p[12] = 0;
    *(volatile unsigned int *)0x04000240 = 0;
    *(volatile unsigned char *)0x04000244 = 0;
    *(volatile unsigned char *)0x04000245 = 0;
    *(volatile unsigned char *)0x04000246 = 0;
    *(volatile unsigned short *)0x04000248 = 0;
}

extern u16 func_02001a74(u16 *);
void func_02001a60(void) {
    func_02001a74(data_02075148);
}

u16 func_02001a74(u16 *param_1)
{
    u16 uVar1;
    uVar1 = *param_1;
    *param_1 = 0;
    if (uVar1 & 0x1) *(volatile u8 *)0x04000240 = 0;
    if (uVar1 & 0x2) *(volatile u8 *)0x04000241 = 0;
    if (uVar1 & 0x4) *(volatile u8 *)0x04000242 = 0;
    if (uVar1 & 0x8) *(volatile u8 *)0x04000243 = 0;
    if (uVar1 & 0x10) *(volatile u8 *)0x04000244 = 0;
    if (uVar1 & 0x20) *(volatile u8 *)0x04000245 = 0;
    if (uVar1 & 0x40) *(volatile u8 *)0x04000246 = 0;
    if (uVar1 & 0x80) *(volatile u8 *)0x04000248 = 0;
    if (uVar1 & 0x100) *(volatile u8 *)0x04000249 = 0;
    return uVar1;
}

void func_02001b38(int value)
{
  int new_var2;
  u16 *p;
  u32 cur = ((u16 *) (&data_02075148))[0];
  int new_var;
  u32 old = ((u16 *) (&data_02075148))[10];
  if (!old)
  {
  }
  new_var2 = (u16) ((~value) & (cur | old));
  ((u16 *) (&data_02075148))[10] = value;
  ((u16 *) (&data_02075148))[0] = new_var2;
  new_var = value != 0;
  if (new_var)
  {
    new_var2 = value;
    if (new_var2 == 8)
    {
      goto set_84;
    }
    if (new_var2 == 0x100)
    {
      *((volatile u8 *) 0x4000249) = 0x82;
    }
    goto done;
    set_84:
    *((volatile u8 *) 0x4000243) = 0x84;

  }
  done:
  func_020020a4(*((volatile u16 *) (&data_02075148)));

}

void func_02001bb4(int value) {
    data_02075148[0] = ~value & (data_02075148[0] | data_02075148[9]);
    data_02075148[9] = value;
    if (value <= 0x80) {
        if (value < 0x80) {
            if (value <= 4 && value >= 0 && value != 0 && value == 4) {
                *(volatile u8 *)0x4000242 = 0x84;
            }
        } else {
            goto L248;
        }
    } else if (value == 0x180) {
        *(volatile u8 *)0x4000249 = 0x81;
L248:
        *(volatile u8 *)0x4000248 = 0x81;
    }
    func_020020a4(data_02075148[0]);
}

void func_02001c60(unsigned short value) {
    unsigned short *p = data_02075148;
    extern void func_020020a4(u32);
void (*fn)(u32) = func_020020a4;
    p[0] = p[0] | value;
    fn(value);
}

void func_02001c80(int param_1) {
    unsigned short old = data_02075148[2];
    data_02075148[2] = param_1;
    data_02075148[0] = (data_02075148[0] | old) & ~param_1;
    switch (param_1) {
    case 0: break;
    case 1: *(volatile unsigned char *)0x4000241 = 0x82; break;
    case 2: *(volatile unsigned char *)0x4000241 = 0x82; break;
    case 3: *(volatile unsigned char *)0x4000241 = 0x8a; *(volatile unsigned char *)0x4000240 = 0x82; break;
    case 0x10: *(volatile unsigned char *)0x4000246 = 0x8a; *(volatile unsigned char *)0x4000245 = 0x82; break;
    case 0x20: *(volatile unsigned char *)0x4000246 = 0x92; *(volatile unsigned char *)0x4000244 = 0x82; break;
    case 0x30: *(volatile unsigned char *)0x4000246 = 0x9a; *(volatile unsigned char *)0x4000245 = 0x92; *(volatile unsigned char *)0x4000244 = 0x82; break;
    case 0x40: *(volatile unsigned char *)0x4000246 = 0x82; break;
    case 0x50: *(volatile unsigned char *)0x4000246 = 0x8a; *(volatile unsigned char *)0x4000245 = 0x82; break;
    case 0x60: *(volatile unsigned char *)0x4000246 = 0x92; *(volatile unsigned char *)0x4000244 = 0x82; break;
    case 0x70: *(volatile unsigned char *)0x4000246 = 0x9a; *(volatile unsigned char *)0x4000245 = 0x92; *(volatile unsigned char *)0x4000244 = 0x82; break;
    }
    func_020020a4(data_02075148[0]);
}

extern void *data_0209a050;
void func_020013c4(void);
extern u32 D_8005e410;  // 0x4000026
extern u32 D_8005e414;  // 0x4000030
extern u32 D_8005e418;  // 0x4000036
