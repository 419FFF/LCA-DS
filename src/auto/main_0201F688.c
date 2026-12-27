/* 34 functions from 0x0201F3AC to 0x02020390 (main), found by ds-decomp. */
#include "common.h"
typedef struct Vec3W { u32 x, y, z; } Vec3W;
extern u32 data_02078e18;extern u32 data_0208b288;
extern u32 data_0208b28c;
extern u32 data_020478a4;
extern const u8 data_02045cb4[];
extern u8 data_02077128[];
extern u32 data_0208b290;
extern u32 data_0208b954[];
extern u32 data_0204789c;
extern u32 data_020478a0;
extern void (*_L_0201f724)(u32, u32);
extern void (*_L_0201f7c4)(void*, int);
extern void (*_L_0201f7c8)(char*, u32);


extern void func_02033af0();

void func_0201f688(void) {
    func_02019a14(*(u32*)&data_02078e18, 0);
    (*(u32**)&data_02078e18)[0x64/4] &= ~0xe0000u;
    (*(u32**)&data_02078e18)[0x34/4] = 0;
    (*(u32**)&data_02078e18)[0x30/4] = (*(u32**)&data_02078e18)[0x34/4];
    (*(u32**)&data_02078e18)[0x2c/4] = (*(u32**)&data_02078e18)[0x30/4];
}

void func_0201f6e8(void){func_0203388c((u8 *)data_02078e18+0xe4,0);}

void func_0201f708(void) { func_0203388c((u8 *)data_02078e18+0xe4,1); }

void func_0201f728(u8 *p) {
 if (*p != 0) { *(u32 *)(*(u32 *)&data_02078e18+0x64) |= 0x10000; return; }
 *(u32 *)(*(u32 *)&data_02078e18+0x64) &= ~0x10000u;
 *(u32 *)(*(u32 *)&data_02078e18+0x30)=0;
}

void func_0201f774(void) {
    u8 *p = *(u8 **)&data_02078e18;
    u8 *g;
    if (*(u8 *)(p + 0x134)) {
        g = *(u8 **)&data_0208b288;
        *(Vec3W *)(g + 0x58) = *(Vec3W *)(*(u8 **)(p + 0xc8) + 0xc);
    } else {
        g = *(u8 **)&data_0208b288;
        *(Vec3W *)(g + 0x58) = *(Vec3W *)(p + 0x20);
    }
}

void func_0201f7cc(u8 *param) {
    u32 high=param[1];
    u32 low=param[0];
    u16 value=(high<<8)|low;
    *(u16 *)(*(u32 *)&data_02078e18+0x10c)=value;
}

extern void func_0201fde8(void);
extern void func_0202b150(void);
extern void func_0202b060(void);
extern void func_0202af70(void);
extern void func_0202ae80(void);
extern void func_0202ad90(void);
extern u32 data_0208b294[];
void func_0201f7f0(u8 *arg) {
    volatile u32 pad;
    u8 *p = *(u8 **)&data_02078e18;
    *(u32 *)(p + 0x64) |= 0x2000000;
    if (*(u8 *)(*(u8 **)&data_0208b288 + 0x1a) != 5) {
        data_0208b294[0] = *(u32 *)&data_02078e18;
    }
    *(u8 *)(*(u8 **)&data_02078e18 + 0x13d) = *arg;
    *(u8 *)(*(u8 **)&data_0208b288 + 0x12d) = *(u8 *)(*(u8 **)&data_02078e18 + 0x13d);
    func_0201fde8();
    switch (*(u8 *)(*(u8 **)&data_0208b288 + 0x12d)) {
    case 0:
        func_02019a14(*(u32 *)&data_02078e18, func_0202b150);
        *(u32 *)(*(u8 **)&data_0208b290 + 4) = 2;
        break;
    case 1:
        func_02019a14(*(u32 *)&data_02078e18, func_0202b060);
        *(u32 *)(*(u8 **)&data_0208b290 + 4) = 4;
        break;
    case 2:
        func_02019a14(*(u32 *)&data_02078e18, func_0202af70);
        *(u32 *)(*(u8 **)&data_0208b290 + 4) = 3;
        break;
    case 3:
        func_02019a14(*(u32 *)&data_02078e18, func_0202ae80);
        *(u32 *)(*(u8 **)&data_0208b290 + 4) = 1;
        break;
    case 4:
        func_02019a14(*(u32 *)&data_02078e18, func_0202ad90);
        *(u32 *)(*(u8 **)&data_0208b290 + 4) = 5;
        break;
    default:
        func_02019a14(*(u32 *)&data_02078e18, func_0202b150);
        *(u32 *)(*(u8 **)&data_0208b290 + 4) = 2;
        break;
    }
    *(u32 *)(*(u8 **)&data_02078e18 + 0x64) &= ~0x20000u;
}

void func_0201f994(void){u32 *gp=&data_02078e18;u32 *op=&data_0208b288;u32 value=*gp;u32 obj=*op;*(u32 *)(obj+0x1b4)=value;*(u8 *)(*(u32 *)op+0x1f)=0;}

extern u32 data_02078e18;
extern void func_02019a0c(u32);
extern void func_0201bd18(void);
extern void func_0201bcf4(void);
extern void func_0201baf0(void);
void func_0201bd18(void);
void func_0201bcf4(void);
void func_0201baf0(void);
void func_0201f9c0(u8 *param_1)
{
    switch (param_1[0]) {
    case 1:
        *(u16 *)(*(u8 **)&data_02078e18 + 0x116) = param_1[1];
        *(*(u8 **)&data_02078e18 + 0x133) = 1;
        *(u32 *)(*(u8 **)&data_02078e18 + 0x68) |= 0x300;
        ((void (*)(void *, void *))func_02019a0c)(*(void **)&data_02078e18, func_0201bd18);
        break;
    case 2:
        *(u16 *)(*(u8 **)&data_02078e18 + 0x114) = param_1[1];
        *(u16 *)(*(u8 **)&data_02078e18 + 0x112) = 0x100;
        *(*(u8 **)&data_02078e18 + 0x133) = 1;
        *(u32 *)(*(u8 **)&data_02078e18 + 0x68) |= 0x300;
        ((void (*)(void *, void *))func_02019a0c)(*(void **)&data_02078e18, func_0201bcf4);
        break;
    case 3:
        *(u16 *)(*(u8 **)&data_02078e18 + 0x114) = -param_1[1];
        *(u16 *)(*(u8 **)&data_02078e18 + 0x112) = 0x100;
        *(*(u8 **)&data_02078e18 + 0x133) = 1;
        *(u32 *)(*(u8 **)&data_02078e18 + 0x68) |= 0x300;
        ((void (*)(void *, void *))func_02019a0c)(*(void **)&data_02078e18, func_0201bcf4);
        break;
    case 4:
        if (*(u32 *)(*(u8 **)&data_02078e18 + 0xdc) != (u32)func_0201baf0) {
            *(u16 *)(*(u8 **)&data_02078e18 + 0x112) = (*(u8 **)&data_02078e18)[0x128];
            *(u16 *)(*(u8 **)&data_02078e18 + 0x114) = param_1[1];
            ((void (*)(void *, void *))func_02019a0c)(*(void **)&data_02078e18, func_0201baf0);
        }
        break;
    case 0:
    default:
        *(u16 *)(*(u8 **)&data_02078e18 + 0x116) = 0;
        *(u16 *)(*(u8 **)&data_02078e18 + 0x114) = 0;
        *(*(u8 **)&data_02078e18 + 0x133) = 0;
        *(u16 *)(*(u8 **)&data_02078e18 + 0x110) = 0;
        *(u16 *)(*(u8 **)&data_02078e18 + 0x112) = 0;
        *(u32 *)(*(u8 **)&data_02078e18 + 0x68) &= ~0x300;
        ((void (*)(void *, void *))func_02019a0c)(*(void **)&data_02078e18, 0);
        break;
    }
}

void func_0201fbac(u8 *p) { *(u8 *)(*(u32 *)&data_02078e18+0x128)=*p; }

void func_0201fbc4(u8 *param)
{
  u32 *g;
  *((u8 *) ((*((u32 *) (&data_02078e18))) + 0x125)) = param[0];
  if (param[0] & ((unsigned char) 8))
  {
    if (!param)
    {
    }
    *((u8 *) ((*((u32 *) (&data_02078e18))) + 0x139)) = 0;
  }
}

void func_0201fbf0(u8 *p) {
    u32 *obj = (u32 *)data_02078e18;
    obj[25] &= ~0x700000;
    switch (*p) {
    case 0:
        obj = (u32 *)data_02078e18;
        obj[25] |= 0x100000;
        break;
    case 1:
        obj = (u32 *)data_02078e18;
        obj[25] |= 0x200000;
        break;
    case 2:
        obj = (u32 *)data_02078e18;
        obj[25] |= 0x400000;
        break;
    default:
        obj = (u32 *)data_02078e18;
        obj[25] |= 0x100000;
        break;
    }
}

extern void func_0201bf84(int);
void func_0201fc78(void) { func_02019a14(*(u32*)&data_02078e18, func_0201bf84); *(u32*)(*(int*)&data_02078e18+0x64) &= ~0x20000; }

void func_0201fcb8(void) {
    u32 *p=(u32 *)*(u32 *)&data_02078e18;
    p[0x64/4] &= ~0x20000u;
}

void func_0201fcd4(u8 *p)
{
    if (*p != 0) {
        u32 *q = *(u32 **)&data_02078e18;
        q[25] |= 0x1000000;
    } else {
        u32 *q = *(u32 **)&data_02078e18;
        q[25] &= ~0x1000000;
    }
}

void func_0201fd10(unsigned char *p) {
    u32 *base = *(u32 **)&data_02078e18;
    if (*(u8 *)((u32)base + 0x132) == 0) return;
    func_02033908((void *)((u32)base + 0xe4), p[0]);
    return;
}

void func_0201fd50(u8 *arg)
{
    u32 *state;
    u32 value;
    u32 tmp;

    state = (u32 *)data_02078e18;
    value = *(u32 *)((u8 *)state + (*arg) * 4 + 0x78);
    tmp = value;

    func_02012a1c(data_0208b954, (u32)&data_0204789c, tmp);
    func_02033af0(data_0208b954);
}

void func_0201fd98(u8 *arg) { u32 value = ((u32 *)*(u32 *)&data_0208b290)[*arg]; func_02012a1c(data_0208b954, (u32)&data_020478a0, value); func_02033af0(data_0208b954); }

void func_0201fddc(void) { func_02033af0(); }

void func_0201fde8(void) {
    func_02004588((u8 *)data_02045cb4 + *(u8 *)(*(u32 *)&data_0208b288 + 0x12d) * 0x20, (void *)0x05000200, 0x20);
    func_02004588((u8 *)data_02045cb4 + *(u8 *)(*(u32 *)&data_0208b288 + 0x12d) * 0x20, (void *)0x05000600, 0x20);
}

extern u32 data_0208b954[];
extern u32 data_0204789c;
extern u32 data_020478a0;
extern u32 data_0208b290;
void func_0201fe4c(void) {
    *(u8 *)(*(u32 *)&data_0208b288 + 0x12e) = 1;
}
