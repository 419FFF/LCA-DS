/* 44 functions from 0x0201E544 to 0x0201F3AC (main), found by ds-decomp. */
#include "common.h"

extern u16 data_0208b288;
extern u32 data_02078e18;
extern u32 data_02078e20;
extern u32 data_0208b290;
void func_0201ab78(void);
void func_0201b340(void);
void func_02019a0c(u32, void (*)(void));
void func_02033908(u32, u32);
extern u32 data_0208b294;
struct Vec3 { u32 x, y, z; };

void func_0201e67c(u8 *param) {
    func_02033908((u32)(*(u32 *)&data_02078e18) + 0xe4, param[0]);
}

void func_0201e69c(u8 *param) {
    extern u32 data_02040288[];
    u32 val = data_02040288[param[0]];
    ((u32 *)data_02078e18)[0x74 / 4] = val;
    if (((u32 *)data_02078e18)[0x74 / 4] == 0) {
        ((u32 *)data_02078e18)[0x34 / 4] = 0;
        ((u32 *)data_02078e18)[0x30 / 4] = ((u32 *)data_02078e18)[0x34 / 4];
        ((u32 *)data_02078e18)[0x2c / 4] = ((u32 *)data_02078e18)[0x30 / 4];
    }
}

void func_0201e6f0(u8 *param){u32 high=param[1]; u32 low=param[0]; u16 value=(high<<8)|low; *(u16 *)(*(u32 *)&data_02078e18+0x10a)=value;}

void func_0201e714(u8 *param)
{
    *(u16 *)(*(u32 *)&data_02078e18 + 0x118) = param[0];
}

void func_0201e730(u8 *param){
    u32 b2, b0, b1;
    *(u16 *)(*(u32 *)&data_02078e18 + 0x102) = 0;
    *(u8 *)(*(u32 *)&data_02078e18 + 0x13c) = 0xff;
    b2 = param[2]; b0 = param[0]; b1 = param[1];
    func_0201980c(*(u32 *)&data_02078e18, (b2 << 8) | b0, b1);
    if (func_02028768(*(u32 *)&data_02078e18) == 0) return;
    if ((*(u32 *)(*(u32 *)(*(u32 *)&data_02078e18 + 0x90) + 0x64) & 0x8000000) == 0)
        *(u8 *)(*(u32 *)&data_02078e18 + 0x139) = 1;
    *(u32 *)(*(u32 *)&data_02078e18 + 0x90) = 0;
}

void func_0201e7c8(void) { return; }

void func_0201e7cc(u8 *param) {
    *(u16 *)(*(u32 *)&data_02078e18 + 0x11a) = param[1];
    *(u8 *)(*(u32 *)&data_02078e18 + 0x123) = param[0];
}

void func_0201e7f4(void) {
  return;
}

void func_0201e7f8(u8 *p) {
    struct E { int a, b, c; };
    struct S { char p0[0x2c]; int f2c; int p30; int f34; char p38[0xc]; int f44; int f48; int f4c; char p50[0x14]; u32 f64; char p68[0x24]; struct E *f8c; char p90[0x96]; u8 f126; char p127[8]; u8 f12f; char p130[0xe]; s8 f13e; };
    extern struct E data_02046518[];
    extern s16 data_02046678[];
    extern void func_0201bb80();
    extern void func_02019a14();
    int k = (int)(1024.0 * (double)p[0] / 256.0);
    int ang;
    int x;
    int z;
    int c;
    if ((*(struct S **)&data_02078e18)->f8c == 0) (*(struct S **)&data_02078e18)->f8c = data_02046518;
    x = (*(struct S **)&data_02078e18)->f8c[(*(struct S **)&data_02078e18)->f13e].a;
    z = (*(struct S **)&data_02078e18)->f8c[(*(struct S **)&data_02078e18)->f13e].c;
    ang = p[1];
    c = data_02046678[(u8)(64 - ang)];
    x = x * c / 256;
    z = z * c / 256;
    (*(struct S **)&data_02078e18)->f2c = 0;
    (*(struct S **)&data_02078e18)->f34 = 0;
    (*(struct S **)&data_02078e18)->f44 = k * x / 128;
    (*(struct S **)&data_02078e18)->f48 = k * -data_02046678[(u8)ang] / 32;
    (*(struct S **)&data_02078e18)->f4c = k * z / 128;
    (*(struct S **)&data_02078e18)->f126 = p[2];
    if ((*(struct S **)&data_02078e18)->f12f != 0) {
        if (p[2] == 0) (*(struct S **)&data_02078e18)->f126 = 1;
    }
    func_02019a14(*(struct S **)&data_02078e18, func_0201bb80);
    (*(struct S **)&data_02078e18)->f64 &= ~0x20000;
}

void func_0201e97c(void) {
    if (*(u32 *)(*(u8 **)&data_02078e18 + 0x9c) != 0) {
        func_0201ab78();
        *(u32 *)(*(u8 **)&data_02078e18 + 0x9c) = 0;
        *(u16 *)(*(u8 **)&data_02078e18 + 0x10c) = 0;
    }
}

void func_0201e9d0(void)
{
    u32 *p = (u32 *)data_02078e18;
    if (p[0xD0 / 4] != 0) {
        p[0xD0 / 4] = 0;
    }
}

void func_0201e9f0(u8 *p) {
    u32 obj = *(u32 *)&data_02078e18;
    if ((*(u32 *)(obj + 0x64) & 0x40000) == 0) return;
    func_02033908(obj + 0xe4, *p);
}
