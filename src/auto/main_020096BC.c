/* 29 functions from 0x0200898C to 0x02009910 (main), found by ds-decomp. */
    #include "common.h"
static inline void setbits(u32 *f, u32 m) { *f |= m; }
static inline void clearbits(volatile unsigned int *f, unsigned int m) { *f &= ~m; }
extern u16 data_020771c0;
extern int func_020091a0(u32, void *, u32);
extern void func_02008b2c(u32);
extern u32 data_02077178[4];

extern int func_02009338(void);
extern void func_020092d8(void);
extern unsigned char data_02077380[];
typedef struct {
    unsigned char pad_0[0x34];
    volatile unsigned int flags;
    unsigned char pad_38[0x98];
    unsigned int handle;
} Data_02077380;
typedef struct { u32 f0; u32 f1; u32 f2; u32 f3; u32 f4; u32 f5; } Data380;
extern u16 data_02077160;
extern u16 data_0207719c[];
extern u32 data_02077188[];
extern u32 data_02077170;
extern void func_020088a0(void);
extern int func_02005830(int, int);
extern void func_02005858(int, void *);
extern void func_020034d4(void *);

extern int func_020091a0(u32, void *, u32);
extern void func_02008b2c(u32);

extern void func_020024b8(void);
extern void func_0200948c(int, int);
extern void func_020029d0(int);
extern void func_020093b0(void);
extern void func_02009f0c(void);
extern int func_02009d48(void *);
extern void func_02009cc4(void);
extern unsigned char data_02077960[];
extern unsigned char data_02077980[];
extern void func_02009910(void);

extern void func_02009534(int, int);
extern void func_020024d4(void *);
extern u32 func_02002820(void *);
extern void func_02002828(void *, u32);

extern void func_02004588();
extern void func_02002b38();
extern void func_02005858();
void func_02009668(void);
void func_020096bc(int a, int b, int c);
extern unsigned int data_02077200[1];
extern unsigned char data_02077220[352];
extern void func_02004470(u32, u32, u32);
extern void func_0200354c(void *, u32);

extern unsigned char data_020751d4[];

#pragma optimization_level 1
void func_020096bc(int a, int b, int c)
{
    u8 *d;
    volatile u32 *flags;
    if (a != 0xb)
        return;
    if (c == 0)
        return;
    d = (u8 *)data_02077380;
    flags = (volatile u32 *)(d + 0x34);
    *flags &= ~0x20;
    func_020029d0(*(u32 *)(d + 0xd0));
}
#pragma optimization_level reset
