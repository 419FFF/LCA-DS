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
    s32 sample;
    s32 scale;
    s8 *base;
    u32 phase;
    u32 inc;
    u32 remaining = p[3];
    u32 zero;
    if (remaining == 0) return;
    scale = p[6];
    base = (s8 *)p[0];
    phase = p[1];
    inc = p[2];
    zero = 0;
    while (count > 0) {
        sample = phase >> 12;
        if (phase >= remaining) {
            phase -= remaining;
            base += p[4];
            remaining = p[5];
            p[3] = remaining;
            p[4] = zero;
            if (remaining == 0) return;
            sample = phase >> 12;
        }
        sample = base[sample];
        phase += inc;
        sample = (s32)((u32)sample << 24) >> 24;
        sample *= scale;
        sample = *out + (s16)sample;
        *out = sample;
        out++;
        count--;
    }
    p[0] = (u32)base;
    p[1] = phase;
    p[3] = remaining;
}
