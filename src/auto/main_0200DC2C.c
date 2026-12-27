/* 13 functions from 0x0200D6E8 to 0x0200E45C (main), found by ds-decomp. */
#include "common.h"

void func_02004588(void *, void *, int);

extern u32 data_02078754;
extern u16 data_02040118[3];
extern u32 data_0200dfb4;

extern void func_0200dbf0();

extern u32 func_0200c9b4(u32 child);

void func_0200dc2c(int child, int state, int arg) {
    typedef struct { u8 pad0[0x14e8]; int state[15]; } Work;
    if (func_0200c9b4(child) != 0) {
        (*(Work **)&data_02078754)->state[child - 1] = state;
    }
    func_0200dbf0(child, state, arg);
}
