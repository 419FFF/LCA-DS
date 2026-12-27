#include "common.h"

extern u8 data_0208b288[];
extern u32 data_0208b284;
extern u8 data_0208b554[];
extern u32 data_0208b26c;
extern u32 data_02078dc8;
extern u8 data_02045c34[];
extern u8 data_02047e30[];
extern u8 data_02047d28[];
extern u8 data_02047854[];
extern u8 data_02047e40[];
extern u8 data_02047e4c[];
extern u8 data_02047a60[];
extern u32 data_02047d50;
extern u32 data_02047e5c;
extern u32 data_0208b26c;

void func_0203f370(unsigned int a, unsigned int b, unsigned int c, unsigned int d, unsigned int e, unsigned int f);

void func_0202309c(void) {
    s8 cVar1;
    u8 uVar1;
    cVar1 = (*(s8 **)data_0208b288)[0x22];
    switch (cVar1) {
    case 0:
        func_0203f370(0, 0x21, 0xb, 8, 10, 3);
        break;
    case 1:
        func_0203f370(10, 0x21, 0xb, 8, 10, 3);
        break;
    case 2:
        func_0203f370(0x14, 0x21, 0xb, 8, 10, 3);
        break;
    }

    uVar1 = (*(s8 **)data_0208b288)[0x10];
    if (uVar1 != 0) {
        func_0203f370(0, 0x24, 0xb, 0xe, 10, 2);
    } else {
        func_0203f370(10, 0x24, 0xb, 0xe, 10, 2);
    }

    uVar1 = (*(s8 **)data_0208b288)[0x11];
    if (uVar1 != 0) {
        func_0203f370(0x10, 0x1e, 0xd, 0x13, 6, 3);
        return;
    }
    func_0203f370(0x16, 0x1e, 0xd, 0x13, 6, 3);
}

#define sGame (*(u8 **)data_0208b288)
#define sKeys (*(u16 *)&data_0208b26c)
extern void func_0203f3d4(void);

void func_02023210(void)
{
    s32 changed;
    s32 sel;
    s32 hit;

    sel = 0;
    data_0208b284 = 0;
    func_020013e8(0xc0, data_0208b554, 0x400);
    func_0201ac90();
    func_020243e8();
    func_020291e4();
    func_020345d0(*(u32 *)(sGame + 0x168), data_02045c34);
    sGame[0x1b] = 0;
    *(u32 *)(sGame + 0x38) = 0;
    *(u32 *)(sGame + 0x34) = *(u32 *)(sGame + 0x38);
    *(u32 *)(sGame + sGame[0x18] * 0x34 + 0x88) = 0;
    *(u32 *)(sGame + sGame[0x18] * 0x34 + 0x84) = *(u32 *)(sGame + sGame[0x18] * 0x34 + 0x88);
    *(u32 *)(sGame + sGame[0x18] * 0x34 + 0x90) = 0;
    *(u32 *)(sGame + sGame[0x18] * 0x34 + 0x8c) = *(u32 *)(sGame + sGame[0x18] * 0x34 + 0x90);
    func_02026900(data_02047e30);
    func_02026828(((u32 *)data_02047d28)[sGame[0x128]]);
    data_0208b284 = (u32)func_0203f3d4;
    func_020012c0(6);
    func_02000fb4(3);
    func_020011cc();
    while (sGame[0x1a] == 0) {
        func_020013c4();
        func_0203ef0c(0);
        func_0203ee30();
        changed = 0;
        hit = func_0203ed94(data_02047854, 4);
        if (hit != -1) {
            sel = hit;
        }
        if ((sKeys & 1) || hit >= 0) {
            changed = 1;
            switch (sel) {
            case 0:
                sGame[0x1a] = 3;
                break;
            case 1:
                sGame[0x1a] = 8;
                break;
            case 2:
                sGame[0x1a] = 5;
                break;
            case 3:
                sGame[0x1a] = 9;
                break;
            }
        } else {
            if (sKeys & 0x80) {
                changed = 1;
                sel++;
                if (sel >= 4) {
                    sel = 0;
                }
            }
            if (sKeys & 0x40) {
                changed = 1;
                sel--;
                if (sel < 0) {
                    sel = 3;
                }
            }
        }
        if (changed) {
            func_02001204(0x1e, 0x3f, 0);
            func_0203f370(0, 0x18, 8, 2, 0x10, 3);
            func_0203f370(0, 0x1b, 8, 6, 0x10, 3);
            func_0203f370(0, 0x1e, 8, 10, 0x10, 4);
            func_0203f370(0, 0x22, 8, 0xf, 0x10, 3);
            switch (sel) {
            case 0:
                func_0203f370(0x10, 0x18, 8, 2, 0x10, 3);
                break;
            case 1:
                func_0203f370(0x10, 0x1b, 8, 6, 0x10, 3);
                break;
            case 2:
                func_0203f370(0x10, 0x1e, 8, 10, 0x10, 4);
                break;
            case 3:
                func_0203f370(0x10, 0x22, 8, 0xf, 0x10, 3);
                break;
            }
        }
        *(u8 *)&data_02078dc8 = 1;
    }
    func_020011cc();
    func_020010c0(2);
    if (sGame[0x1a] == 3) {
        func_0201d1a4();
    }
}

extern u8 data_02047e64[];
extern u8 data_02078df0[];
extern u8 data_02078dd4[];
extern u8 data_02047e74[];
extern u8 data_02047e80[];
extern u8 data_02047e8c[];
extern u8 data_0208b954[];
extern u8 data_02047e98[];
extern u8 data_02045c74[];

#define sPageBuffer(g) (*(u32 *)((g) + (g)[0x17] * 0x34 + 0x80))
#define sFrameReady (*(u8 *)&data_02078dc8)

typedef struct Actor {
    u8 unk_000[0x20];
    s32 x;
    s32 y;
    u8 unk_028[0x100];
    u8 state;
    u8 unk_129[0xf];
    u8 flags;
} Actor;

void func_020235fc(void)
{
    u32 sel;
    s32 changed;
    s32 result;
    s32 hit;

    sel = 0;
    func_020010c0(3);
    data_0208b284 = 0;
    func_020013e8(0xc0, data_0208b554, 0x400);
    func_0201ac90();
    if (sGame[0x12b] != 0) {
        func_02026900(data_02047e40);
    } else {
        func_02026900(data_02047e4c);
    }
    func_02026828(((u32 *)data_02047a60)[sGame[0x128]]);
    func_02024170(0, 1);
    func_02025300();
    func_020345d0(*(u32 *)(sGame + 0x168), data_02045c34);
    *(void (**)(void))&data_0208b284 = func_0203f3d4;
    func_02000fb4(3);
    while (sGame[0x1a] == 2) {
        func_020013c4();
        if (result != 0) {
            func_020011cc();
        }
        func_020013e8(0, sPageBuffer(sGame), 0x800);
        func_0203ef0c(0);
        func_0203ee30();
        changed = 0;
        result = 0;
        if (sKeys & 0x80) {
            changed = 1;
            sel++;
        }
        if (sKeys & 0x40) {
            changed = 1;
            sel--;
        }
        if (sel > 1) {
            sel = 0;
        }
        hit = func_0203ed94(&data_02047d50, 2);
        if (hit != -1) {
            sel = hit;
        }
        if ((sKeys & 1) || hit >= 0) {
            changed = 1;
            switch (sel) {
            case 0:
                result = 1;
                break;
            case 1:
                result = 2;
                break;
            }
        }
        if (changed) {
            func_02001204(0x1e, 0x3f, 0);
            func_02024170(sel, 1);
        }
        func_02025120(result);
        func_0201a744();
        func_0201a220();
        func_02019a1c();
        sFrameReady = 1;
        if (*(u16 *)sGame != 0) {
            (*(u16 *)sGame)--;
        }
    }
    func_020010c0(3);
    func_0203f70c();
    sFrameReady = 1;
    if (sGame[0x12b] != 0) {
        func_0203f70c();
        func_0202645c(func_02026bdc(&data_02047e5c), 0, 1);
        func_020345d0(*(u32 *)(sGame + 0x170), data_02045c74);
        func_02026828(data_02047e64);
        func_0201ac90();
        sFrameReady = 1;
        func_02000fb4(3);
        while (sGame[0x12b] != 0) {
            func_020013c4();
            func_0203ef0c(0);
            func_020013e8(0, sPageBuffer(sGame), 0x800);
            func_02025190();
            *(u16 *)data_02078df0 = 0;
            *(u16 *)data_02078dd4 = 0;
            sFrameReady = 1;
        }
        func_020010c0(1);
        func_02026900(data_02047e74);
        func_020345d0(*(u32 *)(sGame + 0x170), data_02045c74);
        func_02000fb4(1);
        while (!(sKeys & 0x2fff)) {
            func_020013c4();
            func_0203ef0c(0);
            func_020013e8(0, sPageBuffer(sGame), 0x800);
            func_0201a744();
            func_0201a220();
            func_020253a4();
            func_02019a1c();
            sFrameReady = 1;
        }
    } else {
        s32 done = 0;
        u16 timer = 0;
        Actor *leftA;
        Actor *rightA;
        Actor *leftB;
        Actor *rightB;

        rightA = 0;
        leftA = 0;
        rightB = 0;
        leftB = 0;

        func_02026900(data_02047e80);
        func_02026828(data_02047e8c);
        func_020345d0(*(u32 *)(sGame + 0x170), data_02045c74);
        func_0201ac90();
        *(void (**)(void))&data_0208b284 = func_0203f3d4;
        func_02000fb4(3);
        if (sGame[0x128] == 4) {
            leftA = (Actor *)func_0201a9cc(0);
            leftA->flags |= 4;
            leftA->state = 0xc;
            leftA->x = -0x20;
            leftA->y = 0x60;
            func_0201980c(leftA, 0x272, 0);
            rightA = (Actor *)func_0201a9cc(0);
            rightA->flags |= 4;
            rightA->state = 0xc;
            rightA->x = 0x120;
            rightA->y = 0x60;
            func_0201980c(rightA, 0x273, 0);
            leftB = (Actor *)func_0201a9cc(0);
            leftB->flags |= 0x10;
            leftB->state = 0xc;
            leftB->x = -0x20;
            leftB->y = 0x60;
            func_0201980c(leftB, 0x272, 0);
            rightB = (Actor *)func_0201a9cc(0);
            rightB->flags |= 0x10;
            rightB->state = 0xc;
            rightB->x = 0x120;
            rightB->y = 0x60;
            func_0201980c(rightB, 0x273, 0);
        }
        do {
            func_020013c4();
            func_0203ef0c(0);
            func_020013e8(0, sPageBuffer(sGame), 0x800);
            if (sGame[0x128] == 4) {
                if (leftA->x < 0x5c) {
                    leftA->x += 5;
                    if (leftA->x > 0x60) {
                        leftA->x = 0x60;
                    }
                }
                if (rightA->x > 0xa8) {
                    rightA->x -= 5;
                    if (rightA->x < 0xa0) {
                        rightA->x = 0xa0;
                    }
                }
                if (leftB->x < 0x5c) {
                    leftB->x += 5;
                    if (leftB->x > 0x60) {
                        leftB->x = 0x60;
                    }
                }
                if (rightB->x > 0xa8) {
                    rightB->x -= 5;
                    if (rightB->x < 0xa0) {
                        rightB->x = 0xa0;
                    }
                }
            } else {
                func_02012a1c(data_0208b954, data_02047e98, func_02034624(0x22));
                func_02033fac(data_0208b954, -1, 10, 0xe, 0);
            }
            if (sKeys & 0x2fff) {
                done = 1;
            }
            if (++timer >= 300) {
                done = 1;
            }
            func_0201a744();
            func_0201a220();
            func_02019a1c();
            sFrameReady = 1;
        } while (!done);
    }
    func_02001364();
    func_020010c0(3);
    func_0203f70c();
    sFrameReady = 1;
    func_020013c4();
}

