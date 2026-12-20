/* 34 functions from 0x0201F3AC to 0x02020390 (main), found by ds-decomp. */
#include "common.h"
typedef struct Vec3W { u32 x, y, z; } Vec3W;
extern u32 data_02078e18;extern u32 data_0208b288;
extern u32 data_0208b28c;
extern u32 data_020478a4;
extern const u8 data_02045cb4[];
extern u8 data_02077128[];
extern u32 data_0208b290;
extern u32 data_0208b954[];
extern u32 data_0204789c;
extern u32 data_020478a0;
extern void (*_L_0201f724)(u32, u32);
extern void (*_L_0201f7c4)(void*, int);
extern void (*_L_0201f7c8)(char*, u32);


extern void func_02033af0();

extern void func_0201bf84(int);

extern u32 data_0208b954[];
extern u32 data_0204789c;
extern u32 data_020478a0;
extern u32 data_0208b290;

extern u32 data_02078e18;
extern u32 data_0208b28c;
extern u32 data_0208b290;
extern u32 data_0208b288;
extern u32 data_0208b954[];
extern u32 data_020478a4;
extern u32 data_0204789c;
extern u32 data_020478a0;
extern const u8 data_02045cb4[];
extern u32 data_0208b294[];
extern unsigned char data_020916a8[];
extern u32 data_02020008[];

void func_02020228(u8 *param_1) {
    s32 v = ((s32 *)*(u32 *)&data_0208b28c)[*param_1];
    if (*param_1 == 1) v = v / 600;
    if (v > param_1[1]) return;
    func_02033908((u8 *)*(u32 *)&data_02078e18 + 0xe4, param_1[2]);
}

void func_020202a0(u8 *param_1) {
    s32 v = ((s32 *)data_0208b28c)[param_1[0]];
    if (param_1[0] == 1) v = v / 600;
    if (v < param_1[1]) return;
    func_02033908((u8 *)data_02078e18 + 0xe4, param_1[2]);
}

void func_02020318(u8 *param_1) {
    s32 v = ((s32 *)*(u32 *)&data_0208b28c)[*param_1];
    if (*param_1 == 1) v = v / 600;
    if (v != param_1[1]) return;
    func_02033908((u8 *)*(u32 *)&data_02078e18 + 0xe4, param_1[2]);
}
