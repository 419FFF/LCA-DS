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

void func_02009710(void) {
    volatile unsigned int *p = (volatile unsigned int *)data_02077380;
    if (p[0x34 / 4] != 0) return;
    p[0x34 / 4] = 1;
    p[0x20 / 4] = 0;
    p[0x1c / 4] = p[0x20 / 4];
    p[0x18 / 4] = p[0x1c / 4];
    p[0x24 / 4] = 0xffffffff;
    p[0x28 / 4] = 0;
    p[0x2c / 4] = 0;
    *(volatile unsigned int *)data_02077960 = 0;
    func_020093b0();
    *(void **)data_02077980 = func_02009910;
    func_02009f0c();
}

void func_02009798(void) { func_02009338(); }

void func_020097a4(u32 a, u32 b, u32 c, u32 d, u32 e, u32 f, int g) {
    extern void func_02004078(void);
    extern u32 func_02003ffc(void);
    extern void func_02004010(u32);
    extern void func_02002a78(void *);
    extern void func_02004294(u32);
    extern int func_02009a10(void *);
    extern void func_020095d4(void *);
    extern void func_020098dc(void *);
    void *q = data_02077980;
    u8 *p = data_02077380;
    u32 irq;
    if (func_02009394() == 0) {
        func_02004078();
    }
    irq = func_02003ffc();
    while (*(u32 *)(p + 0x34) & 4) {
        func_02002a78(p + 0xd4);
    }
    *(u32 *)(p + 0x34) |= 4;
    func_02004010(irq);
    *(u32 *)(p + 0x24) = a;
    *(u32 *)(p + 0x18) = b + *(u32 *)data_02077960;
    *(u32 *)(p + 0x1c) = c;
    *(u32 *)(p + 0x20) = d;
    *(u32 *)(p + 0x28) = e;
    *(u32 *)(p + 0x2c) = f;
    if (a <= 3) {
        func_02004294(a);
    }
    if (func_02009a10(q) != 0) {
        if (g != 0) return;
        func_02009798();
        return;
    }
    if (g != 0) {
        func_020095d4((void *)func_020098dc);
        return;
    }
    *(u32 *)(p + 0xd0) = *(u32 *)(data_020751d4 + 8);
    func_020098dc(p);
}

void func_020098dc(void) {
    void **p = (void **)data_02077980;
    if (func_02009d48(data_02077980) != 0) {
        ((void (*)(void *))*p)(p);
    }
    func_02009cc4();
}
extern u32 data_02077178[4];
extern u16 data_0207716c;
struct { void *field_0; void *field_4; void *field_8; void *field_c; u32 field_10; void *field_14; u32 field_18; u32 field_1c; void *field_20; void *field_24; u32 field_28; } __attribute__((packed)) struct_2 = {0};
static struct s32 {
    u32 data[0x14]; // 52 bytes of data structure
};