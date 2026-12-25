/* 13 functions from 0x0200D6E8 to 0x0200E45C (main), found by ds-decomp. */
#include "common.h"

code *UNRECOVERED_JUMPTABLE;

extern u16 data_02078754;
extern u16 data_02040118[3];
extern u32 data_0200dfb4;

void func_0200dbf0(int a, int b, int c) {
    void (*fn)(int, int, int) = *(void (**)(int, int, int))(*(char **)&data_02078754 + 0x14e4);
    if (fn != 0)
        fn(a, b, c);
}
