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

void func_0203ccc8(u32 value) { *(u32 *)((u8 *)data_020919cc + 0x2428) = value; }

void func_0203cce0(u32 *param_1) {
    u32 val=*param_1;
    *(u32 *)((u8 *)data_020919cc+0x23b8)=val;
    *(u32 *)((u8 *)data_020919cc+0x23a0)=(u32)(param_1+1);
    *(u32 *)((u8 *)data_020919cc+0x23a4)=*(u32 *)((u8 *)data_020919cc+0x23b8)*0x18+*(u32 *)((u8 *)data_020919cc+0x23a0);
}

void func_0203cd28(u32 *param_1) {
    int i;
    u32 offset = 0;
    u32 *entry = param_1;
    for (i = 0; i < 256; i++) {
        if (*entry == 0) {
            entry += 4;
            (data_020919cc + i)[0x7e8] = 0;
        } else {
            (data_020919cc + i)[0x7e8] = (u32)((u8 *)param_1 + 0x1000 + offset);
            offset += *entry;
            entry += 4;
        }
    }
    *(u32 *)((u8 *)data_020919cc + 0x1f9c) = (u32)param_1;
}

u32 func_0203cdac(u32 outp, u32 srcp) {
    u32 *out = (u32 *)outp;
    u8 *src = (u8 *)srcp;
    u32 a, b;
    out[5] = *(u32 *)(src + 0x148);
    out[0xf] = *(u32 *)(src + 0x144);
    a = *(u32 *)src;
    b = *(u32 *)(src + 4);
    if (!(a == 0x4d414247 && b == 0x3033444f) && !(a == 0x535f534c && b == 0x444e554f)) return 0;
    GB(s32, 0xf94) = *(u32 *)(src + 0x28);
    if (GB(s32, 0xf94) > 0x10) GB(s32, 0xf94) = 0x10;
    GB(s32, 0xf98) = 0x10 - *(s32 *)(src + 0x28);
    if (GB(s32, 0xf98) > GA(s32, 0x23c4)) GB(s32, 0xf98) = GA(s32, 0x23c4);
    GB(s32, 0xf9c) = GB(s32, 0xf94) + GB(s32, 0xf98);
    out[2] = *(u32 *)(src + 0x13c);
    out[1] = *(u32 *)(src + 0x140);
    out[0] = (u32)src;
    out[0x14] = (u32)(src + 0x650);
    return 1;
}

void func_0203cec0(u32 *unused) {
    func_0203cefc(data_02046a78, data_020929e0);
    func_0203cefc(data_02046b20, data_020919e0);
    return;
}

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

void func_0203cefc(const void *a, void *b)
{
    const CompHeader *header = (const CompHeader *)a;
    u8 *dst = (u8 *)b;
    const u8 *src;
    u32 count = 0;
    u32 flags = 0;

    if (header->type != 1) {
        return;
    }
    if (header->reserved != 0) {
        return;
    }
    if (header->size == 0) {
        return;
    }
    src = (const u8 *)(header + 1);
    while (dst < (u8 *)b + header->size) {
        if (count == 0) {
            flags = *src++;
            count = 8;
        }
        if (flags & 0x80) {
            u16 token;
            int i;
            const u8 *ref;

            token = (src[0] << 8) | src[1];
            src += 2;
            ref = dst - ((LzToken *)&token)->bits.offset - 1;
            for (i = 0; i < ((LzToken *)&token)->bits.length + 3; i++) {
                *dst++ = *ref++;
            }
        } else {
            *dst++ = *src++;
        }
        flags = (flags << 1) & 0xFF;
        count--;
    }
}

u32 func_0203d018(u32 *state, u8 *p)
{
    s32 count;
    u32 value;

    if (p != 0) {
        count = *p++;
        value = *p++ << 8;
        value |= *p++;
    } else {
        p = (u8 *)state[0];
        count = state[1];
        value = state[2];
    }
    if (count > 0) {
        count--;
    } else {
        count = *p++;
        value = *p++ << 8;
        value |= *p++;
        count--;
    }
    state[0] = (u32)p;
    state[1] = count;
    state[2] = value;
    return value;
}

u32 func_0203d07c(u32 *state, u8 *p) {
    s32 count;
    u32 value;
    if (p != 0) {
        count = *p++;
        value = *p++;
    } else {
        p = (u8 *)state[0];
        count = state[1];
        value = state[2];
    }
    if (count > 0) {
        count--;
    } else {
        count = *p++;
        value = *p++;
        count--;
    }
    state[0] = (u32)p;
    state[1] = count;
    state[2] = value;
    return value;
}

u32 func_0203d1f8(u32 size, u8 *state);
void func_0203d0c8(u32 *a, int b) {
    GA(u32, 0x30) = a[0];
    GA(u32, 0x23d8) = 0;
    GA(u32, 0x23dc) = 0x272c;
    if (a[6] == 0) {
        GA(u32, 0x38) = func_0203d1f8(0xa0, (u8 *)data_020919cc + 0x23d8);
    } else if (a[6] == 1) {
        GA(u32, 0x38) = func_0203d1f8(0x3ec, (u8 *)data_020919cc + 0x23d8);
    }
    if (b != 0) {
        GA(u32, 0x3c) = func_0203d1f8(0x2e4, (u8 *)data_020919cc + 0x23d8);
    }
    GA(u32, 0) = func_0203d1f8(GA(u32, 0x23cc), (u8 *)data_020919cc + 0x23d8);
    GA(u32, 4) = func_0203d1f8(GA(u32, 0x23cc), (u8 *)data_020919cc + 0x23d8);
    func_0203cec0(a);
}

u32 func_0203d1f8(u32 size, u8 *state) {
    u32 cur;
    u32 aligned;
    u32 *obj = *(u32 **)&data_020919cc;

    aligned = (size + 3) & ~3;
    cur = obj[0xc];
    /* the heap pointer, bumped through its own address */
    *(u32 *)(u32)(u64)(u32)&obj[0xc] += aligned;
    func_02012938(cur, 0, aligned);
    *(u32 *)state += aligned;
    return cur;
}

void func_0203d250(u32 a) {
    if (data_020919cc == 0) return;
    if (GA(u32, 0x34) == 0) return;
    func_0203d45c((u32 *)GA(u32, 0x34));
    func_0203d80c();
    func_0203d6c4();
    if (GA(u32, 0x23f8) != 0 && GA(s16, 0x23bc) == 0) {
        func_02012938(a, 0, GA(u32, 0x23d4) << 1);
    }
    if (GA(u32, 0x44) != 0) return;
    if (GA(u32, 0x48) == 0) return;
    if (func_0203d390(((u32 *)data_020919cc)[GA(u32, 8) ^ 1], GA(u32, 0x23d4)) != 0) return;
    if (GA(u32, 0x23f8) == 0) {
        func_0203be08(a, 0, GB(u32, 0xf94));
    } else {
        func_0203be08(((u32 *)data_020919cc)[GA(u32, 8) ^ 1], 0, GB(u32, 0xf9c));
    }
    func_0200354c(a, GA(u32, 0x23d4) << 1);
}

int func_0203d390(u8 *param_1, int param_2)
{
    if (GA(u32, 0x14) != 0 && GA(u32, 0x10) != 0) {
        *(s32 *)(s32)(s64)(s32)&GA(s32, 0x1c) += 1;
        if (GA(s32, 0x1c) >= 0x3c) {
            GA(s32, 0x1c) = 0;
        }
        if (GA(s32, 0x1c) < 0x1e) {
            while (param_2 != 0) {
                *(s32 *)(u32)(u64)(u32)&GA(s32, 0x18) += 0x55b9156;
                *param_1++ = GA(s32, 0x18) >> 0x1b;
                param_2--;
            }
        } else {
            func_02012938(param_1, 0, param_2);
        }
        return 1;
    }
    return 0;
}

static u8 gVar0;

void func_0203d7d0(void *a, void *b);
void func_0203c854(s32 a);

extern u32 data_020919d0;
u32 func_0203cdac(u32, u32);

// DECOMPILER PLACEHOLDER FOR func_0203c854
void func_0203c854(s32 a) {
    int i;
    int off;
    u8 *p;
    if (GA(s32, 0x48) == 0) return;
    if (a >= *(s32 *)(GB(u8 *, 0) + 0x34)) return;
    GA(u32, 0x50) = 0x40;
    GA(u32, 0x2410) = 0;
    GB(u32, 0x1c) = 0x32;
    GB(s32, 0x1c) = (s32)((GB(s32, 0x3c) * 0x32) << 16) / 125 >> 16;
    p = *(u8 **)&data_020919d0;
    *(s32 *)(p + 0x24) = _s32_div_f(*(s32 *)(p + 0x14) * GA(s32, 0x48), *(s32 *)(p + 0x1c));
    GB(s32, 0x44) = a;
    GB(u32, 0x40) = 0;
    GB(u32, 0x20) = 0;
    p = *(u8 **)&data_020919d0;
    *(s32 *)(p + 0x30) = func_020185ac(GA(s32, 0x48), *(s32 *)(p + 0x1c));
    GB(u32, 0x2c) = 0;
    for (i = 0, off = 0; i < 16; i++) {
        *(u32 *)(&GB(u8, off) + 0x6c) = 0;
        *(u32 *)(&GB(u8, off) + 0x60) = 0;
        *(u32 *)(&GB(u8, off) + 0x68) = 0;
        off += 0x9c;
    }
    GB(u8, 0x4c) = 0;
    GB(u16, 0x38) = 0;
    func_02012938(GA(u32, 0), 0, GA(u32, 0x23d0));
    func_02012938(GA(u32, 4), 0, GA(u32, 0x23d0));
    GA(u16, 0x4c) = 0;
    GB(u32, 0xc) = 0;
    GA(u32, 0x40) = 0;
    GB(u16, 0x18) = 0;
    GA(u16, 0x23bc) = 1;
    GB(u32, 0xf9c) = GB(u32, 0xf94) + GB(u32, 0xf98);
}

u32 func_0203ca40(u32 *param_1, s32 param_2, u32 param_3, u32 param_4, s32 param_5)
{
    u32 need;
    u32 i;
    u32 v;

    data_020919cc = (u32 *)param_1[2];
    if (param_2 != 5) {
        param_2 = 5;
    }
    GA(u32, 0x23fc) = 0;
    GA(u32, 0x2400) = 0;
    GA(u8, 0x2404) = 0;
    need = 0x272c;
    if (param_1[3] < need) {
        return -2;
    }
    func_02012938(data_020919cc, 0, need);
    GA(u32, 0x23e8) = 0;
    GA(u32, 0x23c8) = param_2;
    v = ((u16 *)data_02046bcc)[param_2];
    GA(u32, 0x23cc) = v;
    GA(u32, 0x23d0) = v;
    GA(u32, 0x23d4) = GA(u32, 0x23d0);
    GA(u32, 0x23f8) = param_1[6];
    if (param_1[6] == 0) {
        need = 0xa0;
        need += GA(u32, 0x23cc) * 2;
    } else if (param_1[6] == 1) {
        need = 0x3ec;
        need += GA(u32, 0x23cc) * 2;
    }
    if (need > param_1[1]) {
        return -1;
    }
    if (param_1[5] != 0) {
        func_0203cce0((u32 *)param_1[5]);
    }
    if (param_1[4] != 0) {
        func_0203cd28((u32 *)param_1[4]);
    }
    func_0203d0c8(param_1, 0);
    if (GA(u32, 0x34) == 0) {
        func_0203d940(((u32 *)data_020919cc)[GA(u32, 8)], param_2, param_4);
    }
    GA(u32, 0x23c4) = param_3;
    data_020919d0 = (u32)((u8 *)data_020919cc + 0x5c);
    GB(u32, 0xf9c) = param_3;
    GB(u32, 0xf98) = param_3;
    GB(u32, 0xf94) = 0;
    for (i = 0; i < 16; i++) {
        func_02012938(*(u8 **)&data_020919d0 + 0x54 + i * 0x9c, 0, 0x9c);
    }
    GA(u32, 8) = 0;
    GA(u32, 0xc) = 1;
    GA(u32, 0x10) = 0;
    GA(u32, 0x18) = 0;
    GA(u32, 0x1c) = 0;
    GA(u32, 0x14) = 0;
    GA(u32, 0x2410) = 0;
    GA(u32, 0x34) = 1;
    GA(u32, 0x2424) = param_5;
    if (param_5 != 0) {
        func_0203daec();
    } else {
        func_0203dd30();
    }
    return GA(u32, 0x23b8);
}

#define unk_0203ce4c 0x2ac
extern u32 data_02046bcc[];
extern u32 data_02046bd8[];
