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
void func_0201e544(u8 *param)
{
    u32 *obj;
    u32 *limits;
    u32 x;
    u32 y;
    if (*(u16 *)(*(u32 *)&data_0208b288 + 0x30) != 0)
        return;
    limits = (u32 *)(*(u32 *)&data_0208b294 + 0xc4);
    x = *(u32 *)(*(u32 *)&data_02078e18 + 0x20);
    if (x <= limits[0])
        return;
    if (x >= limits[2])
        return;
    y = *(u32 *)(*(u32 *)&data_02078e18 + 0x28);
    if (y <= limits[1])
        return;
    if (y >= limits[3])
        return;
    obj = (u32 *)*(u32 *)&data_02078e18;
    func_02033908((u32)obj + 0xe4, param[0]);
}
