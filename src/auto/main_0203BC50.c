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

void func_0203bc50(u8 *p) {
    u16 *q = (u16 *)(p + 0x5e);
    u16 angle = *q;
    s32 scaled = data_02046bf0[(angle >> 2) & 0x1f] * *(u16 *)(p + 0x5a);
    if (angle >= 0x20) {
        *(s32 *)(p + 0x88) = -(scaled >> 5);
    } else {
        *(s32 *)(p + 0x88) = scaled >> 5;
    }
    *q = *q + ((*(u16 *)(p + 0x5c) + 4) >> 1);
    *q = *q & 0x3f;
    func_0203d970();
}

extern s32 func_02012624(s32 value);
extern void func_0203d970(u8 *obj);
void func_0203bcc4(u8 *obj) {
    s32 target;
    s32 step;
    s32 diff;
    u16 v;
    s32 *pos;
    target = *(s32 *)(obj + 0x98);
    if (target == 0) return;
    v = *(u16 *)(obj + 0x4a);
    diff = (s32)(v + *(s32 *)(obj + 0x84)) - target;
    if (diff == 0 || *(s16 *)(obj + 0x64) * 4 > func_02012624(diff)) {
        *(s32 *)(obj + 0x84) = target - v;
        *(s32 *)(obj + 0x98) = 0;
    } else {
        step = *(s16 *)(obj + 0x64) * 4;
        pos = (s32 *)(obj + 0x84);
        if (diff > 0) {
            *pos -= step;
            if ((s32)(*(u16 *)(obj + 0x4a) + *pos) <= *(s32 *)(obj + 0x98)) {
                *pos = *(s32 *)(obj + 0x98) - *(u16 *)(obj + 0x4a);
                *(s32 *)(obj + 0x98) = 0;
            }
        } else {
            *pos += step;
            if ((s32)(*(u16 *)(obj + 0x4a) + *pos) >= *(s32 *)(obj + 0x98)) {
                *pos = *(s32 *)(obj + 0x98) - *(u16 *)(obj + 0x4a);
                *(s32 *)(obj + 0x98) = 0;
            }
        }
    }
    func_0203d970(obj);
}

void func_0203bda0(u8 *p) {
    u16 add = *(u16 *)(p + 0x50);
    u16 sub = *(u16 *)(p + 0x52);
    if (*(s16 *)(*(u8 **)&data_020919d0 + 0x38) != 0) {
        if (add != 0) {
            *(s32 *)(p + 0x18) += add;
        }
        if (add == 0) {
            *(s32 *)(p + 0x18) -= sub;
        }
    }
    if (*(s32 *)(p + 0x18) < 0) *(s32 *)(p + 0x18) = 0;
    if (*(s32 *)(p + 0x18) > 0x40) *(s32 *)(p + 0x18) = 0x40;
}

extern u32 data_020919c8;
void func_0203be08(int param_1, int param_2, int param_3)
{
    u8 *s;
    int local_48;
    int local_4c;
    int iVar9;

    s = *(u8 **)&data_020919c8;
    data_020919cc = data_020919cc + 1;
    iVar9 = *(int *)(s + 0x23d4);
    local_48 = 0;
    local_4c = 0;
    if (0 < iVar9) {
        do {
            local_4c = local_4c + iVar9;
        } while (local_4c < iVar9);
    }
}
