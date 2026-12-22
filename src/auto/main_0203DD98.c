/* 38 functions from 0x0203D80C to 0x0203E808 (main), found by ds-decomp. */

#include "common.h"
extern void func_0203daec(void);
extern u32 data_020939f8;
extern void func_0203db3c(void);
extern volatile u32 *data_027c0000;
extern u32 data_020939e8;
extern u32 data_020919cc;
extern u8 data_020919d0[];
extern u16 data_02047340;
extern u32 data_020939f4;
extern void func_0203e38c(void);
extern void func_0203de10(int param_1, int param_2);

extern u32 data_02046bd8[];

s32 func_0203dd98(s32 a, s32 b) { s32 value; s32 scale; value=(a*b)>>6; scale=*(s32 *)(data_020919cc+0x23a8); value=scale*value; value=(value>>6)*2; if(value>0x7f)value=0x7f; return value; }

u32 func_0203ddcc(u32 arg) { u32 ret = data_020939f4; u32 old; func_0203e38c(); old = data_020939f4; data_020939f4 = old + 1; func_0203de10(old, arg); return ret; }

void func_0203de10(int param_1, int param_2) {
    extern u32 data_02093a54[32];
    data_02093a54[param_1] = param_2;
}

void func_0203de20(void) {
    extern int data_02093a08;
    extern u16 data_02093a14[64];
    int i;
    u32 *p;
    data_02093a08 = func_0203de78();
    if (data_02093a08 != 0) {
        p = (u32 *)data_02093a14;
        for (i = 0; i < 16; i++) func_02038c44(p++);
    }
}

int func_0203de78(unsigned char *param_1, int param_2) {
    int i;
    int count;
    count = param_2 - 4;
    i = 0;
    for (; i < count; i++) {
        if (param_1[0] == 'S') {
            if (param_1[1] == 'S') {
                if (param_1[2] == 'A') {
                    if (param_1[3] == 'R') {
                        return (int)(param_1 + 0xe0);
                    }
                }
            }
        }
        param_1++;
    }
    return 0;
}

extern u32 func_0203a71c(u32 *a, int b, u32 c, int d, u32 e, int f);
extern void func_02038c1c(u32 *a, u32 b);
void func_0203ded4(int param_1, int param_2, u8 param_3, u8 param_4, u32 param_5, u32 param_6) {
    extern u8 *data_02093a08;
    extern u32 data_02093a14[];
    extern u32 data_02093a10;
    extern u32 data_02093a54[];
    extern u32 data_020939e8;
    u32 *p;

    if (data_02093a08 == 0) {
        return;
    }
    param_5 = func_0203dd98(param_5, param_6);
    *(u8 *)(data_02093a08 + param_2 * 6 + 1) = param_3;
    *(u8 *)(data_02093a08 + param_2 * 6 + 2) = param_4;
    *(u8 *)(data_02093a08 + param_2 * 6 + 3) = 0x7f;
    p = &data_02093a14[param_2];
    data_020939e8 = func_0203a71c(p, param_2, data_02093a54[param_1], 0, data_02093a10, param_2);
    func_02038c1c(p, param_5);
}

