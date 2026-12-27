/* 13 functions from 0x0200D6E8 to 0x0200E45C (main), found by ds-decomp. */
#include "common.h"


void func_02004588(void *, void *, int);

extern u32 data_02078754;
extern u16 data_02040118[3];
extern u32 data_0200dfb4;

unsigned int func_0200c9b4(unsigned int param_1);
int func_0200dd70(u32 param_1) {
    typedef struct { u8 pad0[0x14e4]; void *callback; u32 state[15]; } ParentWork;
    if (*(ParentWork **)&data_02078754 && func_0200c9b4(param_1)
        && (*(ParentWork **)&data_02078754)->state[param_1 - 1] == 7) {
        return 1;
    }
    return 0;
}
