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
typedef struct {
    u8 unk_0;
    u8 unk_1;
    u8 unk_2;
    u8 unk_3;
    u8 unk_4;
} ResultCounters;
extern ResultCounters data_020799a8;
extern u8 data_020480d8[];
extern u8 data_020480e0[];
extern u8 data_020480e4[];

extern u32 data_0208b280;

/* clears the five counters of the first page */
static inline void ResetCounters(void)
{
    data_020799a8.unk_0 = 0;
    data_020799a8.unk_1 = 0;
    data_020799a8.unk_2 = 0;
    data_020799a8.unk_3 = 0;
    data_020799a8.unk_4 = 0;
}

void func_020254c8(void)
{
    volatile u8 *counters;

    if (func_0203ed94(data_02047d50, 1) >= 0) {
        data_0208b26c |= 1;
    }
    switch (data_02079988) {
    case 0:
        if (data_020480d4 != 0) {
            func_02025e04();
        }
        func_02012a1c(&data_0208b954, data_020480d8, 0x22, data_0208b288 + 0x132, 0x22);
        func_02033fac(&data_0208b954, -1, 1, 0xf, 0);
        func_02025838();
        if (data_02079990 != 0 && (data_0208b26c & 9)) {
            data_020480d4 = 1;
            data_020799a0 = data_020799a4 = data_0207998c = data_02079994 = data_0207999c = data_02079998 = 0;
            data_02079990 = 0;
            counters = (volatile u8 *)&data_020799a8;
            counters[0] = 0;
            counters[1] = 0;
            counters[2] = 0;
            counters[3] = 0;
            counters[4] = 0;
            func_02001204(0x37, 0x3f, 0);
            func_02026098();
            data_02079988++;
            func_020011cc();
        }
        break;
    case 1:
        if (*(u8 *)(*(volatile u32 *)&data_0208b288 + 0x14) < 0xf) {
            if (data_020480d4 != 0) {
                func_02025cc0();
            }
            func_02012a1c(&data_0208b954, data_020480e0, func_02034624(5));
            func_02033fac(&data_0208b954, -1, 1, 0xe, 0);
            func_02012a1c(&data_0208b954, data_020480e4, 0x23, func_02034624(0x20));
            func_02033fac(&data_0208b954, -1, 0xf, 0xe, 0);
            if (data_0208b26c & 9) {
                func_02001204(0x37, 0x3f, 0);
                data_020480d4 = 1;
                data_02079990 = data_020799a0 = data_020799a4 = data_0207998c = data_02079994 = data_0207999c = data_02079998 = 0;
                counters = (volatile u8 *)&data_020799a8;
                counters[0] = 0;
                counters[1] = 0;
                counters[2] = 0;
                counters[3] = 0;
                counters[4] = 0;
                data_02079988 = 0;
                *(u8 *)(*(volatile u32 *)&data_0208b288 + 0x1a) = 3;
                func_020011cc();
            }
        } else {
            data_020480d4 = 1;
            data_02079990 = data_020799a0 = data_020799a4 = data_0207998c = data_02079994 = data_0207999c = data_02079998 = 0;
            counters = (volatile u8 *)&data_020799a8;
            counters[0] = 0;
            counters[1] = 0;
            counters[2] = 0;
            counters[3] = 0;
            counters[4] = 0;
            data_02079988 = 0;
            *(u8 *)(*(volatile u32 *)&data_0208b288 + 0x12b) = 1;
            *(u8 *)(*(volatile u32 *)&data_0208b288 + 0x1a) = 2;
        }
        break;
    }
}

extern u8 data_020480ec[];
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
