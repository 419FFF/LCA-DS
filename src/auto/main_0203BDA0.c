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

#pragma opt_propagation off
void func_0203bda0(u8 *p) {
    u16 add = *(u16 *)(p + 0x50);
    u16 sub = *(u16 *)(p + 0x52);
    s32 *level;
    if (*(s16 *)(*(u8 **)&data_020919d0 + 0x38) != 0) {
        if (add != 0) {
            level = (s32 *)p;
            level -= -6;
            *level += add;
        } else {
            level = (s32 *)p;
            level -= -6;
            *level -= sub;
        }
    }
    if (*(s32 *)(p + 0x18) < 0) *(s32 *)(p + 0x18) = 0;
    if (*(s32 *)(p + 0x18) > 0x40) *(s32 *)(p + 0x18) = 0x40;
}
extern u32 data_020919c8;
extern u8 data_020919e0[4096];
extern u32 data_02072f40;
extern void func_0203c428(u8 *p, int a, int b);
extern void func_0203c4f8(void);
extern void func_0203b9cc(void);
extern s32 func_020185ac(s32 v);
