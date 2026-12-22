/* 2 functions from 0x02010108 to 0x02010998 (main), found by ds-decomp. */
#include "common.h"

extern u32 data_02078758;

void func_02010920(int param_1)
{
    volatile u32 pad;
    u16 *p;
    p = (u16 *)param_1;
    if (p[1] != 0) return;
    if (p[2] == 7) return;
    if (p[2] == 9) return;
    if (p[2] != 0x15) return;
    (*(void (**)(int))(*(char **)&data_02078758 + 0x51c))(9);
}
extern u32 data_02078758;
