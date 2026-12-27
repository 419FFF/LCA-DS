/* 30 functions from 0x02037B50 to 0x02038AC8 (main), found by ds-decomp. */
#include "common.h"

extern u32 data_02090ae0;
extern u32 data_02090ae4[3];
extern u32 data_02090af0[3];
extern u32 data_02090b00;
extern u32 data_02090b04;
extern u32 data_02090b14[3];
extern u32 data_02090b20[6];
extern u32 data_02090b08[3];
extern u32 data_02090afc;
extern u32 data_02090b00;
#define FN_RET void
extern FN_RET func_020386f4(void);
extern void func_020049a8(u32, int);

extern u32 data_02090afc;
extern u32 data_0208b260;
extern void *func_0201a9cc(int);
extern void func_02019a14(void *, void *);
extern void func_0201980c(void *, int, int);
extern void func_0201ab78(void *);
extern void func_02012938(void *, int, int);
extern void func_02038254(u8 *);

extern void func_02039254(void);
extern unsigned char data_020909e0[];
extern unsigned int data_02090890;
extern void func_0200354c(void *, int);
extern void func_020392f4(void);
extern void func_02004a90(unsigned int, unsigned int, unsigned int, unsigned int);
extern unsigned int func_02004da8(void);
extern void func_02004e64(int);
extern void func_02004dd4(unsigned int);
extern void func_02038c50(int);
extern void func_0203aba0(int);
extern void func_02039354(void);
extern void func_020047d0(int);
extern int func_02005068(int);
extern void func_02038d64(void);
extern void func_020398b0(void);
extern void func_0203aa84(void);
void func_02037b50(void)
{
    extern void (*data_0208b284)(void);
    extern void func_0203f4e8(void);
    extern u32 data_02075130[5];
    extern u8 *data_0208b288;
    extern const u32 data_02045f54[];
    extern u8 data_02078dc8;
    extern u8 data_02090870;
    extern u32 data_02090880;
    extern u32 data_0208b294[4];
    extern u8 data_0208b25c;
    extern u32 data_0208b280;
    extern u8 data_02090878;
    extern u8 data_02090874;
    func_02026118(2);
    data_0208b284 = NULL;
    func_0201ac90();
    *(void (**)(void))(s32)(s64)(s32)&data_0208b284 = func_0203f4e8;
    ((u32 *)(s32)(s64)(s32)data_02075130)[0] = 0;
    ((u32 *)(s32)(s64)(s32)data_02075130)[1] = 0;
    ((u32 *)(s32)(s64)(s32)data_02075130)[2] = 0;
    ((u32 *)(s32)(s64)(s32)data_02075130)[3] = 0;
    ((u32 *)(s32)(s64)(s32)data_02075130)[4] = 0;
    *((u16 *)(s32)(s64)(s32)data_02075130) = 0;
    data_0208b288[0x10] = 0;
    *(const u32 **)(data_0208b288 + 0x1a0) = data_02045f54;
    { u8 *p = data_0208b288;
    *(u32 *)(p + 0x19c) = *(u32 *)(p + 0x1a0); }
    data_02078dc8 = 0;
    data_02090870 = 0;
    data_02090880 = 0;
    ((u32 *)(s32)(s64)(s32)data_0208b294)[0] = 0;
    ((u32 *)(s32)(s64)(s32)data_0208b294)[1] = 0;
    ((u32 *)(s32)(s64)(s32)data_0208b294)[2] = 0;
    ((u32 *)(s32)(s64)(s32)data_0208b294)[3] = 0;
    *(u8 *)&data_0208b260 = 2;
    data_0208b25c = 0;
    data_0208b280 = 0;
    data_02090878 = 0;
    data_02090874 = 0;
}
