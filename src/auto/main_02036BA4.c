/* 11 functions from 0x02036BA4 to 0x02037B50 (main), found by ds-decomp. */
#include "common.h"
extern u16 data_02090804;
extern u32 data_0208b284, data_0208b288, data_02078dc8;
extern u8 data_02072e80[], data_02072e90[], data_02045bf4[], data_0208b954[];
extern u8 data_02072ea0[], data_02072ea4[], data_02072ea8[], data_02072eac[], data_02072eb0[];
extern u32 data_02073100, data_0208b26c;
extern u16 data_02072c50;
extern void func_0203f3d4(void);

void func_02036e08(u32 a){u32 mask;u16 *p;u16 x0,x1,x2,x3,x4,x5;if(func_0200dc74(a,1)!=0)return;mask=(u16)~(1<<a);func_02003ffc();p=(u16*)((u8*)&data_02090804+2);x0=p[0];x1=p[1];x2=p[2];x3=p[3];x4=p[4];x5=p[5];x0&=mask;x1&=mask;x2&=mask;x3&=mask;x4&=mask;x5&=mask;p[0]=x0;p[1]=x1;p[2]=x2;p[3]=x3;p[4]=x4;p[5]=x5;func_02004010();func_0200f798(a);}

void func_02036f68(u32 a,u32 b){func_020366f4(2);if(func_0200fa68(b)){func_020366f4(7);return;}if(func_02036ea4(a)==0)func_02004078();}

void func_02036fcc(u32 param_1, u32 param_2) {
    u8 sp_7c[0x7c];
    u8 *sp = (u8 *)(&sp_7c);
    
    u8 byte_a;
    u8 byte_b;
    u8 combined;
    u16 word_at_40;
    
    func_02004138(sp + 0x28);
    
    byte_a = sp[0x2a];
    byte_b = sp[0x29];
    combined = (byte_a & 0xf0) | (byte_b & 0xf);
    sp[0x2a] = combined;
    
    word_at_40 = *(u16 *)(sp + 0x40);
    sp[0x2f] = (u8)((word_at_40 << 1) & 0xff);
    
    func_02004588(sp + 0x2a, sp + 0x2e);
    
    if (func_0200fea8(0x100, param_1, sp, sp[0x2f], sp[0x2a]) == 0) {
        return;
    }
    func_02004078(sp + 0x2a);
    
    func_0200fd94(0x100, 3);
    
    func_0200de74(word_at_40, sp + 0x2f);
}

void func_020372b8(int mode) {
    int found = 0;
    int w;
    func_0203495c();
    if (func_02034fc0() != 1) {
        do {
            VBlankIntrWait();
        } while (func_02034fc0() != 1);
    }
    func_02034914();
    *(u32 *)&data_0208b284 = (u32)func_0203f3d4;
    func_020010c0(3);
    func_0203f70c();
    *(u8 *)&data_02078dc8 = 1;
    func_02026900(data_02072e80);
    func_02026828(data_02072e90);
    func_0203f370(0, (u16)(*(u8 *)(data_0208b288 + 0x128) * 4 + 0x18), 10, 14, 12, 4);
    func_0203459c(*(u32 *)(data_0208b288 + 0x16c), data_02045bf4);
    w = (u16)func_02012a1c(data_0208b954, data_02072ea0, func_02034610(0x17));
    func_02024f80(4, (w + 2) & 0xff, 8, *(u16 **)&data_02073100);
    func_02001450(data_0208b954, 5, 1);
    func_02012a1c(data_0208b954, data_02072ea4, func_02034610(0x1a));
    func_02001450(data_0208b954, 9, 1);
    func_02012a1c(data_0208b954, data_02072ea8, func_02034610(0x1b));
    func_02001450(data_0208b954, 10, 1);
    switch (mode) {
    case 0:
        func_02012a1c(data_0208b954, data_02072eac, func_02034610(0x18));
        func_02001450(data_0208b954, 6, 1);
        break;
    case 1:
        func_02012a1c(data_0208b954, data_02072eb0, func_02034610(0x19));
        func_02001450(data_0208b954, 6, 1);
        break;
    }
    func_02000fb4(3);
    while (1) {
        func_02034604();
        func_0203ef0c(0);
        func_0203ee30();
        if (func_0203ed94(&data_0208b26c, 1) != -1) found = 1;
        if (data_02072c50 & 0x2fff) found = 1;
        if (found) {
            func_0203f370(12, (u16)(*(u8 *)(data_0208b288 + 0x128) * 4 + 0x18), 10, 14, 12, 4);
            func_020084fc();
        }
    }
}

extern u16 data_02090804;

