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

/* Gives the cartridge bus to one of the processors (bit 15 of EXMEMCNT). */
static inline void SetCartridgeProc(volatile u16 *exmem, int proc)
{
    *exmem = (*exmem & ~0x8000) | (proc << 15);
}

typedef struct { u16 id; u16 b; u8 c; u8 f0 : 1; u8 f1 : 1; u8 f2 : 6; u8 pad[2]; u32 w8; } Shared11cd4;
extern int func_02019240();
extern int func_02012148();


extern u32 data_0207888c;
extern u32 data_02078884;
extern u32 data_02078794[];

extern u32 data_02078784;
extern int data_02078788[3];
extern u32 data_02078798;
extern u8 data_020787c0[];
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

extern void func_02011b4c(u32);
extern void func_02004078(void);

extern u32 data_020474e4[];
extern void CpuSet(const void *, void *, u32);
extern int func_02002418(void);
extern u32 data_020787a0[];

void func_02011e54(void *a, u32 b) {
 if ((b & 0x3f) == 0x11) {
   int r = 0;
   u32 v = *(u32 *)data_020787a0;
   if (v) r = ((int (*)(void))v)();
   if (r == 0) return;
   func_02011e34();
 } else func_02004078();
}

void func_02011eb4(void *a, u32 b)
{
    extern u32 data_02078794[];

    if ((b & 0x3f) == 1) {
        *(u16 *)data_02078794 = 1;
        return;
    }
    func_02004078();
}

#pragma opt_propagation off
#pragma opt_common_subs on
void func_02011ef0(void) {
    typedef struct { u16 id; u8 code[3]; u8 flags; u16 maker; u32 gameCode; } CartInfo;
    u32 buf0[2];
    u32 buf8[2];
    volatile u16 *exmem;
    u32 irq;
    int proc;
    u16 ime;
    int i;
    u8 *header;
    CartInfo *info;

    if (data_02078798 != 0) return;
    data_02078798 = 1;
    if ((*(volatile u16 *)0x4000300 & 1) == 0) return;

    irq = func_02002334(0x40000);
    ime = *(volatile u16 *)0x4000208;
    *(volatile u16 *)0x4000208 = 1;

    func_02011bd8(((u16 *)data_02078794)[1], buf0);
    proc = (*(volatile u16 *)0x4000204 & 0x8000) >> 15;
    func_02011c8c(buf8);
    SetCartridgeProc((volatile u16 *)(u32)(u64)0x4000204, 0);
    func_020042e4(0, 0x8000080, (u32)data_020787c0 + 0x80, 0x40);
    SetCartridgeProc((volatile u16 *)(u32)(u64)0x4000204, proc);
    func_02011c58(buf8);
    func_02011bb0(((u16 *)data_02078794)[1], buf0);

    header = data_020787c0;
    ((CartInfo *)0x27ffc30)->id = *(u16 *)(header + 0xbe);
    i = 0;
    do {
        ((CartInfo *)0x27ffc30)->code[i] = (header + i)[0xb5];
        i++;
    } while (i < 3);
    info = (CartInfo *)0x27ffc30;
    info->maker = *(u16 *)(header + 0xb0);
    info->gameCode = *(u32 *)(header + 0xac);

    func_02004458((void *)0xffff0020, data_020787c4, 0x9c);
    func_020034e8();
    header = data_020787c0;
    func_02011b4c((((u32)header - 0x2000000) >> 5 << 6) | 1);
    while (*(volatile u16 *)data_02078794 != 1) {
        WaitByLoop(1);
    }

    *(volatile u16 *)0x4000208;
    *(volatile u16 *)0x4000208 = ime;
    func_02002334(irq);
}
