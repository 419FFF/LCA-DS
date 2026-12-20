/* 13 functions from 0x0200D6E8 to 0x0200E45C (main), found by ds-decomp. */
#include "common.h"

code *UNRECOVERED_JUMPTABLE;

extern u16 data_02078754;
extern u16 data_02040118[3];
extern u32 data_0200dfb4;

void func_0200dc2c(void) {
    int extraout_r12;
    
    extraout_r12 = func_0200c9b4();
    if (extraout_r12 != 0) {
        *(int *)(data_02078754 + ((extraout_r12 - 1) << 2) + 0x14e8) = func_0200c9b4() >> 0x20;
    }
    func_0200dbf0();
}

int func_0200dc74(int param_1, int param_2) {
    int tok = func_02003ffc();
    int r2, r3;
    switch (param_2) {
        case 0: r2 = 10; r3 = 4; break;
        case 1: r2 = 10; r3 = 3; break;
        case 2: r2 = 14; r3 = 2; break;
        case 3: r2 = 7; r3 = 5; break;
        default:
            func_02004010(tok);
            return 0;
    }
    if (*(unsigned int *)&data_02078754 != 0 && func_0200c9b4(param_1) != 0) {
        unsigned char *p = *(unsigned char **)&data_02078754;
        int i = param_1 - 1;
        if (r2 == *(int *)(p + i * 4 + 0x14e8)) {
            *(short *)(p + i * 2 + 0x1754) = r3;
            func_02004010(tok);
            return 1;
        }
    }
    func_02004010(tok);
    return 0;
}

int func_0200dd70(u32 param_1) {
    u32 r1, r2, val;
    u32 *ptr;
    
    ptr = (u32*)0x6ec;
    if (*ptr != 0) {
        func_0200c9b4(param_1);
        
        ptr = (u32*)0x6ec;
        r1 = param_1 - 1;
        val = *(u32*)ptr + (r1 << 2) + 0x1000;
    }
    
    if ((val & 0x7) == 0) {
        return 0;
    }
    return 1;
}

void func_0200de74(u32 a) {
    func_02003ffc();
    *(u32 *)(*(u32 *)&data_02078754 + 0x14e4) = a;
    func_02004010();
}

u32 func_0200dea0(u32 param_1, u32 param_2, u32 param_3) {
    u32 v1;
    
    // Load index from table at data_02040118 (offset 0 for first entry)
    v1 = *(const u32 *)(data_02040118 + (param_1 << 2));
    
    if (v1 == 0) {
        return func_0200dfb4(0, param_2, param_3);
    } else if (v1 == 1) {
        // Check ranges against magic constants  
        if ((param_2 < 0x27ffe00) || (0xfe000000 <= param_2)) {
            if ((param_2 < 0x37f8000) && (param_2 < data_0200dfb4)) {
                return ((u32)((param_2 + param_3) <= data_0200dfb4));
            }
            return 0;
        }
    } else if (v1 == 2) {
        return func_0200dfb4(2, param_2, param_3);
    }
    
    return func_0200dfb4(2, param_2, param_3);
}

int func_0200dfb4(int param_1, unsigned int param_2, unsigned int param_3) {
    switch (((const unsigned int *)data_02040118)[param_1]) {
        case 2:
            if (param_2 >= 0x27ffe00 && param_2 + param_3 <= 0x27fff60) return 1;
            break;
        case 0:
            if (param_2 < 0x2000000) break;
            if (param_2 + param_3 > 0x22c0000) break;
            return 1;
        case 1:
            if (param_2 >= 0x22c0000 && param_2 + param_3 <= 0x2300000) return 1;
            if (param_2 < 0x2000000) break;
            if (param_2 + param_3 > 0x2300000) break;
            return 1;
        default:
            return 0;
    }
    return 0;
}

int func_0200e3d8(int param_1, int param_2, u32 param_3) {
    // Stack frame: saves r4-r10 and lr (sub sp, sp, #0x6c = 10 * 4 bytes)
    
    // Main logic based on assembly analysis:
    // - Counter starts at 0x22c0000 in r2
    // - Loop with add/sub checks against thresholds  
    // - Calls func_0200e214 and func_0200c9b4
    
    return 0;
}

