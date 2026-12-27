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

extern u8 data_020427b8[];
extern u8 data_02040fb8[];
extern u8 data_02041fb8[];
extern u8 data_020464c8[];
extern u8 data_020407b8[];
extern u8 data_020417b8[];
extern u8 data_02042fb8[];
extern u8 data_020464ac[];

extern unsigned char data_020464a4[8];
extern unsigned char data_0208bd58[2];
extern unsigned char data_0208bd5a[2];
extern unsigned char data_0208bd5c[76];
extern unsigned char data_0208bda8[10240];
extern unsigned char data_020481d0[33851];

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

#pragma inline_intrinsics reset
#pragma optimize_for_size reset

int func_020347ec(u8 *param_1, int param_2, int param_3, u8 *param_4)
{
    typedef struct {
        u8 symbolCount;
        u8 lengths[32];
        u8 firstCodes[64];
        u8 symbols[1];
    } HuffTable;
    HuffTable *table = (HuffTable *)param_1;
    int entry;
    int code;
    int len;
    int bit;
    int base;
    u8 *src;
    u8 *symbols = table->symbols;
    u8 *index = symbols + table->symbolCount + param_2 * 3;

    src = param_1 + index[0] + (index[1] << 8) + (index[2] << 16);
    bit = 0;
    for (entry = 0; entry <= param_3; entry++) {
        do {
            base = 0;
            code = 0;
            for (len = 0; len < 32; len++) {
                code = ((*src >> bit) & 1) | (code << 1);
                bit++;
                if (bit == 8) {
                    src++;
                    bit = 0;
                }
                if (code >= table->firstCodes[len * 2] + (table->firstCodes[len * 2 + 1] << 8)) {
                    code = symbols[base + (code - (table->firstCodes[len * 2] + (table->firstCodes[len * 2 + 1] << 8)))];
                    if (entry == param_3) {
                        *param_4++ = code;
                    }
                    break;
                }
                base += table->lengths[len];
            }
        } while (code != 0);
    }
    return 0;
}

extern void func_02034ffc(void);
s32 func_02034914(void) {
    func_02035a54(3);
    if (func_0200b0a8(func_02034ffc) != 2) {
        func_02035a54(9);
        return 0;
    }
    return 1;
}

extern s32 func_020351d0(void);
extern s32 func_0203518c(void);
extern s32 func_02035384(void);
extern s32 func_020352f4(void);
void func_0203495c(void)
{
    if (data_0208e5d4 == 1) {
        return;
    }
    if (data_0208e5d4 != 6 && data_0208e5d4 != 5 && data_0208e5d4 != 4) {
        func_02035a54(3);
        func_02034a78();
        return;
    }
    func_02035a54(3);
    switch (data_0208e5b8) {
    case 3:
        if (func_020351d0() != 0) {
            return;
        }
        func_02034a78();
        return;
    case 1:
    case 5:
        if (func_0203518c() != 0) {
            return;
        }
        func_02034a78();
        return;
    case 2:
        if (func_02035384() != 0) {
            return;
        }
        func_02034a78();
        return;
    case 0:
    case 4:
        if (func_020352f4() != 0) {
            return;
        }
        func_02034a78();
        return;
    }
}

void func_02034a78(void) {
    if (!func_02035074()) {
        func_02035a54(10);
        return;
    }
}

extern u8 data_0208e8c0[];
extern u8 data_0208e6c0[];
s32 func_02034aa8(void *a) {
    s32 result = func_0200bd54(data_0208e8c0, a, data_0208e6c0);

    if (result == 7) return 1;
    if (result == 5) {
        func_02035a30(result);
        return 0;
    }
    if (result == 0) return 1;
    func_02035a30(result);
    return 0;
}

extern void func_0200b670(void *, void *, void *);
extern unsigned char data_0208e8c0[2080];
extern unsigned char data_0208e6c0[512];
extern unsigned int data_0208e5d4;
extern unsigned int data_0208e5b8;
extern unsigned short data_0208e5ac;
void func_02034b20(void *a) {
    func_0200b670(data_0208e8c0, data_0208e6c0, a);
}

int func_02034b40(void *a) {
    int result;
    if (data_0208e5d4 != 6) return 0;
    if (data_0208e5b8 == 3) goto ready;
    if (data_0208e5b8 != 2) return 0;
ready:
    result = func_0200c534(a);
    if (result) {
        func_02035a30(result);
        return 0;
    }
    return 1;
}

extern u32 data_0208e5cc;
void func_02034bbc(u32 x) { data_0208e5cc=x; }

extern u32 data_0208e5b8;
extern u8 data_0208e5e0[64];
extern u16 data_0207286c[2];
u32 func_02035854(void);
u32 func_02034bcc(u32 param_1, u16 param_2, u16 param_3, u16 param_4, u16 param_5)
{
    u16 uVar3;

    data_0208e5b8 = param_1;
    func_02035a54(3);
    *(u16 *)(data_0208e5e0 + 0xc) = param_2;
    *(u16 *)(data_0208e5e0 + 0x32) = param_3;
    uVar3 = func_0200a72c();
    *(u16 *)(data_0208e5e0 + 0x34) = 0x34;
    *(u16 *)(data_0208e5e0 + 0x36) = 0xc;
    *(u16 *)(data_0208e5e0 + 0x18) = uVar3;
    *(u16 *)(data_0208e5e0 + 0x10) = 3;
    *(u16 *)(data_0208e5e0 + 0x16) = 0;
    *(u16 *)(data_0208e5e0 + 0x12) = 0;
    *(u16 *)(data_0208e5e0 + 0xe) = 1;
    *(u16 *)(data_0208e5e0 + 0x14) = (param_1 == 2) ? 1 : 0;
    data_0207286c[0] = param_4;
    data_0207286c[1] = param_5;
    *(u16 **)data_0208e5e0 = data_0207286c;
    *(u16 *)(data_0208e5e0 + 4) = 4;
    if (param_1 == 0 || param_1 == 2 || param_1 == 4) {
        return func_02035854();
    }
    return 0;
}

extern u32 data_0208e5bc;
extern u32 data_0208e5c0;
extern u32 data_0208e5d8[2];
extern u32 data_0208e5d0;
extern u32 data_0208e5c8;
extern u32 data_0208e5c4;
extern u16 data_0208e5a8;
extern u16 data_0208e5b4;
u32 func_02003ab8(u32 a, u32 b, u32 c);
s32 func_020359c4(void);
s32 func_02034ca8(void)
{
    data_0208e5c0 = 0x100;
    data_0208e5d8[0] = 0x40;
    if (data_0208e5bc == 0) {
        data_0208e5bc = func_02003ab8(0, 0xffffffff, 0x100);
    }
    if (data_0208e5d0 == 0) {
        data_0208e5d0 = func_02003ab8(0, 0xffffffff, data_0208e5d8[0]);
    }
    data_0208e5c8 = 0;
    data_0208e5a8 = 0;
    data_0208e5b4 = 1;
    data_0208e5c4 = 0;
    data_0208e5cc = 0;
    if (func_020359c4() == 0) {
        return 0;
    }
    return 1;
}

unsigned short func_02034d80(void) {
    unsigned short value;
    func_02035a54(1);
    value = data_0208e5ac;
    return value;
}

int func_02034e7c(u32 value);
void func_02034dd4(void *p);
int func_02034da8(int a, int b) {
    func_0200c774(a, 3, 0x11, b, 0x1e);
}

void func_02034dd4(void *p) {
    u16 status = *(u16 *)((u8 *)p + 2);
    u16 current;
    u16 maximum;
    u16 next;
    u32 result;
    if (status != 0) {
        func_02035a30(status);
        func_02035a54(9);
        return;
    }
    current = *(u16 *)((u8 *)p + 8);
    maximum = *(u16 *)((u8 *)p + 10);
    if (data_0208e5b0 > maximum) {
        data_0208e5b0 = maximum;
        data_0208e5ac = current;
    }
    next = current + 1;
    result = func_02034e7c(next);
    if (result == 0x18) {
        func_02035a54(7);
        return;
    }
    if (result == 2) return;
    func_02035a54(9);
}

int func_02034e7c(u32 value) {
    u32 mask = func_0200a878();
    if (mask == 0x8000) {
        func_02035a30(3);
        func_02035a54(9);
        return 3;
    }
    if (mask == 0) {
        func_02035a30(0x16);
        func_02035a54(9);
        return 0x18;
    }
    while (!((1 << (value - 1)) & mask)) {
        value = (u16)(value + 1);
        if (value > 0x10) return 0x18;
    }
    return (u16)func_02034da8((int)func_02034dd4, value);
}
extern unsigned short data_020907e4;
s32 func_02034ca8(void);
int func_02034e7c(u32 value);
extern unsigned char data_020464ac[28];
