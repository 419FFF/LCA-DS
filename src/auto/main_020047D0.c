#include "common.h"

typedef struct { u32 w[8]; } Block32;

static const u32 _L_020041b0 = 0x027ffc80;
extern void func_01ff81ac(int, u32, u32, u32);
void func_01ff81e4(s32, u32, u32, u32);
extern void func_02004428(const unsigned char *src, unsigned char *dst, int size);
extern u32 func_02003ffc(void);
extern void func_02005264(u32);
extern void func_02004010(u32, u16);
extern u32 data_020754ec;
extern u32 data_020754fc;
extern u32 data_020754f0;
extern int func_0200577c(int, int, int);
extern void func_02005858(int, void (*)(u32,u32));
extern int func_02003114(void);
extern int func_02005830(int, int);
extern void func_02004cc4(u32,u32);
typedef struct { u32 a,b,c,d,e,f,g,h; } EightWords;

extern u32 data_020754f4;
extern u32 data_02075448;
extern u32 data_02075440;
extern u8 func_02003d2c[];
extern void func_0200514c(void);extern u16 data_020754cc;
extern u32 data_020754d8[2];
extern u32 data_020754d4;
extern u32 data_020754d0;
extern u16 name;
void func_02004778(u32, u32, u32, u32, u32);
extern u32 data_020754e8;

extern void func_02004078(void);

extern unsigned char data_020754e4[];
extern unsigned char data_020754e0[];
extern unsigned char data_020040dc[];
extern unsigned char data_020041b0[];

extern int func_02004078_cpsr(u32 *p, void *v, u8 size);
extern u32 func_02003ffc(void);
extern void func_02004010(u32, u16);

u32 func_02003ffc(void);
void func_01ff81ac(s32, u32, u32, u32);

void func_020047d0(u32 a) { func_02004778(0x13,a,0,0,0); }

void func_020047fc(u32 a,u32 b,u32 c,u32 d,u32 e) {
    func_02004778(4,a | (e << 24),b,c,d);
}

void func_02004830(void *a, unsigned int b, void *c, unsigned int d) {
    func_02004778(3, (u32)a, b, (u32)c, d);
}

void func_02004864(void *a, unsigned int b, void *c, unsigned int d) {
    func_02004778(0x16, (u32)a, b, (u32)c, d);
}

void func_02004898(u32 a,u32 b) { func_02004778(0x1e,a,b,0,0); }

void func_020048c4(u32 a,u32 b) { func_02004778(0x1d,a,b,0,0); }

void func_020048f0(u32 a,u32 b) { func_02004778(0x1c,a,b,0,0); }

void func_0200491c(u32 p0,u32 p1,u32 p2,u32 p3,u32 p4,u32 p5,u32 p6,u32 p7,u32 p8,u32 p9) {
    func_02004778(0xb,p0 | (p8<<16),p2,p5 | ((p6<<24) | (p7<<22)),p4 | ((p3<<26) | (p1<<24) | (p9<<16)));
}

void func_02004974(u32 a,u32 b,u32 c) { func_02004778(0x11,a,b,c,0); }

void func_020049a8(u32 a,u32 b) { func_02004778(0x18,a,b,0,0); }

void func_020049d4(u32 a,u32 b) { func_02004778(0x17,a,b,0,0); }

void func_02004a00(u32 a,u32 b,u32 c,u32 d,u32 e) { u32 f=func_020052c4(a,d,e); func_02004778(0xf,a,b,c,f); }

void func_02004a44(u32 a,u32 b,u32 c,u32 d,u32 e,u32 f,u32 g) { func_02004778(0xe,c,d,(a<<31)|(b<<30)|(e<<29)|(f<<28)|(g<<27),0); }

void func_02004a90(u32 a,u32 b,u32 mask,u32 d) {
    s32 i=0;
    u32 bits=mask;
    while(i<8 && bits!=0) {
        if(bits&1) func_020052f8(i);
        i++;
        bits >>= 1;
    }
    func_02004778(10,a,b,mask,d);
}

void func_02004b00(u32 a,u32 b,u32 c,u32 d) { func_02004778(9,a,b,c,d); }

void func_02004b34(u32 a, u32 b, u32 c) { func_020047fc(a,b,0xc,c,2); }

void func_02004830(void *, unsigned int, void *, unsigned int);
void func_02004b5c(void *a, void *b) {
    func_02004830(a, 4, b, 1);
}

extern u32 data_020754e8;
void func_02004b74(void *a, void *b) { func_02004830(a, 6, b, 2); }

void func_02004b8c(u32 a) { func_02004778(1,a,0,0,0); }

void func_02004bb8(u32 a,u32 b,u32 c,u32 d) { func_02004778(0,a,b,c,d); }

u32 func_02004bec(void) {
    u32 node = data_020754ec;
    u32 next;
    if (node == 0) {
        return 0;
    }
    next = *(u32 *)node;
    data_020754ec = next;
    if (next == 0) {
        data_020754fc = 0;
    }
    return node;
}

void func_02004c24(void) { int value; do { value=func_0200577c(7,0,0); } while(value<0); }

void func_02004c58(void) {
    s32 iVar1;
    func_02005858(7, func_02004cc4);
    iVar1 = func_02003114();
    if (iVar1 != 0) {
        return;
    }
    iVar1 = func_02005830(7, 1);
    if (iVar1 != 0) {
        return;
    }
    do {
        func_0200406c(100);
        iVar1 = func_02005830(7, 1);
    } while(iVar1 == 0);
}

void func_02004cc4(u32 a, u32 b)
{
    u32 value = func_02003ffc();
    func_02005264(b);
    ((void (*)(u32))func_02004010)(value);
}

int func_02004d40(void);
int func_02004d14(void);
int func_02004fcc(int);
int func_02004f98();

int func_02004cf4(void)
{
    int a = func_02004d40();
    return (0x100 - a) - func_02004d14();
}

s32 func_02004d14(void) {
    u32 *node = (u32 *)data_020754f4;
    s32 count = 0;
    if (node == 0) return 0;
    do {
        node = (u32 *)*node;
        count++;
    } while (node != 0);
    return count;
}

extern u32 data_020754ec;
s32 func_02004d40(void) {
    u32 *node = (u32 *)data_020754ec;
    s32 count = 0;
    if (node == 0) return 0;
    do {
        node = (u32 *)*node;
        count++;
    } while (node != 0);
    return count;
}

BOOL func_02004d6c(u32 value) {
    u32 current=data_020754f0;
    if(value>current) return (value-current)>=0x80000000;
    return (current-value)<0x80000000;
}
extern u32 data_02078754;
extern u32 data_02090804;
extern u32 data_020754f0;
extern u32 data_02078758[6];
extern u32 data_02078750[10];
extern u32 data_020473c4;

extern u32 data_02090800;
static int func_02004078_cpsr(u32 *p, void *v, u8 size) { return 1; }
