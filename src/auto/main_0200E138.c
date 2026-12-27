/* 13 functions from 0x0200D6E8 to 0x0200E45C (main), found by ds-decomp. */
#include "common.h"

void func_02004588(void *, void *, int);
code *UNRECOVERED_JUMPTABLE;

extern u16 data_02078754;
extern u16 data_02040118[3];
extern u32 data_0200dfb4;

typedef struct { u32 addr; u32 size; } RomSection;
typedef struct { u32 dst; u32 src; u32 size; u32 isArm7 : 1; } LoadSegment;

u32 func_0200e138(int *param_1, int param_2) {
    u8 i;
    int sum = 0;
    u16 *puVar7 = (u16 *)((u8 *)param_1 + 0xc);
    u16 sVar1;
    u16 sVar3;
    u16 r9;

    if (param_2 == 0) {
        return 0;
    }
    i = 0;
    do {
        param_1[i] = sum;
        sum += *(int *)(param_2 + i * 0x10 + 0x14);
        i++;
    } while (i < 3);
    puVar7[0] = 0;
    i = 0;
    do {
        u8 *e = (u8 *)param_2 + 0xc + i * 0x10;
        sVar3 = (*(u32 *)(e + 8) + *(u32 *)(*(u8 **)&data_02078754 + 0x1318) - 1) / *(u32 *)(*(u8 **)&data_02078754 + 0x1318);
        sVar1 = puVar7[i];
        r9 = sVar1 + sVar3;
        if (func_0200dea0(i, *(u32 *)(e + 4), *(u32 *)(e + 8)) == 0) {
            return 0;
        }
        if (i < 2) {
            puVar7[i + 1] = r9;
        } else {
            *(u16 *)((u8 *)param_1 + 0x12) = r9;
        }
        i++;
    } while (i < 3);
    return 1;
}
