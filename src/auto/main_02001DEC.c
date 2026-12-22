/* 48 functions from 0x02001DEC to 0x02002DC0 (main), found by ds-decomp. */
#include "common.h"

extern unsigned int __clz(unsigned int);
extern u32 data_02047350[22];
extern u32 data_020751e8[16];
extern u32 data_02075164[];
extern u32 data_020751d4[];

extern u16 data_02047340[];
extern u32 data_0207516c[];
extern u32 data_027c0000[];
extern u32 data_02075168[];
void func_020028dc(void);
extern u16 data_02075148[];
void func_020020a4(u32 value);
u32 func_020029a4(void);
void func_02001dec(int param_1)
{
    u16 *p = data_02075148;
    u16 uVar1 = p[1];
    u16 uVar2 = p[0];
    p[1] = (u16)param_1;
    p[0] = (u16)(~param_1 & (uVar2 | uVar1));
    if (param_1 > 0x40) {
        if (param_1 < 0x61) {
            if (param_1 < 0x60) {
                if (param_1 == 0x50) {
                    *(volatile u8 *)0x4000243 = 0x91;
                    *(volatile u8 *)0x4000242 = 0x81;
                }
                goto done;
            }
            *(volatile u8 *)0x4000243 = 0x89;
            *(volatile u8 *)0x4000241 = 0x81;
            goto done;
        }
        if (param_1 != 0x70) goto done;
        *(volatile u8 *)0x4000243 = 0x99;
        *(volatile u8 *)0x4000242 = 0x91;
        *(volatile u8 *)0x4000246 = 0x81;
        goto done;
    }
    if (param_1 > 0x3f) {
        *(volatile u8 *)0x4000243 = 0x81;
        goto done;
    }
    if (param_1 > 0x20) {
        if (param_1 != 0x30) goto done;
        *(volatile u8 *)0x4000242 = 0x91;
        *(volatile u8 *)0x4000246 = 0x81;
        goto done;
    }
    switch (param_1) {
    case 0:
        break;
    case 1:
        *(volatile u8 *)0x4000241 = 0x81;
        break;
    case 2:
        *(volatile u8 *)0x4000242 = 0x81;
        break;
    case 3:
        *(volatile u8 *)0x4000242 = 0x89;
        *(volatile u8 *)0x4000241 = 0x81;
        break;
    case 4:
        *(volatile u8 *)0x4000243 = 0x81;
        break;
    case 5:
        *(volatile u8 *)0x4000244 = 0x81;
        break;
    case 6:
        *(volatile u8 *)0x4000245 = 0x81;
        break;
    case 7:
        *(volatile u8 *)0x4000246 = 0x81;
        break;
    case 8:
        *(volatile u8 *)0x4000240 = 0x81;
        break;
    case 9:
        *(volatile u8 *)0x4000240 = 0x89;
        break;
    case 0x10:
        *(volatile u8 *)0x4000240 = 0x81;
        break;
    case 0x20:
        *(volatile u8 *)0x4000241 = 0x81;
        break;
    }
done:
    func_020020a4(p[0]);
}

void func_020020a4(u32 value) {
    u32 t;
    if (t = value & 0x1) *(volatile u8 *)0x04000240 = 0x80;
    if (t = value & 0x2) *(volatile u8 *)0x04000241 = 0x80;
    if (t = value & 0x4) *(volatile u8 *)0x04000242 = 0x80;
    if (t = value & 0x8) *(volatile u8 *)0x04000243 = 0x80;
    if (t = value & 0x10) *(volatile u8 *)0x04000244 = 0x80;
    if (t = value & 0x20) *(volatile u8 *)0x04000245 = 0x80;
    if (t = value & 0x40) *(volatile u8 *)0x04000246 = 0x80;
    if (t = value & 0x80) *(volatile u8 *)0x04000248 = 0x80;
    if (t = value & 0x100) *(volatile u8 *)0x04000249 = 0x80;
}

void func_0200215c(void) { func_020021dc(7); }

void func_0200216c(void) { func_020021dc(6); }

void func_0200217c(void) { func_020021dc(5); }

void func_0200218c(void) { func_020021dc(4); }

void func_0200219c(void) { func_020021dc(3); }

void func_020021ac(void) { func_020021dc(2); }

void func_020021bc(void) { func_020021dc(1); }

void func_020021cc(void) { func_020021dc(0); }

s32 func_020021dc(s32 index) {
    u32 off = index * 12;
    u32 bit = 1 << *(u16 *)((u8 *)data_02047340 + index * 2);
    void (*cb)(u32) = *(void (**)(u32))((u8 *)data_02075164 + off);
    u32 v;
    u32 ofs = 0x3ff8;
    *(u32 *)((u8 *)data_02075164 + off) = 0;
    if (cb != 0) {
        cb(*(u32 *)((u8 *)data_0207516c + off));
    }
    *(u32 *)((u8 *)data_027c0000 + ofs) |= bit;
    v = *(u32 *)((u8 *)data_02075168 + off);
    if (v != 0) {
        return v;
    }
    return func_020022b4(bit);
}

void func_0200227c(void) {}

u32 func_02002280(u32 value)
{
    volatile u16 *ime;
    volatile u32 *reg;
    u16 old;
    u32 previous;
    ime = (volatile u16 *)0x04000208;
    old = *ime;
    *ime = 0;
    reg = (volatile u32 *)0x04000214;
    previous = *reg;
    *reg = value;
    (void)*ime;
    *ime = old;
    return previous;
}

s32 func_020022b4(u32 value)
{
    volatile u16 *ime = (volatile u16 *)0x04000208;
    u16 saved;
    s32 prev;
    saved = *ime;
    *ime = 0;
    prev = *(volatile u32 *)0x04000210;
    *(volatile u32 *)0x04000210 = prev & ~value;
    (void)*ime;
    *ime = saved;
    return prev;
}

s32 func_020022fc(u32 value) {
    volatile u16 *ime = (volatile u16 *)0x4000208;
    volatile u32 *ie = (volatile u32 *)0x4000210;
    u16 old = *ime;
    u32 previous;
    *ime = 0;
    previous = *ie;
    *ie = previous | value;
    (void)*ime;
    *ime = old;
    return previous;
}

int func_02002560(void *, void *, void (*)(void), int);
u32 func_02002334(u32 input)
{
    volatile u16 *ime = (volatile u16 *)0x04000208;
    u16 saved;
    u32 prev;
    saved = *ime;
    *ime = 0;
    prev = *(volatile u32 *)0x04000210;
    *(volatile u32 *)0x04000210 = input;
    (void)*ime;
    *ime = saved;
    return prev;
}


void func_02002368(u32 param_1, u32 param_2)
{
    s32 i;
    u32 k;
    u32 *rec;
    u32 flags = param_1;
    u32 *tbl = data_02047350;
    u8 *base = (u8 *)data_02075164;
    for (i = 0; i < 0x16; i++) {
        rec = 0;
        if (flags & 1) {
            if (i >= 8 && i <= 0xb) {
                k = i - 8;
                rec = (u32 *)(base + k * 12);
            } else if (i >= 3 && i <= 6) {
                k = i + 1;
                rec = (u32 *)(base + k * 12);
            }
        }
        tbl[i] = param_2;
        if (rec) {
            rec[0] = param_2;
            rec[2] = 0;
            rec[1] = 1;
        }
        flags = flags >> 1;
    }
}

void func_020023f8(void) {
    *(volatile u16 *)data_027c0000 = 0;
}

void func_02002540(void *);
extern void func_02002540(void *);
extern void func_02002540(void *a);
void func_02002540();
void func_02002540(void *a);
