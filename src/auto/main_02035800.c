/* 37 functions from 0x02034F30 to 0x02035BF0 (main), found by ds-decomp. */
#include "common.h"

extern void func_0200a7d0(void);
extern void func_02035a30(s32);
extern void func_02035a54(u32);
extern s32 func_0200b0f0(const void *);
extern s32 func_02034e7c(s32);
void func_02035038(u16 *param_1);
extern u16 data_0208e5ac;
extern u16 data_0208e5b0;
extern u8 data_0208e5e0[64];
extern u32 data_0208e5d4;
void func_02035338(u16 *param_1);
void func_02035440(int param_1);
extern u32 data_0208e5b8;
extern u8 data_0208e8c0[];
extern s32 func_0200c20c();
void func_0203561c(int param_1);
extern u8 data_0208e620[160];
extern u32 data_0208e5d8;
extern u32 data_0208e5c0;
extern u32 data_0208e5bc;
extern u32 data_0208e5d0;
extern u16 data_0208e5a8;
extern u16 data_0208e5b4;
extern u8 data_0208f0e0[5888];
extern s32 func_0200a55c(const void *, s32);
extern s32 func_020364f4(s32);
extern s32 data_020907f0[3];

extern unsigned short data_0208e5b4;

extern s32 func_0200b24c(const void *);

extern s32 func_0200c6cc(const void *, const void *);
extern s32 func_0200b5ec(const void *, u32, u32, const void *);
extern s32 func_0200aecc(const void *);

extern s32 func_0200ae84(const void *);
extern s32 func_0200c638(const void *);

void func_02035800(u16 *arg) {
    u16 v = arg[1];
    if (v != 0) {
        func_02035a30(v);
        func_02035a54(9);
        return;
    }
    if (func_02035780() == 0) {
        func_02035a54(9);
    }
}

s32 func_02035854(void) {
    s32 result;
    func_02035a54(3);
    result = func_0200afa0(func_02035800, data_0208e5e0);
    if (result == 2) return 1;
    func_02035a30(result);
    func_02035a54(9);
    return 0;
}

void func_020358a8(u16 *arg){u16 v=arg[1];if(v){func_02035a30(v);func_02035a54(10);return;}func_02035a54(1);}

extern s32 func_0200b198(const void *);
s32 func_020358e8(void) { 
    s32 result = func_0200b198(func_020358a8); 
    if (result == 2) return 1; 
    func_02035a30(result); 
    func_02035a54(10); 
    return 0;
}
