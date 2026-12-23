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
s32 func_02034f30(void)
{
    s32 r;
    data_0208e5ac = 0;
    data_0208e5b0 = 0x65;
    func_02035a54(3);
    r = func_02034e7c(1);
    if (r == 0x18) {
        func_02035a30(0x18);
        func_02035a54(9);
        return 0;
    }
    if (r == 2) return 1;
    func_02035a30(r);
    func_02035a54(9);
    return 0;
}

u32 func_02034fc0(void) { return data_0208e5d4; }

extern unsigned short data_0208e5b4;
unsigned short func_02034fd0(void){return data_0208e5b4;}

void func_02034fe0(void) { func_0200a7d0(); }

void func_02034fec(u32 value) { *(u32 *)(data_0208e5e0 + 8) = value; }

void func_02034ffc(u16 *ptr) {
    if (*((u16*)((u8*)ptr + 2)) != 0) func_02035a54(10);
    else func_02035a54(0);
}

void func_02035038(u16 *param_1) {
    if (param_1[1] != 0) {
        func_02035a54(9);
        func_02035a30(param_1[1]);
        return;
    }
    func_02035a54(1);
}

s32 func_02035074(void) {
    s32 r;
    func_02035a54(3);
    r = func_0200b0f0(&func_02035038);
    if (r == 2) return 1;
    func_02035a30(r);
    return 0;
}

void func_020350b8(u16 param_1) {
    u32 val = *(u16 *)(param_1 + 2);
    if (val) {
        func_02035a30(val);
    } else {
        func_02035a54(1);
    }
}

s32 func_020350f0(void) {
    s32 r;
    func_02035a54(3);
    r = func_0200abc0(func_020350b8, 0);
    if (r == 2) {
        return 1;
    }
    func_02035a30(r);
    func_02034a78();
    return 0;
}
