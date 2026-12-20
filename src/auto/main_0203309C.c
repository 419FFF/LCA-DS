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
extern char *_L_02033a44;

u8 *func_ptrs[5];

u8 data_0208b258[4] __attribute__((aligned(4)));
extern u8 data_0208b288[4];
extern u32 data_0208afb0;
void func_02026ccc(int, u8 *);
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
void func_02012a1c(u8 *a, u8 *b, s32 c, s32 d, s32 e);
void func_02033fac(u8 *a, s32 b, s32 c, s32 d, s32 e);
void func_02001204(s32 a, s32 b, s32 c);
extern u8 data_02075130[4];
void func_0203309c(int param_1) {
    u8 *o = *(u8 **)data_0208b288;
    *(u32 *)(o + 0x38) = 0;
    o = *(u8 **)data_0208b288;
    *(u32 *)(o + 0x34) = *(u32 *)(o + 0x38);
    o = *(u8 **)data_0208b288;
    *(u32 *)(o + 0x1b4) = 0;
    data_02078df0 = 0;
    data_02078dd4 = 0;
    *(u16 *)&data_0208afac = 0;
    data_0208afb8 = 0;
    data_0208afb4 = 0x14;
    o = *(u8 **)data_0208b288;
    *(u16 *)(o + 0x32) = 0;
    o = *(u8 **)data_0208b288;
    func_02026ccc((u8)(o[0x14] & 7), o + 0x132);
    *(u8 *)&data_0208afa8 = 1;
    *(u16 *)&data_0208afb0 = 0;
}

void func_02033908(int *param_1, int param_2);
void func_0203388c(u8 *p, int flag)
{
    u32 t;
    u8 a, tmp;
    if (flag != 0) {
        func_02033908((int *)p, p[0x14]);
        return;
    }
    *(u32 *)(p + 8) = *(u32 *)p + ((u16 *)(*(u8 **)(p + 4) + p[0x14] * 4))[1];
    t = *(u32 *)(p + 0xc);
    a = p[0x14];
    *(u32 *)(p + 0xc) = *(u32 *)(p + 0x10);
    *(u32 *)(p + 0x10) = t;
    tmp = p[0x15];
    p[0x14] = tmp;
    p[0x15] = a;
    *(u8 *)&data_0208afcc = 1;
}

void func_02033908(int *param_1, int param_2) {
    u16 *tbl = *(u16 **)(param_1 + 1);
    u16 *e = tbl + param_2 * 2;
    u8 *base = *(u8 **)param_1;
    u8 *p = base + tbl[param_2 * 2];
    u32 op;
    *(u8 **)(param_1 + 2) = base + e[1];
    param_1[3] = param_1[4];
    param_1[4] = 0;
    *(u8 *)((u8 *)param_1 + 0x14) = *(u8 *)((u8 *)param_1 + 0x15);
    *(u8 *)((u8 *)param_1 + 0x15) = param_2;
    *(u8 *)&data_0208afcc = 1;
    op = *p++;
    while (op != 0) {
        (*(void (**)(u8 *))((u8 *)&data_02046074 + (op << 3)))(p);
        p += (*(u32 **)&data_0208afd4)[op];
        op = *p++;
    }
}

void func_020339c0(int param_1) {
    u8 *p = *(u8 **)(param_1 + 8);
    u32 op;
    *(u32 *)(param_1 + 0x10) += 1;
    *(u8 *)&data_0208afcc = 0;
    op = *p++;
    while (op != 0) {
        (*(void (**)(u8 *))((u8 *)&data_02046074 + (op << 3)))(p);
        if (*(u8 *)&data_0208afcc != 0) {
            *(u8 *)&data_0208afcc = 0;
            return;
        }
        p += (*(u32 **)&data_0208afd4)[op];
        op = *p++;
    }
}

void func_02033a50(int *param_1, int param_2) {
  *(u8*)param_1 = (u8)param_2;
  *(u8*)(param_1 + 4) = (u8)param_2;
  *(u8*)(param_1 + 16) = (u8)param_2;
  *(u8*)(param_1 + 20) = (u8)param_2;
  *(u8*)data_02046074 = 0;
}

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

u8 func_02033b70(void) {
    u32 i;
    if (*(u16 *)data_02075120 != 0) {
        return 0x17;
    }
    i = data_0208b258[0];
    data_0208b258[0] = i + 1;
    return data_02046578[i & 0xff];
}

void func_02033e20(void) {
    u8 *p;
    
    p = data_0208b288;
    *(u8*)(p + 0x70) = 0;
    *(u8*)(p + 0x71) = 2;
    *(u8*)(p + 0x73) = 4;
    *(u32*)(p + 0x74) = 0x6000000;
    *(u32*)(p + 0x78) = 0x6001000;
    *(u32*)(p + 0x80) = 0x6002000;
    *(u8*)(p + 0xa4) = 0;
    *(u8*)(p + 0xa5) = 1;
    *(u8*)(p + 0xa7) = 5;
    *(u32*)(p + 0xa8) = 0x6000000;
    *(u32*)(p + 0xac) = 0x6001000;
    *(u32*)(p + 0xb4) = 0x6002000;
    *(u8*)(p + 0x16) = 0;
    *(u8*)(p + 0x17) = 1;
    *(u8*)(p + 0x18) = 0;
    *(u8*)(p + 0x19) = 1;
}

u8 *func_ptrs[5];

void func_02033ee4(void) {
    u32 *p;
    if (data_0208b27c == 0) return;
    if ((*(u32 *)(*(u8 **)data_0208b288 + 0xc) & 0x400) == 0) {
        func_0203f884();
        if (data_0208b284 != 0) {
            data_0208b284();
        }
    }
    if (data_0208b280 != 0) return;
    *(u8 *)data_02075120 += 1;
    *(u32 *)data_0208b258 += 1;
    *(u32 *)(*(u8 **)data_0208b288 + 0x11c) += 1;
    p = (u32 *)(data_027c0000 + 0x3000);
    p[0x3fe] |= 1;
    func_0203e69c();
}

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

void func_020333e4(void) {
    u16 i;
    s32 top = (*(s16 *)data_02075130) << 8;
    s32 base = 0x90 - ((((top / 2) << 5)) / 256);
    data_0208afbc[0] = func_0201a9cc(0);
    data_0208afbc[1] = func_0201a9cc(0);
    data_0208afbc[2] = func_0201a9cc(0);
    data_0208afbc[3] = func_0201a9cc(0);
    if (top < 0x80) base -= 0x10;
    for (i = 0; i < *(s16 *)data_02075130; i++) {
        func_02019a14(data_0208afbc[i], func_02033510);
        *(u32 *)(data_0208afbc[i] + 0x50) = i;
        *(u32 *)(data_0208afbc[i] + 0x20) = base + i * 32;
        *(u32 *)(data_0208afbc[i] + 0x24) = 0x60;
        *(u8 *)(data_0208afbc[i] + 0x13e) = 3;
        *(u8 *)(data_0208afbc[i] + 0x138) |= 4;
        *(u32 *)(*(u32 *)data_0208b288 + i * 4 + 0x10c) = data_0208afbc[i];
    }
}
