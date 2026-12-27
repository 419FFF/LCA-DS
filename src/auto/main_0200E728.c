/* 18 functions from 0x0200E45C to 0x0200F428 (main), found by ds-decomp. */
#include "common.h"

void func_0200f22c(void);
void func_0200ef40(int a,int b,int c);

extern u8 data_020786c4[];
extern u8 data_020786e0[];
extern u8 data_020786ee[];
extern u8 data_020786e8[];
extern u8 data_020786f0[];
void func_0200ef10(void);

extern u32 data_02078754;
extern u8 data_020786c0;

/* one of the 16 parents a WM child keeps track of */
typedef struct {
    u8 gameInfo[0xe4];
    u8 packet[0x4ab];
    u8 sequence;       /* 0x58f */
    u8 unk_590;
    u8 index;          /* 0x591 */
    u8 unk_592[0xa];
    u8 header[0x14];   /* 0x59c */
    int id;            /* 0x5b0 */
    u8 *parent;        /* 0x5b4 */
    u8 unk_5b8[6];
    u16 unk_5be;
    u8 unk_5c0[2];
    u8 used;           /* 0x5c2 */
    u8 unk_5c3;
    u8 *unk_5c4;
    u8 *unk_5c8;
} ParentEntry;

typedef struct {
    u8 unk_0000[0x1300];
    u8 unk_1300[0x224];
    u8 count;          /* 0x1524 */
    u8 unk_1525[0x263];
    ParentEntry entries[16];
    u8 unk_7448[0x18];
    u8 stack[0x800];   /* 0x7460 */
    u8 thread[4];      /* 0x7c60 */
} ParentTable;

#define PARENT_TABLE (*(ParentTable **)&data_02078754)

static inline void AddCount(u8 *count, int n)
{
    *count += n;
}

static inline void SetBits(u32 *word, u32 bits)
{
    *word |= bits;
}

/* cartridge header, as the system keeps it at 0x027ffe00 */
typedef struct {
    u8 unk_00[0x20];
    u32 arm9Rom;       /* 0x20 */
    u32 arm9Entry;
    u32 arm9Ram;
    u32 arm9Size;      /* 0x2c */
    u32 arm7Rom;       /* 0x30 */
    u32 arm7Entry;
    u32 arm7Ram;
    u32 arm7Size;      /* 0x3c */
    u8 unk_40[0x20];
    u32 romControl;    /* 0x60 */
    u8 unk_64[0x1c];
    u32 romSize;       /* 0x80 */
    u8 unk_84[0xdc];
} RomHeader;

void func_0200e728(u32 *p, u32 start, u32 end, int clear) {
    u32 base = p[0];
    u32 size = p[3];
    if (start < 0x4000) start = 0x4000;
    if (end > 0x8000) end = 0x8000;
    if (start < base) start = base;
    if (end > base + size) end = base + size;
    if (start >= end) return;
    if (clear != 0) {
        func_020044f4(p[2] + start, 0, end - start);
    } else {
        func_02004588(p[1] + start, p[2] + start, end - start);
    }
}

extern u32 data_020473c0[];
extern u32 data_020473bc;
extern void AutoloadCallback(void);
void func_020071f4(void *);
void func_02006e4c(void *);
void func_020113e0(void *);
void func_0201136c(void *, u32, u32, void *, u32);
void func_02006d24(void *, u32, u32);
int func_02006d90(void *, void *, u32);
void func_02006f68(void *, u32, u32, u32, u32);
int func_02004588(u32, void *, u32);
void func_0200354c(void *, u32);
void func_0200e728(u32 *, u32, u32, int);
u32 func_02006c1c(u32, u32);
