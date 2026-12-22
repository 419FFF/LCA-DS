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

