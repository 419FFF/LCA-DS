/* 13 functions from 0x0200D6E8 to 0x0200E45C (main), found by ds-decomp. */
#include "common.h"


void func_02004588(void *, void *, int);

extern u32 data_02078754;
extern u16 data_02040118[3];
extern u32 data_0200dfb4;

extern u32 func_0200c9b4(u32 child);

typedef struct {
    u8 pad0[0x14e8];
    int state[15];
    u8 pad1524[0x1754 - 0x1524];
    u16 next[15];
} ChildWork;

int func_0200dc74(int param_1, int param_2) {
    u32 state;
    u16 next;
    int tok = func_02003ffc();
    switch (param_2) {
        case 0: state = 10; next = 4; break;
        case 1: state = 10; next = 3; break;
        case 2: state = 14; next = 2; break;
        case 3: state = 7; next = 5; break;
        default:
            func_02004010(tok);
            return 0;
    }
    if (data_02078754 != 0 && func_0200c9b4(param_1) != 0
        && state == ((u32 *)(data_02078754 + 0x14e8))[param_1 - 1]) {
        ((u16 *)(data_02078754 + 0x1754))[param_1 - 1] = next;
        func_02004010(tok);
        return 1;
    }
    func_02004010(tok);
    return 0;
}
