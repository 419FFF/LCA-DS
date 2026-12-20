/* 11 functions from 0x02029854 to 0x0202A75C (main), found by ds-decomp. */
#include "common.h"

extern u16 data_0208ad4c;
extern u8 data_0208acfc;
void func_0201980c(void *, int, int);
void func_0201ab78(void *);
double func_02016738(int);
double func_02015da0(double, double);
int func_0201633c(double);
extern u32 data_0208ad30[1];
extern u16 data_02075130;
extern u16 data_0208b288;
extern u32 data_02046678[512];  // main data structure in .rodata at offset 0x46678
extern u32 data_0208ad20;  // output address at offset 0xad20  
extern u8 data_02048140;
int func_020183a0(u16, u8);
extern u32 data_0208b280;  // flags address at offset 0xb280

extern signed char data_02045a9c;

/* Literal pools */
extern u32 data_0208b28c;  // address to load from (offset 0x5ac)
static const u32 _L_020298ac[] = { 0x58, 0x70, 0x138, 0x50 };
extern u16 data_02075130;
extern u16 data_0208b288;

/* 
 * This function seems to handle some sort of ranking or selection
 * based on a list of items.
 */

void *func_0201a9cc(int);
u16 func_02033b70(void);
void func_02019a14(void *, void *);
void func_02029968(u8 *r5);
void func_020298b0(void)
{
    u16 i;
    u16 v = 8;
    u32 k = 0xa0;
    for (i = 0; i < 7; i++) {
        u8 *o = (u8 *)func_0201a9cc(0);
        *(u32 *)(o + 0x20) = v;
        *(u32 *)(o + 0x24) = k;
        o[0x128] = 0x0C;
        *(u32 *)(o + 0x70) = i;
        o[0x138] = 4;
        *(u32 *)(o + 0x50) = 0;
        *(u16 *)(o + 0x100) = func_02033b70();
        func_02019a14(o, func_02029968);
        func_0201980c(o, 0xBF, 0x1E);
        data_0208ad30[i] = (u32)o;
        v += 0x20;
    }
}

void func_02029968(u8 *r5) {
    u32 k;
    s32 s;
    k = *(u32 *)(r5 + 0x50);
    if (*(s32 *)(r5 + 0x70) >= data_02048140) {
        return;
    }
    if (*(u8 *)(r5 + 0x127) != 0) {
        func_0201980c(r5, 0xbb, 0x1e);
        *(u16 *)(r5 + 0x102) = func_020183a0(*(u16 *)(r5 + 0x100), *(u8 *)(r5 + 0x12c)) << 8;
    }
    if (*(u8 *)(r5 + 0x132) != 0 && func_02033b70() < 0x20 && *(u32 *)(r5 + 0x50) != 3 && *(u32 *)(r5 + 0x50) >= 1) {
        func_0201980c(r5, 0xbc, 0x1e);
        *(u16 *)(r5 + 0x102) = 0;
        *(s32 *)(r5 + 0x50) = 3;
    }
    if (*(u8 *)(r5 + 0x132) != 0) {
        *(s32 *)(r5 + 0x50) = data_0208ad20;
        s = *(s32 *)(r5 + 0x50);
        switch (s) {
        case 0:
            if (k != (u32)s) {
                func_0201980c(r5, 0xbb, 0x1e);
                *(u16 *)(r5 + 0x102) = func_020183a0(*(u16 *)(r5 + 0x100), *(u8 *)(r5 + 0x12c)) << 8;
            }
            break;
        case 1:
            if (k != (u32)s) {
                func_0201980c(r5, 0xbd, 0x1e);
                *(u16 *)(r5 + 0x102) = func_020183a0(*(u16 *)(r5 + 0x100), *(u8 *)(r5 + 0x12c)) << 8;
            }
            break;
        case 2:
            if (k != (u32)s) {
                func_0201980c(r5, 0xbe, 0x1e);
                *(u16 *)(r5 + 0x102) = func_020183a0(*(u16 *)(r5 + 0x100), *(u8 *)(r5 + 0x12c)) << 8;
            }
            break;
        }
    }
    *(u16 *)(r5 + 0x100) += 1;
}

extern u8 data_02048140;
int func_020183a0(u16, u8);
void func_02029b18(u8 f) {
    u16 i;
    u32 k = *(u32 *)((u8 *)data_0208ad30[0] + 0x50);
    u8 *o;
    if (f) {
        data_02048140 = 7;
        for (i = 0; i < 7; i++) {
            o = (u8 *)data_0208ad30[i];
            switch (k) {
            case 0:
                func_0201980c(o, 0xBB, 0x1E);
                *(u16 *)(o + 0x102) = func_020183a0(*(u16 *)(o + 0x100), o[0x12c]) << 8;
                break;
            case 1:
                func_0201980c(o, 0xBD, 0x1E);
                *(u16 *)(o + 0x102) = func_020183a0(*(u16 *)(o + 0x100), o[0x12c]) << 8;
                break;
            case 2:
                func_0201980c(o, 0xBE, 0x1E);
                *(u16 *)(o + 0x102) = func_020183a0(*(u16 *)(o + 0x100), o[0x12c]) << 8;
                break;
            default:
                break;
            }
        }
    } else {
        data_02048140 = 2;
        for (i = 0; i < 7; i++) {
            o = (u8 *)data_0208ad30[i];
            if (*(s32 *)(o + 0x70) >= data_02048140) {
                func_0201980c(o, 0xBF, 0x1E);
            }
        }
    }
}

void func_02029c80(void) {
    u8 *a;
    u8 *b;
    u16 *w;
    extern double func_020166fc(int);
    extern double func_02016778(double, double);
    extern int func_02016488(double);
    extern u32 data_0208ad20;
    a = *(u8 **)&data_0208b28c;
    data_0208ad20 = *(int *)(a + 0x2c) / 32;
    if (data_0208ad20 > 2) {
        data_0208ad20 = 2;
    }
    b = *(u8 **)&data_0208b288;
    if (*(u32 *)(b + 8) & 0x80) {
        b[0x12e] = 1;
        b = *(u8 **)&data_0208b288;
        *(u32 *)(b + 8) &= ~0x80;
    }
    b = *(u8 **)&data_0208b288;
    if (b[0x12e] != 0) {
        b[0x1a] = 4;
    }
    a = *(u8 **)&data_0208b28c;
    if (*(int *)(a + 0x2c) > 0x60) {
        *(int *)(a + 0x2c) = 0x60;
    }
    if (!(*(u32 *)(*(u8 **)&data_0208b288 + 0xc) & 0x40)) {
        a = *(u8 **)&data_0208b28c;
        if (*(int *)(a + 0x2c) > 0) {
            if ((*(u32 *)&data_0208b280 & 0x1f) == 0) {
                *(int *)(a + 0x2c) = *(int *)(a + 0x2c) - 1;
            }
        }
    }
    b = *(u8 **)&data_0208b288;
    w = (u16 *)b;
    if (w[0x16] != 0) {
        *(int *)(b + 0x48) = ((u8)((u32)w[0x16] >> 8) * ((s16 *)data_02046678)[w[0x17] & 0xff]) / 256;
        b = *(u8 **)&data_0208b288;
        *(u16 *)(b + 0x2e) += 0x20;
        b = *(u8 **)&data_0208b288;
        *(u16 *)(b + 0x2e) = *(u16 *)(b + 0x2e) & 0xff;
        b = *(u8 **)&data_0208b288;
        *(u16 *)(b + 0x2c) = func_02016488(func_02015da0(func_02016778(243.2, func_020166fc(*(u16 *)(b + 0x2c))), 256.0));
    } else {
        *(int *)(b + 0x48) = 0;
        b = *(u8 **)&data_0208b288;
        *(int *)(b + 0x44) = *(int *)(b + 0x48);
    }
}

void func_0202a154(void)
{
    u16 item_count = data_02075130;
    u16 max_score = 0;
    u16 current_score = 0;

    // r1 = 0xa20 (data_02075130)
    // r3 = [r1, #0]
    // r2 = 0
    // r5 = 0
    u16 base_score = item_count;

    if (base_score > 0) {
        // r1 = 0xa24 (data_0208b288)
        u16 *items = (u16 *)data_0208b288;
        u16 r4_val = *items;
        
        // r1 = r4_val + (r5 << 1)
        // ldrh r1, [r1, #0xe8]
        u16 *ptr1 = (u16 *)(r4_val + (0 << 1));
        u16 val1 = *ptr1;

        
    }
}

extern u32 data_0208b28c;
extern u32 data_0208ad0c;
void func_0202a27c(u8 *param_1)
{
    u8 *sub;
    u32 uVar2;
    u32 uVar3;
    u16 *puVar6;
    s32 iVar1;

    uVar2 = (*(u32 *)(*(u8 **)&data_0208b28c + 4)) / 100;
    if (param_1[0x127] != 0) {
        *(u32 *)(param_1 + 0x20) = 0xde;
        *(u32 *)(param_1 + 0x24) = 0x14;
        param_1[0x128] = 0xd;
        param_1[0x133] = 1;
        *(u32 *)(param_1 + 0x68) |= 0x300;
        sub = (u8 *)func_0201a9cc(0);
        *(u8 **)(param_1 + 0x9c) = sub;
        *(u32 *)(sub + 0x20) = 0xe8;
        *(u32 *)(sub + 0x24) = 0x14;
        sub[0x128] = 0xd;
        sub[0x138] |= 4;
        sub[0x133] = 1;
        *(u32 *)(sub + 0x68) |= 0x300;
        *(u8 *)&data_0208ad0c = (u8)uVar2;
    }
    if (*(u8 *)&data_0208ad0c != uVar2) {
        *(u32 *)(param_1 + 0x70) = 1;
    }
    if (*(u32 *)(param_1 + 0x70) == 0) {
        *(u16 *)(*(u8 **)(param_1 + 0x9c) + 0x112) = 0x100;
        *(u16 *)(param_1 + 0x112) = *(u16 *)(*(u8 **)(param_1 + 0x9c) + 0x112);
    } else {
        puVar6 = (u16 *)(param_1 + 0x100);
        iVar1 = ((s16 *)&data_02046678)[*puVar6 & 0xff];
        *(s16 *)(param_1 + 0x112) = 0x100 - (s16)((iVar1 * 0x80) >> 8);
        *puVar6 = *puVar6 + 0xc;
        if (*puVar6 > 0x7f) {
            *(u32 *)(param_1 + 0x70) = 0;
            *puVar6 = 0;
        }
        *(u16 *)(*(u8 **)(param_1 + 0x9c) + 0x112) = *(u16 *)(param_1 + 0x112);
    }
    uVar3 = uVar2 / 10;
    func_0201980c(param_1, (uVar3 - (uVar3 / 10) * 10) + 0x30, 0);
    func_0201980c(*(u8 **)(param_1 + 0x9c), (uVar2 - (uVar2 / 10) * 10) + 0x30, 0);
}

void func_0202a474(u8 *obj) {
    extern u8 data_0208ad00;
    extern void func_0201980c(void *, int, int);
    u32 t = (*(u32 **)&data_0208b28c)[1];
    u32 digit = (t / 60 % 60) % 10;

    if (obj[0x127] != 0) {
        obj[0x128] = 0xd;
        *(int *)(obj + 0x20) = 0xba;
        *(int *)(obj + 0x24) = 0x14;
        obj[0x133] = 1;
        *(u32 *)(obj + 0x68) |= 0x300;
    }
    if (data_0208ad00 != digit) {
        *(int *)(obj + 0x70) = 1;
    }
    if (*(int *)(obj + 0x70) != 0) {
        *(u16 *)(obj + 0x112) = 0x100 - ((((s16 *)data_02046678)[*(u16 *)(obj + 0x100) & 0xff] << 7) / 256);
        *(u16 *)(obj + 0x100) += 12;
        if (*(u16 *)(obj + 0x100) >= 0x80) {
            *(int *)(obj + 0x70) = 0;
            *(u16 *)(obj + 0x100) = *(int *)(obj + 0x70);
        }
    } else {
        *(u16 *)(obj + 0x112) = 0x100;
    }
    func_0201980c(obj, digit + 0x1cc, 0);
}

void func_0202a65c(u8 *p) {
    s32 *q = (s32 *)p;
    u16 *cnt;
    u32 c;
    if (*(u8 *)(p + 0x127) != 0) {
        q[8] = 0xba;
        q[9] = 0x14;
        q[5] = q[8] << 8;
        q[6] = q[9] << 8;
        *(u8 *)(p + 0x128) = 0xd;
        q[11] = 0x200;
        q[12] -= 0x200;
        func_0201980c(p, 0x1cb, 0x40);
    }
    q[5] += q[11];
    q[6] += q[12];
    q[8] = q[5] >> 8;
    q[9] = q[6] >> 8;
    q[12] = func_0201633c(func_02015da0(func_02016738(q[12]), 51.2));
    cnt = (u16 *)(p + 0x100);
    c = *cnt;
    *cnt = c + 1;
    if (c >= 0x78) {
        func_0201ab78(p);
        data_0208acfc = 0;
    }
}
extern u32 data_02046678[512];  // main data structure in .rodata at offset 0x46678
extern u32 data_0208ad20;  // output address at offset 0xad20
extern u32 data_0208b280;  // flags address at offset 0xb280
extern u16 data_02075130;  // item_count at offset 0x75130
extern u32 data_02046678[512];  // main data structure in .rodata
extern u32 data_02046678[512];  // main data structure in .rodata at offset 0x46678
