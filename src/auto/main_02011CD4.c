/* 35 functions from 0x020118D8 to 0x020128D4 (main), found by ds-decomp. */
#include "common.h"
typedef struct S8 { int x, y; } S8;
extern void func_02012898(u32, u32);
extern void func_02014c6c(char *, char *, unsigned int);

typedef struct Obj12704 {
    u8 pad0[4];
    u32 f0 : 2;
    u32 mode : 3;
    u32 f5 : 2;
    u32 kind : 3;
    u32 rest4 : 22;
    u32 state : 3;
    u32 rest8 : 29;
    u8 padC;
    u8 flagD;
    u8 padE[0x18 - 0xe];
    u32 unk18;
    u8 pad1C[0x28 - 0x1c];
    u32 unk28;
} Obj12704;

typedef struct { u32 a, b; } P2;
typedef struct { u16 id; u16 b; u8 c; u8 f0 : 1; u8 f1 : 1; u8 f2 : 6; u8 pad[2]; u32 w8; } Shared11cd4;
#define SHARED_11CD4 ((Shared11cd4 *)0x027ffc30)
#define CARTRIDGE_11CD4 ((u8 *)0x08000000)
extern int func_02019240();
extern int func_02012148();


extern u32 data_0207888c;
extern u32 data_02078884;
extern u32 data_02078794[];

extern u32 data_02078784;
extern int data_02078788[3];
extern u32 data_02078798;
extern u32 data_020787c0;
extern u32 func_02002334(u32);
extern void func_020042e4(void *, u32, u32, u32);
extern void func_02004458(void *, void *, u32);
extern void func_020034e8(void);
extern u8 data_020787c4[];
static inline void read_u16(u16 *dst, u8 *s) {
    *dst = s[0] & 0xff;
    *dst |= (s[1] << 8) & 0xff00;
}

extern int data_02078788[3];

#pragma opt_propagation off
u32 func_02011cd4(void) {
    u32 buf0[2];
    u32 buf8[2];
    u32 ret = 1;
    Shared11cd4 *s = SHARED_11CD4;
    u8 *rom;
    u8 *flags;
    if (s->id == 0xffff) {
        return 0;
    }
    if (s->f1 == 1) {
        return 0;
    }
    func_02011bd8((void *)((u16 *)data_02078794)[1], buf0);
    func_02011c8c(buf8);
    rom = CARTRIDGE_11CD4;
    if (rom[0xb2] == 0x96) {
        s = SHARED_11CD4;
        if (s->id != *(u16 *)(rom + 0xbe)) goto bad;
    }
    if (rom[0xb2] != 0x96) {
        s = SHARED_11CD4;
        if (s->id != *(u16 *)0x0801fffe) goto bad;
    }
    s = SHARED_11CD4;
    rom = CARTRIDGE_11CD4;
    if (s->w8 != *(u32 *)(rom + 0xac) && s->f0) {
bad:
        flags = (u8 *)SHARED_11CD4;
        ret = 0;
        flags -= -5;
        *flags |= 2;
    }
    func_02011c58(buf8);
    func_02011bb0((void *)((u16 *)data_02078794)[1], (int *)buf0);
    return ret;
}
void func_02011df4(void) {
    extern void CpuSet(const void *, void *, u32);
    u32 zero = 0;
    CpuSet(&zero, &data_02078794, 0x5000001);
    *(u16 *)((u8 *)&data_02078794 + 2) = func_02002418();
}

extern void func_02011b4c(u32);
extern void func_02004078(void);
void func_02011e34(void)
{
    func_02011b4c(2);
    func_02004078();
}

extern u32 data_020474e4[];
extern void CpuSet(const void *, void *, u32);
extern int func_02002418(void);
extern u32 data_020787a0[];
