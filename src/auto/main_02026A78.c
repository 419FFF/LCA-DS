/* 16 functions from 0x02026A78 to 0x02027960 (main), found by ds-decomp. */
#include "common.h"
extern u32 data_020799f8;
extern u32 data_02079a04;
extern u32 data_02079a0c;
extern u32 data_02079a2c[];
extern void func_02027790(void);
extern void func_0201d5b8(u32, u32, s32, s32);

extern u16 func_02034638(u16 param_1, u16 param_2);

u16 func_02034610(u32 param_1) { return func_02034638(0x69,param_1); }
extern unsigned int data_02079928;
extern unsigned char data_02079a94[80];
extern unsigned int data_0208b288;
void func_02026b48(void) {
    *(volatile u16 *)0x0400000A = (*(volatile u16 *)0x0400000A & 0x43) | 0x420C;
    data_02079928 = 0;
}

extern unsigned short addr_t1;
extern unsigned short addr_t2;
extern unsigned short addr_t3;
extern unsigned int addr_t4;
void func_02026b7c(void) {
    unsigned short temp_val;

    *(unsigned short *)addr_t1 = 0x0;
    *(unsigned short *)addr_t2 = 0x0;

    temp_val = *(unsigned short *)addr_t3;

    temp_val &= 0x43;
    temp_val |= 0x290;

    *(unsigned short *)addr_t3 = temp_val;

    *(unsigned int *)addr_t4 = 1;
}

extern int func_02014b40(void *, void *);
void func_02026bc4(unsigned short a, unsigned int b) { func_02034638((unsigned short)b, a); }

unsigned int func_02026bdc(void *arg) {
    register u32 r4, r5, r6;
    extern unsigned char data_02079a94[80];
    extern unsigned int data_0208b288;
    unsigned int *count_ptr = (unsigned int *)data_02079a94 + 0x28;
    unsigned char *ctx = (unsigned char *)data_0208b288;
    for (r5 = 0; r5 < *(unsigned int *)count_ptr; r5++) {
        register u32 r1, r2;
        register u32 obj_ptr = ctx[0];
        register u32 base_addr = obj_ptr + 0x62 + obj_ptr + 0x5e;
        unsigned char tmp[8];
        for (r4 = 0; r4 < 4; r4++) { 
            tmp[r4 * 2] = base_addr + 0x20 + r4 * 2;
            tmp[r4 * 2 + 1] = base_addr + 0x21 + r4 * 2;
        }
        if (func_02014b40(tmp, arg) == 0) return r5;
    }
    return 0xff;
}

static void func_02026c88(void) { 
  extern unsigned int data_0208b288;
  unsigned char *ctx = (unsigned char *)data_0208b288;
  unsigned int index = *(u32 *)(ctx + 0x188); 
}

extern void func_02012950(void *, void *, unsigned int);
extern unsigned int data_02079a00, data_02079a04, data_02079a10, data_02079a1c;


void func_02026ccc(unsigned int index, void *dst) {
    extern unsigned int data_0208b288;
    unsigned char *ctx = (unsigned char *)data_0208b288;
    unsigned int *indices = *(unsigned int **)(ctx + 0x188);
    unsigned char *base = *(unsigned char **)(ctx + 0x178);
    func_02012950(dst, base + indices[index], 0x20);
}

void func_02026fc8(void) {
    int i;
    for (i = 0; i < 0x400; i++) {
        ((u16 *)data_02079a00)[i] = i;
        ((u16 *)data_02079a04)[i] = ((u16 *)data_02079a00)[i];
    }
    for (i = 0; i < 0x100; i++) {
        ((u16 *)data_02079a10)[i] = 0;
        ((u16 *)data_02079a1c)[i] = ((u16 *)data_02079a10)[i];
    }
}
extern unsigned int data_02079a08;
extern unsigned int data_02079a0c;
void func_02027740(u32 a) {
    u32 i = (a << 25) >> 16;
    u16 *p = (u16*)data_02079a08 + i;
    u16 *q = (u16*)data_02079a0c + i;
    func_020013e8(0, q, 0x400);
    func_020013e8(0, p, 0x400);
}
extern u32 data_0208b288;
extern unsigned int data_0208b288;
extern struct s_struct_0208b288 *data_0208b288p;

struct s_struct_0208b288 { 
  void (*callback)(void);      /* offset 0x0 */
  unsigned char unknown[0x100];        /* padding to reach offsets */
};
