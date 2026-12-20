/* 13 functions from 0x02035BF0 to 0x02036BA4 (main), found by ds-decomp. */
#include "common.h"

extern unsigned short data_02090804;
extern unsigned short data_020907e4;
extern unsigned short data_02090814[14];
extern unsigned short data_02090830[32];
extern unsigned int data_02073100;
extern unsigned short *data_02072bf4[6];
void func_02036024(void) {
    func_02034ca8();
    for (;;) {
        func_0203ef0c(0);
        func_020013e8(0, data_02073100, 0x800);
        switch (func_02034fc0()) {
        case 1: func_02034a78(); return;
        case 2: func_02034f30(); return;
        case 4: return;
        case 8: data_020907e4 = func_02034d80(); return;
        case 0: case 3: case 5: case 6: case 7: case 9:
        default: func_02004078(); VBlankIntrWait(); break;
        }
    }
}

unsigned short func_020364f4(short *param) {
    unsigned int i = 1;
    do {
        if ((*(short *)((char *)&data_02090804 + 2) & (1 << i)) != 0) {
            unsigned int off = (i - 1) * 30;
            short *p = (short *)((char *)data_02090814 + off);
            if ((param[0] == p[11]) && (param[1] == p[12]) && (param[2] == p[13])) {
                return *(short *)((char *)data_02090830 + off);
            }
        }
        i = (i + 1) & 0xffff;
    } while (i < 4);
    return 0;
}

int func_020365b0(unsigned int index, unsigned int unused, unsigned int mask) { 
    unsigned short data_ptr; 
    if (*(unsigned short *)((char *)&data_02090804 + 2) == 0) 
        return 1; 
    data_ptr = (int)*(unsigned short *)((char *)&data_02090804 + 2); 
    if (index != 0) {
        data_ptr = data_ptr & ((mask << index) - 1);
    } else {
        return 1;
    }
    return (int)((char *)data_02090814 + data_ptr * 30); 
}

unsigned short func_020366d0(int index) {
    return *data_02072bf4[index];
}

unsigned short func_020366e4(void){return data_02090804;}

void func_020366f4(u16 val) {
    extern u16 data_02090804;
    data_02090804 = val;
}

void func_0200f958(void);
#pragma data_section ".data"
void func_02036a2c(void) { 
    func_020366f4(6); 
    func_0200f958(); 
}
#pragma data_section ".text"
int func_02036b34(void) {
    volatile unsigned short *p = &data_02090804;
    unsigned int i;
    if (*(p + 1) == 0)
        return 0;
    i = 1;
    for (;;) {
        unsigned int mask = 1u << i;
        unsigned int selected = (unsigned int)(*(p + 1)) & mask;

        if (selected == 0)
            goto next;
        
        // Attempting to model the register checks before calling func_0200dd70(i)
        // R4/R5 hold pointers, R1 holds a loaded value. The assembly suggests a check on LSB of R1.
        if (func_0200dd70(i) == 0) // This is the primary observable action
            return 0;

    next:
        i = (i + 1) & 0xffff;
        if (i >= 16)
            return 1;
    }
}

