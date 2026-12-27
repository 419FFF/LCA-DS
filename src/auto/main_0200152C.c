/* 32 functions from 0x02000FB4 to 0x02001DEC (main), found by ds-decomp. */
#include "common.h"
extern unsigned short data_02075144;
extern unsigned short data_02075148[13];
extern unsigned short data_02075144;


extern void VBlankIntrWait(void);
extern void func_0203ee30(void);
extern void func_0203ebe4(void *, int, int);
extern void func_020012c0(unsigned char);
extern void func_02001364(void);
extern int data_0209a044;
extern void *data_02047244[61];

extern void *data_0208b288;
void func_020013c4(void);

extern signed char data_02047220;
extern void *data_02047224[8];
extern volatile u16 d_0208b288;  /* for func_02000fb4's access at .rodata offset 0xdc */
extern const u32 data_02073100;   /* literal for func_02000fb4 */
extern void *data_02075128;
extern void *data_02075124;

extern void func_0200138c(void *, void *, void *, int);
extern void func_0203ed24(void);
extern void func_0203ed5c(void);

extern volatile u16 d_0208b288;
extern const u32 data_02073100;

extern const s16 data_0203fc20[];
unsigned int func_020014f0(void);
void func_020014b8(int a, int b);

int func_0200152c(int a, int b) {
    func_020014b8(a, b);
    return func_020014f0();
}
