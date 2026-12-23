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

int func_02039fe0(u32 *p, u32 value) {
    extern void func_0203af00(void *, int);
    func_0203af00((u8 *)p + 4, 0xc);
    p[0] = value;
    return func_02039f90(p) != 0;
}

void func_0203a020(void *a) { func_0203af00(a, 0); }

u32 func_0203a030(u32 *p) { extern u32 func_0203b064(u32,u32); u32 r=func_0203b064(*p,32); if(r<32) return 0; return (r-32)&~31; }

void *func_0203a060(u32 *p,u32 size,u32 x,u32 y,u32 z) { extern void *func_0203b0e4(u32,int,int); extern void *func_0203acdc(void *,int); extern void func_0203ae54(void *,void *); u32 rounded=(size+31)&~31; void *r; void *q; r=func_0203b0e4(*p,rounded+32,32); if(r==0) return 0; q=func_0203acdc(p+1,0); *(u32 *)((char *)r+8)=size; *(u32 *)((char *)r+12)=x; *(u32 *)((char *)r+16)=y; *(u32 *)((char *)r+20)=z; func_0203ae54(q,r); return (char *)r+32; }

void func_0203a0d0(u32 *p) {
    extern void *func_0203acdc(void *, int);
    extern void func_0203ad08(void *, void *);
    extern void func_0203b0a4(u32, int);
    extern void func_02039f6c(void);
    extern int func_02039f90(u32 *);
    void *head;
    void *item;
    u32 *node;
    void (*cb)(void *, u32, u32, u32);
    head = func_0203acdc(p + 1, 0);
    if (head) {
        do {
            item = func_0203acdc(head, 0);
            while (item) {
                node = (u32 *)item;
                cb = (void (*)(void *, u32, u32, u32))node[3];
                if (cb) cb((char *)node + 32, node[2], node[4], node[5]);
                item = func_0203acdc(head, (int)item);
            }
            func_0203ad08(p + 1, head);
            head = func_0203acdc(p + 1, 0);
        } while (head);
    }
    func_0203b0a4(*p, 3);
    func_02039f6c();
    func_02039f90(p);
}
