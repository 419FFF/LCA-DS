/* 38 functions from 0x0203D80C to 0x0203E808 (main), found by ds-decomp. */

#include "common.h"
extern void func_0203daec(void);
extern u32 data_020939f8;
extern void func_0203db3c(void);
extern volatile u32 *data_027c0000;
extern u32 data_020939e8;
extern u32 data_020919cc;
extern u8 data_020919d0[];
void func_0203dbdc(void);
extern u16 data_02047340;
extern u16 data_02046c10[768];
u32 func_0203da48(u32 param_1);

void func_0203d80c(void) {
    u32 value;
    u32 *slot;
    char *p;
    int off;

    off = 0x23fc;
    slot = (u32 *)((char *)data_020919cc + off);
    value = *slot;
    if (value == 0) return;
    *slot = 0;

    p = (char *)data_020919cc + 0x5c;
    *(char **)&data_020919d0 = p;
    *(u32 *)(p + 0x48) = 0;

    func_0203c7a4();

    if (func_0203cdac(*(u32 *)&data_020919d0, value) == 0) return;
    func_0203c854(0);
}

void func_0203d888(u32 value)
{
    *(u32 *)(data_020919cc + 0x23fc) = value;
}

void func_0203d8a0(void){volatile u32 pad;u32 *p=&data_020919cc;if(*p==0)return;if(*(u32 *)(*p+0x34)==0)return;func_0203d674();func_0203c7a4();func_0203d91c(0x9e);p=&data_020919cc;*(u32 *)(*p+0x34)=0;func_0203d91c(0x9d);func_0203d91c(0x9e);func_0203d91c(0x9d);(void)pad;}

s32 func_0203d91c(s32 value){volatile s16 *p=(volatile s16 *)0x04000006;if(*p==value)return value;do{}while(*p!=value);return value;}

extern u32 data_02046bd8[];
void func_0203d940(void *unused,u32 index){u32 *base=&data_020919cc;u32 *table=data_02046bd8;u32 value;value=table[index];*(u32 *)(*base+0x20)=index;*(u32 *)(*base+0x24)=index;*(u32 *)(*base+0x48)=value;}

void func_0203d970(u8 *p){u32 value=func_0203da48(*(u16 *)(p+0x4a)+*(u32 *)(p+0x84)+*(u32 *)(p+0x88));*(u32 *)(p+8)=func_020185ac(value<<12,*(u32 *)(data_020919cc+0x48));}

void func_0203d9b4(u8 *p) {
    u32 angle;
    u32 t;
    u32 value;
    angle = *(u16 *)(p + 0x4a) - 1;
    angle += *(s16 *)(p + 0x40);
    angle -= 1;
    t = angle << 16;
    angle = *(s16 *)(p + 0x48) >> 1;
    angle += 0x40;
    t = (0x1e00 - (t >> 10)) - angle;
    t <<= 16;
    *(u16 *)(p + 0x4a) = t >> 16;
    value = func_0203da48(*(u32 *)(p + 0x84) + (t >> 16) + *(u32 *)(p + 0x88));
    *(u32 *)(p + 8) = func_020185ac(value << 12, *(u32 *)(data_020919cc + 0x48));
    if (*(u16 *)(p + 0x20) & 1) {
        u32 *out = (u32 *)(p + 8);
        *out >>= 1;
    }
}

u32 func_0203da48(u32 param_1) {
    u32 x = 0x1e00 - param_1;
    return ((u32)data_02046c10[x - (x / 1536) * 768] << 2) >> (7 - x / 1536);
}

void func_0203daa4(void) {
    extern volatile u32 *data_027c0000;
    extern volatile u32 data_02072f44;
    data_027c0000[0x3ff8 / 4] |= data_02072f44;
    func_0203daec();
    func_0203dbdc();
}

void func_0203daec(void) {
    extern volatile u32 data_02072f44;
    extern u32 data_020939ec;
    extern u32 data_02093a0c;
    u32 *p;
    s32 v, t;
    func_0203853c();
    func_02002368(data_02072f44, func_0203daa4);
    func_020022fc(data_02072f44);
    t = 0x7fd88;
    p = *(u32 **)data_020919d0;
    if (p != 0) {
        if (p[7] != 0) {
            v = func_020183a0(t);
        } else {
            v = t / 100;
        }
    } else {
        v = t / 100;
    }
    if (data_020939ec != 0) {
        if (data_020939ec == v) return;
    }
    if (data_020939ec != 0) {
        func_02003f40(data_02093a0c);
    }
    data_020939ec = v;
    func_02003f58(data_02093a0c, (u16)v, 1);
}
