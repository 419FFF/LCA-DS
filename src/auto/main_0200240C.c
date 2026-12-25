/* 48 functions from 0x02001DEC to 0x02002DC0 (main), found by ds-decomp. */
#include "common.h"

extern unsigned int __clz(unsigned int);
extern u32 data_02047350[22];
extern u32 data_020751e8[16];
extern u32 data_02075164[];
extern u32 data_020751d4[];

extern u16 data_02047340[];
extern u32 data_0207516c[];
extern u32 data_027c0000[];
extern u32 data_02075168[];
void func_020028dc(void);
extern u16 data_02075148[];
void func_020020a4(u32 value);
u32 func_020029a4(void);

int func_02002560(void *, void *, void (*)(void), int);

void func_02002540(void *);
extern void func_02002540(void *);
extern void func_02002540(void *a);
void func_02002540();
void func_02002540(void *a);

#pragma optimization_level 1
void func_0200240c(void *a)
{
    void (*f)(void *) = (void (*)(void *))func_02002540;
    f(a);
}
#pragma optimization_level reset
