/* 12 functions from 0x0200B890 to 0x0200C858 (main), found by ds-decomp. */
#include "common.h"

extern u32 func_0200a3a4();
extern int func_0200a284();
extern void func_02003514();
extern int func_0200b314();
extern void func_0200b6e0();
extern void func_0200b890();
extern void func_02004428();

/* The wireless data sharing buffer (WMDataSharingInfo in the SDK). */
typedef struct {
    u16 aidBitmap;
    u16 receivedBitmap;
    u16 data[254];
} DataSet; /* 0x200 */

typedef struct {
    /* 0x000 */ DataSet ds[4];
    /* 0x800 */ u16 seqNum[4];
    /* 0x808 */ u16 writeIndex;
    /* 0x80a */ u16 sendIndex;
    /* 0x80c */ u16 readIndex;
    /* 0x80e */ u16 aidBitmap;
    /* 0x810 */ u16 dataLength;
    /* 0x812 */ u16 stationNumber;
    /* 0x814 */ u16 dataSetLength;
    /* 0x816 */ u16 port;
    /* 0x818 */ u16 doubleMode;
    /* 0x81a */ u16 currentSeqNum;
    /* 0x81c */ u16 state;
} DataSharingInfo;

void func_0200b890(DataSharingInfo *info, int aid, void *data) {
    u16 mask = 1 << aid;
    u16 idx;
    int buf;
    int irq;

    if ((info->aidBitmap & mask) == 0) return;
    idx = info->writeIndex;
    if ((mask & info->ds[idx].aidBitmap) == 0) {
        if (info->doubleMode != 1) return;
        idx = (idx + 1) % 4;
        if ((mask & info->ds[idx].aidBitmap) == 0) return;
    }
    buf = func_0200b62c(info, info->aidBitmap, info->ds[idx].data, aid);
    if (data != 0) {
        func_02004428(data, buf, info->dataLength);
    } else {
        volatile u16 zero = 0;
        func_02004410(zero, buf, info->dataLength);
    }
    irq = func_02003ffc();
    info->ds[idx].aidBitmap &= ~mask;
    info->ds[idx].receivedBitmap |= mask;
    func_02004010(irq);
}
