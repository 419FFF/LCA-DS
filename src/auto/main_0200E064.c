/* 13 functions from 0x0200D6E8 to 0x0200E45C (main), found by ds-decomp. */
#include "common.h"

void func_02004588(void *, void *, int);
code *UNRECOVERED_JUMPTABLE;

extern u16 data_02078754;
extern u16 data_02040118[3];
extern u32 data_0200dfb4;

typedef struct { u32 addr; u32 size; } RomSection;
typedef struct { u32 dst; u32 src; u32 size; u32 isArm7 : 1; } LoadSegment;

u32 func_0200e064(int *param_1, u8 *param_2, u32 param_3, u8 *param_4) {
    s8 i;
    u32 ofs;
    int *seg;
    int n;
    if (param_3 >= *(u16 *)(param_2 + 0x12)) {
        return 0;
    }
    for (i = 2; i >= 0; i--) {
        if (param_3 >= ((u16 *)(param_2 + 0xc))[i]) {
            break;
        }
    }
    if (i < 0) {
        return 0;
    }
    n = param_3 - ((u16 *)(param_2 + 0xc))[i];
    ofs = n * *(u32 *)(*(u8 **)&data_02078754 + 0x1318);
    seg = (int *)(param_4 + 0xc + i * 0x10);
    param_1[1] = seg[2] - ofs;
    if ((u32)param_1[1] > *(u32 *)(*(u8 **)&data_02078754 + 0x1318)) {
        param_1[1] = *(u32 *)(*(u8 **)&data_02078754 + 0x1318);
    }
    param_1[2] = ofs + ((int *)param_2)[i];
    param_1[0] = ofs + seg[0];
    *(u8 *)(param_1 + 3) = i;
    return 1;
}
