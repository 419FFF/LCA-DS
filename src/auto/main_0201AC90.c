/* 17 functions from 0x0201A220 to 0x0201AFCC (main), found by ds-decomp. */
#include "common.h"

typedef struct { int x, y, z; } V3_adfc;
extern u32 data_02078e1c;
extern u32 data_02078e10;
extern u32 data_02078e20;
extern unsigned int data_0208b288;
extern u16 data_02078dcc;
extern u16 data_02078de8;
void func_0201a590(u32 value);
void func_0201a5bc(u32 value);
void func_0201a5e8(u8 *object);
extern u32 data_02078e04;

extern u16 data_02078de0;
extern u32 data_02078e4c;
extern u32 data_02078df0;
extern u32 data_02078dd4;

extern u32 data_02078e00;
extern u8 data_02078e24[16];
extern s32 data_02078dec[4];
extern s32 data_02078df8[4];
extern u8 data_02078ddc[4];
extern u16 data_02078dd0;
extern u32 data_02079074[512];
extern u32 data_0208b28c;
extern u32 data_02078e18;
extern u32 data_0208b290;
extern u8 data_02078f34[320];
extern void func_020013e8(int, u32, int);
extern const u32 data_02040288[12];

void func_0201a670(void);
void func_0201ad78();
void func_0201968c();
void func_0201a5bc();
void func_0201a590();
void func_020339c0();
void func_020192e8();
void func_0201adfc();
void func_0201a5e8();
void func_0201a670();
void func_020012c0();
void func_0201afcc();
void func_0202fe74();

extern u16 data_02078de8;
extern u32 data_02078e14;

void func_0201a924(u8 *self);
void func_0201ab1c(u32 value);
void func_0201ab78(u8 *p);
void func_0201adfc(unsigned char *p);
int func_0201ae98(int object);
void func_0201aef4(u8 *object);

double func_02016738(int);
double func_02015da0(double, double);
int func_0201633c(void);

extern void *memset(void *dst, int value, unsigned long size);

extern u8 data_02078dc8;

void func_0201ac90(void) {
    u16 i;
    u16 n = 0x1ff;
    u32 zero = 0;
    for (i = 0; i < 0x200; i++) {
        data_02079074[i] = data_02078e04 + i * 0x140;
    }
    *(u16 *)data_02078ddc = n;
    data_02078dd0 = zero;
    data_02078e20 = zero;
    data_02078e1c = zero;
    data_02078e10 = zero;
    *(u16 *)&data_02078dcc = zero;
    data_02078dc8 = zero;
    *(u16 *)data_02078dec = zero;
    *(u16 *)&data_02078de8 = zero;
    data_02078de0 = zero;
    *(u16 *)&data_02078df0 = zero;
    *(u16 *)&data_02078dd4 = zero;
}


extern unsigned int data_0208b288;
extern const s32 data_0204023c[3];
void func_0201ad78(u8 *p) {
    u8 *q = *(u8 **)(p + 0xbc);
    if (q) {
        *(s32 *)(p + 0xc) = *(s32 *)(*(volatile u32 *)&data_0208b288 + 0x34) + (*(s32 *)(p + 0x20) - (s32)q[0]);
        q = *(u8 **)(p + 0xbc);
        *(s32 *)(p + 0x10) = *(s32 *)(*(volatile u32 *)&data_0208b288 + 0x38) + (*(s32 *)(p + 0x24) - (s32)q[1]);
    } else {
        *(s32 *)(p + 0xc) = *(s32 *)(p + 0x20) + *(s32 *)(*(volatile u32 *)&data_0208b288 + 0x34);
        *(s32 *)(p + 0x10) = *(s32 *)(p + 0x24) + *(s32 *)(*(volatile u32 *)&data_0208b288 + 0x38);
    }
}

void func_0201adfc(unsigned char *p) {
    V3_adfc v = *(V3_adfc *)(p + 0x20);
    *(int *)(p + 0xc) = (v.x + v.z) * 2;
    *(int *)(p + 0x10) = v.y + (v.x - v.z);
    *(int *)(p + 0xc) >>= 8;
    *(int *)(p + 0x10) >>= 8;
    if (*(unsigned char **)(p + 0xbc) != 0) {
        *(int *)(p + 0xc) -= (*(unsigned char **)(p + 0xbc))[0];
        *(int *)(p + 0x10) -= (*(unsigned char **)(p + 0xbc))[1];
    }
}

int func_0201ae98(int object)
{
    u8 *o = (u8 *)object;
    u32 p;
    int count;
    if (o[0x12b] == 0) return;
    p = *(u32 *)(o + 0xb0);
    if (p) *(u32 *)(p + 0xac) = *(u32 *)(o + 0xac);
    else data_02078e1c = *(u32 *)(o + 0xac);
    p = *(u32 *)(o + 0xac);
    if (p) *(u32 *)(p + 0xb0) = *(u32 *)(o + 0xb0);
    o[0x12b] = 0;
    count = data_02078dcc - 1;
    data_02078dcc = count;
    return count;
}

void func_0201aef4(u8 *object) {
    u32 *head;
    if (object[0x12b] != 0)
        return;
    head = &data_02078e1c;
    *(u32 *)(object + 0xac) = *head;
    *head = (u32)object;
    *(u32 *)(object + 0xb0) = 0;
    if (*(u32 *)(object + 0xac) != 0)
        *(u32 *)(*(u32 *)(object + 0xac) + 0xb0) = (u32)object;
    object[0x13a] = 0;
    object[0x12b] = 1;
    data_02078dcc++;
}

int func_0201af50(void *p) { unsigned *g=(unsigned*)data_0208b288; const int *a=data_0204023c; int x=func_02012624(*(int*)((char*)p+12)-*(int*)((char*)g+0x34)-a[0]); int y=func_02012624(*(int*)((char*)p+16)-*(int*)((char*)g+0x38)-a[2]); int z=(x+y)>>2; if(z>63)z=63; return (63-z)&255; }
extern u16 data_020795f4;
extern u32 data_020795e0;
extern u32 data_02078e30;
extern u32 data_020795e8;
extern u32 data_0207906c;
extern u16 data_02079078;
u32 (*g_func_ptr_02078ddc)(void);  // code pointer offset in BSS
u32 g_func_ptr_02079064;           // function pointer at 0xc (u32) + padding  
u32 (*g_func_ptr_02078ddc)(void);  // pointer to function at 0x444
u32 data_02079060;                // counter pointer at 0x4 (u32) + padding

