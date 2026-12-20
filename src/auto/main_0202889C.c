/* 11 functions from 0x0202889C to 0x02029854 (main), found by ds-decomp. */
#include "common.h"

void func_02028f88(void) {
    extern u8 *func_0201a9cc(int);
    extern void func_0201980c(u8 *, u32, u32);
    extern void func_02019a14(u8 *, void *);
    extern void func_020290c8();
    extern void func_020013e8(u32, u32, u32);
    extern void func_020345d0(u32, void *);
    extern u8 *data_0208acf0;
    extern u8 *data_0208acec;
    extern u8 *data_0208b288;
    extern u8 data_02045bf4[];
    extern u16 data_0208ace8;
    extern u8 data_02048138;
    u8 *p = func_0201a9cc(0);
    p[0x138] |= 4;
    p[0x128] = 0xc;
    *(u32 *)(p + 0x24) = 0xf0;
    *(u32 *)(p + 0x20) = *(u32 *)(p + 0x24);
    func_0201980c(p, 0x270, 0);
    func_02019a14(p, func_020290c8);
    data_0208acf0 = p;
    p = func_0201a9cc(0);
    p[0x138] |= 4;
    p[0x128] = 0xc;
    *(u32 *)(p + 0x24) = 0xf0;
    *(u32 *)(p + 0x20) = *(u32 *)(p + 0x24);
    func_0201980c(p, 0x271, 0);
    func_02019a14(p, func_020290c8);
    data_0208acec = p;
    p = data_0208b288;
    func_020013e8(0, *(u32 *)(p + p[0x17] * 0x34 + 0x80), 0x800);
    p = data_0208b288;
    func_020013e8(0, *(u32 *)(p + p[0x16] * 0x34 + 0x80), 0x800);
    func_020345d0(*(u32 *)(data_0208b288 + 0x16c), data_02045bf4);
    data_0208ace8 = 0xf;
    data_02048138 = 0;
}

void func_020290c8(void) {
    extern u32 *data_0208b288;
    u32 **p = &data_0208b288; // Assuming data_0208b288 is part of a structure we access via pointer-to-pointer casting.
                               // Based on the original code's logic: u32 *q=(u32 *)*p;
    u32 *q = *(u32 **)(data_0208b288); 
    if (((*(q + 3)) & 0x8) == 0) {
        func_0201ab78();
    }
}

u16 func_02029100(int param_1){extern u32 *data_0208b288;u32 v=param_1;u32 b=0;u8 *p;if(v==0x20)v=0x40;v=(u16)(v-0x20);if(v==0x10)v=0x2f;if(v==0xffffffdf)v=0x3f;if(v==9){v=8;b=1;}p=(u8*)data_0208b288[0];if(p[0x128]!=3){if(p[0x128]==1){if(v==0x81)v=10;else if(v==0x9f)v=11;else if(v==0xffffffbf)v=9;}}if(v<0xa0||v>=0x400)return (u16)(v|0xe000);{u8 *table=*(u8**)(p+0x174);v=table[v-0xa0]|(b<<10);}return (u16)(v|0xe000);}

unsigned char func_020291b4(char *p){unsigned char n=0;while(*p!=' '&&*p!=0){++p;n=(unsigned char)(n+1);}return n;}

void func_020291e4(void){extern int data_02078e18;extern void *func_0201a9cc(int);u8 val;*(int *)(data_02078e18+0x30)=0;*(int *)(data_02078e18+0x58)=0;*(int *)(data_02078e18+0x78)=0;val=*(u8*)data_02078e18;if(val==0x05){*(int *)(data_02078e18+0xc)&=~0x200;}else if(val==0x01){void *p=func_0201a9cc(0);u32 base=*(u32*)p;u32 r3=(base&0xFF00)>>8;int p_base=data_02078e18&~0xFFFFFF00UL;u8 data_dc8_byte=*(u8*)(p_base+0x16);if(data_dc8_byte!=0){u32 calculated=((u32)data_dc8_byte<<16)|r3;*(int *)(data_02078e18+0x32)=(val*4)&0xFFFF;*(unsigned short *)(data_02078e18+0x40)=calculated>>16;}}else if(val!=0){u32 local_var=(u32)(val<<5);*(u32 *)(data_02078e18+0x1a)=local_var;}}

void func_02029360(void){extern void *func_0201a9cc(int);extern void func_02019a14(void*,void*);extern void func_02029390(void);u8 *p=func_0201a9cc(0);func_02019a14(p,func_02029390);p[0x138]|=4;}

void func_02029390(u8 *p) {
    extern u32 data_02078e18;
    extern s16 data_02075130[];
    extern u32 data_0208b294[];
    extern u32 data_02078e08;
    u8 *g;
    int a, b, r, x, y, v;
    if (p[0x127] != 0) {
        func_0201980c(p, 0x24d, 0);
        *(u32 *)(p + 0x70) = *(u32 *)(p + 0xd0);
        p[0x128] = 0xc;
        *(u8 *)(*(u32 *)&data_02078e18 + 0x133) = 1;
        *(u16 *)(*(u32 *)&data_02078e18 + 0x112) = 0x100;
        *(u32 *)(*(u32 *)&data_02078e18 + 0x68) |= 0x300;
        *(u32 *)(p + 0x20) = 0xee;
        *(u32 *)(p + 0x24) = 0xba;
    }
    if ((*(u32 *)(data_0208b294[data_02075130[1]] + 0x64) & 0x100) != 0)
        *(u32 *)(p + 0xd0) = 0;
    else
        *(u32 *)(p + 0xd0) = *(u32 *)(p + 0x70);
    g = (u8 *)data_02078e08;
    a = *(int *)(p + 0x10) - *(int *)(g + 0x10);
    b = *(int *)(p + 0xc) - *(int *)(g + 0xc);
    func_02016738(a * a + b * b);
    func_02016e68();
    r = func_0201633c();
    x = func_020183a0(a << 8, r);
    y = func_020183a0(b << 8, r);
    v = func_02001548(x, y);
    *(u16 *)(p + 0x110) = (((v + 0x4000) << 8) / 0x10000) & 0xff;
}
extern const u32 data_0208b288[1];
extern const u32 data_020799f8[5];
extern const u32 data_0208ace4[3];
extern const u32 data_0208acf4[6];
extern void func_02028e94(s32 val1, u32 base);

static inline s32 clamp_to_range(s32 val) {
    if (val >= -3 && val <= 3) return val;
    return (val > 3) ? 3 : -3;
}

static inline s32 clamp_to_range_2(s32 val) {
    if (val >= -2 && val <= 2) return val;
    return (val > 2) ? 2 : -2;
}
void func_020294cc(void) {
    extern u8 data_02075120[4];
    extern const u32 data_0208b288[1];
    extern void *func_0201a9cc(int);
    
    int idx;
    
    if (data_02075120[0]) {
        for (idx = 0; idx < 8; idx++) {
            *(u32 *)(func_0201a9cc(0) + (int)(void*)0x10) = data_0208b288[0];
        }
    }
}
