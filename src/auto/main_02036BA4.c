/* 11 functions from 0x02036BA4 to 0x02037B50 (main), found by ds-decomp. */
#include "common.h"
extern u16 data_02090804;
extern u32 data_02090800;
void func_02036704(void);
extern u32 data_0208b284, data_0208b288, data_02078dc8;
extern u8 data_02072e80[], data_02072e90[], data_02045bf4[], data_0208b954[];
extern u8 data_02072ea0[], data_02072ea4[], data_02072ea8[], data_02072eac[], data_02072eb0[];
extern u32 data_02073100, data_0208b26c;
extern int data_02072c0c;
extern u16 data_02072c50;
extern u16 data_02072c58;
extern u8 data_0208b260;
extern u32 data_0209087c;
extern u32 data_02079a18, data_020907fc;
extern void func_0203f3d4(void);
void func_02036c70(u32 param_1);

typedef struct {
    u8 pad0[0xD9];
    u8 unkD9;
    u8 padDA[4];
    u8 unkDE[4];
    s8 unkE2;
    u8 unkE3;
    u8 unkE4;
} DecompStruct02037558;

void func_02036ba4(void)
{
    u16 *base;
    u32 i;
    u32 bit;
    u32 mask;
    u16 v1, v2, v3, v4, v5, v6;

    func_020366f4(3);
    base = (u16 *)&data_02090804;
    i = 1;
    do {
        bit = 1 << i;
        if ((base[1] & bit) != 0 && (base[2] & bit) == 0) {
            if ((base[3] & bit) == 0) {
                mask = ~bit << 16;
                func_02003ffc(mask);
                v1 = base[1];
                v2 = base[2];
                v3 = base[3];
                v4 = base[4];
                v5 = base[5];
                v6 = base[6];
                base[1] = v1 & (mask >> 16);
                base[2] = v2 & (mask >> 16);
                base[3] = v3 & (mask >> 16);
                base[4] = v4 & (mask >> 16);
                base[5] = v5 & (mask >> 16);
                base[6] = v6 & (mask >> 16);
                func_02004010();
                func_0200f798(i);
            } else {
                func_02036c70(i);
            }
        }
        i = (u16)(i + 1);
    } while (i < 0x10);
}

void func_02036c70(u32 param_1) {
    u16 *b;
    u32 m;
    u32 bit;
    u16 v1, v2, v3, v4, v5, v6;
    if (func_0200dc74(param_1, 2) == 0) {
        m = (~(1 << param_1)) << 16;
        func_02003ffc();
        b = (u16 *)&data_02090804;
        v1 = b[1];
        v2 = b[2];
        v3 = b[3];
        v4 = b[4];
        v5 = b[5];
        v6 = b[6];
        b[1] = v1 & (m >> 16);
        b[2] = v2 & (m >> 16);
        b[3] = v3 & (m >> 16);
        b[4] = v4 & (m >> 16);
        b[5] = v5 & (m >> 16);
        b[6] = v6 & (m >> 16);
        func_02004010();
        func_0200f798(param_1);
        return;
    }
    func_02003ffc();
    b = (u16 *)&data_02090804;
    bit = 1 << param_1;
    v4 = b[4];
    v3 = b[3];
    b[3] = v3 & ~bit;
    b[4] = v4 | bit;
    func_02004010();
}

void func_02036d3c(u32 param_1) {
    u16 *b;
    u32 m;
    u16 v1, v2, v3, v4, v5, v6;
    if (func_0200dc74(param_1, 0) == 0) {
        m = (~(1 << param_1)) << 16;
        func_02003ffc();
        b = (u16 *)&data_02090804;
        v1 = b[1];
        v2 = b[2];
        v3 = b[3];
        v4 = b[4];
        v5 = b[5];
        v6 = b[6];
        b[1] = v1 & (m >> 16);
        b[2] = v2 & (m >> 16);
        b[3] = v3 & (m >> 16);
        b[4] = v4 & (m >> 16);
        b[5] = v5 & (m >> 16);
        b[6] = v6 & (m >> 16);
        func_02004010();
        func_0200f798(param_1);
        return;
    }
    func_02003ffc();
    b = (u16 *)&data_02090804;
    m = ~(1 << param_1);
    v1 = b[2];
    v2 = b[1];
    b[2] = v1 & m;
    b[1] = v2 & m;
    func_02004010();
}

void func_02036e08(u32 a){u32 mask;u16 *p;u16 x0,x1,x2,x3,x4,x5;if(func_0200dc74(a,1)!=0)return;mask=(u16)~(1<<a);func_02003ffc();p=(u16*)((u8*)&data_02090804+2);x0=p[0];x1=p[1];x2=p[2];x3=p[3];x4=p[4];x5=p[5];x0&=mask;x1&=mask;x2&=mask;x3&=mask;x4&=mask;x5&=mask;p[0]=x0;p[1]=x1;p[2]=x2;p[3]=x3;p[4]=x4;p[5]=x5;func_02004010();func_0200f798(a);}

u32 func_02036ea4(u32 param_1)
{
    u8 buf[0x48];
    u8 *p;
    u32 r;
    u32 ret = 0;

    if (*(u32 *)param_1 == 0) {
        p = NULL;
    } else {
        func_020071f4(buf);
        if (func_02006e98(buf, *(u32 *)param_1) == 0) {
            return 0;
        }
        p = buf;
    }
    r = func_0200ebf4(p);
    if (r != 0) {
        data_020907fc = data_02079a18;
        if (data_020907fc != 0 && func_0200e7bc(p, (u8 *)data_020907fc, r) != 0 &&
            func_0200e45c(param_1, data_020907fc) != 0) {
            ret = 1;
        }
    }
    if (p == buf) {
        func_02006e4c(buf);
    }
    return ret;
}

