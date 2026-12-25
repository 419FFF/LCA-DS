/* 36 functions from 0x02038AC8 to 0x02039A94 (main), found by ds-decomp. */
#include "common.h"
typedef struct { s32 flag : 1; } Func39080Bits;

void func_02004b34(u32);
int func_02006d24(void *, int, int);
int func_02006d90(void *, void *, u32);
void func_02038c2c();
u32 func_0203acf0(void *, int);
void func_020388ec(void *);
void *func_02038870(u32);
void func_02038988(void *, void *);
extern u8 data_02090b20[];
extern u32 data_02091478;
extern u8 data_02091388[80];
extern u8 data_02091374[80];
extern u32 data_02091370;
extern u32 data_0209136c;
typedef struct { u32 owner; u32 chunk; u32 off; u32 dst0; u32 dst1; } Func39140Slot;
extern Func39140Slot data_020913d8[8];
typedef struct {
    u8 pad0[8]; u32 arg; u32 dst0; u32 dst1; u32 size; u32 chunk;
    u8 pad1[0x10]; u32 count; void (*fn)(u32, u32, u32, u32, u32); u32 arg2;
} Func39140Obj;
s32 func_020183a0(u32, u32);
static inline void Func39140Inc(u32 *p) { *p += 1; }

extern u8 data_02090ea0[];
extern u8 data_02090b38[];
extern u8 data_02090b14[];
extern u8 data_02090b08[];
extern u8 data_020912e0[];

void *func_02038784(void);

extern u32 func_020031cc(void *, u32, u32);
extern u32 func_02003514(u32, u32);

void func_020397a8(void);
void func_02004444();
void func_0200354c();
void func_02039450();
u32 func_020397f0(u32 a, u32 b, u32 c, u32 d, u32 e, u32 f, u32 g)
{
    volatile u32 z;
    func_020397a8();
    if (*(u32 *)data_02091388) return 0;
    z = 0;
    func_02004444(z, a, b);
    func_0200354c(a, b);
    func_02039450(1, a, a + (b >> 1), b >> 1, c, 0, 0, 1, d, 0x7f, 0, 0x7f, e, f, g);
}

void func_020398b0(void) { u32 *p=(u32 *)data_02091388;if(!p[0])return;if(p[1])return;{u32 *q=p+14;int x;func_0203ac30(q);if(p[18]!=0&&func_0203ac18(q)!=0){func_02039354();return;}x=func_0203ac50(q)>>8;if(x==p[19])return;func_02004974(p[8],x,0);p[19]=x;}}

extern u32 data_02091370;
extern u8 data_02091388[80];
void func_02039960(void) { *(unsigned int *)(void *)&data_02091370=0;*(unsigned int *)(void *)&data_02091388[0]=0; }

void func_02039980(void *a, void *b, u8 *p) { *(u32 *)(p + 0x80)=0; }

void func_0203998c(void *a, void *b, u8 *p) { *(u32 *)(p + 0x7c)=0; }

void func_02039998(int a, int b, int *c) { * (int *)((char *)c + 0x84) = 0; }

void func_020399a4(unsigned int a,unsigned int b) { u8 *p=(u8 *)data_02091478; u8 *q=(u8 *)*(u32 *)(p+0x7c); *(u32 *)(q+a*16+0x14)=b; }

u32 func_020399c0(u32 a) { u8 *p = (u8 *)data_02091478; u8 *q = (u8 *)*(u32 *)(p + 0x7c); if (a >= *(u32 *)(q + 8)) return 0; return *(u32 *)(q + a * 16 + 0x14); }

int func_020399e8(unsigned int a,void *b,unsigned int c,int d) { u8 *p=(u8 *)data_02091478;u8 *q=(u8 *)*(u32 *)(p+0x7c);u32 *r;int x;if(a>=*(u32 *)(q+8))return -1;r=(u32 *)(q+0xc+a*16);x=r[1]-d;if(c>(unsigned int)x)c=x;if(func_02006d24(p+0x30,r[0]+d,0)==0)return -1;return func_02006d90(p+0x30,b,c);}

u32 func_02039a6c(u32 a) { u8 *p = (u8 *)data_02091478; u8 *q = (u8 *)*(u32 *)(p + 0x7c); if (a >= *(u32 *)(q + 8)) return 0; return *(u32 *)(q + a * 16 + 0x10); }

extern unsigned int data_02091478;
extern u8 data_02091374[80];
extern u8 data_02091388[80];
extern unsigned int data_02091478;
extern unsigned int data_02091478;
extern unsigned int data_02091478;
extern unsigned int data_02091478;
