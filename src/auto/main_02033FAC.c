/* 26 functions from 0x02033FAC to 0x02034F30 (main), found by ds-decomp. */
#include "common.h"

extern unsigned char data_0208e8c0[2080];
extern unsigned char data_0208e6c0[512];


extern unsigned short data_020907e4;


extern unsigned char data_0208b268[4];
extern unsigned int data_0208bd54[0xa15];
extern unsigned int data_0208e5b8;
extern unsigned int data_0208e5d4;
void func_02034a78(void);
extern unsigned char data_0208b288[4];
extern unsigned short data_0208e5b0;
extern unsigned short data_0208e5ac;

extern unsigned char data_020347d0[10];
extern unsigned char data_020427b8[2048];
extern unsigned char data_02040fb8[2048];
extern unsigned char data_02041fb8[2048];
extern unsigned char data_020464c8[32];
extern unsigned char data_020407b8[2048];
extern unsigned char data_020417b8[2048];
































void func_020341fc(u32 a, u32 b, u32 c, u32 d);
int func_02034638(u16 param_1, u32 param_2);
s16 func_020342d8(char *s);
u8 func_020291b4(char *s);
typedef struct { s32 map; u8 rest[0x30]; } TextLayer;
typedef struct {
    u8 pad[0x17];
    u8 layer;
    u8 pad1[0x80 - 0x18];
    TextLayer layers[4];
    u8 pad2[0x160 - 0x150];
    s32 textMap;
} TextGame;
#define TEXT_GAME (*(TextGame **)data_0208b288)
u32 func_02033fac(char *str, s16 x, s16 y, u8 color, s32 map)
{
    u16 extraLines = 0;
    u16 length;
    u8 wordLength;

    if (map != 0) {
        TEXT_GAME->textMap = map;
    } else {
        TEXT_GAME->textMap = TEXT_GAME->layers[TEXT_GAME->layer].map;
    }
    if (y < 0) {
        return 0;
    }
    if (y > 31) {
        return 0;
    }
    if (x != -1) {
        while (*str != 0) {
            func_020341fc((u8)(s8)(*str++ - 0x20), x++, y, color);
        }
    } else {
        length = 0;
        while (str[length] != 0) {
            length++;
        }
        x = 16 - (length >> 1);
        if (x < 2) {
            x = func_020342d8(str);
            while (*str != 0) {
                wordLength = func_020291b4(str);
                if (x + wordLength < 30) {
                    while (wordLength--) {
                        func_020341fc((u8)(s8)(*str++ - 0x20), x++, y, color);
                    }
                    x++;
                    if (*str != 0) {
                        str++;
                    }
                } else {
                    x = func_020342d8(str);
                    extraLines++;
                    y++;
                    if (y == 32) {
                        return extraLines;
                    }
                }
            }
        } else {
            while (*str != 0) {
                func_020341fc((u8)(s8)(*str++ - 0x20), x++, y, color);
                if (x >= 32) {
                    break;
                }
            }
        }
    }
    return extraLines;
}

void func_020341fc(u32 c, u32 x, u32 y, u32 attr) {
    u32 flag;
    u32 mode;
    u16 *map;
    u8 *s = *(u8 **)data_0208b288;
    map = *(u16 **)(s + 0x160);
    if (c == 0 || c == 0x20) {
        if (*(u32 *)(s + 0xc) & 8) return;
        if (*(u8 *)(s + 0x1b) != 0) return;
    }
    if (c == 0x10) c = 0x2f;
    if (c == -0x21) c = 0x3f;
    flag = 0;
    mode = *(u8 *)(s + 0x128);
    if (c == 9) { c = 8; flag = 1; }
    if (mode == 3 || mode == 1) {
        if (c == 0x81) {
            c = 0xa;
        } else if (c == 0x9f) {
            c = 0xb;
        } else if (c == -0x41) {
            c = 9;
        }
    }
    if (c >= 0xa0) c = (*(u8 **)(s + 0x174))[c - 0xa0];
    map[x + y * 0x20] = (attr << 12) | c | (flag << 10);
}

s16 func_020342d8(char *str)
{
    s16 wordLength;
    s16 column = 2;
    s16 length = 0;

    while (*str != 0) {
        wordLength = func_020291b4(str);
        if (column + wordLength < 30) {
            while (wordLength--) {
                str++;
                column++;
                length++;
            }
            if (*str != 0) {
                str++;
            }
            column++;
            length++;
        } else {
            return 16 - (length >> 1);
        }
    }
    return 16 - (length >> 1);
}

extern u8 data_020427b8[];
extern u8 data_02040fb8[];
extern u8 data_02041fb8[];
extern u8 data_020464c8[];
extern u8 data_020407b8[];
extern u8 data_020417b8[];
extern u8 data_02042fb8[];
extern u8 data_020464ac[];
void func_020343b0(int param_1) {
    switch (param_1) {
    case 4:
        *(u32 *)(*(u8 **)&data_0208b288 + 0x168) = (u32)data_020427b8;
        *(u32 *)(*(u8 **)&data_0208b288 + 0x16c) = (u32)data_02040fb8;
        *(u32 *)(*(u8 **)&data_0208b288 + 0x170) = (u32)data_02041fb8;
        *(u32 *)(*(u8 **)&data_0208b288 + 0x174) = (u32)data_020464c8;
        return;
    case 1:
        *(u32 *)(*(u8 **)&data_0208b288 + 0x168) = (u32)data_020427b8;
        *(u32 *)(*(u8 **)&data_0208b288 + 0x16c) = (u32)data_02040fb8;
        *(u32 *)(*(u8 **)&data_0208b288 + 0x170) = (u32)data_02041fb8;
        *(u32 *)(*(u8 **)&data_0208b288 + 0x174) = (u32)data_020464c8;
        return;
    case 0:
        *(u32 *)(*(u8 **)&data_0208b288 + 0x168) = (u32)data_020407b8;
        *(u32 *)(*(u8 **)&data_0208b288 + 0x16c) = (u32)data_020417b8;
        *(u32 *)(*(u8 **)&data_0208b288 + 0x170) = (u32)data_02042fb8;
        *(u32 *)(*(u8 **)&data_0208b288 + 0x174) = (u32)data_020464ac;
        return;
    case 2:
        *(u32 *)(*(u8 **)&data_0208b288 + 0x168) = (u32)data_020407b8;
        *(u32 *)(*(u8 **)&data_0208b288 + 0x16c) = (u32)data_020417b8;
        *(u32 *)(*(u8 **)&data_0208b288 + 0x170) = (u32)data_02042fb8;
        *(u32 *)(*(u8 **)&data_0208b288 + 0x174) = (u32)data_020464ac;
        return;
    case 3:
        *(u32 *)(*(u8 **)&data_0208b288 + 0x168) = (u32)data_020427b8;
        *(u32 *)(*(u8 **)&data_0208b288 + 0x16c) = (u32)data_02040fb8;
        *(u32 *)(*(u8 **)&data_0208b288 + 0x170) = (u32)data_02041fb8;
        *(u32 *)(*(u8 **)&data_0208b288 + 0x174) = (u32)data_020464c8;
        return;
    default:
        return;
    }
}

void func_0203450c(u8 *param_1)
{
    s32 i;
    if (*(u16 *)data_0208b268 == 0) {
        for (i = 0; i < 0x1000; i++) {
            u8 c = param_1[i];
            if (c == 0x11) c = 0x77;
            if (c == 0) c = 0x11;
            if (c == 1) c = 0x17;
            if (c == 0x10) c = 0x71;
            param_1[i] = c;
        }
        *(u16 *)data_0208b268 = 1;
    }
    func_02004588(param_1, (void *)0x06204800, 0x1000);
}

void func_0203459c(u32 a,u32 b) { func_02004588(a,0x06204000,0x800); func_02004588(b,0x050005c0,0x40); }

void func_020345d0(u32 a,u32 b) { func_02004588(a,0x06004000,0x800); func_02004588(b,0x050001c0,0x40); }

void func_02034604(void) { func_020013c4(); }

void func_02034610(u32 param_1) { func_02034638(0x69,param_1); }

void func_02034624(u32 param_1) { func_02034638(0x68,param_1); }

extern unsigned char data_020464a4[8];
extern unsigned char data_0208bd58[2];
extern unsigned char data_0208bd5a[2];
extern unsigned char data_0208bd5c[76];
extern unsigned char data_0208bda8[10240];
extern unsigned char data_020481d0[33851];
int func_02034638(u16 param_1, u32 param_2)
{
    typedef struct {
        u16 id;
        u16 kind;
        u32 buffer;
    } CacheEntry;
    typedef struct {
        u8 next;
        CacheEntry entries[10];
    } Cache;
    u16 i;
    u32 buffer;

    param_1 += data_020464a4[*(u8 *)(*(u32 *)data_0208b288 + 0x128)] * 0x6a;
    for (i = 0; i < 10; i++) {
        if (param_1 == ((Cache *)data_0208bd54)->entries[i].id && param_2 == ((Cache *)data_0208bd54)->entries[i].kind) {
            return *(u32 *)(data_0208bd5c + i * 8);
        }
    }
    buffer = (u32)(data_0208bda8 + *(volatile u8 *)data_0208bd54 * 0x400);
    func_020347ec(data_020481d0, param_1, param_2, buffer);
    *(volatile u16 *)(data_0208bd58 + *(volatile u8 *)data_0208bd54 * 8) = param_1;
    *(volatile u16 *)(data_0208bd5a + *(volatile u8 *)data_0208bd54 * 8) = param_2;
    *(volatile u32 *)(data_0208bd5c + *(volatile u8 *)data_0208bd54 * 8) = buffer;
    (*(volatile u8 *)data_0208bd54)++;
    if (*(volatile u8 *)data_0208bd54 == 10) {
        *(volatile u8 *)data_0208bd54 = 0;
    }
    return buffer;
}

extern void *memset(void *dst, int value, unsigned long size);
typedef struct {
    volatile u16 id;
    volatile u16 kind;
    u32 buffer;
} CacheEntry_0203474c;

typedef struct {
    u8 next;
    CacheEntry_0203474c entries[10];
    u32 buffers[10][0x100];
} Cache_0203474c;

#pragma optimize_for_size off
#pragma inline_intrinsics on
