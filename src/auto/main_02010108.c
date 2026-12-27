/* 2 functions from 0x02010108 to 0x02010998 (main), found by ds-decomp. */
#include "common.h"

/* Game info block of a beacon, copied as a whole. */
typedef struct GameInfo {
    u32 words[0x20];
} GameInfo;

/* Message the wireless library hands to its callbacks. */
typedef struct WmMsg {
    /* 0x00 */ u16 apiid;
    /* 0x02 */ u16 errcode;
    /* 0x04 */ u16 wmErrcode;
    /* 0x06 */ u16 unk_06;
    /* 0x08 */ u16 state;
    /* 0x0a */ u16 bssid[3];
    /* 0x10 */ u8 unk_10[0x26];
    /* 0x36 */ u16 gameInfoLength;
    /* 0x38 */ GameInfo gameInfo;
} WmMsg; /* size 0xb8 */

typedef struct ParentInfo {
    /* 0x000 */ u8 bssDesc[0xc0];
    /* 0x0c0 */ WmMsg msg;
    /* 0x178 */ u8 unk_178[8];
} ParentInfo; /* size 0x180 */

typedef struct ScanParam {
    /* 0x00 */ void *scanBuf;
    /* 0x04 */ u16 channel;
    /* 0x06 */ u16 maxChannelTime;
    /* 0x08 */ u8 bssid[6];
    /* 0x0e */ u8 unk_0e[0x12];
} ScanParam;

typedef struct WirelessWork {
    /* 0x000 */ u8 unk_000[0x40];
    /* 0x040 */ u8 unk_040[0x400];
    /* 0x440 */ u8 scanBuf[0xc0];
    /* 0x500 */ u32 unk_500;
    /* 0x504 */ u32 unk_504;
    /* 0x508 */ u32 unk_508;
    /* 0x50c */ u8 unk_50c;
    /* 0x50d */ u8 unk_50d;
    /* 0x50e */ u8 unk_50e[0xa];
    /* 0x518 */ u16 unk_518;
    /* 0x51a */ u16 unk_51a;
    /* 0x51c */ void (*callback)(int event, void *arg);
    /* 0x520 */ u32 unk_520;
    /* 0x524 */ u16 unk_524;
    /* 0x526 */ u16 unk_526;
    /* 0x528 */ u16 unk_528;
    /* 0x52a */ u16 unk_52a;
    /* 0x52c */ u16 unk_52c;
    /* 0x52e */ u8 unk_52e[0xb2];
    /* 0x5e0 */ u16 parentCount;
    /* 0x5e2 */ u16 unk_5e2;
    /* 0x5e4 */ int scanning;
    /* 0x5e8 */ int unk_5e8;
    /* 0x5ec */ int parentIndex;
    /* 0x5f0 */ u8 unk_5f0[0x10];
    /* 0x600 */ ParentInfo parents[16];
} WirelessWork;

extern WirelessWork *data_02078758;
extern u8 *data_02078754;
extern u16 data_02078750;
extern ScanParam data_02078760;

extern int func_0200c7ec(void *callback, int a, int b, int c, int d);
extern void func_0200f544(int id, int result);
extern int func_0200ad74(void *callback, ScanParam *param);
extern int func_0200acc8(void *callback, u32 param, int c);
extern int func_0200ab18(int id, void *callback, void *arg);
extern int func_0200b4b4(void *callback, u32 a, u16 b, void *c, u16 d, u16 e, u16 f, u16 g, u16 h, int i, int j);
extern int func_0200b0a8(void *callback);
extern void func_02003514(void *addr, u32 size);
extern void func_020042e4(int dma, void *src, void *dst, u32 size);
extern void func_02004428(void *src, void *dst, u32 size);
extern int func_02011250(ScanParam *param);
extern int func_0200f998(void);
extern int func_020111e8(void);
extern void func_02004078(void);
extern void func_02010920();

void func_02010108(WmMsg *msg) {
    WirelessWork *work = data_02078758;

    switch (msg->apiid) {
    case 0:
        if (msg->errcode != 0) {
            work->callback(0x100, msg);
            return;
        }
        work->callback(0x15, msg);
        func_0200f544(0x1d, func_0200c7ec(func_02010108, 0xffff, 0x28, 5, 0x28));
        return;
    case 0x1d:
        if (msg->errcode != 0) {
            work->callback(0x100, msg);
            return;
        }
        data_02078760.scanBuf = work->scanBuf;
        if (data_02078760.channel == 0) {
            data_02078760.channel = 1;
        }
        if (data_02078760.maxChannelTime == 0) {
            data_02078760.maxChannelTime = 200;
        }
        data_02078760.bssid[0] = 0xff;
        data_02078760.bssid[1] = 0xff;
        data_02078760.bssid[2] = 0xff;
        data_02078760.bssid[3] = 0xff;
        data_02078760.bssid[4] = 0xff;
        data_02078760.bssid[5] = 0xff;
        work->scanning = 1;
        work->unk_5e8 = 1;
        func_0200f544(10, func_0200ad74(func_02010108, &data_02078760));
        return;
    case 10:
        if (msg->errcode != 0) {
            work->callback(0x100, msg);
            return;
        }
        switch (msg->state) {
        case 3:
            return;
        case 5: {
            int i;
            ParentInfo *parents = work->parents;

            for (i = 0; i < work->parentCount; i++) {
                if (msg->bssid[0] == parents[i].msg.bssid[0] &&
                    msg->bssid[1] == parents[i].msg.bssid[1] &&
                    msg->bssid[2] == parents[i].msg.bssid[2]) {
                    parents[i].msg.gameInfoLength = msg->gameInfoLength;
                    parents[i].msg.gameInfo = msg->gameInfo;
                    func_02003514(&work->parents[i], 0xc0);
                    func_020042e4(data_02078750, work->scanBuf, &work->parents[i], 0xc0);
                    work->parentIndex = i;
                    goto found;
                }
            }
            if (i < 16) {
                work->parentCount = i + 1;
                func_02004428(msg, &parents[i].msg, 0xb8);
                func_02003514(&work->parents[i], 0xc0);
                func_020042e4(data_02078750, work->scanBuf, &work->parents[i], 0xc0);
                work->parentIndex = i;
            }
        found:
            work->callback(4, msg);
            if (work->scanning == 0) {
                return;
            }
            if (work->unk_5e8 != 0 && func_02011250(&data_02078760) == 0) {
                func_0200f998();
            }
            func_0200f544(10, func_0200ad74(func_02010108, &data_02078760));
            return;
        }
        case 4:
            work->callback(5, msg);
            if (work->scanning == 0) {
                return;
            }
            if (work->unk_5e8 != 0 && func_02011250(&data_02078760) == 0) {
                func_0200f998();
            }
            func_0200f544(10, func_0200ad74(func_02010108, &data_02078760));
            return;
        default:
            work->callback(0x100, msg);
            return;
        }
    case 11:
        if (msg->errcode != 0) {
            work->callback(0x100, msg);
            return;
        }
        func_0200f544(12, func_0200acc8(func_02010108, work->unk_520, 0));
        return;
    case 12:
        if (msg->errcode != 0) {
            work->parentCount = 0;
            work->callback(11, msg);
            return;
        }
        switch (msg->state) {
        case 6:
            work->unk_52a = 0;
            work->unk_528 = 1;
            return;
        case 7:
            work->unk_5e2 = msg->bssid[0];
            work->callback(6, msg);
            work->unk_52a = 1;
            if (func_0200ab18(1, func_02010920, 0) != 0) {
                return;
            }
            func_0200f544(14, func_0200b4b4(func_02010108, work->unk_504, work->unk_51a, work->unk_040,
                                            work->unk_518, work->unk_52c == 0 ? 1 : 0, 0, 0, 0, 1, 1));
            return;
        case 9:
            work->callback(10, msg);
            work->unk_52a = 0;
            work->unk_528 = 0;
            return;
        default:
            work->callback(0x100, msg);
            return;
        }
    case 14:
        switch (msg->wmErrcode) {
        case 10:
            work->unk_528 = 1;
            if (func_020111e8() == 0) {
                return;
            }
            work->callback(0x19, 0);
            return;
        case 12:
            return;
        case 13:
            return;
        default:
            work->callback(0x100, msg);
            return;
        }
    case 15:
        work->unk_50c = 0;
        if (msg->errcode == 0) {
            work->callback(8, msg);
        } else if (msg->errcode == 9) {
            work->callback(0x29, msg);
        } else {
            work->callback(0x12, msg);
        }
        work->callback(0x19, 0);
        return;
    case 1:
        if (msg->errcode != 0) {
            work->unk_526 = 0;
            work->callback(0x100, msg);
            return;
        }
        work->unk_52a = 0;
        data_02078758->unk_528 = 0;
        func_0200f544(2, func_0200b0a8(func_02010108));
        return;
    case 2:
        if (msg->errcode != 0) {
            work->unk_526 = 0;
            work->callback(0x100, msg);
            return;
        }
        work->unk_50d = 0;
        *(u16 *)(data_02078754 + 0x1316) = 0;
        work->callback(0x11, msg);
        return;
    case 0x15:
        if (func_020111e8() == 0) {
            return;
        }
        work->callback(0x19, 0);
        return;
    case 0x80:
        if (msg->wmErrcode != 0x16) {
            return;
        }
        func_02004078();
        return;
    default:
        work->callback(0x100, msg);
        return;
    }
}
