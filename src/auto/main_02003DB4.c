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
void func_02004778();
extern u32 data_020754e8;
void func_02003eb0(void)
{
  int new_var;
  u32 address = *((volatile u32 *) 0x027ffd9c);
  volatile u32 *new_var2;
  if (address < 0x02600000)
  {
    goto clear_value;
  }
  if (address < 0x02800000)
  {
    data_02075448 = address;
    goto validate;
  }
  new_var = 0x40000000;
  clear_value:
  data_02075448 = 0;

  new_var2 = (volatile u32 *) (func_02003d2c + 0xfdc);
  validate:
  if (data_02075448 == 0)
  {
    goto reset;
    goto reset;
  }

  if ((func_0200309c() & new_var) == 0)
  {
  }
  return;
  reset:
  *((volatile u32 *) 0x027ffd9c) = 0x027c3000;

  *new_var2 = 0x027c3000;
  data_02075440 = 0;
}

void func_02003f40(u32 index) {
    *(volatile u16 *)(0x04000102 + index * 4) = 0;
}

void func_02003f58(u32 index, u16 mask, u16 value) {
    *(volatile u16 *)(0x04000100 + index * 4) = ~mask;
    *(volatile u16 *)(0x04000102 + index * 4) = value | 0xc0;
}

void func_02003f78(void) {
 if (data_020754cc == 0) {
  data_020754cc=1;
  ((u32 *)data_020754d8)[0]=0;
  ((u32 *)data_020754d8)[1]=0;
  func_020022b4(4);
  data_020754d4=0;
  data_020754d0=0;
 }
}

void func_02003fe8(void) { u32 t; u32 cpsr = func_0200b0f0(0); t = (cpsr & 0x7f); }

u32 func_02003ffc(void) {
    u32 r0, r1;
    volatile u32 *r4 = (volatile u32 *)0x1F80004C;
    *(r4) = __getcpsr();
    return (*(r4) & 0x80);
}

void func_02004060(void) {
    // placeholder
}

void func_0200406c(u32 n)
{
    u32 t;
    do {
        t = n;
        n -= 4;
    } while (t >= 4);
}

void func_02004078()
{
    while (1) {
        func_02003ffc();
        func_02004060();
    }
}

void func_0200408c(u32 unused, u32 param)
{
    extern unsigned char data_020754e4[];
    u32 v;
    v = (param & 0x7f00) << 8;
    v = v >> 16;
    if (v == 0x10) {
        *(u16 *)data_020754e4 = 1;
        return;
    }
    func_02004078();
    return;
}

void func_020040d0(void)
{
    extern u16 data_020754e0;
    extern void func_0200408c(void);
    extern void func_0200564c(void);
    extern int func_02005830(u32, u32);
    extern void func_02005858(u32, u32);
    if (data_020754e0 != 0) return;
    data_020754e0 = 1;
    func_0200564c();
    while (func_02005830(12, 1) == 0) {}
    func_02005858(12, (u32)func_0200408c);
}

void func_020041b4(u32 arg) {
    func_02004588(0x027ffcf4, arg, 6);
}


void func_02004138(u8 *p) {
    u32 t;
    u8 *base = (u8 *)0x27ffc80;

    t = *(u16 *)(base + 0x64);
    p[0] = (t << 29) >> 29;
    t = base[2];
    p[1] = (t << 28) >> 28;
    p[2] = base[3];
    p[3] = base[4];
    *(u16 *)(p + 0x18) = base[0x1a];
    *(u16 *)(p + 0x4e) = base[0x50];
    func_02004428(base + 6, p + 4, 0x14);
    func_02004428(base + 0x1c, p + 0x1a, 0x34);
}


extern unsigned char data_020754e4[];
extern unsigned char data_020754e0[];
extern unsigned char data_020040dc[];
extern unsigned char data_020041b0[];
void func_020041d0(unsigned char value) { *(volatile unsigned char *)0x04000247 = value; }

void func_020041e0(s32 count, u32 mode) {
    volatile u32 *p = (volatile u32*)0x027ffc80;
    s32 i = 0;
    do {
        u32 value = p[0];
        if(value & 0x80000000) {
            u32 type = value & 0x38000000;
            if(type == mode || (type == 0x08000000 && mode == 0x10000000) || (type == 0x10000000 && mode == 0x08000000) || type != 0x18000000 && type != 0x20000000 && type != 0x28000000 && type != 0x30000000 && type != 0x38000000) {
                func_02004078(p, NULL, 1);
            }
        }
    } while(++i <= count);
}

extern int func_02004588(u32, u32, u32);
extern int func_02004078_cpsr(u32 *p, void *v, u8 size);
extern u32 func_02003ffc(void);
extern void func_02004010(u32, u16);
void func_02004294(s32 index) {
    u32 result=func_02003ffc();
    s32 i=index*6;
    volatile u16 *p=(volatile u16 *)(0x040000b0 + (i+5)*2);
    u16 value=*p&~0x3a00;
    *p=value;
    value=*p&~0x8000;
    *p=value;
    value=*p;
    value=*p;
    func_02004010(result,value);
}

void func_020042e4(int param_1, u32 param_2, u32 param_3, u32 param_4)
{
    volatile u32 *p;
    if (param_4 == 0) {
        return;
    }
    p = (volatile u32 *)(0x40000b0 + (param_1 * 3 + 2) * 4);
    while (*p & 0x80000000) {
    }
    func_01ff81e4(param_1, param_2, param_3, (param_4 >> 1) | 0x80000000);
    while (*p & 0x80000000) {
    }
}

void func_02004338(s32 a, u32 b, u32 c, u32 d)
{
    volatile u32 *p;
    if (d == 0) {
        return;
    }
    p = (volatile u32 *)(0x40000b0 + (a * 3 + 2) * 4);
    while (*p & 0x80000000) {
    }
    func_01ff81e4(a, b, c, (d >> 2) | 0x84000000);
    while (*p & 0x80000000) {
    }
}

void func_0200438c(int param_1, u32 param_2, u32 param_3, u32 param_4)
{
  volatile u32 *p;
  u32 token;
  u32 *puVar2;
  if (param_4 == 0)
  {
    return;
  }
  p = (volatile u32 *)(0x40000b0 + (param_1 * 3 + 2) * 4);
  while ((*p & 0x80000000) != 0)
  {
  }
  token = func_02003ffc();
  puVar2 = (u32 *)0x40000e0;
  *(puVar2 += param_1) = param_3;
  func_01ff81ac(param_1, (u32)puVar2, param_2, (param_4 >> 2) | 0x85000000);
  func_02004010(token, 0);
  while ((*p & 0x80000000) != 0)
  {
  }
}

void func_02004410(u16 value, u8 *dest, s32 size) {
    s32 i = 0;
    for (;;) {
        if (i >= size) break;
        *(u16 *)(dest + i) = value;
        i += 2;
    }
}

void func_02004428(const unsigned char *src, unsigned char *dst, int size) {
    int i = 0;
    for (;;) {
        if (i >= size) break;
        *(unsigned short *)(dst + i) = *(const unsigned short *)(src + i);
        i += 2;
    }
}

u32 func_02003ffc(void);
void func_01ff81ac(s32, u32, u32, u32);
void func_02004458(u32 *src, u32 *dst, u32 bytes) {
    s32 end = (s32)dst + bytes;
    while ((s32)dst < end) {
        *dst++ = *src++;
    }
}

void func_02004470(u32 value, u32 *dst, s32 size) {
    u32 *end=(u32 *)((u8*)dst+size);
    u32 *bulk=(u32 *)((u8*)dst+((size>>5)<<5));
    while((s32)dst < (s32)bulk) {
        dst[0]=value; dst[1]=value; dst[2]=value; dst[3]=value;
        dst[4]=value; dst[5]=value; dst[6]=value; dst[7]=value;
        dst+=8;
    }
    while((s32)dst < (s32)end) *dst++=value;
}

void func_020044bc(const u32 *src, u32 *dst, s32 size) {
    u32 *limit = (u32 *)((u8 *)dst + ((size >> 5) << 5));
    u32 *end = (u32 *)((u8 *)dst + size);
    while (dst < limit) {
        *(Block32 *)dst = *(const Block32 *)src;
        src += 8;
        dst += 8;
    }
    while (dst < end) {
        *dst++ = *src++;
    }
}

void func_020044f4(u8 *dst,u32 fill,u32 size) {
    u32 n, old; u32 *limit;
    if(size==0)return;
    if((u32)dst&1) { old=*(u16*)(dst-1); old&=255; *(u16*)(dst-1)=old|(fill<<8); dst++; size--; if(size==0)return; }
    if(size<2) goto finish;
    fill|=fill<<8;
    if((u32)dst&2) { *(u16*)dst=fill; dst+=2; size-=2; if(size==0)return; }
    fill|=fill<<16;
    n=size&~3;
    if(n) { size-=n; limit=(u32*)(dst+n); do { *(u32*)dst=fill; dst+=4; } while((u32*)dst<limit); }
    if(size&2) { *(u16*)dst=fill; dst+=2; }
finish:
    if((size&1)==0)return;
    old=*(u16*)dst; old&=0xff00; fill&=0xff;
    *(u16*)dst=old|fill;
}

int func_02004588(u32 a0, u32 b0, u32 param_3)
{
    u16 *param_1 = (u16 *)a0;
    u16 *param_2 = (u16 *)b0;
    u16 uVar1;
    u16 uVar2;
    u16 *puVar3;
    u16 *puVar4;
    u16 *puVar5;
    u16 *puVar6;
    u16 *puVar7;

    if (param_3 == 0) return 0;
    if (((u32)param_2 & 1) != 0) {
        if (((u32)param_1 & 1) == 0) {
            uVar1 = *param_1;
        } else {
            uVar1 = *(u16 *)((u8 *)param_1 - 1) >> 8;
        }
        *(u16 *)((u8 *)param_2 - 1) = (*(u16 *)((u8 *)param_2 - 1) & 0xff) | (uVar1 << 8);
        param_1 = (u16 *)((u8 *)param_1 + 1);
        param_2 = (u16 *)((u8 *)param_2 + 1);
        param_3 = param_3 - 1;
        if (param_3 == 0) return 0;
    }
    if ((((u32)param_2 ^ (u32)param_1) & 1) == 0) {
        puVar3 = param_2;
        if ((((u32)param_2 ^ (u32)param_1) & 2) == 0) {
            if (param_3 > 1) {
                puVar4 = param_1;
                puVar6 = param_2;
                if (((u32)param_2 & 2) != 0) {
                    puVar4 = param_1 + 1;
                    puVar6 = param_2 + 1;
                    *param_2 = *param_1;
                    param_3 = param_3 - 2;
                    if (param_3 == 0) return 0;
                }
                if ((param_3 & 0xfffffffc) != 0) {
                    puVar7 = (u16 *)((param_3 & 0xfffffffc) + (u32)puVar6);
                    puVar3 = puVar4;
                    puVar5 = puVar6;
                    do {
                        puVar4 = puVar3 + 2;
                        puVar6 = puVar5 + 2;
                        *(u32 *)puVar5 = *(u32 *)puVar3;
                        puVar3 = puVar4;
                        puVar5 = puVar6;
                    } while (puVar6 < puVar7);
                }
                param_1 = puVar4;
                puVar3 = puVar6;
                if ((param_3 & 2) != 0) {
                    param_1 = puVar4 + 1;
                    puVar3 = puVar6 + 1;
                    *puVar6 = *puVar4;
                }
            }
        } else if ((param_3 & 0xfffffffe) != 0) {
            puVar4 = param_1;
            puVar6 = param_2;
            do {
                param_1 = puVar4 + 1;
                puVar3 = puVar6 + 1;
                *puVar6 = *puVar4;
                puVar4 = param_1;
                puVar6 = puVar3;
            } while (puVar3 < (u16 *)((param_3 & 0xfffffffe) + (u32)param_2));
        }
        if ((param_3 & 1) != 0) {
            *puVar3 = (*puVar3 & 0xff00) | (*param_1 & 0xff);
        }
        return 0;
    }
    param_1 = (u16 *)((u32)param_1 & 0xfffffffe);
    uVar1 = *param_1;
    while (1) {
        uVar2 = uVar1 >> 8;
        if (param_3 < 2) break;
        param_1 = param_1 + 1;
        uVar1 = *param_1;
        *param_2 = uVar2 | (uVar1 << 8);
        param_2 = param_2 + 1;
        param_3 = param_3 - 2;
    }
    if (((param_3 - 2) & 1) != 0) {
        *param_2 = (*param_2 & 0xff00) | uVar2;
    }
    return 0;
}

u32 func_020046b8(u32 value, u32 *ptr) {
    return *(u32*)ptr;
}

void func_020046c0(s32 index, u32 a, u32 b, s32 flag) {
    func_020041e0(index, -1);
    if (flag != 0) {
        if ((*(volatile u32 *)(0x040000b0 + (index * 3 + 2) * 4) & 0x80000000) == 0) {
            func_01ff8234(index, a, b, 0xaf000001);
        }
    }
}

void func_02004738(void) {
    if (data_020754e8 != 0) {
        return;
    } else {
        data_020754e8 = 1;
        func_0200514c();
        func_02005318();
    }
}

void func_020047d0(u32 a) { func_02004778(0x13,a,0,0,0); }

void func_020047fc(u32 a,u32 b,u32 c,u32 d,u32 e) {
    func_02004778(4,a | (e << 24),b,c,d);
}

void func_02004830(void *a, unsigned int b, void *c, unsigned int d) {
    func_02004778(3, a, b, c, d);
}

void func_02004864(void *a, unsigned int b, void *c, unsigned int d) {
    func_02004778(0x16, a, b, c, d);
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
