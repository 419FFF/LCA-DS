/* 31 functions from 0x02000000 to 0x02000FB4 (main), found by ds-decomp. */
#include "common.h"

extern u32 data_0208b27c;
extern u32 data_0207512c;
void func_02000c70(void);
void func_02000bcc(void);
void func_02000b5c(void);
void func_0203ec80(void);
void func_02033bb0(void);
void Halt(void)
{
    software_interrupt(6);
    return;
}

void func_02000900(u32 value, u32 *dst, u32 size) {
    u8 *end = (u8 *)((u8 *)dst + size);
    do {
        *(u32*)dst = value;
        dst++;
    } while ((s32)(u8*)dst < (s32)end);
}

void AutoloadCallback(void) { }

void func_02000afc(void) { }

void main(void) {
    u32 *p = &data_0208b27c;
    *p = 0;
    func_02000c70();
    func_02000bcc();
    func_02000b5c();
    func_0203ec80();
    func_02033bb0();
}

void func_02000b5c(void) {
    u32 r0, r4, result, result2;
    r0 = func_02003738(0);
    r4 = func_02003724(0);
    result = func_0200394c(0, r4, r0, 1);
    func_020035dc(0, result);
    r0 = func_02003738(0);
    r4 = func_02003724(0);
    result2 = func_020038ac(0, r4, r0);
    func_02003a08(0, result2);
}

void func_02000bcc(void) {
    static const u32 _L_02000c64=0x1ff, _L_02000c68=0x7000400, _L_02000c6c=0x5000400;
    volatile u32 a,d,b,c,e;
    func_02001c60(_L_02000c64); b=0; func_02004470(b,0x6800000,0xa4000);
    func_02001a60(); a=0xc0; func_02004470(a,0x7000000,0x400);
    c=0; func_02004470(c,0x5000000,0x400); d=0xc0; func_02004470(d,_L_02000c68,0x400);
    e=0; func_02004470(e,_L_02000c6c,0x400);
}

extern u32 data_0209a04c;
extern void func_02033ee4(void);
void func_02000d2c(void);
void func_02000c70(void) {
    u8 stack[12];
    u32 value;
    func_02003590(); func_0200721c(3); func_0200171c(); func_02001884();
    func_02007c90(); func_0200921c();
    if (func_02007c04(stack)==0) func_02004078();
    func_02007b00(stack); func_020017fc();
    value=*(volatile u32 *)0x04001000;
    *(volatile u32 *)0x04001000=value & 0xfffeffff;
    data_0209a04c=0;
    func_02002368(1,func_02033ee4); func_020022fc(1);
    value=*(volatile u16 *)0x04000208;
    *(volatile u16 *)0x04000208=1;
    func_0203ef0c(0); func_02009e90(func_02000d2c); func_02001854(1);
}
extern u32 name;
void func_02000d2c(void) { data_0207512c=1; *(volatile u32 *)&data_0207512c=1; }

void func_02001dec(u32 x);
void func_02001c80(u32 x);
void func_0200173c(u32 a, u32 b, u32 c);
void func_02001bb4(u32 x);
void func_02001b38(u32 x);
void func_02001720(u32 x);
void VBlankIntrWait(void);
void func_020017b0(void);
void func_02000d44(void) {
    volatile u16 *p;
    volatile u32 *d;
    func_02001dec(1);
    func_02001c80(2);
    func_0200173c(1, 0, 0);
    d = (volatile u32 *)0x04000000;
    *d = (*d & 0xffffe0ff) | 0x1b00;
    p = (volatile u16 *)0x04000008;
    *p = (*p & 0x43) | 0x4004;
    p = (volatile u16 *)0x0400000a;
    *p = (*p & 0x43) | 0x420c;
    p = (volatile u16 *)0x0400000e;
    *p = (*p & 0x43) | 0x404;
    d = (volatile u32 *)0x04000000;
    *d = (*d & 0xffcfffef) | 0x10;
    p = (volatile u16 *)0x04000008;
    *p = (*p & ~3) | 3;
    p = (volatile u16 *)0x0400000a;
    *p = (*p & ~3) | 2;
    p = (volatile u16 *)0x0400000c;
    *p = (*p & ~3) | 1;
    p = (volatile u16 *)0x0400000e;
    *p = *p & ~3;
    p = (volatile u16 *)0x04000008;
    *p = *p & ~0x40;
    p = (volatile u16 *)0x0400000a;
    *p = *p & ~0x40;
    p = (volatile u16 *)0x0400000c;
    *p = *p & ~0x40;
    p = (volatile u16 *)0x0400000e;
    *p = *p & ~0x40;
    p = (volatile u16 *)0x04000050;
    *p = 0xdf;
    func_02001bb4(4);
    func_02001b38(8);
    func_02001720(0);
    d = (volatile u32 *)0x04001000;
    *d = (*d & 0xffffe0ff) | 0x1900;
    p = (volatile u16 *)0x04001008;
    *p = (*p & 0x43) | 0x290;
    p = (volatile u16 *)0x0400100e;
    *p = (*p & 0x43) | 0x404;
    d = (volatile u32 *)0x04001000;
    *d = (*d & 0xffcfffef) | 0x10;
    p = (volatile u16 *)0x04001008;
    *p = (*p & ~3) | 3;
    p = (volatile u16 *)0x0400100a;
    *p = (*p & ~3) | 2;
    p = (volatile u16 *)0x0400100c;
    *p = (*p & ~3) | 1;
    p = (volatile u16 *)0x0400100e;
    *p = *p & ~3;
    p = (volatile u16 *)0x04001008;
    *p = *p & ~0x40;
    p = (volatile u16 *)0x0400100a;
    *p = *p & ~0x40;
    p = (volatile u16 *)0x0400100c;
    *p = *p & ~0x40;
    p = (volatile u16 *)0x0400100e;
    *p = *p & ~0x40;
    p = (volatile u16 *)0x04001050;
    *p = 0xdf;
    VBlankIntrWait();
    func_020017b0();
    d = (volatile u32 *)0x04001000;
    *d = *d | 0x10000;
    data_0209a04c = 1;
}

extern u32 _L_02000d18;
extern u32 _L_02000d1c;
extern u32 _L_02000d20;
extern u32 _L_02000d24;
extern u32 _L_02000d28;
extern u32 data_0207512c;
