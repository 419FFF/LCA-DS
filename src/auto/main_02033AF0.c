/* 13 functions from 0x0203309C to 0x02033FAC (main), found by ds-decomp. */
#include "common.h"

extern u8 data_02046578[];

extern u16 name;
u8 data_02075120[4];
u8 data_0208b258[4];
extern u32 data_0208afcc, data_02046074, data_0208afb4, data_0208afd4, data_0208afa8, data_0208afb8, data_0208afac;
extern u8 data_0208afd0;
extern char data_0208afd8[20][32];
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

void func_02033af0(char *s) {
    int i = 0;
    char *dst = (char *)&data_0208afd8 + (*(u8 *)&data_0208afd0 << 5);
    u8 n;
    while (*s != 0 && i < 31) {
        *dst++ = *s++;
        i++;
    }
    n = *(u8 *)&data_0208afd0;
    *(u8 *)&data_0208afd0 = n + 1;
    ((char *)&data_0208afd8)[(n << 5) + i] = 0;
    if (*(u8 *)&data_0208afd0 >= 20) { *(u8 *)&data_0208afd0 = 0; }
}
