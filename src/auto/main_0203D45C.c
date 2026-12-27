/* 22 functions from 0x0203C854 to 0x0203D80C (main), found by ds-decomp. */
#include "common.h"

extern u32 *data_020919cc;
extern u32 data_02046bd8[];
extern u32 data_02046bcc[];
extern u8 data_02046a78[];
extern u8 data_020929e0[];
extern u8 data_02046b20[];
extern u8 data_020919e0[];
void func_0203cefc(const void *, void *);
extern u32 data_020919d0;
#define FN_RET void
FN_RET func_0203d45c(u32 *);
void func_0203d6c4();
#define GA(t, o) (*(t *)((u8 *)data_020919cc + (o)))
#define GB(t, o) (*(t *)(*(u8 **)&data_020919d0 + (o)))

/* Compressed data header, followed by the stream. */
typedef struct {
    u32 reserved : 4;
    u32 type : 4;
    u32 size : 24;
} CompHeader;

/* LZ77 back reference. */
typedef union {
    u16 raw;
    struct {
        u16 offset : 12;
        u16 length : 4;
    } bits;
} LzToken;

u32 func_0203d1f8(u32 size, u8 *state);

static u8 gVar0;

void func_0203d7d0(void *a, void *b);
void func_0203c854(s32 a);

extern u32 data_020919d0;
u32 func_0203cdac(u32, u32);

// DECOMPILER PLACEHOLDER FOR func_0203c854

#define unk_0203ce4c 0x2ac
extern u32 data_02046bcc[];
extern u32 data_02046bd8[];

void func_0203d45c(u32 *p1) {
#pragma opt_propagation off
    int i;
    u32 off;
    u8 *p;
    u32 cur = GA(volatile u32, 0x20);
    u32 idx = GA(volatile u32, 0x24);
    if (cur != idx) {
        GA(u32, 0x20) = idx;
        GA(u32, 0x24) = idx;
        GA(u32, 0x48) = data_02046bd8[idx];
        GA(u32, 0x23d0) = ((u16 *)data_02046bcc)[idx];
        GA(u32, 0x23d4) = GA(u32, 0x23d0);
        GB(s32, 0x1c) = (s32)((GB(s32, 0x3c) * 0x32) << 16) / 125 >> 16;
        p = *(u8 **)&data_020919d0;
        *(s32 *)(p + 0x24) = _s32_div_f(*(s32 *)(p + 0x14) * GA(s32, 0x48), *(s32 *)(p + 0x1c));
        i = 0;
        off = 0;
        do {
            func_0203d970(&GB(u8, 0) + 0x54 + off);
            off += 0x9c;
            i++;
        } while (i < 16);
        func_02012938(GA(u32, 0), 0, GA(u32, 0x23cc));
        func_02012938(GA(u32, 4), 0, GA(u32, 0x23cc));
    }
    if (GA(volatile s32, 0x50) != 0x40) {
        volatile s32 *volume = (volatile s32 *)data_020919cc;
        volume -= -0x14;
        *volume += 3;
        if (GA(volatile s32, 0x50) > 0x40) GA(volatile s32, 0x50) = 0x40;
    }
}
