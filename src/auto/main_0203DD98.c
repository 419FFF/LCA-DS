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

extern u32 data_02046bd8[];

s32 func_0203dd98(s32 a, s32 b) { s32 value; s32 scale; value=(a*b)>>6; scale=*(s32 *)(data_020919cc+0x23a8); value=scale*value; value=(value>>6)*2; if(value>0x7f)value=0x7f; return value; }

void func_0203de10(int param_1, int param_2) {
    extern u32 data_02093a54[32];
    data_02093a54[param_1] = param_2;
}

void func_0203de20(void) {
    extern int data_02093a08;
    extern u16 data_02093a14[64];
    int i;
    u32 *p = (u32 *)data_02093a14;
    data_02093a08 = func_0203de78();
    if (data_02093a08 != 0) {
        for (i = 0; i < 16; i++) func_02038c44(p++);
    }
}

int func_0203de78(char *param_1, int param_2) {
    int count = param_2 - 4;
    int i;
    for (i = 0; i < count; ++i) {
        if (*param_1 == 'S') {
            if (*(param_1 + 1) == 'S') {
                if (*(param_1 + 2) == 'A') {
                    if (*(param_1 + 3) == 'R') {
                        return (int)(param_1 + 0xe0);
                    }
                }
            }
        }
        param_1++;
    }
    return 0;
}
