/* 4 functions from 0x0203F70C to 0x0203FC1C (main), found by ds-decomp. */
#include "common.h"
typedef struct { void *src; u16 size; u16 unk6; } Entry;
extern u8 data_02078dc8;
extern u16 data_02078df0;
extern Entry *data_02078e0c;
extern u16 data_02078dd4;
extern Entry *data_02078dfc;
extern u8 data_0208b554[512];
extern u8 data_0208b314[128];
extern u8 *data_0208b288;
extern void func_02004588();
extern void func_020013d0();

void func_0203f884(void) {
    u32 r1 = 0x2e8; // Address from literal pool (data_02078dc8?)
    
    if (*(unsigned char*)&r1 == 0) return;
}


void func_0203fab0(int a1) {
    int var_4;
    int var_8;
    int var_c;
    
    // Main loop handling data from literal pool
    while (var_4 < 5) {
        var_8 = var_c + (var_4 << 3);
        
        if (var_8 != 0) {
            func_02004588(var_8);
        }
        
        var_4++;
    }
}

