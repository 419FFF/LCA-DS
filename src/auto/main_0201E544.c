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
void func_0201e544(u8 *param)
{
    u32 *obj;
    u32 *limits;
    u32 x;
    u32 y;
    if (*(u16 *)(*(u32 *)&data_0208b288 + 0x30) != 0)
        return;
    limits = (u32 *)(*(u32 *)&data_0208b294 + 0xc4);
    x = *(u32 *)(*(u32 *)&data_02078e18 + 0x20);
    if (x <= limits[0])
        return;
    if (x >= limits[2])
        return;
    y = *(u32 *)(*(u32 *)&data_02078e18 + 0x28);
    if (y <= limits[1])
        return;
    if (y >= limits[3])
        return;
    obj = (u32 *)*(u32 *)&data_02078e18;
    func_02033908((u32)obj + 0xe4, param[0]);
}

void func_0201e5f8(u8 *param) {
    volatile u32 *g = (volatile u32 *)&data_02078e18;
    u32 *p;
    p = (u32 *)*g;
    if (!(p[0x64/4] & 0x20000))
        return;
    p[0x4c/4] = 0;
    p = (u32 *)*g;
    p[0x48/4] = p[0x4c/4];
    p = (u32 *)*g;
    p[0x44/4] = p[0x48/4];
    p = (u32 *)*g;
    p[0x34/4] = 0;
    p = (u32 *)*g;
    p[0x30/4] = p[0x34/4];
    p = (u32 *)*g;
    p[0x2c/4] = p[0x30/4];
    func_02033908(*g + 0xe4, *param);
}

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
    b0 = param[0]; b2 = param[2]; b1 = param[1];
    func_0201980c(*(u32 *)&data_02078e18, b0 | (b2 << 8), b1);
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
    struct S { char p0[0x2c]; int f2c; int p30; int f34; char p38[0xc]; int f44; int f48; int f4c; char p50[0x14]; u32 f64; char p68[0x24]; struct E *f8c; char p90[0x96]; s8 f126; char p127[8]; s8 f12f; char p130[0xf]; s8 f13e; };
    extern struct E data_02046518[];
    extern s16 data_02046678[];
    extern void func_0201bb80();
    extern void func_02019a14();
    int k = (int)(1024.0 * (double)p[0] / 256.0);
    struct E *e;
    int sv;
    int t;
    if ((*(struct S **)&data_02078e18)->f8c == 0) (*(struct S **)&data_02078e18)->f8c = data_02046518;
    e = &(*(struct S **)&data_02078e18)->f8c[(*(struct S **)&data_02078e18)->f13e];
    sv = data_02046678[(64 - p[1]) & 0xff];
    t = data_02046678[p[1]];
    (*(struct S **)&data_02078e18)->f2c = 0;
    (*(struct S **)&data_02078e18)->f34 = 0;
    (*(struct S **)&data_02078e18)->f44 = (k * (e->a * sv / 256)) / 128;
    (*(struct S **)&data_02078e18)->f48 = (k * -t) / 32;
    (*(struct S **)&data_02078e18)->f4c = (k * (e->c * sv / 256)) / 128;
    (*(struct S **)&data_02078e18)->f126 = p[2];
    if ((*(struct S **)&data_02078e18)->f12f != 0) {
        if (p[2] == 0) (*(struct S **)&data_02078e18)->f126 = 1;
    }
    func_02019a14(*(struct S **)&data_02078e18, func_0201bb80);
    (*(struct S **)&data_02078e18)->f64 &= ~0x20000;
}

void func_0201e97c(void) {
  volatile int pad;
  if (*(u32 *)((u8 *)data_02078e18 + 0x9c) != 0) {
    func_0201ab78();
    *(u32 *)((u8 *)data_02078e18 + 0x9c) = 0;
    *(u16 *)((u8 *)data_02078e18 + 0x10c) = 0;
  }
}

void func_0201e9d0(void)
{
    u32 *p = (u32 *)data_02078e18;
    if (p[0xD0 / 4] != 0) {
        p[0xD0 / 4] = 0;
    }
}

void func_0201e9f0(u8 *p){u32 obj=*(u32 *)&data_02078e18; if(!(*(u32 *)(obj+0x64)&0x40000))return; func_02033908(obj+0xe4,*p);}

void func_0201ea30(u8 *param) {
    volatile u32 *obj;
    u32 flags;
    obj = (volatile u32 *)*(u32 *)&data_02078e18;
    flags = obj[0x64/4];
    if ((flags & 0x80000) == 0)
        return;
    func_02033908((u32)obj + 0xe4, *param);
}

void func_0201ea70(u8 *param) {
    if (*param != 0) {
        u32 *p = (u32 *)data_02078e18;
        p[25] &= ~0x800000;
    } else {
        u32 *p = (u32 *)data_02078e18;
        p[25] |= 0x800000;
    }
}

void func_0201eaac(unsigned char *p){u32 base=*(u32 *)&data_02078e18;u32 a=p[0];u32 b=p[1];if(*(u32 *)(base+a*4+0x78)==b)func_02033908(base+0xe4,p[2]);}

void func_0201eaf8(u8 *param) {
    u32 *value = (u32 *)(data_02078e18 + 0x78 + ((u32)param[0] << 2));
    *value -= param[1];
}

void func_0201eb20(u8 *param_1)
{
    u32 *p = (u32 *)(data_02078e18 + 0x78);
    p[param_1[0]] += param_1[1];
}

void func_0201eb48(u8 *param) {
    *(u32 *)(data_02078e18 + ((u32)param[0] << 2) + 0x78) = param[1];
}

void func_0201eb68(u8 *param) {
    volatile int pad;
    u32 *p = *(u32 **)&data_0208b290;
    if (param[1] != p[param[0]]) {
        return;
    }
    func_02033908(*(u32 *)&data_02078e18 + 0xe4, param[2]);
}

void func_0201ebbc(u8 *param_1) {
    u32 *values = (u32 *)data_0208b290;
    values[param_1[0]] -= param_1[1];
}

void func_0201ebe0(u8 *param_1)
{
    u32 *p = (u32 *)data_0208b290;
    p[param_1[0]] += param_1[1];
}

void func_0201ec04(u8 *param_1) {
  ((u32 *)data_0208b290)[param_1[0]] = param_1[1];
}

void func_0201ec20(u8 *param) {
    u8 temp[4];
    u32 *obj = *(u32 **)data_02078e18;
    u32 *list = (u32 *)obj[0xA8 / 4];
    if (list == 0) return;
    if (param[1] != *(u32 *)((u8 *)list + 0x78 + ((u32)param[0] << 2))) return;
    func_02033908((u8 *)obj + 0xe4, param[2]);
}

void func_0201ec80(u8 *param_1) {
    u8 *obj = (u8 *)data_02078e18;
    u32 *field = (u32 *)(obj + 0xa8);
    if (*field != 0) {
        ((u32 *)((u8 *)*field + 0x78))[param_1[0]] -= param_1[1];
    }
}

void func_0201ecb4(u8 *param_1) {
    u8 *obj = (u8 *)data_02078e18;
    u32 *field = (u32 *)(obj + 0xa8);
    if (*field != 0) {
        ((u32 *)((u8 *)*field + 0x78))[param_1[0]] += param_1[1];
    }
}

void func_0201ece8(u8 *param) {
    u32 *p = (u32 *)data_02078e18;
    u32 *q = (u32 *)p[0];
    if (q[0xA8 / 4] != 0) {
        *(u32 *)((u8 *)q[0xA8 / 4] + 0x78 + param[0] * 4) = param[1];
    }
}

void func_0201ed10(u8 *p) {
    u32 *node = (u32 *)data_02078e20;
    if (node == 0) return;
    do {
        if (data_02078e18 == node[0xA8/4])
            node[0x78/4 + p[0]] -= p[1];
        node = (u32 *)node[0x98/4];
    } while (node != 0);
}

void func_0201ed7c(u8 *param) {
    u32 *obj = (u32 *)data_02078e20;
    if (obj == 0) return;
    do {
        if (data_02078e18 == obj[0xA8 / 4]) {
            obj[0x78 / 4 + param[0]] += param[1];
        }
        obj = (u32 *)obj[0x98 / 4];
    } while (obj != 0);
}

void func_0201ede8(u8 *p) {
    u32 *node = *(u32 **)&data_02078e18;
    if (node == 0) return;
    do {
        if (*(u32 *)&data_02078e20 == node[0xa8/4]) {
            u32 *dst = node + 0x78/4;
            dst[p[0]] = p[1];
        }
        node = (u32 *)node[0x98/4];
    } while (node != 0);
}

void func_0201ee30(u8 *p) {
    u8 *obj=(u8 *)*(u32 *)data_02078e18;
    if(obj[0x12f]) { func_02033908(obj+0xe4,p[0]); return; }
    if(obj[0x131]) { func_02033908(obj+0xe4,p[0]); return; }
    if(obj[0x124]) func_02033908(obj+0xe4,p[0]);
}

void func_0201eeb8(u8 *p) {
    u32 *node = (u32 *)data_02078e20;
    if (node == 0) return;
    do {
        if (*(u16 *)((u8 *)node + 0x106) == p[0])
            node[0x78/4 + p[1]] -= p[2];
        node = (u32 *)node[0x98/4];
    } while (node != 0);
}

void func_0201ef08(u8 *p) {
    u32 *node = (u32 *)data_02078e20;
    if (node == 0) return;
    do {
        if (*(u16 *)((u8 *)node + 0x106) == p[0])
            node[0x78/4 + p[1]] += p[2];
        node = (u32 *)node[0x98/4];
    } while (node != 0);
}

void func_0201ef58(u8 *p) {
    u32 *node = (u32 *)data_02078e20;
    if (!node) return;

    do {
        // Compare the 16-bit value at offset 0x106 with p[0]
        if (*(u16 *)((u8 *)node + 0x106) == p[0]) {
            // If match, update/store node data.
            node[(0x78 / 4) + p[1]] = p[2];
        }

        // Move to next node pointer (stored at offset 0x98 relative to the current node)
        node = (u32 *)node[(0x98 / 4)];
    } while (node);
}

void func_0201ef9c(void) {
    u8 *obj = *(u8 **)&data_02078e18;
    if (obj[0x125] & 8) {
        *(u32 *)(obj + 0x70) = *(u32 *)(obj + 0xd0);
        *(u32 *)(*(u8 **)&data_02078e18 + 0x6c) = 0x2d;
        func_02019a0c(*(u32 *)&data_02078e18, func_0201b340);
    } else {
        func_0201ab78();
    }
}

extern void func_0202f30c(u32);
void func_0201f0e8(u8 *p) {
    *(u8 *)(*(u32 *)&data_0208b288 + 0x12d) = p[0];
    func_0202f30c(*(u32 *)&data_0208b294);
}

void func_0201f1dc(void) { return; }

u32 func_0201f2b8(void *param_1, u32 param_2) { 
    char r0; 
    return 0; 
}

extern u32 data_02078e20;
