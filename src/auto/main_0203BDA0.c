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
extern u8 data_020919e0[4096];
extern u32 data_02072f40;
extern void func_0203c428(u8 *p, int a, int b);
extern void func_0203c4f8(void);
extern void func_0203b9cc(void);
extern s32 func_020185ac(s32 v);
void func_0203be08(int param_1, int param_2, int param_3)
{
    u8 *s;
    u8 *obj;
    u32 *out;
    s32 rem;
    s32 r8;
    s32 zero = 0;
    s32 n;

    data_020919cc = data_020919cc + 1;
    s = *(u8 **)&data_020919c8;
    r8 = *(s32 *)(s + 0x23d4);
    if (r8 <= 0) {
        return;
    }
    out = (u32 *)(s + 0x242c);
    obj = *(u8 **)&data_020919d0;
    if (*(s32 *)(obj + 0x20) == 0) {
        func_0203c4f8();
        *(s32 *)(obj + 0x20) = *(s32 *)(obj + 0x24);
    }
    if (*(s32 *)(obj + 0x2c) == 0) {
        func_0203b9cc();
        *(s32 *)(obj + 0x2c) = *(s32 *)(obj + 0x30);
    }
    n = *(s32 *)(obj + 0x20);
    if (n >= *(s32 *)(obj + 0x2c)) {
        n = *(s32 *)(obj + 0x2c);
    }
    rem = *(s32 *)(s + 0x23d4);
    (void)zero;
    (void)out;
    (void)rem;
    (void)param_2;
    (void)param_3;
    (void)param_1;
    func_0203b9cc();
}
