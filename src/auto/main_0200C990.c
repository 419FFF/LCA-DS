/* 13 functions from 0x0200C858 to 0x0200D6E8 (main), found by ds-decomp. */
#include "common.h"

extern u32 data_02078754;
extern u8 data_020473b4;
void func_0200c9e0();
void func_0200d1d0();

extern u8 data_02078640[];

void func_0200c990(int param_1, u16 param_2)
{
  u16 v = param_2;
  func_0200dbf0(param_1, 13, &v);
}

unsigned int func_0200c9b4(unsigned int param_1)
{
  if (param_1 >= 1 && param_1 <= 15) {
    return 1;
  }
  return 0;
}

unsigned int func_0200c9d0(unsigned int param_1, unsigned int param_2)
{
  if (param_2 <= param_1) {
    param_2 = param_1;
  }
  return param_2;
}

void func_0200c9e0(param_1)
int param_1;
{
    u16 b;
    u8 *cur;
    u16 a;
    cur = *(u8 **)&data_02078754 + param_1 * 0x5cc;
    if (cur[0x1d4a] == 0) {
        return;
    }
    if (*(u16 *)(cur + 0x1d44) == 0) {
        return;
    }
    a = *(u16 *)(cur + 0x1d40);
    b = *(u16 *)(cur + 0x1d42);
    if (b <= a && a <= b + 2) {
        *(u16 *)(u32)(u64)(u32)(cur + 0x1d40) += 1;
        return;
    }
    *(u16 *)(cur + 0x1d40) = b;
}

extern u32 data_02078754;
int func_0200d0e4(u8 a, u32 b);
void func_0200ca50(void) {
    u16 buf[6];
    u16 i;
    int r;
    *(volatile u16 *)&buf[0] = 0;
    func_02004410(*(volatile u16 *)&buf[0], &buf[1], 10);
    for (i = 1; i <= 15; i++) {
        switch (*(u32 *)(*(u32 *)&data_02078754 + (i - 1) * 4 + 0x14e8)) {
        case 2: buf[1] |= 1 << i; break;
        case 5: buf[2] |= 1 << i; break;
        case 4: buf[3] |= 1 << i; break;
        case 8: buf[4] |= 1 << i; break;
        case 11: buf[5] |= 1 << i; break;
        }
    }
    if (buf[4] != 0) r = func_0200d0e4(5, buf[4]);
    else if (buf[1] != 0) r = func_0200d0e4(1, buf[1]);
    else if (buf[5] != 0) r = func_0200d0e4(6, buf[5]);
    else if (buf[3] != 0) r = func_0200d0e4(2, buf[3]);
    else if (buf[2] != 0) r = func_0200cf34(buf[2]);
    else r = func_0200cbe4();
    if (r != 0x15) {
        return;
    }
    func_0200d0e4(0, 0xffff);
    return;
}

typedef struct {
    u32 address;
    u32 size;
    void *buffer;
    u32 state;
} CacheEntry;
typedef struct {
    u32 unk_0;
    u32 unk_4[3];
    CacheEntry entries[4];
} CacheWork;
typedef struct {
    u8 fileInfo[0x59c];
    u32 offsets[7];
    u16 sequence;
    u16 unk_5ba;
    u16 bitmap;
    u8 unk_5be[4];
    u8 valid;
    u8 unk_5c3;
    CacheWork *cache;
    u32 *segments;
} ParentSlot;
typedef struct {
    u8 unk_0[0x10];
    CacheEntry *entry;
    u8 unk_14[0xc];
} CacheTask;
typedef struct {
    u8 unk_0[0x1524];
    u8 slotCount;
    u8 slotIndex;
    u8 unk_1526[0x1788 - 0x1526];
    ParentSlot slots[16];
    u8 unk_7448[0x7c60 - 0x7448];
    CacheTask task;
} ParentWork;
typedef struct {
    u32 destination;
    u32 size;
    u32 romOffset;
    u8 segment;
} BlockInfo;
typedef struct {
    u8 type;
    u16 slot;
    u16 sequence;
} BlockHeader;
#define PARENT_WORK (*(ParentWork **)&data_02078754)
void func_0200ce98(void *arg);
int func_0200cbe4(void)
{
    BlockInfo info;
    BlockHeader header;
    u8 i;
    u32 data;
    u32 address;
    CacheWork *cache;
    ParentSlot *slot;
    CacheTask *task;
    ParentWork *work;
    u32 offset;

    if (PARENT_WORK->slotCount == 0) {
        return 0x15;
    }
    for (i = 0; i < 16; i++) {
        work = *(ParentWork *volatile *)&data_02078754;
        work->slotIndex = (work->slotIndex + 1) % 16;
        if (PARENT_WORK->slots[PARENT_WORK->slotIndex].valid != 0 && PARENT_WORK->slots[PARENT_WORK->slotIndex].bitmap != 0) {
            break;
        }
    }
    if (i == 16) {
        return 0x15;
    }
    func_0200c9e0(PARENT_WORK->slotIndex);
    if (func_0200e064(&info, PARENT_WORK->slots[PARENT_WORK->slotIndex].offsets, PARENT_WORK->slots[PARENT_WORK->slotIndex].sequence, &PARENT_WORK->slots[PARENT_WORK->slotIndex]) == 0) {
        return 0x15;
    }
    header.type = 4;
    header.slot = PARENT_WORK->slotIndex;
    header.sequence = PARENT_WORK->slots[PARENT_WORK->slotIndex].sequence;
    data = func_02011a1c(&header, PARENT_WORK);
    {
        u32 seg = info.segment;
        u32 rom = info.romOffset;
        u8 *cur = (u8 *)PARENT_WORK;
        u32 *table;
        cur += cur[0x1525] * 0x5cc;
        offset = *(u32 *)(cur + seg * 4 + 0x1d24);
        table = *(u32 **)(cur + 0x1d50);
        address = rom - offset + table[seg];
        cache = *(CacheWork **)(cur + 0x1d4c);
    }
    if (func_020112cc(cache, address, data, info.size) == 0) {
        task = &PARENT_WORK->task;
        if (func_020115dc(task) == 0 && cache->unk_0 != 0) {
            CacheEntry *oldest = 0;
            CacheEntry *entries = cache->entries;
            int k;

            for (k = 0; k < 4; k++) {
                if (entries[k].state == 2 && (oldest == 0 || oldest->address > entries[k].address)) {
                    oldest = &entries[k];
                }
            }
            if (oldest == 0) {
                func_02004078();
            }
            cache->unk_0 = 0;
            oldest->state = 1;
            oldest->address = address & ~0x1f;
            task->entry = oldest;
            func_02011448(task, func_0200ce98, 0, 4);
        }
        return 0x15;
    }
    return func_0200ecc0(info.size + 6, PARENT_WORK->slots[PARENT_WORK->slotIndex].bitmap, PARENT_WORK);
}

extern u32 data_02078754;
extern u32 data_020473b8;
