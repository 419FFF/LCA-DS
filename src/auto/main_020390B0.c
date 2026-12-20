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

void func_020390b0(unsigned char *p) { unsigned int n = *(unsigned int *)(p + 0x40); func_02004b00(*(int *)(p + 0x44), 0, 1u << n, 0); if (((*(unsigned int *)(p + 0x24)) << 0x1e) >> 31 == 0) { func_02008028(p + 8); func_02008010(p + 0x14); *( (unsigned int *)(p + 0x24) ) |= 2; } }

void func_02039110(unsigned char *p) { int value = *(int *)(p + 0x44); if (value == 0) return; func_02038668(); *(int *)(p + 0x44) = 0; *(int *)(p + 0x48) = 0; }

extern u32 func_020031cc(void *, u32, u32);
extern u32 func_02003514(u32, u32);
void func_02039140(Func39140Obj *o) {
    u32 q = func_020183a0(o->size, o->count);
    u32 off = q * o->chunk;
    u32 d0 = o->dst0 + off;
    u32 d1 = o->dst1 + off;
    if (data_02091370 != 0) {
        Func39140Slot *s = &data_020913d8[data_0209136c];
        s->owner = (u32)o;
        s->chunk = q;
        s->off = off;
        s->dst0 = d0;
        s->dst1 = d1;
        func_020031cc(data_02091374, (u32)s, 0);
        if ((s32)(++data_0209136c) >= 8) data_0209136c = 0;
    } else {
        func_02003514(d0, q);
        func_02003514(d1, q);
        o->fn(d0, d1, q, o->arg, o->arg2);
    }
    o->chunk++;
    if ((s32)o->chunk >= (s32)o->count) o->chunk = 0;
}

void func_02039254(void) { u32 *p=(u32 *)data_02091388; volatile int x0,x1; int n; u32 mask; if(p[0]==0)return; p[6]=0; x0=0; func_02004444(x0,p[3],p[5]); x1=0; func_02004444(x1,p[4],p[5]); func_0200354c(p[3],p[5]); func_0200354c(p[4],p[5]); n=(int)p[10]; mask=(n>=0)?(1u<<n):0; func_02004b00(p[8],p[9],mask,0); }

void func_020392f4(void) { unsigned int *p=(unsigned int *)&data_02091388; int n; unsigned int x; if(p[0]==0)return; n=(int)p[10]; func_02004a90(p[8],p[9],n>=0?1u<<n:0,0); x=func_02004da8(); func_02004e64(1); func_02004dd4(x); }

void func_02039354(void) {
    int *s = (int *)data_02091388;
    int k, r5, r7;
    if (s[0] == 0) return;
    k = s[10];
    r7 = k >= 0;
    func_02004a90(s[8], s[9], r7 ? (1 << k) : 0, 0);
    if (r7) {
        r5 = func_02004da8();
        func_02004e64(1);
        func_02004dd4(r5);
        while (func_0200311c(data_02091374, 0, 0) != 0) {
        }
    }
    if (s[9] != 0) func_02038628(s[9]);
    if (s[7] != 0) func_02038668(s[7]);
    if (r7) func_020385c4(s[10]);
    if (s[1] == 1) func_02004864(0, 0, 0, 0);
    s[0] = 0;
}

void func_020397a8(void)
{
    u32 *p = (u32 *)data_02091388;
    u32 x = p[0];
    if (x == 0) return;
    x = p[1];
    if (x != 1) return;
    func_02039354();
}

u32 func_020397f0(u32 a, u32 b, u32 c, u32 d, u32 e, u32 f, u32 g) {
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
