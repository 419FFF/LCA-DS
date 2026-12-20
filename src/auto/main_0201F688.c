/* 34 functions from 0x0201F3AC to 0x02020390 (main), found by ds-decomp. */
#include "common.h"
typedef struct Vec3W { u32 x, y, z; } Vec3W;
extern u32 data_02078e18;extern u32 data_0208b288;
extern u32 data_0208b28c;
extern u32 data_020478a4;
extern const u8 data_02045cb4[];
extern u8 data_02077128[];
extern u32 data_0208b290;
extern u32 data_0208b954[];
extern u32 data_0204789c;
extern u32 data_020478a0;
extern void (*_L_0201f724)(u32, u32);
extern void (*_L_0201f7c4)(void*, int);
extern void (*_L_0201f7c8)(char*, u32);


extern void func_02033af0();

void func_0201f688(void) {
    func_02019a14(*(u32*)&data_02078e18, 0);
    (*(u32**)&data_02078e18)[0x64/4] &= ~0xe0000u;
    (*(u32**)&data_02078e18)[0x34/4] = 0;
    (*(u32**)&data_02078e18)[0x30/4] = (*(u32**)&data_02078e18)[0x34/4];
    (*(u32**)&data_02078e18)[0x2c/4] = (*(u32**)&data_02078e18)[0x30/4];
}

void func_0201f6e8(void){func_0203388c((u8 *)data_02078e18+0xe4,0);}

void func_0201f708(void) { func_0203388c((u8 *)data_02078e18+0xe4,1); }

void func_0201f728(u8 *p) {
 if (*p != 0) { *(u32 *)(*(u32 *)&data_02078e18+0x64) |= 0x10000; return; }
 *(u32 *)(*(u32 *)&data_02078e18+0x64) &= ~0x10000u;
 *(u32 *)(*(u32 *)&data_02078e18+0x30)=0;
}

void func_0201f774(void) {
    u8 *p = *(u8 **)&data_02078e18;
    u8 *g;
    if (*(u8 *)(p + 0x134)) {
        g = *(u8 **)&data_0208b288;
        *(Vec3W *)(g + 0x58) = *(Vec3W *)(*(u8 **)(p + 0xc8) + 0xc);
    } else {
        g = *(u8 **)&data_0208b288;
        *(Vec3W *)(g + 0x58) = *(Vec3W *)(p + 0x20);
    }
}

void func_0201f7cc(u8 *param) {
    u32 high=param[1];
    u32 low=param[0];
    u16 value=(high<<8)|low;
    *(u16 *)(*(u32 *)&data_02078e18+0x10c)=value;
}

void func_0201f7f0(void) {
    u32 *data = (u32 *)data_02078e18;
    u8 flag = data[0x4a];
    if (flag == 5) {
        *(u8 *)(data + 0x13d/4) = 0x2000000;
    }
}

void func_0201f994(void){u32 *gp=&data_02078e18;u32 *op=&data_0208b288;u32 value=*gp;u32 obj=*op;*(u32 *)(obj+0x1b4)=value;*(u8 *)(*(u32 *)op+0x1f)=0;}

void func_0201fbac(u8 *p) { *(u8 *)(*(u32 *)&data_02078e18+0x128)=*p; }

void func_0201fbc4(u8 *param) {
    u32 *global=(u32 *)&data_02078e18;
    u32 value=param[0];
    u32 base=*global;
    *(u8 *)(base+0x125)=value;
    value &= 8;
    if (value) {
        base=*global;
        *(u8 *)(base+0x139)=0;
    }
}

void func_0201fbf0(u8 *p) { u32 *ptr = (u32 *)data_02078e18; u32 *obj = *ptr; obj[25] &= ~0x700000; switch (*p) { case 0: obj[25] |= 0x100000; break; case 1: obj[25] |= 0x200000; break; case 2: obj[25] |= 0x400000; break; default: obj[25] |= 0x100000; break; } }

extern void func_0201bf84(int);
void func_0201fc78(void) { func_02019a14(*(u32*)&data_02078e18, func_0201bf84); { u32 *p = (u32*)(*(int*)&data_02078e18+0x64); *p &= ~0x20000; } }

void func_0201fcb8(void) {
    u32 *p=(u32 *)*(u32 *)&data_02078e18;
    p[0x64/4] &= ~0x20000u;
}

void func_0201fcd4(u8 *p) { if (*p == 0) { (*(u32 **)&data_02078e18)[25] &= 0xfeffffff; } else { (*(u32 **)&data_02078e18)[25] |= 0x1000000; } }

void func_0201fd10(unsigned char *p){u32 *base=*(u32 **)&data_02078e18;if(*(u8 *)((u32)base+0x132)==0)return;func_02033908((void *)((u32)base+0xe4),p[0]);}

void func_0201fd50(u8 *arg) { u32 state=*(u32 *)&data_02078e18; u32 *table=(u32 *)state; u32 value=*(u32 *)((u8 *)table+(*arg)*4+0x78); func_02012a1c(data_0208b954,(u32)&data_0204789c,value); func_02033af0(data_0208b954); }

void func_0201fd98(u8 *arg) { u32 value = ((u32 *)*(u32 *)&data_0208b290)[*arg]; func_02012a1c(data_0208b954, (u32)&data_020478a0, value); func_02033af0(data_0208b954); }

void func_0201fddc(void) { func_02033af0(); }

void func_0201fde8(void) { u32 s=*(u32 *)&data_0208b288; u32 idx=*(u8 *)(s+0x12d); func_02004588((u8 *)data_02045cb4+idx*0x20,(void *)0x05000200,0x20); func_02004588((u8 *)data_02045cb4+idx*0x20,(void *)0x05000600,0x20); }

extern u32 data_0208b954[];
extern u32 data_0204789c;
extern u32 data_020478a0;
extern u32 data_0208b290;
void func_0201fe4c(void) {
    *(u8 *)(*(u32 *)&data_0208b288 + 0x12e) = 1;
}
