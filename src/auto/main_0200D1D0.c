/* 13 functions from 0x0200C858 to 0x0200D6E8 (main), found by ds-decomp. */
#include "common.h"

extern struct MbParent *data_02078754;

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

typedef struct MbParent {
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

#define gParent data_02078754

/* A file's record seen from the parent's base moved on by the file's number. */
typedef struct {
    u8 parent[0x1788];
    MbFile file;
} MbFileView;

#define MB_FILE(number) (((MbFileView *)((u8 *)gParent + (number) * sizeof(MbFile)))->file)

/* A member updated through its own address: the 64-bit cast keeps the compiler from folding the
   address into the load and the store. */
#define MB_AT(type, member) (*(type *)(u32)(u64)(u32)&(member))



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

void func_0200d1d0(int param_1, u32 id)
{
    MbMessage msg;
    MbRequest req;
    u32 state;
    u8 *data;

    if (id == 0) {
        return;
    }
    if (id > 15) {
        return;
    }
    data = func_020118d8(param_1 + 10, &msg, id);
    state = gParent->state[id - 1];
    switch (msg.type) {
    case 7:
        if (state == 2 && data != 0) {
            int idx;

            func_02004588(data, &req, 0x1d);
            idx = id - 1;
            gParent->ggid[idx] = req.ggid;
            gParent->version[idx] = req.version;
            func_02004588(&req.user, &gParent->user[idx], sizeof(MbUserInfo));
            gParent->user[idx].playerNo = (u8)id;
            func_0200dc2c(id, 10, &req.user);
        }
        if (state == 10) {
            u8 count = 0;
            u8 file = data[0x1c];

            if (file >= 16 || gParent->file[file].active == 0
                || gParent->ggid[id - 1] != gParent->file[file].info->ggid) {
                gParent->request[id - 1] = 4;
            } else {
                u16 mask = gParent->file[file].playerMask;
                u8 i;

                for (i = 0; i < 16; i++) {
                    if ((1 << i) & mask) {
                        count++;
                    }
                }
                if (count >= gParent->file[file].info->maxPlayers) {
                    gParent->request[id - 1] = 0;
                    func_0200dc2c(id, 11, 0);
                    return;
                }
            }
            switch (gParent->request[id - 1]) {
            case 3:
                if (gParent->memberMask & (1 << id)) {
                    return;
                }
                {
                    int idx = id - 1;

                    MB_AT(u8, gParent->memberCount)++;
                    MB_AT(u16, gParent->memberMask) |= 1 << id;
                    gParent->fileId[idx] = file;
                    MB_AT(u16, MB_FILE(file).playerMask) |= 1 << id;
                    MB_AT(u16, MB_FILE(file).memberMask) |= 1 << id;
                    gParent->request[idx] = 0;
                }
                func_0200dc2c(id, 5, 0);
                break;
            case 4:
                gParent->request[id - 1] = 0;
                func_0200dc2c(id, 4, 0);
                break;
            }
        }
        break;
    case 8: {
        u8 file;

        if (state == 5) {
            func_0200dc2c(id, 14, 0);
            return;
        }
        if (state != 14) {
            return;
        }
        if (gParent->request[id - 1] != 2) {
            return;
        }
        file = gParent->fileId[id - 1];
        MB_AT(u16, MB_FILE(file).doneMask) |= 1 << id;
        MB_FILE(file).currentBlock = 0;
        gParent->request[id - 1] = 0;
        func_0200dc2c(id, 6, 0);
        break;
    }
    case 9: {
        u8 file;

        if (state != 6) {
            return;
        }
        file = gParent->fileId[id - 1];
        if (file == 0xff) {
            return;
        }
        gParent->file[file].nextBlock = func_0200c9d0(gParent->file[file].nextBlock, msg.block);
        break;
    }
    case 10:
        if (state == 6) {
            u8 file = gParent->fileId[id - 1];

            if (file == 0xff) {
                return;
            }
            *(u16 *)(s32)(s64)(s32)&MB_FILE(file).doneMask &= ~(1 << id);
            func_0200dc2c(id, 7, 0);
            return;
        }
        if (state != 7) {
            return;
        }
        if (gParent->request[id - 1] != 5) {
            return;
        }
        gParent->request[id - 1] = 0;
        func_0200dc2c(id, 8, 0);
        break;
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 11:
        break;
    }
}

extern u8 data_020473b4;
