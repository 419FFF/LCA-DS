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

void func_0203b9cc(void) {
    u8 *g;
    u8 *p;
    int i;
    u32 active;
    active = *(s16 *)(*(u8 **)&data_020919cc + 0x2300 + 0xbc);
    if (active == 0) return;
    i = 0;
    g = *(u8 **)&data_020919d0;
    p = g + 0x54;
    if (*(s32 *)(g + 0xf94) > 0) {
        do {
            switch (*(u32 *)(p + 0x4c)) {
            case 0: {
                s32 s = *(s16 *)(g + 0x3a);
                if (s != 0) {
                    if (*(u16 *)(p + 0x54) + *(u16 *)(p + 0x56) != 0) {
                        if (s == 4) *(u16 *)(g + 0x3a) = 1;
                    }
                }
                break;
            }
            case 1:
                func_0203bb70(*(s16 *)(g + 0x38), (u32 *)p, 0);
                func_0203d970(p);
                break;
            case 2:
                func_0203bbe0(*(s16 *)(g + 0x38), (u32 *)p, 0);
                func_0203d970(p);
                break;
            case 3:
                func_0203bcc4(p);
                break;
            case 4:
                func_0203bc50(p);
                break;
            case 5:
                func_0203bcc4(p);
                func_0203bda0(p);
                break;
            case 6:
                func_0203bc50(p);
                func_0203bda0(p);
                break;
            case 10:
                func_0203bda0(p);
                func_0203bb5c((u32 *)p);
                break;
            }
            g = *(u8 **)&data_020919d0;
            i++;
            p += 0x9c;
        } while (i < *(s32 *)(g + 0xf94));
    }
    *(s16 *)(*(u8 **)&data_020919d0 + 0x38) += 1;
    *(s16 *)(*(u8 **)&data_020919d0 + 0x3a) += 1;
}

void func_0203bb5c(u32 *p) { u32 value = p[0x90/4]; if (value != 0) p[0x18/4] = value-1; }

void func_0203bb70(s32 direction, u32 *p, u32 value) {
    u32 mode;
    u8 low;
    if (value) *(u32*)((u8*)p+0x8c)=value;
    else value=*(u32*)((u8*)p+0x8c);
    mode=(value>>4)&0xff;
    low=(u8)(value&0xf);
    if (mode==15) {
        if (direction == 0) {
            p += 0x84/4;
            *p = *p - (low<<2);
        }
        return;
    }
    if (mode==14) {
        if (direction == 0) {
            p += 0x84/4;
            *p = *p - low;
        }
        return;
    }
    if (direction != 0) {
        u32 *q = (u32*)((u8*)p+0x84);
        *q = *q - ((u16)value<<2);
    }
}

void func_0203bbe0(s32 direction, u32 *p, u32 value) {
    u8 low;
    u32 mode;
    u32 *q = p + 0x21;
    if (value != 0) {
        *(u32 *)((u8 *)p + 0x8c) = value;
    } else {
        value = *(u32 *)((u8 *)p + 0x8c);
    }
    mode = (value >> 4) & 0xff;
    low = value & 0xf;
    if (mode == 0xf) {
        if (direction == 0) {
            *q = *q + (low << 2);
        }
        return;
    }
    if (mode == 0xe) {
        if (direction == 0) {
            *q = *q + low;
        }
        return;
    }
    if (direction != 0) {
        *q = *q + ((u16)value << 2);
    }
}
