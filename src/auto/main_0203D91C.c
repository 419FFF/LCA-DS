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

s32 func_0203d91c(s32 value){volatile s16 *p=(volatile s16 *)0x04000006;if(*p==value)return value;do{}while(*p!=value);return value;}

extern u32 data_02046bd8[];
void func_0203d940(void *unused,u32 index){u32 *base=&data_020919cc;u32 *table=data_02046bd8;u32 value;value=table[index];*(u32 *)(*base+0x20)=index;*(u32 *)(*base+0x24)=index;*(u32 *)(*base+0x48)=value;}

void func_0203d970(u8 *p)
{
    u32 s;
    s = *(u16 *)(p + 0x4a) + *(u32 *)(p + 0x84);
    s = s + *(u32 *)(p + 0x88);
    *(u32 *)(p + 8) = func_020185ac(func_0203da48(s) << 12, *(u32 *)(data_020919cc + 0x48));
}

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
    u32 q = x / 1536;
    u32 r = x % 768;
    return ((u32)data_02046c10[r] << 2) >> (7 - q);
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
    s32 v;
    s32 t;
    func_0203853c();
    func_02002368(data_02072f44, func_0203daa4);
    func_020022fc(data_02072f44);
    t = *(volatile s32 *)&data_020919d0 - *(volatile s32 *)&data_020919d0 + 0x7fd88;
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

extern u32 data_020939fc;
extern void func_0203d45c(void);
extern void func_0203d80c(void);
extern void func_0203d6c4(void);
extern void func_0203c4f8(void);
extern void func_0203e35c(int, u32, u32);
extern void func_0203b9cc(void);
extern void func_0203e17c(void);
extern void func_02038508(void);
void func_0203dbdc(void)
{
    int i;
    int off;
    u8 *obj;

    if (data_020919cc == 0) return;
    if (*(u32 *)((u8 *)data_020919cc + 0x34) == 0) return;
    func_0203d45c();
    func_0203d80c();
    func_0203d6c4();
    if (*(u32 *)((u8 *)data_020919cc + 0x2410) == 0) {
        func_0203c4f8();
        *(u32 *)((u8 *)data_020919cc + 0x2410) = *(u32 *)((u8 *)(*(u32 *)data_020919d0) + 0x14);
    }
    i = 0;
    off = 0;
    if (*(int *)((u8 *)(*(u32 *)data_020919d0) + 0xf94) > 0) {
        do {
            func_0203e35c(i + data_020939fc, *(u32 *)((u8 *)(*(u32 *)data_020919d0) + off + 0x6c), *(u32 *)((u8 *)data_020919cc + 0x23ac));
            i++;
            off += 0x9c;
        } while (i < *(int *)((u8 *)(*(u32 *)data_020919d0) + 0xf94));
    }
    obj = (u8 *)data_020919cc;
    if (*(u32 *)(obj + 0x2410) != 0) *(u32 *)(obj + 0x2410) = *(u32 *)(obj + 0x2410) - 1;
    func_0203b9cc();
    func_0203e17c();
    func_02038508();
}

