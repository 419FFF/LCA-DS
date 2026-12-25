/* 1 function from 0x0202BFC0 to 0x0202CB80 (main), found by ds-decomp. */
#include "common.h"

extern u8 data_02045f78[];
extern void *data_0208b290;
extern void *data_0208b28c;
extern void *data_0208b288;
extern void *data_02078e18;
void func_0202bfc0(u8 *param_1)
{
    u16 uVar1;
    s32 iVar7;
    s32 idx;
    s32 v;
    u8 *base;
    u8 *anim;
    s32 local_20;
    s32 local_1c;
    s32 local_18;
    u8 *tbl;
    u16 h;

    tbl = data_02045f78;
    iVar7 = (u32)param_1[0x13d] * 6;
    iVar7 = *(s16 *)(tbl + iVar7);

    if ((*(u16 *)(param_1 + 0xfc) & 2) != 0 && param_1[0x130] == 0 && *(s16 *)(param_1 + 0x10a) != 0
        && *(s32 *)(*(u8 **)data_0208b290 + 0x1c4) == 0) {
        *(s32 *)(*(u8 **)data_0208b28c + 0x2c) = *(s32 *)(*(u8 **)data_0208b28c + 0x2c) + 5;
        *(u16 *)(param_1 + 0x102) = 0;
        param_1[0x130] = 1;
        func_0201980c(param_1, 0x18, 0x33);
    }
    if (param_1[0x12f] != 0 && param_1[0x130] != 0) {
        *(s32 *)(param_1 + 0x34) = 0;
        *(s32 *)(param_1 + 0x2c) = *(s32 *)(param_1 + 0x34);
    }
    if (param_1[0x12f] != 0 && param_1[0x130] == 0) {
        h = *(u16 *)(param_1 + 0xfe);
        if ((h & 0x40) && (h & 0x10) && !(h & 0x100)) {
            func_0201980c(param_1, 0x13, 0x80);
            anim = *(u8 **)(*(u8 **)data_0208b288 + 0x19c);
            param_1[0x13e] = anim[4];
            idx = (s8)param_1[0x13e];
            base = *(u8 **)(param_1 + 0x8c);
            v = iVar7 * *(s32 *)(base + idx * 12);
            *(s32 *)(param_1 + 0x2c) += (v + ((u32)(v >> 7) >> 24)) >> 8;
            v = iVar7 * *(s32 *)(base + idx * 12 + 8);
            *(s32 *)(param_1 + 0x34) += (v + ((u32)(v >> 7) >> 24)) >> 8;
        } else if ((h & 0x80) && (h & 0x10) && !(h & 0x100)) {
            func_0201980c(param_1, 0x13, 0x80);
            anim = *(u8 **)(*(u8 **)data_0208b288 + 0x19c);
            param_1[0x13e] = anim[5];
            idx = (s8)param_1[0x13e];
            base = *(u8 **)(param_1 + 0x8c);
            v = iVar7 * *(s32 *)(base + idx * 12);
            *(s32 *)(param_1 + 0x2c) += (v + ((u32)(v >> 7) >> 24)) >> 8;
            v = iVar7 * *(s32 *)(base + idx * 12 + 8);
            *(s32 *)(param_1 + 0x34) += (v + ((u32)(v >> 7) >> 24)) >> 8;
        } else if ((h & 0x80) && (h & 0x20) && !(h & 0x100)) {
            func_0201980c(param_1, 0x13, 0x80);
            anim = *(u8 **)(*(u8 **)data_0208b288 + 0x19c);
            param_1[0x13e] = anim[6];
            idx = (s8)param_1[0x13e];
            base = *(u8 **)(param_1 + 0x8c);
            v = iVar7 * *(s32 *)(base + idx * 12);
            *(s32 *)(param_1 + 0x2c) += (v + ((u32)(v >> 7) >> 24)) >> 8;
            v = iVar7 * *(s32 *)(base + idx * 12 + 8);
            *(s32 *)(param_1 + 0x34) += (v + ((u32)(v >> 7) >> 24)) >> 8;
        } else if ((h & 0x40) && (h & 0x20) && !(h & 0x100)) {
            func_0201980c(param_1, 0x13, 0x80);
            anim = *(u8 **)(*(u8 **)data_0208b288 + 0x19c);
            param_1[0x13e] = anim[7];
            idx = (s8)param_1[0x13e];
            base = *(u8 **)(param_1 + 0x8c);
            v = iVar7 * *(s32 *)(base + idx * 12);
            *(s32 *)(param_1 + 0x2c) += (v + ((u32)(v >> 7) >> 24)) >> 8;
            v = iVar7 * *(s32 *)(base + idx * 12 + 8);
            *(s32 *)(param_1 + 0x34) += (v + ((u32)(v >> 7) >> 24)) >> 8;
        } else if ((h & 0x40) && !(h & 0x100)) {
            func_0201980c(param_1, 0x13, 0x80);
            anim = *(u8 **)(*(u8 **)data_0208b288 + 0x19c);
            param_1[0x13e] = anim[0];
            idx = (s8)param_1[0x13e];
            base = *(u8 **)(param_1 + 0x8c);
            v = iVar7 * *(s32 *)(base + idx * 12);
            *(s32 *)(param_1 + 0x2c) += (v + ((u32)(v >> 7) >> 24)) >> 8;
            v = iVar7 * *(s32 *)(base + idx * 12 + 8);
            *(s32 *)(param_1 + 0x34) += (v + ((u32)(v >> 7) >> 24)) >> 8;
        } else if ((h & 0x10) && !(h & 0x100)) {
            func_0201980c(param_1, 0x13, 0x80);
            anim = *(u8 **)(*(u8 **)data_0208b288 + 0x19c);
            param_1[0x13e] = anim[1];
            idx = (s8)param_1[0x13e];
            base = *(u8 **)(param_1 + 0x8c);
            v = iVar7 * *(s32 *)(base + idx * 12);
            *(s32 *)(param_1 + 0x2c) += (v + ((u32)(v >> 7) >> 24)) >> 8;
            v = iVar7 * *(s32 *)(base + idx * 12 + 8);
            *(s32 *)(param_1 + 0x34) += (v + ((u32)(v >> 7) >> 24)) >> 8;
        } else if ((h & 0x20) && !(h & 0x100)) {
            func_0201980c(param_1, 0x13, 0x80);
            anim = *(u8 **)(*(u8 **)data_0208b288 + 0x19c);
            param_1[0x13e] = anim[2];
            idx = (s8)param_1[0x13e];
            base = *(u8 **)(param_1 + 0x8c);
            v = iVar7 * *(s32 *)(base + idx * 12);
            *(s32 *)(param_1 + 0x2c) += (v + ((u32)(v >> 7) >> 24)) >> 8;
            v = iVar7 * *(s32 *)(base + idx * 12 + 8);
            *(s32 *)(param_1 + 0x34) += (v + ((u32)(v >> 7) >> 24)) >> 8;
        }
    }

    if (param_1[0x130] != 0) {
        if (param_1[0x137] != 0) {
            local_20 = *(s32 *)(param_1 + 0x20) + *(s32 *)(*(u8 **)(param_1 + 0xbc) + 4);
            local_1c = *(s32 *)(param_1 + 0x24) + *(s32 *)(*(u8 **)(param_1 + 0xbc) + 8);
            local_18 = *(s32 *)(param_1 + 0x28) + *(s32 *)(*(u8 **)(param_1 + 0xbc) + 0xc);
            iVar7 = func_0201a9cc(&local_20);
            *(s32 *)data_02078e18 = iVar7;
            *(s32 *)(iVar7 + 0x60) = *(s32 *)(param_1 + 0x60);
            *(u8 **)(*(u8 **)data_02078e18 + 0xa8) = param_1;
            *(*(u8 **)data_02078e18 + 0x13e) = param_1[0x13e];
            if (*(u8 *)(*(u8 **)data_0208b288 + 0x1a) == 5) {
                uVar1 = func_02019954(*(u8 **)data_02078e18, 0x180);
                func_02033a50(*(u8 **)data_02078e18 + 0xe4, uVar1);
            } else {
                uVar1 = func_02019954(*(u8 **)data_02078e18, *(u16 *)(param_1 + 0x10a));
                func_02033a50(*(u8 **)data_02078e18 + 0xe4, uVar1);
            }
            func_020304fc(*(u8 **)data_02078e18);
            *(u8 **)data_02078e18 = param_1;
        }
        if (param_1[0x132] != 0) {
            param_1[0x130] = 0;
        }
        return;
    }
}
