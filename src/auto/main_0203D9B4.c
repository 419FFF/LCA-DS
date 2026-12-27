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

extern u32 data_02046bd8[];

void func_0203d9b4(u8 *p) {
    s32 t;
    s32 base;
    u16 n;
    u32 value;

    t = *(u16 *)(p + 0x4a) - 1;
    base = *(s16 *)(p + 0x40);
    base += t;
    n = base - 1;
    n = (0x1e00 - n * 64) - ((*(s16 *)(p + 0x48) >> 1) + 0x40);
    *(u16 *)(p + 0x4a) = n;
    value = *(u32 *)(p + 0x84) + n;
    value += *(u32 *)(p + 0x88);
    value = func_0203da48(value);
    *(u32 *)(p + 8) = func_020185ac(value << 12, *(u32 *)(data_020919cc + 0x48));
    if (*(u16 *)(p + 0x20) & 1) {
        *(u32 *)(u32)(u64)(u32)(p + 8) >>= 1;
    }
}

u32 func_0203da48(u32 param_1) {
    u32 x = 0x1e00 - param_1;
    u32 q = x / 768;
    u32 r = x % 768;
    return ((u32)data_02046c10[r] << 2) >> (7 - q);
}

void func_0203daa4(void) {
    extern volatile u32 *data_027c0000;
    extern volatile u32 data_02072f44;
    *(u32 *)(u32)(u64)((u32)&data_027c0000 + 0x3ff8) |= data_02072f44;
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
    u8 *clock;
    func_0203853c();
    func_02002368(data_02072f44, func_0203daa4);
    func_020022fc(data_02072f44);
    clock = (u8 *)0x7fd88;
    t = (s32)clock;
    p = *(u32 **)data_020919d0;
    if (p != 0) {
        if (p[7] != 0) {
            v = _s32_div_f(t, p[7]);
        } else {
            v = t / 50;
        }
    } else {
        v = t / 50;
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
typedef struct {
    u32 unk_00;
    u8 pad_04[0x98];
} Entry0203dbdc; /* 0x9c */

typedef struct {
    u8 pad_000[0x14];
    u32 unk_14;
    u8 pad_018[0x54];
    Entry0203dbdc entries[24];
    u8 pad_f0c[0x88];
    s32 entryCount; /* 0xf94 */
} Level0203dbdc;

void func_0203dbdc(void)
{
    int i;

    if (data_020919cc == 0) return;
    if (*(u32 *)((u8 *)data_020919cc + 0x34) == 0) return;
    func_0203d45c();
    func_0203d80c();
    func_0203d6c4();
    if (*(u32 *)((u8 *)data_020919cc + 0x2410) == 0) {
        func_0203c4f8();
        *(u32 *)((u8 *)data_020919cc + 0x2410) = *(u32 *)((u8 *)(*(u32 *)data_020919d0) + 0x14);
    }
    for (i = 0; i < *(int *)((u8 *)(*(u32 *)data_020919d0) + 0xf94); i++) {
        func_0203e35c(i + data_020939fc, ((Level0203dbdc *)(*(u32 *)data_020919d0))->entries[i].unk_00, *(u32 *)((u8 *)data_020919cc + 0x23ac));
    }
    {
        u32 *timer = (u32 *)(s32)(s64)(s32)((u8 *)data_020919cc + 0x2410);
        if (*timer != 0) *timer = *timer - 1;
    }
    func_0203b9cc();
    func_0203e17c();
    func_02038508();
}

