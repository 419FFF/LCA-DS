/* 11 functions from 0x02036BA4 to 0x02037B50 (main), found by ds-decomp. */
#include "common.h"
extern u16 data_02090804;
extern u32 data_02090800;
void func_02036704(void);
extern u32 data_0208b284, data_0208b288, data_02078dc8;
extern u8 data_02072e80[], data_02072e90[], data_02045bf4[], data_0208b954[];
extern u8 data_02072ea0[], data_02072ea4[], data_02072ea8[], data_02072eac[], data_02072eb0[];
extern u32 data_02073100, data_0208b26c;
extern int data_02072c0c;
extern u16 data_02072c50;
extern u16 data_02072c58;
extern u8 data_0208b260;
extern u32 data_0209087c;
extern u32 data_02079a18, data_020907fc;
extern void func_0203f3d4(void);
void func_02036c70(u32 param_1);

typedef struct {
    u8 pad0[0xD9];
    u8 unkD9;
    u8 padDA[4];
    u8 unkDE[4];
    s8 unkE2;
    u8 unkE3;
    u8 unkE4;
    u8 padE5[3];
    u16 unkE8;
    u16 unkEA;
    u16 unkEC;
    u16 unkEE;
    u16 unkF0;
    u16 unkF2;
    u16 unkF4;
    u16 unkF6;
    u16 unkF8;
    u8 padFA[0x38];
    u8 unk132[1];
} DecompStruct02037558;
#define G (*(DecompStruct02037558 **)&data_0208b288)

extern void func_02036704(void);

void func_020370e0(void)
{
    u16 f;

    func_0203ee30();
    if (data_0208b260 != 5) {
        return;
    }
    if (data_0209087c != 0) {
        data_0209087c--;
        return;
    }
    if (*(u8 *)(*(u32 *)&data_0208b288 + 0x1b) == 0) {
        if (func_0203ed94(&data_02072c50, 1) != 0) {
            return;
        }
        f = *(u16 *)&data_0208b26c;
        data_0209087c = 0x3c;
        *(u16 *)&data_0208b26c = f | 8;
        return;
    }
    if (func_0203ed94(&data_02072c58, 1) != 0) {
        return;
    }
    f = *(u16 *)&data_0208b26c;
    data_0209087c = 0x3c;
    *(u16 *)&data_0208b26c = f | 8;
}

int func_020371d8(void)
{
    int r;

    r = func_02034fe0();
    if (data_02072c0c != r) {
        data_02072c0c = r;
        switch (r) {
        case 0:
            func_0203f370(0x18, 0x18, 0x1e, 0, 2, 2);
            break;
        case 1:
            func_0203f370(0x1a, 0x18, 0x1e, 0, 2, 2);
            break;
        case 2:
            func_0203f370(0x1c, 0x18, 0x1e, 0, 2, 2);
            break;
        case 3:
            func_0203f370(0x1e, 0x18, 0x1e, 0, 2, 2);
            break;
        }
    }
    return r;
}

void func_020372b8(int mode) {
    int found = 0;
    int w;
    func_0203495c();
    if (func_02034fc0() != 1) {
        do {
            VBlankIntrWait();
        } while (func_02034fc0() != 1);
    }
    func_02034914();
    *(u32 *)&data_0208b284 = (u32)func_0203f3d4;
    func_020010c0(3);
    func_0203f70c();
    *(u8 *)&data_02078dc8 = 1;
    func_02026900(data_02072e80);
    func_02026828(data_02072e90);
    func_0203f370(0, (u16)(*(u8 *)(data_0208b288 + 0x128) * 4 + 0x18), 10, 14, 12, 4);
    func_0203459c(*(u32 *)(data_0208b288 + 0x16c), data_02045bf4);
    w = (u16)func_02012a1c(data_0208b954, data_02072ea0, func_02034610(0x17));
    func_02024f80(4, (w + 2) & 0xff, 8, *(u16 **)&data_02073100);
    func_02001450(data_0208b954, 5, 1);
    func_02012a1c(data_0208b954, data_02072ea4, func_02034610(0x1a));
    func_02001450(data_0208b954, 9, 1);
    func_02012a1c(data_0208b954, data_02072ea8, func_02034610(0x1b));
    func_02001450(data_0208b954, 10, 1);
    switch (mode) {
    case 0:
        func_02012a1c(data_0208b954, data_02072eac, func_02034610(0x18));
        func_02001450(data_0208b954, 6, 1);
        break;
    case 1:
        func_02012a1c(data_0208b954, data_02072eb0, func_02034610(0x19));
        func_02001450(data_0208b954, 6, 1);
        break;
    }
    func_02000fb4(3);
    while (1) {
        func_02034604();
        func_0203ef0c(0);
        func_0203ee30();
        if (func_0203ed94(&data_02072c50, 1) != -1) found = 1;
        if (*(u16 *)&data_0208b26c & 0x2fff) found = 1;
        if (found) {
            func_0203f370(12, (u16)(*(u8 *)(data_0208b288 + 0x128) * 4 + 0x18), 10, 14, 12, 4);
            func_020084fc();
        }
    }
}

extern u8 data_02072eb4[], data_02072eb8[], data_02072ec4[], data_02072ecc[], data_02072ed0[], data_02072edc[], data_02072ee8[], data_02072eec[], data_02072ef0[], data_02072ef8[], data_02072efc[];
extern u8 data_02090870, data_02090874, data_02090878;
extern s16 data_02075130[];
extern u16 data_0208b270;
extern u32 data_02072c60[];
int func_02037558(void)
{
    s8 sel = -1;
    int ret = 0;
    u16 i;

    if (G->unkE2 == -1) {
        func_02012a1c(data_0208b954, data_02072eb4, func_02034610(3));
        func_02033fac(data_0208b954, -1, 10, 15, 0);
    } else {
        if (G->unkE3 != 0) {
            if (G->unkDE[G->unkE2] >= 4) {
                sel = G->unkE2;
                data_02090874 = 1;
            } else {
                data_02090874 = 0;
            }
        } else {
            for (i = 0; i < *(volatile s16 *)data_02075130; i++) {
                if (G->unkDE[i] >= 3) {
                    if (sel != -1) {
                        G->unkE3 = 1;
                        data_02090874 = 0;
                    } else {
                        sel = i;
                        data_02090874 = 1;
                    }
                }
            }
        }
        func_02012a1c(data_0208b954, data_02072eb8, func_02034610(4), data_02090878 + 1, func_02034610(10));
        func_02033fac(data_0208b954, -1, 3, 15, 0);
        func_02012a1c(data_0208b954, data_02072ec4, func_02034610(5), G->unkE2 + 1);
        func_02033fac(data_0208b954, -1, 4, 14, 0);
        func_02012a1c(data_0208b954, data_02072ecc, func_02034610(6));
        func_02033fac(data_0208b954, -1, 8, 15, 0);
        for (i = 0; i < data_02075130[0]; i++) {
            func_02012a1c(data_0208b954, data_02072ed0, func_02034610(5), i + 1, G->unkDE[i]);
            func_02033fac(data_0208b954, -1, (s16)(i + 10), 14, 0);
        }
        if (data_02090874 != 0) {
            func_02012a1c(data_0208b954, data_02072edc, func_02034610(7), func_02034610(5), sel + 1);
            func_02033fac(data_0208b954, -1, (s16)(i + 11), 15, 0);
        }
    }
    if (G->unkF0 == 0) {
        if (data_02090874 != 0) {
            func_02012a1c(data_0208b954, data_02072ee8, func_02034610(8));
            func_02033fac(data_0208b954, -1, 0x11, 14, 0);
            func_02012a1c(data_0208b954, data_02072eec, G->unkE4 ? func_02034610(0xb) : func_02034610(0xc));
            func_02033fac(data_0208b954, -1, 0x12, 14, 0);
            if ((data_0208b270 & 0x20) || (data_0208b270 & 0x10)) {
                G->unkE4 ^= 1;
            }
            if (data_0208b270 & 1) {
                if (G->unkE4 != 0) {
                    G->unkD9 = 5;
                    ret = 2;
                } else {
                    ret = 3;
                }
            }
        } else {
            func_02012a1c(data_0208b954, data_02072ef0, 0x23, func_02034610(0xd));
            if (data_02075130[1] == 0) {
                func_02033fac(data_0208b954, -1, 0x15, 14, 0);
            }
            if (data_0208b270 & 0x10) {
                data_02090870++;
                if (data_02090870 == 8) {
                    data_02090870 = 0;
                }
                func_02001204(0x1e, 0x3f, 0);
            }
            if (data_0208b270 & 0x20) {
                data_02090870--;
                if (data_02090870 == 0xff) {
                    data_02090870 = 7;
                }
                func_02001204(0x1e, 0x3f, 0);
            }
            if (data_0208b270 & 1) {
                data_02090878++;
                G->unkE8 = 0;
                G->unkEA = 0;
                G->unkEC = 0;
                G->unkEE = 0;
                G->unkF2 = 0;
                G->unkF4 = 0;
                G->unkF6 = 0;
                G->unkF8 = 0;
                ret = 1;
            }
            func_02026ccc(func_02026bdc(data_02072c60[data_02090870]), G->unk132);
            func_02012a1c(data_0208b954, data_02072ef8, func_02034610(9));
            func_02033fac(data_0208b954, -1, 0x12, 15, 0);
            func_02012a1c(data_0208b954, data_02072efc, G->unk132);
            func_02033fac(data_0208b954, -1, 0x13, 14, 0);
        }
    } else {
        G->unkF0--;
    }
    return ret;
}

extern u16 data_02090804;

