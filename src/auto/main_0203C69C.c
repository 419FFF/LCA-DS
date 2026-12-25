/* 14 functions from 0x0203B9CC to 0x0203C854 (main), found by ds-decomp. */
#include "common.h"

extern const u8 data_02046bf0[32];
extern u32 data_020919cc;
extern u32 data_020919d0;
extern void func_0203bb70(s32 direction, u32 *p, u32 value);
extern void func_0203bbe0(s32 direction, u32 *p, u32 value);
extern void func_0203bb5c(u32 *p);
extern void func_0203d970();
extern void func_0203bcc4();
extern void func_0203bc50();
extern void func_0203bda0();
u8 *func_0203c69c(u8 *obj, u8 *hdr, int flag);

extern s32 func_02012624(s32 value);
extern void func_0203d970(u8 *obj);

extern u32 data_020919c8;

u32 func_0203d018(volatile u32 *state, u8 *p);
u32 func_0203d07c(u32 *state, u8 *p);

u8 *func_0203c69c(u8 *obj, u8 *hdr, int flag) {
    u8 *out = obj + 0x50;
    u8 *data;
    u32 v;
    if (flag == 0) {
        if (hdr == 0) {
            u8 *base = *(u8 **)&data_020919d0;
            u8 *a = *(u8 **)base;
            u32 i = *(u32 *)(base + 0x44);
            u8 *t = *(u8 **)(base + 0x50);
            u32 idx = (a + i)[0x14c];
            hdr = t + *(u32 *)(a + idx * 4 + 0x24c);
        }
        data = hdr + 0x14;
        v = func_0203d018((u32 *)obj, data);
        *(u16 *)out = v >> 7;
        out[2] = v & 0x7f;
        out[3] = func_0203d07c((u32 *)(obj + 0x20), data + *(u32 *)(hdr + 4));
        v = func_0203d018((u32 *)(obj + 0x30), data + *(u32 *)(hdr + 8));
        out[4] = v >> 8;
        out[5] = v;
        return data + *(u32 *)(hdr + 0x10);
    }
    v = func_0203d018((u32 *)obj, 0);
    *(u16 *)out = v >> 7;
    out[2] = v & 0x7f;
    out[3] = func_0203d07c((u32 *)(obj + 0x20), 0);
    v = func_0203d018((u32 *)(obj + 0x30), 0);
    out[4] = v >> 8;
    out[5] = v;
    return 0;
}

void func_0203c7a4(void) {
    u32 i;
    u32 off;
    u32 n;
    u8 *base;
    *(u16 *)((u8 *)data_020919cc + 0x23bc) = 0;
    base = *(u8 **)&data_020919d0;
    n = *(u32 *)(base + 0xf94);
    if (n == 0) return;
    i = 0;
    off = 0;
    do {
        *(u32 *)(base + off + 0x6c) = 0;
        i++;
        off += 0x9c;
        base = *(u8 **)&data_020919d0;
        n = *(u32 *)(base + 0xf94);
    } while (i < n);
}
