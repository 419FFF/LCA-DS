/* 36 functions from 0x02039A94 to 0x0203AA84 (main), found by ds-decomp. */
#include "common.h"
typedef struct { u32 lo; u32 hi; } DecompPair8;
typedef struct { void *first; u16 ids[4]; } Func0203a500Item;
void func_0203a270(u32 a, u32 b, u32 c, u32 d);


extern void func_0203a2e0(u32, u32, u32);
extern void func_02004898(u32, u32);
extern void func_020054a4(u32);

extern u32 data_02091478;
extern u32 data_0209147c[3];
extern u32 data_02091488[3];
extern void func_02006e4c(void *);
extern u32 func_0203acf0(void *, u32);
extern u32 func_02003ffc(void);
extern void func_02004010(u32);
extern void func_0203ae54(void *, u32);

extern void *func_0203a060(u32 *, u32, u32, u32, u32);
extern void func_02039998(void);
extern void func_0203998c(void);
extern void func_02039980(void);
extern int func_02006d24(void *, u32, u32);
extern u32 func_02006d90(void *, u32, u32);

void func_02039ef0(void *a, void *b, int c, void *d) {
    extern unsigned int data_02091478;
    extern void func_02006fc4(void *, void *);
    extern void func_020071f4(void *);
    extern void func_02006ee8(void *, DecompPair8);
    extern void func_02006d90(void *,void *,int);
    extern void func_02039d10(void *,int,void *);
    *(unsigned int *)((char *)a+0x84)=0;
    *(unsigned int *)((char *)a+0x7c)=0;
    *(unsigned int *)((char *)a+0x80)=0;
    func_02006fc4((char *)a+0x74, b);
    func_020071f4((char *)a+0x30);
    func_02006ee8((char *)a+0x30, *(DecompPair8 *)((char *)a+0x74));
    func_02006d90((char *)a+0x30,a,0x30);
    if(c) func_02039d10(a,c,d);
    data_02091478=(unsigned int)a;
}

void func_02039f6c(void) { extern unsigned int func_02004da8(void); extern void func_02004e64(int); extern void func_02004dd4(unsigned int); unsigned int x=func_02004da8(); func_02004e64(1); func_02004dd4(x); }

int func_02039f90(u32 *p) { extern void *func_0203b0e4(u32,int,int); extern void func_0203a020(void *); extern void func_0203ae54(void *,void *); void *r=func_0203b0e4(*p,20,4); if(!r) return 0; func_0203a020(r); func_0203ae54(p+1,r); return 1; }
