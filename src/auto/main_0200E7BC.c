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

int func_0200e7bc(u8 *param_1, u8 *param_2, u32 param_3)
{
    int result = 0;

    if (param_3 >= 0x164) {
        u32 file[0x44 / 4];
        u32 region[4];
        u32 rest = param_3;
        u8 *dst = param_2;
        int base;
        int opened = 0;
        u8 *arch = 0;
        u32 *info = 0;
        u32 rom;

        dst += 0x160;
        rest -= 0x160;
        if (param_1 != 0) {
            base = *(u32 *)(param_1 + 0x28) - *(u32 *)(param_1 + 0x20);
            if (func_02006d90(param_1, param_2, 0x160) < 0x160) {
                rest = 0;
            }
            rom = *(u32 *)(param_2 + 0x80);
            if (rom == 0) {
                rom = 0x1000000;
            }
        } else {
            u8 *header = (u8 *)0x027ffe00;
            u32 *control;

            rom = *(u32 *)(header + 0x80);
            if (rom == 0) {
                rom = 0x1000000;
            }
            opened = 1;
            func_020071f4((u8 *)file);
            func_02006f68((u8 *)file, func_02006c1c((u32)data_020473c0, 3), 0, rom + 0x88, 0xffffffff);
            param_1 = (u8 *)file;
            base = file[10] - file[8];
            func_02004588((u32)header, param_2, 0x160);
            *(u32 *)(u32)(u64)(u32)(param_2 + 0x60) |= 0x406000;
        }
        if (rest < 0x88) {
            rest = 0;
        } else {
            func_02006d24(param_1, base + rom, 0);
            func_02006d90(param_1, dst, 0x88);
            dst += 0x88;
            rest -= 0x88;
        }
        if (rest >= 0x50) {
            arch = dst;
            func_020113e0(arch);
            dst += 0x50;
            rest -= 0x50;
            func_0201136c(arch, 0, 0x160, param_2, 3);
        } else {
            rest = 0;
        }
        if (rest < 0x10) {
            rest = 0;
        } else {
            info = (u32 *)dst;
            info[0] = 0;
            info[1] = *(u32 *)(param_2 + 0x20) + (base + *(u32 *)(param_1 + 0x20));
            info[2] = *(u32 *)(param_2 + 0x30) + (base + *(u32 *)(param_1 + 0x20));
            dst += 0x10;
            rest -= 0x10;
        }
        if (rest >= *(u32 *)(param_2 + 0x2c) + *(u32 *)(param_2 + 0x3c)) {
            u32 top = *(u32 *)(param_1 + 0x20);

            func_02006d24(param_1, info[1] - top, 0);
            func_02006d90(param_1, dst, *(u32 *)(param_2 + 0x2c));
            func_0201136c((u32 *)arch, info[1], *(u32 *)(param_2 + 0x2c), dst, 3);
            dst += *(u32 *)(param_2 + 0x2c);
            func_02006d24(param_1, info[2] - top, 0);
            func_02006d90(param_1, dst, *(u32 *)(param_2 + 0x3c));
            func_0201136c((u32 *)arch, info[2], *(u32 *)(param_2 + 0x3c), dst, 3);
            result = 1;
        } else if (rest >= 0xcc00) {
            u32 top = *(u32 *)(param_1 + 0x20);
            u32 src = info[1];

            func_02006d24(param_1, src - top, 0);
            func_02006d90(param_1, dst, 0x4400);
            func_0201136c((u32 *)arch, src, 0x4400, dst, 3);
            func_02006d24(param_1, src + 0x4400 - top, 0);
            func_02006d90(param_1, dst + 0x4400, 0x4400);
            func_0201136c((u32 *)arch, src + 0x4400, 0x4400, dst + 0x4400, 2);
            func_02006d24(param_1, src + 0x8800 - top, 0);
            func_02006d90(param_1, dst + 0x8800, 0x4400);
            func_0201136c((u32 *)arch, src + 0x8800, 0x4400, dst + 0x8800, 2);
            result = 1;
        }
        func_02006d24(param_1, base, 0);
        if (opened) {
            func_02006e4c((u8 *)file);
            if (result) {
                volatile u32 *list = (volatile u32 *)data_020473bc;

                region[0] = *(u32 *)(param_2 + 0x20);
                region[1] = *(u32 *)(param_2 + 0x28) - *(u32 *)(param_2 + 0x20);
                region[2] = *(u32 *)(arch + 0x28) - *(u32 *)(param_2 + 0x20);
                region[3] = param_3;
                func_0200e728(region, 0x4000, 0x8000, 1);
                for (; list[1] != 0; list += 2) {
                    u32 start = list[0];
                    func_0200e728(region, start, start + list[1], 0);
                }
                {
                    u32 code = 0xe12fff1e; /* bx lr */
                    u32 to; to = *(u32 *)(arch + 0x28); to += (u32)AutoloadCallback - *(u32 *)(param_2 + 0x28); *(u32 *)to = code;
                }
            }
        }
        if (result) {
            func_0200354c(param_2, param_3);
        }
    }
    return result;
}
