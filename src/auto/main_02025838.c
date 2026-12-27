/* 9 functions from 0x02024C90 to 0x02025B08 (main), found by ds-decomp. */
#include "common.h"
extern u32 data_0208b288;
extern u8 data_02047ee0[];
extern u32 data_02079974, data_02079984, data_02079980;
extern u16 data_02078df0, data_02078dd4;
extern u16 data_0207997c;
extern u8 data_02079978;
extern u16 data_0208b954;
extern s8 data_0207994c;
extern void func_0203f370(int, int, int, int, int, int);
extern u8 data_02047ee0[];
extern u32 data_02079974, data_02079984, data_02079980;
extern u16 data_02078df0, data_02078dd4;
void func_020253a4(void);
extern double func_020166fc(u32 x);
extern u16 data_0208b26c;
extern u8 data_02047824[];
extern u32 data_02047a38[];
extern u32 data_0208b284;
extern int func_0203ed94(u8 *, int);
extern void func_02001204(int, int, int);
extern void func_02024e58(void);
extern void func_02024998(void);
extern void func_020010c0(int);
extern void func_02022974(void);
extern void func_02026828(u32);
extern void func_02000fb4(int);
extern void func_0203f4e8(void);
void func_02025838(void);
extern u8 data_02047d50[];
extern u8 data_02079988;
extern u8 data_020480d4;
extern u8 data_02079990;
extern u16 data_02079998, data_0207999c;
extern s8 data_02079994;
extern u8 data_0207998c;
extern u32 data_020799a4, data_020799a0;
extern u8 data_020799a8[];
extern u8 data_020480d8[];
extern u8 data_020480e0[];
extern u8 data_020480e4[];

extern u32 data_0208b280;

/* clears the five counters of the first page */
static inline void ResetCounters(void)
{
    u8 *counter = data_020799a8;
    *counter++ = 0;
    *counter++ = 0;
    *counter++ = 0;
    *counter++ = 0;
    *counter++ = 0;
}

extern u8 data_020480ec[];
extern u8 data_020799a8[];
extern u8 data_020480f0[];
extern u32 *data_0208b290;
extern u8 data_020480f8[];
extern u32 data_020799a0;
extern u16 data_0207987c;
extern u16 data_0207999c;
extern u16 data_02079998;
extern u8 data_02048100[];
extern u8 data_02048104[];
extern u8 data_02079990;
extern s8 data_02079994;
extern void func_02025b08(u16, u16);

void func_02025838(void)
{
    u32 uVar5;
    u16 uVar11;
    int iVar10;
    u32 uVar9;
    u32 local_3c;
    u8 *puVar8;
    int sVar7;
    int sVar6;
    u8 bVar1;

    uVar11 = 0x65;
    uVar5 = func_02034624(3);
    func_02012a1c(&data_0208b954, data_020480ec, uVar5);
    func_02033fac(&data_0208b954, -1, 3, 0xf, 0);
    iVar10 = 0;
    sVar7 = 3;
    sVar6 = 4;
    local_3c = 0xe;
    puVar8 = data_020799a8;
    do {
        uVar9 = local_3c;
        if (iVar10 == data_02079994) {
            uVar9 = 0xf;
        }
        func_02012a1c(&data_0208b954, data_020480f0, puVar8[0], 0x2f);
        func_02033fac(&data_0208b954, (s16)sVar7, 7, uVar9, 0);
        func_02012a1c(&data_0208b954, data_020480f8, 0x2f, data_0208b290[uVar11]);
        func_02033fac(&data_0208b954, (s16)sVar6, 8, uVar9, 0);
        uVar11 = uVar11 + 2;
        puVar8++;
        sVar7 += 6;
        sVar6 += 6;
        iVar10++;
    } while (iVar10 < 5);
    if (data_02079994 != -1) {
        if ((data_020799a0 & 3) == 0) {
            bVar1 = data_020799a8[data_02079994];
            if (bVar1 == data_0208b290[data_02079994 * 2 + 0x66]) {
                if (bVar1 != 0 && data_0207987c == 0) {
                    func_02001204(3, 0x3f, 0);
                    data_0207987c = 10;
                }
                data_02079994++;
                if (data_02079994 >= 5) {
                    data_02079994 = -1;
                    func_02025b08(data_0207999c, data_02079998);
                }
            } else {
                data_020799a8[data_02079994] = bVar1 + 1;
            }
        }
    } else {
        uVar5 = func_02034624(4);
        func_02012a1c(&data_0208b954, data_02048100, uVar5);
        func_02033fac(&data_0208b954, -1, 10, 0xe, 0);
        func_02012a1c(&data_0208b954, data_02048104, 0x23, func_02034624(0x20));
        func_02033fac(&data_0208b954, -1, 15, 0xe, 0);
        data_02079990 = 1;
    }
    if (data_0207987c != 0) {
        data_0207987c--;
    }
    data_020799a0++;
}

