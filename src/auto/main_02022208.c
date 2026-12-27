/* 9 functions from 0x02022208 to 0x0202309C (main), found by ds-decomp. */
#include "common.h"
void func_02022770(void);
void func_020228a0(void);
void func_0203ee30(void);
u32 func_0203ed94(void *, u32);
void func_02001204(u32, u32, u32);
void func_02026828(u32);
void func_02000fb4(u32);
void func_020013c4(void);
void func_0203ef0c(u32);
void func_020010c0(u32);
void func_02026900(u32);
void func_020345d0(u32, u32);
void func_0203f70c(void);
extern void func_0203f3d4(void);

extern const u16 data_02045964[];
void func_02022918();
extern char data_0208b954[];
extern char data_02047e1c[], data_02047e20[], data_02047e28[];
extern u32 data_02073100, data_0208b290;
extern u32 data_020477c8[], data_0204783c[], data_020477f4[], data_0204780c[];
extern u32 func_02034624(int);
extern void func_02012a1c(char *buf, char *fmt, ...);
extern void func_02033fac(char *buf, s16 x, int a, int b, u32 c, ...);
extern const u16 data_02045964[]; 
extern u32 data_0208b288, data_0208b284, data_02047e10, data_02047dfc, data_02047e04, data_02047df4, data_02045c74;

static u32 func_02022208_array[0x80]; u32 data_0208b288, data_02047e10, data_02047dfc, data_02047e04, data_02047df4, data_0208b284;

void func_02022208(void)
{
    u32 i;
    u8 *obj;

    data_0208b284 = 0;
    obj = (u8 *)data_0208b288;
    func_020345d0(*(u32 *)(obj + 0x170), (u32)&data_02045c74);
    func_0203f70c();
    *(u16 *)data_0208b288 = 0xf;
    *(u16 *)(data_0208b288 + 2) = 0xf;
    *(u16 *)0x0400000a = (*(u16 *)0x0400000a & 0x43) | 0x290;
    *(u16 *)0x04000054 = *(u16 *)data_0208b288;
    *(u16 *)0x04001054 = *(u16 *)(data_0208b288 + 2);
    *(u16 *)0x05000000 = 0;
    *(u16 *)0x05000400 = 0;
    func_02026900((u32)&data_02047df4);
    func_02026828((u32)&data_02047dfc);
    data_0208b284 = (u32)func_0203f3d4;
    func_02000fb4(3);
    for (i = 0; i < 0x78; i++) {
        func_020013c4();
        func_0203ef0c(0);
    }
    func_020010c0(1);
    if (((u8 *)data_0208b288)[0x128] == 2) {
        func_02026900((u32)&data_02047e04);
    } else {
        func_02026900((u32)&data_02047e10);
    }
    func_02000fb4(1);
    for (i = 0; i < 0x78; i++) {
        func_020013c4();
        func_0203ef0c(0);
    }
    func_020010c0(3);
    ((u8 *)data_0208b288)[0x1a] = 0;
}

extern u16 data_02075120;
extern u8 data_02078dc8;
extern u32 data_02047a74[];
extern const u16 data_02045c34[];
extern u32 data_0208b294;
extern u32 data_020477c0[];
extern u32 data_0208b26c;
extern u32 data_0208b314[];
extern u32 data_02078dd4;
extern void func_0203f4e8(void);
extern void func_0201baf0(void);
void func_0201ac90(void);
void func_020243e8(void);
void func_0202645c(u32, u32, u32);
void func_02024748(u32);
void func_0203459c(u32, const void *);
void func_02024510(void);
void func_02026b48(void);
void func_0202f424(void);
void func_0201a744(void);
void func_0201a220(void);
void func_02019a1c(void);
void func_02027584(void);
void func_02024418(void);
void func_020013e8(u32, u32, u32);
void func_02024998(void);
void func_02024a4c(void);
void func_020245d8(void);
void func_02024bac(void);
void func_0202f76c(void);
void func_02030b50(void);
void func_0202889c(u32);
void func_02034604(void);

typedef struct { u32 x, y, z; } Vec3;

#define sGame (*(u8 **)&data_0208b288)
#define sKeys (*(u16 *)&data_0208b26c)
#define sPlayer (*(u8 **)&data_0208b294)

void func_02022380(void)
{
    u32 i;
    s32 hit;

    data_02075120 = 0;
    func_0203f70c();
    data_02078dc8 = 1;
    func_0201ac90();
    func_020243e8();
    func_0202645c((u8)(sGame[0x14] & 7), 0, 0);
    func_02026828(data_02047a74[sGame[0x128]]);
    func_02024748(1);
    func_0203459c(*(u32 *)(sGame + 0x168), data_02045c34);
    func_02024510();
    func_020228a0();
    func_02026b48();
    for (i = 0; i < 10; i++) {
        func_020013c4();
        func_0202f424();
        func_0201a744();
        func_0201a220();
        func_02019a1c();
        func_02027584();
        data_02078dc8 = 1;
    }
    func_02000fb4(3);
    data_0208b284 = (u32)func_0203f4e8;
    while (sGame[0x1a] == 1) {
        func_020013c4();
        func_0203ef0c(data_0208b294);
        func_0203ee30();
        func_02024418();
        func_020013e8(0, *(u32 *)(sGame + sGame[0x17] * 0x34 + 0x80), 0x800);
        hit = sGame[0x1b] == 0 ? func_0203ed94(data_020477c0, 1) : -1;
        if (((sKeys & 8) || hit != -1) && *(u16 *)(sGame + 0x30) == 0 &&
            !(*(u32 *)(sGame + 0xc) & 0x10) && (*(u32 *)(sGame + 0xc) & 0x200) && !(*(u32 *)(sGame + 0xc) & 8)) {
            sGame[0x1b] ^= 1;
            sPlayer[0x128] = 0;
            func_02001204(1, 0x3f, 0);
            if (sGame[0x1b]) {
                func_02024a4c();
            } else {
                func_02024998();
            }
            func_020013e8(0, *(u32 *)(sGame + sGame[0x17] * 0x34 + 0x80), 0x800);
            func_020013e8(0, *(u32 *)(sGame + sGame[0x16] * 0x34 + 0x80), 0x800);
            func_02019a1c();
            func_020013e8(0xc0, (u32)data_0208b314, 0x80);
            *(u16 *)&data_02078dd4 = 0;
        }
        if (sGame[0x1b]) {
            func_020245d8();
            func_02024bac();
            func_02027584();
            if (*(u16 *)sGame < 5) {
                *(u16 *)sGame += 1;
            }
        } else if (*(u32 *)(sGame + 0xc) & 8) {
            u8 *p;

            sPlayer[0x128] = 0;
            p = *(u8 **)(sGame + 0x1ac);
            if (*(u32 *)(p + 0xdc) == (u32)func_0201baf0) {
                p[0x128] = p[0x129];
            }
            func_0202889c(*(u32 *)(sGame + 0x1a8));
            func_0201a744();
            func_0201a220();
            func_02019a1c();
            func_02027584();
        } else if (*(u32 *)(sGame + 0xc) & 1) {
            *(Vec3 *)(sPlayer + 0x20) = *(Vec3 *)(sGame + 0x64);
            *(Vec3 *)(sPlayer + 0x14) = *(Vec3 *)(sPlayer + 0x20);
            func_0202f76c();
            func_02019a1c();
            *(u32 *)(sGame + 0xc) &= ~1;
        } else if (*(u32 *)(sGame + 0xc) & 0x10) {
            func_02030b50();
        } else {
            func_0202f424();
            func_0201a744();
            func_0201a220();
            func_02019a1c();
            func_02027584();
            func_02022770();
            if (*(u16 *)(sGame + 0x30) == 0 && *(u16 *)sGame != 0) {
                *(u16 *)sGame -= 1;
            }
        }
        data_02078dc8 = 1;
    }
    data_0208b284 = (u32)func_0203f3d4;
    func_020010c0(3);
    func_0203f70c();
    data_02078dc8 = 1;
    *(u32 *)(sGame + 0xc) = 0;
    func_02034604();
}

void func_02022770(void) {
    u16 k = 0x65;
    int i;
    int x, y;
    func_02012a1c(data_0208b954, data_02047e1c, func_02034624(3));
    func_02033fac(data_0208b954, -1, 3, 15, data_02073100);
    for (i = 0, x = 3, y = 4; i < 5; i++) {
        func_02012a1c(data_0208b954, data_02047e20, ((u32 *)data_0208b290)[k + 1], 0x2f);
        func_02033fac(data_0208b954, (s16)x, 8, 14, data_02073100);
        func_02012a1c(data_0208b954, data_02047e28, 0x2f, ((u32 *)data_0208b290)[k]);
        func_02033fac(data_0208b954, (s16)y, 9, 14, data_02073100);
        k += 2;
        x += 6;
        y += 6;
    }
}

void func_020228a0(void)
{
    u32 i;
    u32 j = 0;
    u32 off = 0x20;
    u8 *obj;
    for (i = 0; i < 5; i++) {
        obj = (u8 *)func_0201a9cc(0);
        *(u32 *)(obj + 0x20) = off;
        *(u32 *)(obj + 0x24) = 0x3c;
        *(u32 *)(obj + 0x70) = j++;
        func_02019a14(obj, func_02022918);
        obj[0x128] = 0xd;
        obj[0x138] |= 0x10;
        off += 0x30;
    }
}

void func_02022918(u8 *obj)
{
    if (obj[0x127]) {
        func_0201980c(obj, data_02045964[*(u32 *)(obj + 0x70)], 0);
    }
    if (*(u8 *)(*(u32 *)&data_0208b288 + 0x1a) == 1) {
        return;
    }
    func_0201ab78(obj);
}

void func_02026828(u32);
void func_0202309c(void);
void func_02000fb4(u32);
void func_020013c4(void);
void func_0203ef0c(u32);
void func_0203ee30(void);
u32 func_0203ed94(void *, u32);
void func_02001204(u32, u32, u32);
void func_02001364(void);
void func_020012c0(u32);
void func_020011cc(void);
void func_020010c0(u32);
extern u32 data_02047d3c[];
void func_02026828();
void func_0202309c();
void func_02000fb4();
void func_0203f3d4();
void func_0203ef0c();
void func_0203ee30();
void func_020013c4();
void func_02001204();
void func_020011cc();
void func_020010c0();
void func_02022f7c(int);
void func_02022e50(int);
void func_02022d30(int);
extern const u32 data_02045f54[], data_02045f5c[];

void func_02022974(void)
{
    s32 shown;
    s32 act;
    s32 sel;
    s32 dir;
    s32 touch;
    s32 changed;
    s32 hit;

    sel = 0;
    shown = 0;
    data_0208b284 = 0;
    func_02026828(data_02047d3c[sGame[0x128]]);
    func_0202309c();
    data_0208b284 = (u32)func_0203f3d4;
    func_02000fb4(2);
    while (sGame[0x1a] == 9) {
        func_020013c4();
        func_0203ef0c(0);
        func_0203ee30();
        hit = func_0203ed94(data_020477c8, 1);
        if ((sKeys & 2) || hit != -1) {
            func_02001204(0x1e, 0x3f, 0);
            sGame[0x1a] = 0;
            break;
        }
        changed = 0;
        hit = func_0203ed94(data_0204783c, 3);
        if (hit != -1 && sel != hit) {
            sel = hit;
            changed = 1;
        }
        if (sKeys & 0x80) {
            changed = 1;
            sel++;
            if (sel >= 3) {
                sel = 0;
            }
        }
        if (sKeys & 0x40) {
            sel--;
            if (sel < 0) {
                sel = 2;
            }
            changed = 1;
        }
        if (changed) {
            func_02001204(0x1e, 0x3f, 0);
            func_02022f7c(sel);
        }
        act = 0;
        dir = 0;
        touch = 0;
        if (sKeys & 0x20) {
            dir = -1;
            act = 1;
        }
        if (sKeys & 0x10) {
            dir = 1;
            act = 1;
        }
        hit = func_0203ed94(data_020477f4, 3);
        if (hit != -1) {
            sel = hit;
            act = 1;
            touch = -1;
        }
        hit = func_0203ed94(data_0204780c, 3);
        if (hit != -1) {
            sel = hit;
            act = 1;
            touch = 1;
        }
        if (touch != 0) {
            dir = touch;
        } else {
            func_02022e50(-1);
            func_02022d30(-1);
            shown = 0;
        }
        if (act && !shown) {
            func_02022f7c(sel);
            if (dir == -1) {
                func_02022e50(sel);
            }
            if (dir == 1) {
                func_02022d30(sel);
            }
            func_02001204(0x1e, 0x3f, 0);
            switch (sel) {
            case 0:
                *(s8 *)(sGame + 0x22) += dir;
                sGame[0x22] = (s8)sGame[0x22] > 2 ? 0 : (s8)sGame[0x22] < 0 ? 2 : (s8)sGame[0x22];
                switch ((s8)sGame[0x22]) {
                case 0:
                    sGame[0x23] = 3;
                    break;
                case 1:
                    sGame[0x23] = 1;
                    break;
                case 2:
                    sGame[0x23] = 0;
                    break;
                }
                break;
            case 1:
                sGame[0x10] ^= 1;
                if (sGame[0x10]) {
                    *(const u32 **)(sGame + 0x1a0) = data_02045f5c;
                    *(u32 *)(sGame + 0x19c) = *(u32 *)(sGame + 0x1a0);
                } else {
                    *(const u32 **)(sGame + 0x1a0) = data_02045f54;
                    *(u32 *)(sGame + 0x19c) = *(u32 *)(sGame + 0x1a0);
                }
                break;
            case 2:
                sGame[0x11] ^= 1;
                if (sGame[0x1b] == 0) {
                    if (sGame[0x11]) {
                        func_020012c0(6);
                    } else {
                        func_02001364();
                    }
                }
                break;
            }
            func_0202309c();
        }
        data_02078dc8 = 1;
        if (touch != 0) {
            shown = 1;
        }
    }
    func_020011cc();
    func_020010c0(2);
}

void func_02022d30(int param_1)
{
  func_0203f370(2,0x26,0x15,8,2,3);
  func_0203f370(2,0x29,0x15,0xe,2,3);
  func_0203f370(2,0x2c,0x15,0x13,2,3);
  switch (param_1) {
  case 0:
    func_0203f370(6,0x26,0x15,8,2,3);
    break;
  case 1:
    func_0203f370(6,0x29,0x15,0xe,2,3);
    break;
  case 2:
    func_0203f370(6,0x2c,0x15,0x13,2,3);
    break;
  }
}

void func_02022e50(int param_1) {
    func_0203f370(0, 0x26, 9, 8, 2, 3);
    func_0203f370(0, 0x29, 9, 0xe, 2, 3);
    func_0203f370(0, 0x2c, 9, 0x13, 2, 3);
    switch (param_1) {
    case 0:
        func_0203f370(4, 0x26, 9, 8, 2, 3);
        break;
    case 1:
        func_0203f370(4, 0x29, 9, 0xe, 2, 3);
        break;
    case 2:
        func_0203f370(4, 0x2c, 9, 0x13, 2, 3);
        break;
    }
}

void func_02022f7c(int param_1)
{
  func_0203f370(0xe,0x18,9,5,0xe,3);
  func_0203f370(0x10,0x1b,8,0xb,0x10,3);
  func_0203f370(8,0x1e,0xc,0x10,8,3);
  switch (param_1) {
  case 0:
    func_0203f370(0,0x18,9,5,0xe,3);
    break;
  case 1:
    func_0203f370(0,0x1b,8,0xb,0x10,3);
    break;
  case 2:
    func_0203f370(0,0x1e,0xc,0x10,8,3);
    break;
  }
}

