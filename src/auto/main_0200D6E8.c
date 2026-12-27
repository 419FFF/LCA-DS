/* 13 functions from 0x0200D6E8 to 0x0200E45C (main), found by ds-decomp. */
#include "common.h"

/* The wireless multiboot parent's work area (data_02078754 points to it). */
typedef struct {
    u8 pad0[0xe4];
    u8 blockInfo[0x4d8];
    u16 doneMask;       /* 0x1d44 */
    u16 playerMask;     /* 0x1d46 */
    u16 memberMask;     /* 0x1d48 */
    u8 active;          /* 0x1d4a */
    u8 pad5c3[9];
} MbFile;

typedef struct MbParent {
    u8 pad0[0x1340];
    u8 user[15][0x16];     /* 0x1340 */
    u16 version[15];       /* 0x148a */
    u8 ggid[15][4];        /* 0x14a8 */
    void (*callback)(u16, u32, void *); /* 0x14e4 */
    u32 state[15];         /* 0x14e8 */
    u8 pad1524[2];
    s8 fileId[15];         /* 0x1526 */
    u8 memberCount;        /* 0x1535 */
    u16 memberMask;        /* 0x1536 */
    u8 pad1538[0x21c];
    u16 request[15];       /* 0x1754 */
    u8 pad1772[0x16];
    MbFile file[16];       /* 0x1788 */
    u8 pad7448[0x838];
} MbParent;

extern MbParent *data_02078754;

#define gParent data_02078754

/* A file's record seen from the parent's base moved on by the file's offset. */
typedef struct {
    u8 parent[0x1788];
    MbFile file;
} MbFileView;

#define MB_FILE_AT(offset) (((MbFileView *)((u8 *)gParent + (offset)))->file)

/* A member updated through its own address: the 64-bit cast keeps the compiler from folding the
   address into the load and the store. */
#define MB_AT(type, member) (*(type *)(u32)(u64)(u32)&(member))

void func_0200c990(int, u16);
void func_0200f184(int, int, int);
void func_0200f2e4(u8 *, void *, u32, u16);
void func_020044f4(void *, u32, u32);
void func_02004470(u32, void *, u32);
void func_02011aa4(int);
int func_0200f630(void);
int func_0200f61c(void);
int func_0200f5bc(void);

void func_0200dc2c(int, int, void *);
void func_0200d128(void *);
void func_0200ca50(void);
void func_0200d6e8(int param_1, void *param_2)
{
    u16 *event = param_2;

    switch (param_1) {
    case 0x15:
        func_0200dc2c(0, 1, event);
        break;
    case 0: {
        u16 id = event[8];

        if (id == 0 || id >= 16) {
            break;
        }
        func_0200dc2c(id, 2, event);
        break;
    }
    case 1: {
        s8 file;

        if (event[8] == 0 || event[8] >= 16) {
            break;
        }
        gParent->version[event[8] - 1] = 0;
        func_020044f4(gParent->ggid[event[8] - 1], 0, 4);
        func_020044f4(gParent->user[event[8] - 1], 0, 0x16);
        func_02011aa4(event[8]);
        gParent->request[event[8] - 1] = 0;
        file = gParent->fileId[event[8] - 1];
        if (file != -1) {
            u32 offset = (u8)file * sizeof(MbFile);
            u16 id = event[8];

            MB_AT(u16, MB_FILE_AT(offset).playerMask) &= ~(1 << id);
            MB_AT(u16, MB_FILE_AT(offset).memberMask) |= 1 << id;
            gParent->fileId[id - 1] = -1;
            MB_AT(u16, MB_FILE_AT(offset).doneMask) &= ~(1 << id);
        }
        if (gParent->memberMask & (1 << event[8])) {
            MB_AT(u8, gParent->memberCount) -= 1;
            MB_AT(u16, gParent->memberMask) &= ~(1 << event[8]);
        }
        if (gParent->state[event[8] - 1] == 8) {
            func_0200dc2c(event[8], 9, 0);
        }
        func_0200dc2c(event[8], 3, event);
        gParent->state[event[8] - 1] = 0;
        break;
    }
    case 3:
        func_0200d128(event);
        break;
    case 0x19:
        func_0200ca50();
        break;
    case 0x1c: {
        u8 i;

        for (i = 0; i < 16; i++) {
            if (gParent->file[i].active != 0 && gParent->file[i].memberMask != 0) {
                func_0200f2e4(gParent->file[i].blockInfo, gParent->user, gParent->file[i].playerMask,
                              gParent->file[i].memberMask);
                gParent->file[i].memberMask = 0;
            }
        }
        {
            int a = func_0200f630();
            int b = func_0200f61c();

            func_0200f184(a, b, func_0200f5bc());
        }
        break;
    }
    case 0xff:
        switch (event[1]) {
        case 1:
        case 4:
        case 5:
        case 6:
        case 8:
        case 9:
            func_0200c990(0, 9);
            break;
        case 0:
        case 2:
        case 3:
        case 7:
        case 10:
        case 11:
        case 12:
        case 13:
        case 14:
        case 15:
        default:
            func_0200c990(0, 8);
            break;
        }
        break;
    case 0x100:
        switch (event[0]) {
        case 0:
        case 7:
        case 8:
        case 13:
        case 14:
        case 15:
        case 17:
        case 18:
        case 21:
        case 25:
        case 29:
            func_0200c990(0, 9);
            break;
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 9:
        case 10:
        case 11:
        case 12:
        case 16:
        case 19:
        case 20:
        case 22:
        case 23:
        case 24:
        case 26:
        case 27:
        case 28:
        default:
            func_0200c990(0, 8);
            break;
        }
        break;
    case 0x11:
        break;
    }

    if (param_1 == 0x11) {
        void (*callback)(u16, u32, void *) = gParent->callback;
        volatile u32 zero = 0;

        func_02004470(zero, gParent, sizeof(MbParent));
        gParent = 0;
        if (callback != 0) {
            callback(0, 12, 0);
        }
    }
}
