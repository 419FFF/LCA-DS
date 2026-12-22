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

void func_0203c428(u32 *p, s16 *out, s32 count) {
    u32 remaining = p[3];
    s8 *base;
    u32 phase, inc;
    s32 scale;
    if (remaining == 0) return;
    scale = p[6];
    base = (s8 *)p[0];
    phase = p[1];
    inc = p[2];
    if (count > 0) {
        do {
            if (phase >= remaining) {
                phase -= remaining;
                base += p[4];
                remaining = p[5];
                p[3] = remaining;
                p[4] = 0;
                if (remaining == 0) return;
            }
            count--;
            *out = *out + (s16)((s8)base[phase >> 12] * scale);
            out++;
            phase += inc;
        } while (count > 0);
    }
    p[0] = (u32)base; p[1] = phase; p[3] = remaining;
}

void func_0203c4e0(u32 value) {
    *(u32 *)((u8 *)data_020919cc + 0x2000 + 0x3c0) = value;
}

void func_0203c4f8(void) {
    #define G (*(u8 **)&data_020919cc)
    #define H (*(u8 **)&data_020919d0)
    #define W(o) (*(s32 *)(H + (o)))
    s32 i, n;
    u8 *r;
    u8 *q;
    s32 k1;
    s32 k2;
    if (*(s16 *)(G + 0x23bc) == 0) return;
    r = 0;
    i = 0;
    *(u16 *)(H + 0x38) = 0;
    *(u16 *)(H + 0x3a) = 0;
    *(u8 *)(H + 0x4c) = 0;
    q = H + 0x54;
    n = W(0x40);
    k1 = 0xa14;
    k2 = 0xa64;
    if (W(0xf94) > 0) {
        s32 off = 0;
        do {
            r = func_0203c69c(H + k1 + off, r, n);
            i++;
            off += 0x58;
        } while (i < W(0xf94));
    }
    W(0x40)++;
    if (W(0xf94) > 0) {
        s32 off = 0;
        i = 0;
        do {
            func_0203b318(H + k2 + off, q, i);
            i++;
            q += 0x9c;
            off += 0x58;
        } while (i < W(0xf94));
    }
    if (W(0x40) != W(0x8)) return;
    W(0x44)++;
    if ((u32)W(0x44) >= *(u32 *)(*(u8 **)H + 0x34)) {
        W(0x44) = 0;
        W(0x48)++;
        if (*(s32 *)(G + 0x23c0) == 0) *(s16 *)(G + 0x23bc) = 0;
    }
    W(0x40) = 0;
}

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
            hdr = t + *(u32 *)(a + a[i + 0x14c] * 4 + 0x24c);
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
    u8 *base;
    *(u16*)((u8*)data_020919cc+0x23bc)=0;
    base = *(u8* volatile *)&data_020919d0;
    if (*(u32*)(base+0xf94) == 0) {
        return;
    }
    i = 0;
    off = 0;
    do {
        *(u32*)(base+off+0x6c)=0;
        base = *(u8* volatile *)&data_020919d0;
        i++;
        off += 0x9c;
    } while (i < *(u32*)(base+0xf94));
}

void func_0203c818(void)
{
    u8 *obj = (u8 *)data_020919cc;
    if (*(s8 *)(obj + 0x54) == 0) {
        return;
    }
    *(u8 *)(obj + 0x2404) = 1;
    *(u32 *)((u8 *)data_020919cc + 0x50) = 0;
    *(u8 *)((u8 *)data_020919cc + 0x54) = 0;
}

