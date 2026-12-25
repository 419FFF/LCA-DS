/* 13 functions from 0x0203309C to 0x02033FAC (main), found by ds-decomp. */
#include "common.h"

extern u8 data_02046578[];

extern u16 name;
u8 data_02075120[4];
u8 data_0208b258[4];
extern u32 data_0208afcc, data_02046074, data_0208afb4, data_0208afd4, data_0208afa8, data_0208afb8, data_0208afac;
extern u32 data_0208afd0, data_0208afd8;
extern u16 data_02078df0, data_02078dd4;
extern char *_L_02033a44;

u8 *func_ptrs[5];
u8 data_0208b258[4] __attribute__((aligned(4)));
extern u8 data_0208b288[4];
extern u32 data_0208afb0;
void func_02026ccc(int, u8 *);
extern u16 data_0209089c[];
extern u16 data_02090894[];
extern u32 data_02048174, data_02048178, data_0204817c, data_02048180, data_02048184, data_02048188, data_0204818c, data_02048190;
extern u32 data_02072c60[];
u32 func_02026bdc(u32);
extern u32 data_0208b27c;
extern void (*data_0208b284)(void);
extern u16 data_0208b280;
extern u8 data_027c0000[];
void func_0203f884(void);
void func_0203e69c(void);
extern u32 data_0208afbc[4];
void func_02033510(u8 *o);
extern u16 data_02040248[];
extern u8 data_02090870[];
extern u8 data_0208b954[];
extern u8 data_02048194[];
extern u8 data_020481a0[];
extern u8 data_020481ac[];
extern u8 data_020481b8[];
extern u8 data_020481c4[];
void func_0201980c(u8 *o, s32 a, s32 b);
s32 func_02034610(s32 a);
void func_02012a1c(u8 *a, u8 *b, ...);
void func_02033fac(u8 *a, s32 b, s32 c, s32 d, s32 e);
void func_02001204(s32 a, s32 b, s32 c);
extern u8 data_0208b2a4[];
extern u8 data_0208b2c4[];
extern u8 data_0208b394[];
extern u32 data_0208b28c, data_0208b290, data_02078e04, data_02079a04, data_02079a00, data_02079a1c, data_02079a10;
extern u32 data_02078e0c, data_02078dfc, data_02078df8, data_02078e14, data_02078e00, data_02079a0c, data_02079a08, data_02079a20;
void func_02004138(void *p);
void func_02026118(s32 a);
u32 func_02003ab8(u32 a, u32 b, u32 c);
void func_0203474c(void);
void func_02021e3c(void);
void func_02033e20(void);
extern u8 data_02075130[4];

void func_02033908(int *param_1, int param_2);

u8 *func_ptrs[5];

extern u16 name;
u8 data_02075120[4];
u8 data_0208b258[4];
extern u32 data_0208afcc, data_02046074, data_0208afb4, data_0208afd4, data_0208afa8, data_0208afb8, data_0208afac;
extern u32 data_0208afd0, data_0208afd8;
extern u16 data_02078df0, data_02078dd4;
extern char *_L_02033a44;
u8 data_02075130[4];
extern char *_L_02033a44;

u8 *func_ptrs[5];
extern char *_L_02033a44;

u8 *func_ptrs[5];
extern u8 data_02075130[4];
extern char *_L_02033a44;

u8 *func_ptrs[5];
extern char *_L_02033a44;

u8 *func_ptrs[5];
u8 data_02075130[4];

u8 func_02033b70(void) {
    u32 i;
    if (*(u16 *)data_02075120 != 0) {
        return 0x17;
    }
    i = data_0208b258[0];
    data_0208b258[0] = i + 1;
    return data_02046578[i & 0xff];
}

void func_02033bb0(void)
{
    s32 i;
    s32 n;
    u8 *cfg = (u8 *)0x027ffc80;
    u16 *src = (u16 *)0x027ffc86;

    n = cfg[0x1a];
    i = 0;
    if (n > 0) {
        do {
            data_0208b2a4[i] = (u8)src[i];
            if (src[i] > 0x7a) {
                data_0208b2a4[i] = '?';
            }
            if (data_0208b2a4[i] == '"') {
                data_0208b2a4[i] = '?';
            }
            if (data_0208b2a4[i] == '\\') {
                data_0208b2a4[i] = '?';
            }
            i++;
        } while (i < cfg[0x1a]);
    }
    data_0208b2a4[i] = 0;
    func_02004138(data_0208b2c4);
    *(u32 *)data_0208b288 = (u32)data_0208b394;
    func_02026118(0);
    data_0208b28c = func_02003ab8(0, 0xffffffff, 0x200);
    data_0208b290 = func_02003ab8(0, 0xffffffff, 0x200);
    data_02078e04 = func_02003ab8(0, 0xffffffff, 0x28000);
    data_02079a04 = func_02003ab8(0, 0xffffffff, 0x800);
    data_02079a00 = func_02003ab8(0, 0xffffffff, 0x800);
    data_02079a1c = func_02003ab8(0, 0xffffffff, 0x200);
    data_02079a10 = func_02003ab8(0, 0xffffffff, 0x200);
    data_02078e0c = func_02003ab8(0, 0xffffffff, 0x400);
    data_02078dfc = func_02003ab8(0, 0xffffffff, 0x80);
    data_02078df8 = func_02003ab8(0, 0xffffffff, 0x200);
    data_02078e14 = func_02003ab8(0, 0xffffffff, 0x200);
    data_02078e00 = func_02003ab8(0, 0xffffffff, 0x40);
    data_02079a0c = func_02003ab8(0, 0xffffffff, 0x2000);
    data_02079a08 = func_02003ab8(0, 0xffffffff, 0x2000);
    data_02079a20 = func_02003ab8(0, 0xffffffff, 0x10400);
    func_02033e20();
    func_0203474c();
    data_0208b27c = 1;
    func_02021e3c();
}

void func_02033e20(void) {
    *(u8 *)(*(u8 **)&data_0208b288 + 0x70) = 0;
    *(u8 *)(*(u8 **)&data_0208b288 + 0x71) = 2;
    *(u8 *)(*(u8 **)&data_0208b288 + 0x73) = 4;
    *(u32 *)(*(u8 **)&data_0208b288 + 0x74) = 0x6000000;
    *(u32 *)(*(u8 **)&data_0208b288 + 0x78) = 0x6001000;
    *(u32 *)(*(u8 **)&data_0208b288 + 0x80) = 0x6002000;
    *(u8 *)(*(u8 **)&data_0208b288 + 0xa4) = 0;
    *(u8 *)(*(u8 **)&data_0208b288 + 0xa5) = 2;
    *(u8 *)(*(u8 **)&data_0208b288 + 0xa7) = 5;
    *(u32 *)(*(u8 **)&data_0208b288 + 0xa8) = 0x6000000;
    *(u32 *)(*(u8 **)&data_0208b288 + 0xac) = 0x6001000;
    *(u32 *)(*(u8 **)&data_0208b288 + 0xb4) = 0x6002800;
    *(u8 *)(*(u8 **)&data_0208b288 + 0x16) = 0;
    *(u8 *)(*(u8 **)&data_0208b288 + 0x17) = 1;
    *(u8 *)(*(u8 **)&data_0208b288 + 0x18) = 0;
    *(u8 *)(*(u8 **)&data_0208b288 + 0x19) = 1;
}

void func_02033ee4(void) {
    u32 *p;
    if (data_0208b27c != 0) {
        if ((*(u32 *)(*(u8 **)data_0208b288 + 0xc) & 0x400) == 0) {
            func_0203f884();
            if (data_0208b284 != 0) {
                data_0208b284();
            }
        }
        if (data_0208b280 == 0) {
            *(u8 *)data_02075120 += 1;
            *(u32 *)data_0208b258 += 1;
            *(u32 *)(*(u8 **)data_0208b288 + 0x11c) += 1;
            p = (u32 *)(data_027c0000 + 0x3000);
            p[0x3fe] |= 1;
            func_0203e69c();
        }
    }
}
