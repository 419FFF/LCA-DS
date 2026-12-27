/* 25 functions from 0x0200A8A4 to 0x0200B890 (main), found by ds-decomp. */
#include "common.h"

int func_0200b314(int a, int b, int c, int d, u16 e, u16 f, u16 g);
extern void func_0200bc30(void);

typedef struct {
    u16 aidBitmap;
    u16 receivedBitmap;
    u16 data[254];
} DataSet; /* 0x200 */

typedef struct {
    /* 0x000 */ DataSet sets[4];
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

s32 func_0200b670(u8 *param_1, u16 *param_2, u32 param_3) {
    if (param_1 == NULL) {
        return 0;
    }
    if (param_2 == NULL) {
        return 0;
    }
    if ((param_2[1] & (1 << param_3)) == 0) {
        return 0;
    }
    return func_0200b62c(param_1, param_2[0], (s32)(param_2 + 2), param_3);
}

void func_0200b6e0(u8 *buf, int flag)
{
    DataSharingInfo *info = (DataSharingInfo *)buf;
    u8 *work = (u8 *)func_0200a3a4();
    int irq = func_02003ffc();

    if (info->sets[info->writeIndex].aidBitmap == 0) {
        u16 dst;
        u16 next;
        u16 old;
        u16 mask;
        int rc;

        func_02003514(*(u8 **)(work + 4) + 0x86, 2);
        mask = *(u16 *)(*(u8 **)(work + 4) + 0x86);
        old = info->writeIndex;
        next = (old + 1) % 4;
        if (info->doubleMode == 1) {
            dst = (next + 1) % 4;
        } else {
            dst = next;
        }
        {
            volatile u16 zero = 0;
            func_02004410(zero, &info->sets[dst], 0x200);
        }
        info->sets[dst].aidBitmap = info->aidBitmap & (mask | 1);
        info->writeIndex = next;
        info->sets[old].aidBitmap = info->aidBitmap;
        if (flag == 1) {
            info->sets[old].aidBitmap &= ~1;
        }
        func_02004010(irq);
        rc = func_0200b314((int)func_0200bc30, (int)info, (int)&info->sets[old], info->dataSetLength,
                           (u16)(info->aidBitmap & mask), info->port, 1);
        if (rc == 7) {
            info->seqNum[old] = 0xffff;
            info->sendIndex = (info->sendIndex + 1) % 4;
        } else if (rc == 0) {
            return;
        } else if (rc != 2) {
            info->state = 5;
        }
    } else {
        func_02004010(irq);
    }
}
