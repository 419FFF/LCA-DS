/* 44 functions from 0x0201E544 to 0x0201F3AC (main), found by ds-decomp. */
#include "common.h"

extern u16 data_0208b288;
extern u32 data_02078e18;
extern u32 data_02078e20;
extern u32 data_0208b290;
void func_0201ab78(void);
void func_0201b340(void);
void func_02019a0c(u32, void (*)(void));
void func_02033908(u32, u32);
extern u32 data_0208b294;
struct Vec3 { u32 x, y, z; };

u32 func_0201a9cc(u32 *p);
u32 func_02019954(u32 a, u32 b);
void func_02033a50(u32 a, u32 b);

void func_0201effc(u8 *param_1)
{
    u32 *obj;
    struct Vec3 local;
    u16 uVar1;
    u32 iVar3;

    obj = *(u32 **)&data_02078e18;
    local = *(struct Vec3 *)((u8 *)obj + 0x20);
    uVar1 = (param_1[1] << 8) | param_1[0];
    if (obj[0xd0 / 4] != 0) {
        local.x += *(u32 *)(obj[0xbc / 4] + 4);
        local.y += *(u32 *)(obj[0xbc / 4] + 8);
        local.z += *(u32 *)(obj[0xbc / 4] + 0xc);
    }
    iVar3 = func_0201a9cc((u32 *)&local);
    *(u32 *)&data_02078e18 = iVar3;
    *(u32 *)(iVar3 + 0x64) |= 0x40;
    *(u32 **)(*(u32 *)&data_02078e18 + 0xa8) = obj;
    *(u8 *)(*(u32 *)&data_02078e18 + 0x13e) = *(s8 *)((u8 *)obj + 0x13e);
    iVar3 = func_02019954(*(u32 *)&data_02078e18, uVar1);
    func_02033a50(*(u32 *)&data_02078e18 + 0xe4, iVar3);
    *(u32 *)&data_02078e18 = (u32)obj;
}

extern void func_0202f30c(u32);
void func_0201f0e8(u8 *p) {
    *(u8 *)(*(u32 *)&data_0208b288 + 0x12d) = p[0];
    func_0202f30c(*(u32 *)&data_0208b294);
}

u32 func_02033b70(void);
