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

void func_0201eaac(unsigned char *p)
{
  u32 base = *(u32 *) &data_02078e18;

  if (*(u32 *) (base + p[0] * 4 + 0x78) == p[1])
  {
    func_02033908(base + 0xe4, p[2]);
  }
}

void func_0201eaf8(u8 *param) {
    u32 *value = (u32 *)(data_02078e18 + 0x78 + ((u32)param[0] << 2));
    *value -= param[1];
}

void func_0201eb20(u8 *param_1)
{
    u32 *p = (u32 *)(data_02078e18 + 0x78);
    p[param_1[0]] += param_1[1];
}

void func_0201eb48(u8 *param) {
    *(u32 *)(data_02078e18 + ((u32)param[0] << 2) + 0x78) = param[1];
}

void func_0201eb68(u8 *param) {
    u32 *p = *(u32 **)&data_0208b290;
    if (param[1] != p[param[0]]) {
        return;
    }
    func_02033908(*(u8 **)&data_02078e18 + 0xe4, param[2]);
}

void func_0201ebbc(u8 *param_1) {
    u32 *values = (u32 *)data_0208b290;
    values[param_1[0]] -= param_1[1];
}

void func_0201ebe0(u8 *param_1)
{
    u32 *p = (u32 *)data_0208b290;
    p[param_1[0]] += param_1[1];
}

void func_0201ec04(u8 *param_1) {
  ((u32 *)data_0208b290)[param_1[0]] = param_1[1];
}

void func_0201ec20(u8 *param) {
    u32 *obj = *(u32 **)&data_02078e18;
    u32 *list = (u32 *)obj[0xA8 / 4];
    if (list == 0) return;
    if (param[1] != *(u32 *)((u8 *)list + 0x78 + ((u32)param[0] << 2))) return;
    func_02033908((u8 *)obj + 0xe4, param[2]);
}

void func_0201ec80(u8 *param_1) {
    u8 *obj = (u8 *)data_02078e18;
    u32 *field = (u32 *)(obj + 0xa8);
    if (*field != 0) {
        ((u32 *)((u8 *)*field + 0x78))[param_1[0]] -= param_1[1];
    }
}

void func_0201ecb4(u8 *param_1) {
    u8 *obj = (u8 *)data_02078e18;
    u32 *field = (u32 *)(obj + 0xa8);
    if (*field != 0) {
        ((u32 *)((u8 *)*field + 0x78))[param_1[0]] += param_1[1];
    }
}

void func_0201ece8(u8 *param) {
    u32 *p = (u32 *)data_02078e18;
    u32 base = p[0xA8 / 4];
    if (base != 0) {
        *(u32 *)((u8 *)base + 0x78 + param[0] * 4) = param[1];
    }
}

void func_0201ed10(u8 *param) {
    u32 *obj = (u32 *)data_02078e20;
    if (obj == 0) return;
    do {
        if (data_02078e18 == obj[0xA8 / 4]) {
            obj[0x78 / 4 + param[0]] -= param[1];
        }
        obj = (u32 *)obj[0x98 / 4];
    } while (obj != 0);
}
