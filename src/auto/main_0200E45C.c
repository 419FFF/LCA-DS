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

typedef struct {
    ParentTable *work;
} ParentGlobal;

#define PARENT_TABLE (((ParentGlobal *)&data_02078754)->work)

typedef struct {
    u8 unk_0000[0x1524];
    u8 count : 8;
} ParentCount;

static inline void AddCount(u8 *count, int n)
{
    *count += n;
}

u32 func_0200e45c(int id, u8 *parent)
{
    u8 i;
    ParentEntry *entry;
    u32 slot = 0xff;
    int enabled = func_02003ffc();

    if (func_0200f59c() == 0) {
        func_02004010(enabled);
        return 0;
    }
    if (PARENT_TABLE->count + 1 > 16) {
        func_02004010(enabled);
        return 0;
    }
    for (i = 0; i < 16; i++) {
        int cur = PARENT_TABLE->entries[i].id;
        if (cur == id) {
            func_02004010(enabled);
            return 0;
        }
        if (PARENT_TABLE->entries[i].used == 0) {
            slot = i;
            break;
        }
    }
    if (i == 16) {
        func_02004010(enabled);
        return 0;
    }
    PARENT_TABLE->entries[slot].id = id;
    entry = &PARENT_TABLE->entries[slot];
    func_0200e3d8(entry, parent);
    if (func_0200e138(PARENT_TABLE->entries[slot].header, entry) == 0) {
        func_02004010(enabled);
        return 0;
    }
    func_0200f428(PARENT_TABLE->entries[slot].packet, id, PARENT_TABLE->unk_1300);
    PARENT_TABLE->entries[slot].index = slot;
    func_0200f278(PARENT_TABLE->entries[slot].packet);
    PARENT_TABLE->entries[slot].sequence = data_020786c0++;
    PARENT_TABLE->entries[slot].unk_5be = 1;
    PARENT_TABLE->entries[slot].parent = parent;
    PARENT_TABLE->entries[slot].unk_5c4 = parent + 0x1e8;
    PARENT_TABLE->entries[slot].unk_5c8 = parent + 0x238;
    if (*(u32 *)(PARENT_TABLE->entries[slot].unk_5c4 + 0x4c) != 0 && func_02011608() == 0) {
        func_020115f4(PARENT_TABLE->thread);
        func_02011624(PARENT_TABLE->stack, 0x800);
    }
    PARENT_TABLE->entries[slot].used = 1;
    *(u8 *)(u32)(u64)(u32)&PARENT_TABLE->count += 1;
    func_02004010(enabled);
    return 1;
}
