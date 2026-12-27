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

u32 func_0203d5d4(void) {
    u32 result;
    u32 *state;
    result = 0;
    state = (u32 *)data_020919cc;
    if (state != 0) {
        func_02038508(0);
        state = (u32 *)data_020919cc;
        result = state[state[2]];
        if (state[3] == state[2]) {
            state[4] = -1001;
        }
    }
    return result;
}

void func_0203d62c(u32 value) {
    *(u32 *)((u8 *)data_020919cc + 0x2000 + 0x3b0) = value;
}

void func_0203d644(u32 value) {
    *(u32 *)((u8 *)data_020919cc + 0x2000 + 0x3ac) = value;
}

void func_0203d65c(u32 value) {
    *(u32 *)((u8 *)data_020919cc + 0x2000 + 0x3a8) = value;
}

void func_0203d674(void) {
    func_02012938(*(void **)*(u32 *)&data_020919cc, 0,
                  *(u32 *)((u8 *)data_020919cc + 0x2000 + 0x3d0));
    func_02012938(*(void **)(*(u32 *)&data_020919cc + 4), 0,
                  *(u32 *)((u8 *)data_020919cc + 0x2000 + 0x3d0));
}

void func_0203d6c4(void)
{
    u8 *base = (u8 *) data_020919cc;
    u32 *pending;
    s8 *flag;
    u32 val;

    if (*(u32 *) (base + 0x40) != 0 && (((u32 *) data_020919d0)[0x10] & 3))
    {
        return;
    }
    pending = (u32 *) (s32) (s64) (s32) (base + 0x2400);
    val = *pending;
    if (val != 0)
    {
        *pending = 0;
        *((u8 *) data_020919cc + 0x2404) = 0;
        data_020919d0 = (u32) ((u8 *) data_020919cc + 0xffc);
        *(u32 *) (data_020919d0 + 0x48) = 0;
        func_0203c7a4();
        if (func_0203cdac(data_020919d0, val) != 0)
        {
            func_0203c854(0);
            func_0203d7d0((u8 *) data_020919cc + 0xffc, (u8 *) data_020919cc + 0x5c);
        }
    }
    flag = (s8 *) (s32) (s64) (s32) ((u8 *) data_020919cc + 0x2404);
    if (*flag == 0)
    {
        return;
    }
    data_020919d0 = (u32) ((u8 *) data_020919cc + 0x5c);
    *flag = 0;
    func_0203d7d0((u8 *) data_020919cc + 0x5c, (u8 *) data_020919cc + 0xffc);
}

void func_0203d7d0(void *a, void *b) {
    u32 addr_a = *(u32 *)((u8 *)a + 0xf94);
    u32 addr_b = *(u32 *)((u8 *)b + 0xf94);
    func_02012950((u8 *)a + 0x54 + addr_a * 0x9c,
                  (u8 *)b + 0x54 + addr_b * 0x9c,
                  *(u32 *)((u8 *)b + 0xf98) * 0x9c);
}
