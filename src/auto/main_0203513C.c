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

void func_0203513c(u8 *param_1)
{
    u16 val = *((u16 *)(param_1 + 2));
    if (val != 0) {
        func_02035a30(val);
        func_0203495c();
        return;
    }
    if (func_020350f0() == 0) {
        func_02035a54(9);
    }
}

extern s32 func_0200b24c(const void *);
s32 func_0203518c(void) {
    s32 r;
    func_02035a54(3);
    r = func_0200b24c(&func_0203513c);
    if (r == 2) return 1;
    func_02035a30(r);
    return 0;
}

extern s32 func_0200c6cc(const void *, const void *);
extern s32 func_0200b5ec(const void *, u32, u32, const void *);
extern s32 func_0200aecc(const void *);
s32 func_020351d0(void) {
    s32 r;
    if (data_0208e5d4 != 6) return 0;
    func_02035a54(3);
    r = func_0200c638(func_02035338);
    if (r == 2) return 1;
    func_02035a30(r);
    return 0;
}

void func_02035234(u16 param_1) {
    u32 val = *(u16 *)(param_1 + 2);
    if (val) {
        func_02035a30(val);
    } else {
        func_02035a54(1);
    }
}

extern s32 func_0200ae84(const void *);
extern s32 func_0200c638(const void *);
s32 func_0203526c(void) {
    s32 result = func_0200ae84(func_02035234);
    if (result == 2) return 1;
    func_02035a30(result);
    return 0;
}
