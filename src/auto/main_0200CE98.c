/* 13 functions from 0x0200C858 to 0x0200D6E8 (main), found by ds-decomp. */
#include "common.h"

extern u32 data_02078754;
extern u8 data_020473b4;
void func_0200c9e0();
void func_0200d1d0();

extern u8 data_02078640[];

extern u32 data_02078754;
int func_0200d0e4(u8 a, u32 b);

extern u32 data_02078754;
extern u32 data_020473b8;

int func_0200d0e4(u8 a, u32 b)
{
    u8 buf[8];
    buf[0] = a;
    func_02011a1c(buf, data_02078754);
    return func_0200ecc0(6, b, data_02078754);
}
void func_0200ce98(void *arg) {
    u8 buf[72];
    u32 *p;
    u32 s;
    u32 res;
    p = *(u32 **)((u8 *)arg + 0x10);
    func_020071f4(buf);
    s = p[0];
    res = func_02006c1c(&data_020473b8, 3);
    if (func_02006f68(buf, res, s, s + p[1], 0xffffffff)) {
        res = func_02006d90(buf, p[2], p[1]);
        if (p[1] == res) p[3] = 2;
        func_02006e4c(buf);
    }
    if (p[3] != 2) func_02004078();
}

int func_0200cf34(void)
{
    u8 st[6];
    u8 buf[16];
    s32 r5;
    u16 r4;
    u8 *base;
    u16 i;
    u8 idx;
    u8 cnt;
    u32 ret;

    r4 = 0;
    r5 = -1;
    func_020044f4(buf, 0, 0x10);
    base = *(u8 **)&data_02078754;
    for (i = 1; i <= 15; i++) {
        if (*(u32 *)(base + (i - 1) * 4 + 0x14e8) == 5) {
            buf[*(s8 *)(base + (i - 1) + 0x1526)]++;
        }
    }
    idx = data_020473b4;
    cnt = 0;
    do {
        idx = (idx + 1) % 16;
        if (*(u8 *)(base + 0x1d4a + idx * 0x5cc) != 0 && buf[idx] != 0) {
            r5 = (s8)idx;
            break;
        }
        cnt++;
    } while (cnt < 16);
    if (r5 == -1) {
        return 0x15;
    }
    data_020473b4 = r5;
    for (i = 1; i <= 15; i++) {
        if (*(u32 *)(base + (i - 1) * 4 + 0x14e8) == 5 && r5 == *(s8 *)(base + (i - 1) + 0x1526)) {
            r4 = r4 | (1 << i);
        }
    }
    st[0] = 3;
    *(u16 *)&st[2] = r5;
    ret = func_02011a1c(st, base);
    if (ret != 0) {
        base = *(u8 **)&data_02078754;
        func_02004588(base + 0x1788 + r5 * 0x5cc, ret, 0xe4);
    }
    return func_0200ecc0(0xea, r4, data_02078754);
}

void func_0200d128(void *arg)
{
    u16 i;
    u32 p;
    i = 0;
    do {
        p = *(u32 *)&data_02078754 + i * 0x5cc;
        if (*(u8 *)(p + 0x1d4a) != 0) {
            *(u16 *)(p + 0x1d42) = 0;
        }
        i = (u16)(i + 1);
    } while (i < 16);
    i = 1;
    do {
        u16 *q = (u16 *)func_0200a8a4(arg, i);
        if (q != 0 && *q != 0xffff && *q != 0) {
            func_0200d1d0(q, i);
        }
        i = (u16)(i + 1);
    } while (i <= 15);
}

/* The wireless multiboot parent's work area (data_02078754 points to it). */
typedef struct {
    u8 color : 4;
    u8 playerNo : 4;
    u8 name[0x15];
} MbUserInfo;

typedef struct {
    u8 pad0[0x14];
    u32 ggid;
    u8 maxPlayers;
} MbGameInfo;

typedef struct {
    u8 data[0x5b0];
    MbGameInfo *info;
    u8 pad5b4[4];
    u16 currentBlock;  /* 0x1d40 */
    u16 nextBlock;     /* 0x1d42 */
    u16 doneMask;      /* 0x1d44 */
    u16 playerMask;    /* 0x1d46 */
    u16 memberMask;    /* 0x1d48 */
    u8 active;         /* 0x1d4a */
    u8 pad5c3[9];
} MbFile;

typedef struct {
    u8 pad0[0x1340];
    MbUserInfo user[15];   /* 0x1340 */
    u16 version[15];       /* 0x148a */
    u32 ggid[16];          /* 0x14a8 */
    u32 state[15];         /* 0x14e8 */
    u8 pad1524[2];
    u8 fileId[15];         /* 0x1526 */
    u8 memberCount;        /* 0x1535 */
    u16 memberMask;        /* 0x1536 */
    u8 pad1538[0x21c];
    u16 request[15];       /* 0x1754 */
    u8 pad1772[0x16];
    MbFile file[16];       /* 0x1788 */
} MbParent;

typedef struct {
    u8 type;
    u16 block;
    u8 data[0x10];
} MbMessage;

typedef struct {
    u32 ggid;
    MbUserInfo user;
    u16 version;
    u8 rest[4];
} MbRequest;

#define gParent (*(MbParent **)&data_02078754)

u16 func_0200c9d0(u16, int);
u8 *func_020118d8(int, void *, u32);
void func_0200dc2c(int, int, void *);

static inline void mbSetBit(u16 *mask, u32 id)
{
    *mask |= 1 << id;
}

static inline void mbClearBit(u16 *mask, u32 id)
{
    *mask &= ~(1 << id);
}

static inline void mbIncrement(u8 *count)
{
    (*count)++;
}

static inline void mbSetRequest(u32 index, MbRequest *req, u32 id)
{
    gParent->ggid[index] = req->ggid;
    gParent->version[index] = req->version;
    func_02004588(&req->user, &gParent->user[index], sizeof(MbUserInfo));
    gParent->user[index].playerNo = (u8)id;
}

static inline void mbJoinFile(u32 id, u32 file)
{
    mbIncrement((u8 *)(data_02078754 + 0x1535));
    mbSetBit((u16 *)(data_02078754 + 0x1536), id);
    gParent->fileId[id - 1] = file;
    mbSetBit((u16 *)(data_02078754 + file * 0x5cc + 0x1d46), id);
    mbSetBit((u16 *)(data_02078754 + file * 0x5cc + 0x1d48), id);
    gParent->request[id - 1] = 0;
}
