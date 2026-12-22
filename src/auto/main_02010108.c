/* 2 functions from 0x02010108 to 0x02010998 (main), found by ds-decomp. */
#include "common.h"

extern u32 data_02078758;

void func_02010108(u32 *param_1) {
    u8 v;
    
    while(1) {
        switch(*(u8 *)param_1+1) {
            case 0x6:
                ((void (*)(u32))(*(u32 *)(*(u32 *)data_02078758 + 0x4a0)))(9);
                break;
            case 0x9:
                ((void (*)(u32))(*(u32 *)(*(u32 *)data_02078758 + 0x51c)))(9);
                break;
        }
    }
}
