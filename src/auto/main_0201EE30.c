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

void func_0201ee30(u8 *p) {
    u8 *obj = *(u8 **)&data_02078e18;
    if (obj[0x12f]) {
        func_02033908((u32)(obj + 0xe4), p[0]);
        return;
    }
    if (obj[0x131]) {
        func_02033908((u32)(obj + 0xe4), p[0]);
        return;
    }
    if (obj[0x124]) {
        func_02033908((u32)(obj + 0xe4), p[0]);
        return;
    }
    return;
}

void func_0201eeb8(u8 *p) {
    u32 *node = (u32 *)data_02078e20;
    if (node == 0) return;
    do {
        if (*(u16 *)((u8 *)node + 0x106) == p[0])
            node[0x78/4 + p[1]] -= p[2];
        node = (u32 *)node[0x98/4];
    } while (node != 0);
}

void func_0201ef08(u8 *p) {
    u32 *node = (u32 *)data_02078e20;
    if (node == 0) return;
    do {
        if (*(u16 *)((u8 *)node + 0x106) == p[0])
            node[0x78/4 + p[1]] += p[2];
        node = (u32 *)node[0x98/4];
    } while (node != 0);
}
