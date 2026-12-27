/* 13 functions from 0x02035BF0 to 0x02036BA4 (main), found by ds-decomp. */
#include "common.h"
extern u32 data_02090800;
extern u32 data_0208b288;
unsigned short func_020366d0(int index);
unsigned short func_020366e4(void);

extern unsigned short data_02090804;
extern unsigned short data_020907e4;
extern unsigned short data_02090814[14];
extern unsigned short data_02090830[32];
extern unsigned int data_02073100;
extern unsigned short *data_02072bf4[6];
extern unsigned short data_020907e0, data_020907e8;
extern unsigned short data_0208b954[];
extern u16 data_0208b26c;
extern u32 data_020728a8[], data_020477d0[], data_02072be8[], data_02072bec[];
extern u32 data_02047a24[], data_02045bf4[];
void func_02036fcc(int a, int b);
void func_0203ee30(void);
void func_02036a2c(void);
void func_02036a4c(void);
void func_02035a9c(void);
void func_02036f68(int a, int b);
void func_0203f370(int a, int b, int c, int d, int e, int f);
void func_02001204(int a, int b, int c);
u32 func_02035bf0(u32 param_1)
{
    u32 frame = 0;
    int waiting = 1;
    int blink = 0;
    int key;
    int col;
    u16 width;

    ((u32 *)data_0208b288)[3] |= 8;
    func_02036fcc(data_020728a8[5], param_1);
    while (1) {
        VBlankIntrWait();
        frame++;
        func_0203ef0c(0);
        func_0203ee30();
        func_020013e8(0, data_02073100, 0x800);
        key = func_0203ed94(data_020477d0, 2);
        if (key == 0) {
            data_0208b26c |= 8;
        }
        if (key == 1) {
            data_0208b26c |= 2;
        }
        if (waiting) {
            func_02024f80(7, 0x12, 8, data_02073100);
        }
        if (frame & 0x20) {
            if (blink) {
                width = func_02012a1c(data_0208b954, data_02072be8, func_02034610(0x1d));
                func_02024f80(0x11, (u8)(width + 2), 1, data_02073100);
                func_02001450(data_0208b954, 0x11, 1);
            } else {
                col = waiting ? 0x11 : 0xc;
                width = func_02012a1c(data_0208b954, data_02072bec, func_02034610(0x1c));
                func_02024f80((u8)col, (u8)(width + 2), 1, data_02073100);
                func_02001450(data_0208b954, (s16)col, 1);
            }
        }
        switch (func_020366e4()) {
        case 1:
            func_02036f68((int)data_020728a8, data_020907e4);
            break;
        case 2:
            if ((u16)data_0208b26c & 2) {
                func_02001204(0x1e, 0x3f, 0);
                func_02036a2c();
            } else if (func_020366d0(2)) {
                u16 keys;
                func_0203f370(0, 0x18, 0, 0x14, 0x10, 4);
                keys = data_0208b26c;
                blink = 1;
                if ((keys & 8) || (keys & 1)) {
                    func_02001204(0x1e, 0x3f, 0);
                    data_020907e8 = func_020366d0(2) | 1;
                    switch (data_020907e8) {
                    case 3:
                        data_020907e0 = 2;
                        break;
                    case 7:
                        data_020907e0 = 3;
                        break;
                    case 0xf:
                        data_020907e0 = 4;
                        break;
                    }
                    func_020013e8(0, data_02073100, 0x800);
                    func_02026828(data_02047a24[*(u8 *)(data_0208b288 + 0x128)]);
                    func_0203459c(*(u32 *)(data_0208b288 + 0x16c), data_02045bf4);
                    func_02036ba4();
                    blink = 0;
                    waiting = 0;
                }
            }
            break;
        case 3:
            if ((u16)data_0208b26c & 2) {
                func_02001204(0x1e, 0x3f, 0);
                func_02036a2c();
            } else if (func_02036b34()) {
                func_02036a4c();
            }
            break;
        case 5:
            ((u32 *)data_0208b288)[3] = 0;
            VBlankIntrWait();
            return 1;
        case 7:
            func_02036a2c();
            break;
        case 0:
            VBlankIntrWait();
            return 0;
        case 4:
        case 6:
            break;
        }
        if (waiting) {
            func_02035a9c();
        }
        func_020371d8();
    }
}

void func_02036024(void) {
    func_02034ca8();
    for (;;) {
        func_0203ef0c(0);
        func_020013e8(0, data_02073100, 0x800);
        switch (func_02034fc0()) {
        case 1:
            func_02034f30();
            break;
        case 7:
            data_020907e4 = func_02034d80();
        case 0:
            return;
        case 9:
            func_02034a78();
            break;
        case 3:
            break;
        default:
            func_02004078();
            break;
        }
        VBlankIntrWait();
    }
}

extern u32 data_0208b288;
extern u32 data_020728a8[];
extern u32 data_02072894[];
extern u32 data_02047a4c[];
extern u32 data_02045bf4[];
extern u32 data_02073114[];
extern u32 data_02090884;
extern u32 data_02090888;
extern u16 data_020907e0;
extern u32 data_020907ec;
extern u16 data_020907e8;
extern u16 data_02075130[];
extern u32 data_02072bf0[];
extern void func_0203f4e8(void);
extern void func_0203f3d4(void);
extern void func_02035a64(void);
extern u16 func_02034fd0(void);
extern u16 data_0208b954[];
extern u32 data_02073100;
extern u32 data_0208b284;
