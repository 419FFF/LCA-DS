/* 6 functions from 0x0201CC58 to 0x0201D5B8 (main), found by ds-decomp. */
#include "common.h"
extern u32 data_0204810c;
extern u32 data_0208b280;
extern u32 data_02079880;
extern u8 data_0208b954[];

extern u16 data_0208b288;
extern u16 data_02079878;
extern u16 data_0208b26c;
extern u16 data_02079874;
extern void func_02026c88(u8 r0, u8 *r1);
extern u32 *func_0201d380(u32 a, u32 b, u32 c, u32 d, u8 e, u32 f);
extern void func_0201d1d0(u8 *r4);

void func_0201d07c(void);
extern void func_02001204(u16 a, u32 b, u32 c);
extern void func_02026118(int);
extern void func_02026ccc(u8, u8 *);
u32 func_0201d3fc(void);
extern u8 data_02047874[], data_02047878[], data_02047888[];
extern u8 data_0204788c[], data_02047890[], data_02047898[];

#define sGame (*(u8 **)&data_0208b288)
#define sScreenState (*(u8 *)&data_02079874)
#define sCursor (*(s8 *)&data_02079878)
#define sKeys data_0208b26c

enum { PASSWORD_ENTRY, PASSWORD_WRONG, PASSWORD_ACCEPTED };

void func_0201cc58(void)
{
    u32 level;
    u8 current;
    int i;

    func_02012a1c(data_0208b954, data_02047874, func_02034624(0x12));
    func_02033fac(data_0208b954, -1, 3, 0xf, 0);
    func_02012a1c(data_0208b954, data_02047878, 0x23, func_02034624(0x16), 0x24, func_02034624(0x17));
    func_02033fac(data_0208b954, -1, 0x11, 0xe, 0);
    if (!(data_0208b280 & 3)) {
        sGame[0x12a]++;
        sGame[0x12a] &= 7;
    }
    switch (sScreenState) {
    case PASSWORD_ENTRY:
        if (sKeys & 0x10) {
            sCursor = sCursor + 1;
            func_02001204(0x1e, 0x3f, 0);
        }
        if (sKeys & 0x20) {
            sCursor = sCursor - 1;
            func_02001204(0x1e, 0x3f, 0);
        }
        if (sCursor > 4) {
            sCursor = 0;
        }
        if (sCursor < 0) {
            sCursor = 4;
        }
        if (sKeys & 1) {
            level = func_0201d3fc();
            if (level != 0xff) {
                sGame[0x14] = level;
                sScreenState = PASSWORD_ACCEPTED;
                data_02079880 = 1;
                func_02001204(0x37, 0x3f, 0);
            } else {
                sScreenState = PASSWORD_WRONG;
                func_02001204(0x22, 0x3f, 0);
                for (i = 0; i < 5; i++) {
                    (sGame + i)[0x152] = 0;
                }
                func_02026118(0);
            }
        }
        func_02012a1c(data_0208b954, data_02047888, func_02034624(0x13));
        func_02033fac(data_0208b954, -1, 0xd, 0xe, 0);
        break;
    case PASSWORD_ACCEPTED:
        sGame[0x12a] = 4;
        func_02012a1c(data_0208b954, data_0204788c, func_02034624(0x14));
        func_02033fac(data_0208b954, -1, 0xe, 0xe, 0);
        if (data_02079880) {
            current = sGame[0x14];
            if (current <= 7) {
                func_02026118(0);
            } else {
                func_02026118(1);
            }
            sGame[0x14] = current;
            data_02079880 = 0;
        }
        func_02026ccc((u8)(sGame[0x14] & 7), sGame + 0x132);
        func_02012a1c(data_0208b954, data_02047890, func_02034624(0xf), sGame + 0x132);
        func_02033fac(data_0208b954, -1, 0xf, 0xe, 0);
        if (sKeys & 1) {
            sGame[0x1a] = 3;
            sScreenState = PASSWORD_ENTRY;
        }
        break;
    case PASSWORD_WRONG:
        sGame[0x12a] = 4;
        func_02012a1c(data_0208b954, data_02047898, func_02034624(0x15));
        func_02033fac(data_0208b954, -1, 0xf, 0xe, 0);
        if (sKeys & 1) {
            sScreenState = PASSWORD_ENTRY;
        }
        break;
    }
}

void func_0201d07c(void)
{
  u16 i;
  *((s8 *) (&data_02079878)) = 0;
  func_02026c88(*((u8 *) ((*((u32 *) (&data_0208b288))) + 0x14)), (u8 *) ((*((u32 *) (&data_0208b288))) + 0x152));
  i = 0;
  do
  {
    u8 *o = ((u8 *(*)(s16, s32, s32, s32, s32, void (*)(u8 *))) func_0201d380)((s16) ((i + 1) * 40), 0x60, 0xf0, 0x1e, 0, func_0201d1d0);
    s32 v;
    s8 c = *((s8 *) (&data_02079878));
    *((s8 *) (&data_02079878)) = c + 1;
    *((u16 *) (o + 0x100)) = c;
    *((s32 *) (o + 0x70)) = (*((u8 *) (((*((u32 *) (&data_0208b288))) + i) + 0x152))) - 0x30;
    v = *((s32 *) (o + 0x70));
    if (v > 4)
    {
      v = 4;
    }
    else
      if (v < 0)
    {
      v = 0;
    }
    *((s32 *) (o + 0x70)) = v;
    i++;
  }
  while (i < 5);
  *((u8 *) (&data_02079878)) = 0;
  {
    u16 m = data_0208b26c & (-0x3000);
    *((u8 *) (&data_02079874)) = 0;
    data_0208b26c = m;
  }
}

void func_0201d1a4(void) {
    extern void func_02026118(int);
    *(u8 *)(*(u32 *)&data_0208b288 + 0x1a) = 3;
    *(u8 *)(*(u32 *)&data_0208b288 + 0x14) = 0;
    func_02026118(0);
}

extern u8 data_02040248[];
extern u8 data_02040254[];
extern u8 data_02040256[];
extern u8 data_020477e0[];
extern u32 data_02079950;
extern void func_02001204(u16 a, u32 b, u32 c);
void func_0201d1d0(u8 *r4) {
    s32 pos;
    u8 *base;
    *(u32 *)(r4 + 0x18) = 0x60;
    if (*(u8 *)&data_02079874 == 0) {
        if ((s8)*(u8 *)&data_02079878 == *(u16 *)(r4 + 0x100)) {
            if (*(u16 *)&data_0208b26c & 0x40) {
                *(s32 *)(r4 + 0x70) = *(s32 *)(r4 + 0x70) + 1;
                if (*(s32 *)(r4 + 0x70) > 4) {
                    *(s32 *)(r4 + 0x70) = 0;
                }
                func_02001204(*(u16 *)(data_02040248 + *(s32 *)(r4 + 0x70) * 2), 0x3f, 0);
            }
            if (*(u16 *)&data_0208b26c & 0x80) {
                *(s32 *)(r4 + 0x70) = *(s32 *)(r4 + 0x70) - 1;
                if (*(s32 *)(r4 + 0x70) < 0) {
                    *(s32 *)(r4 + 0x70) = 4;
                }
                func_02001204(*(u16 *)(data_02040248 + *(s32 *)(r4 + 0x70) * 2), 0x3f, 0);
            }
            base = *(u8 **)&data_0208b288;
            *(u8 *)(r4 + 0x13e) = base[0x12a];
            *(u8 *)(r4 + 0x12e) = 0;
        } else {
            *(u8 *)(r4 + 0x13e) = 4;
            *(u8 *)(r4 + 0x12e) = 0xf;
        }
    } else {
        *(u8 *)(r4 + 0x13e) = 4;
    }
    pos = *(s32 *)(r4 + 0x70);
    func_0201980c((u32 *)r4, *(u16 *)(data_02040254 + pos * 10), *(u8 *)(r4 + 0x12e));
    pos = *(s32 *)(r4 + 0x70);
    base = *(u8 **)&data_0208b288 + *(u16 *)(r4 + 0x100);
    base[0x152] = *(u16 *)(data_02040256 + pos * 10);
    *(u8 *)(r4 + 0x128) = *(s32 *)(r4 + 0x70);
    if (*(s32 *)(r4 + 0x70) == 4) {
        *(u8 *)(r4 + 0x128) = 1;
    }
    if (*(u32 *)&data_02079950 == (u32)data_020477e0) {
        return;
    }
    func_0201ab78((u32 *)r4);
}

u32 *func_0201d380(u32 a, u32 b, u32 c, u32 d, u8 e, u32 f) {
    volatile u32 *p = (volatile u32 *)func_0201a9cc(0);
    u32 x, y;
    p[5] = a; x = p[5]; p[0] = x; y = p[0]; p[8] = y;
    p[6] = b; x = p[6]; p[1] = x; y = p[1]; p[9] = y;
    func_0201980c((u32 *)p, c, d);
    func_02019a14((u32 *)p, f);
    *(volatile u8 *)((u8 *)p + 0x128) = e;
    *(volatile u8 *)((u8 *)p + 0x138) = 4;
    return (u32 *)p;
}

u32 func_0201d3fc(void)
{
    typedef struct {
        u8 pad_0[0x14];
        u8 unk_14;
        u8 pad_15[0x152 - 0x15];
        u8 unk_152[0x178 - 0x152];
        u8 *unk_178;
    } Work;
    u8 *sub;
    u16 i;
    u16 k;
    s8 buf1[8];
    s8 buf2[8];
    u8 old;

    sub = (*(Work **)&data_0208b288)->unk_178;
    old = (*(Work **)&data_0208b288)->unk_14;
    func_02026118(0);
    for (i = 0; i < *(u32 *)(sub + 0x38); i++) {
        func_02026c88((u8)i, (u8 *)buf1);
        k = 0;
        while (buf1[k] - '0' == (*(Work **)&data_0208b288)->unk_152[k]) {
            k++;
            if (k >= 5) {
                func_02026118(data_0204810c);
                (*(Work **)&data_0208b288)->unk_14 = old;
                return (u8)i;
            }
        }
    }
    func_02026118(1);
    for (i = 0; i < *(u32 *)(sub + 0x38); i++) {
        func_02026c88((u8)i, (u8 *)buf2);
        k = 0;
        while (buf2[k] - '0' == (*(Work **)&data_0208b288)->unk_152[k]) {
            k++;
            if (k >= 5) {
                func_02026118(data_0204810c);
                (*(Work **)&data_0208b288)->unk_14 = old;
                return (u8)(i + 8);
            }
        }
    }
    func_02026118(data_0204810c);
    (*(Work **)&data_0208b288)->unk_14 = old;
    return 0xff;
}

extern u16 data_0208b288;
extern u16 data_02079878;
extern u16 data_0208b26c;
extern u16 data_02079874;
extern u16 data_0208b288;
extern u16 data_02079878;
extern u16 data_0208b26c;
extern u16 data_02079874;
extern u16 data_0208b288;
extern u16 data_02079878;
extern u16 data_0208b26c;
extern u16 data_02079874;
extern u16 data_0208b288;
extern u16 data_02079878;
extern u16 data_0208b26c;
extern u16 data_02079874;

extern u16 data_0208b288;
extern u16 data_02079878;
extern u16 data_0208b26c;
extern u16 data_02079874;
