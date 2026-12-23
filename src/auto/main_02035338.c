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

void func_02035338(u16 *param_1)
{
    if (param_1[1] != 0) {
        func_02035a30(param_1[1]);
        func_02034a78();
        return;
    }
    if (func_020352f4() == 0) {
        func_02034a78();
    }
}

s32 func_02035384(void) {
    s32 result = func_0200c638(func_02035338);
    if (result == 2) return 1;
    func_02035a30(result);
    return 0;
}

void func_020353c0(u16 *arg) {
    if (arg[1] == 0) return;
    func_02035a30(arg[1]);
    func_02035a54(9);
}

s32 func_020353f4(void) { s32 r; func_02035a54(6); r = func_0200c6cc(func_020353c0, data_0208e620); if (r == 2) return 1; func_02035a30(r); return 0; }

void func_02035440(int param_1) {
    u16 *p = (u16 *)param_1;
    if (p[1] != 0) {
        func_02035a30(p[1]);
        func_02035a54(9);
        return;
    }
    switch (p[2]) {
        case 10:
            if (data_0208e5b8 == 2) {
                if (data_0208e5d4 == 4) {
                    if (func_020353f4() != 0) return;
                    func_02035a54(9);
                    return;
                } else if (data_0208e5d4 == 6) {
                    return;
                }
            } else if (data_0208e5b8 == 4) {
                int r = func_0200c20c(data_0208e8c0, 13, 15, 12, 1);
                if (r != 0) {
                    func_02035a30(r);
                    func_02035a54(9);
                    return;
                }
                func_02035a54(5);
                return;
            }
            func_02035a54(4);
            break;
        case 11:
        case 12:
        case 13:
            break;
    }
}

s32 func_02035568(void) {
    s32 result;
    u32 value;
    if ((u32)(data_0208e5d4 - 4) <= 2) return 1;
    func_02035a54(4);
    value = data_0208e5d8;
    result = ((s32 (*)(const void *, u32, u32, u32, u32, u32))func_0200b5ec)(
        func_02035440, data_0208e5bc, (u16)data_0208e5c0, data_0208e5d0, (u16)value, 1);
    if (result == 2) return 1;
    func_02035a30(result);
    return 0;
}

void func_0203561c(int param_1)
{
    extern u16 data_0208e5b4;
    extern u32 data_0208e5cc;
    u16 uVar1;
    u16 uVar2;
    int iVar3;

    uVar2 = (u16)(1 << *(u16 *)(param_1 + 0x10));
    if (*(u16 *)(param_1 + 2) != 0) {
        func_02035a30(*(u16 *)(param_1 + 2));
        func_02035a54(9);
        return;
    }
    uVar1 = *(u16 *)(param_1 + 8);
    switch (uVar1) {
    case 0:
        iVar3 = func_02035568();
        if (iVar3 == 0) {
            func_02035a54(9);
        }
        return;
    case 7:
        if (data_0208e5cc != 0 && ((int (*)(void))data_0208e5cc)() == 0) {
            iVar3 = func_0200abc0(0, *(u16 *)(param_1 + 0x10));
            if (iVar3 == 2) {
                return;
            }
            func_02035a30(0);
            func_02035a54(9);
            return;
        }
        data_0208e5b4 = data_0208e5b4 | uVar2;
        return;
    case 9:
        data_0208e5b4 = data_0208e5b4 & ~uVar2;
        return;
    default:
        return;
    }
}

s32 func_02035780(void) {
    s32 result;
    if ((u32)(data_0208e5d4 - 4) <= 2) return 1;
    result = func_0200aecc(func_0203561c);
    if (result == 2) goto success;
    func_02035a30(result);
    return 0;
success:
    data_0208e5a8 = 0;
    data_0208e5b4 = 1;
    return 1;
}
