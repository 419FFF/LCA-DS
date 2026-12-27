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
} DataSet;
typedef struct {
  DataSet ds[4];
  u16 seqNum[4];
  u16 writeIndex;
  u16 sendIndex;
  u16 readIndex;
  u16 aidBitmap;
  u16 dataLength;
  u16 stationNumber;
  u16 dataSetLength;
  u16 port;
  u16 doubleMode;
  u16 currentSeqNum;
  u16 state;
  u16 reserved;
} DataSharingInfo;

extern u32 func_02003ffc(void);
extern void func_02004010(u32 state);
void func_0200baec(u8 *param_1) {
    u8 *r4 = *(u8 **)(param_1 + 0x1c);
    if (r4 == 0) return;
    if (*(u16 *)(param_1 + 2) == 0) {
        switch (*(u16 *)(param_1 + 4)) {
        case 0x15:
            func_0200b890(r4, *(u16 *)(param_1 + 0x12), *(u32 *)(param_1 + 0xc));
            func_0200b6e0(r4, 0);
            break;
        case 7:
            func_0200b6e0(r4, 0);
            break;
        case 9: {
            u16 mask = 1 << *(u16 *)(param_1 + 0x12);
            u32 lock = func_02003ffc();
            *(u16 *)(r4 + (*(u16 *)(r4 + 0x808) << 9)) &= ~mask;
            if (*(u16 *)(r4 + 0x818) == 1) {
                int idx = (*(u16 *)(r4 + 0x808) + 1) % 4;
                *(u16 *)(r4 + (idx << 9)) &= ~mask;
            }
            func_02004010(lock);
            func_0200b6e0(r4, 0);
            if (*(u16 *)(r4 + 0x818) == 1) {
                func_0200b6e0(r4, 0);
            }
            break;
        }
        }
    } else {
        *(u16 *)(r4 + 0x81c) = 5;
    }
}

void func_0200baec(u8 *);
void func_0200b9a4(u8 *);
void func_0200bc30(u16 *param_1) {
    u8 *mgr = (u8 *)func_0200a3a4();
    u32 h = *(u32 *)(mgr + param_1[5] * 4 + 0xb8);
    u8 *obj = (u8 *)*(u32 *)(mgr + param_1[5] * 4 + 0xf8);
    int flag;
    if (h != (u32)func_0200baec && h != (u32)func_0200b9a4) return;
    if (obj == 0) return;
    if (obj != *(u8 **)(param_1 + 12)) return;
    func_02003514(*(u8 **)(mgr + 4) + 0x184, 2);
    flag = *(u16 *)(*(u8 **)(mgr + 4) + 0x184);
    if (param_1[1] == 0) {
        if (flag != 0) return;
        *(u16 *)(obj + 0x800 + *(u16 *)(obj + 0x80a) * 2) = param_1[14] >> 1;
        *(u16 *)(obj + 0x80a) = (*(u16 *)(obj + 0x80a) + 1) % 4;
    } else if (param_1[1] == 10) {
        if (flag != 0) {
            *(u16 *)(obj + 0x80a) = (*(u16 *)(obj + 0x80a) + 3) % 4;
        }
        *(u16 *)(obj + 0x81c) = 4;
    } else {
        *(u16 *)(obj + 0x81c) = 5;
    }
}

int func_0200bd54(DataSharingInfo *info, u8 *sendData, u8 *recvData)
{
    int delayed;
    u16 child;
    int received;
    u16 aid;
    u8 *work;
    int result;

    work = (u8 *)func_0200a3a4();
    result = func_0200a284(2, 9, 10);
    if (result != 0) {
        return result;
    }
    func_02003514(*(u8 **)(work + 4) + 0x10, 4);
    if (*(u32 *)(*(u8 **)(work + 4) + 0x10) == 0) {
        return 3;
    }
    if (info == 0) {
        return 6;
    }
    if (sendData == 0) {
        return 6;
    }
    if (recvData == 0) {
        return 6;
    }
    func_02003514(*(u8 **)(work + 4) + 0x184, 2);
    aid = *(u16 *)(*(u8 **)(work + 4) + 0x184);
    if (aid == 0) {
        func_02003514(*(u8 **)(work + 4) + 0x86, 2);
        child = *(u16 *)(*(u8 **)(work + 4) + 0x86);
    }
    if (info->state == 5) {
        return 1;
    }
    if (info->state != 1 && info->state != 4) {
        return 3;
    }
    result = 5;
    if (aid == 0) {
        received = 0;
        delayed = 0;
        if (info->state == 4) {
            u16 idx;
            int rc;

            info->state = 1;
            idx = (info->writeIndex + 3) % 4;
            rc = func_0200b314(func_0200bc30, info, &info->ds[idx], info->dataSetLength,
                               (u16)(info->aidBitmap & child), info->port, 1);
            if (rc == 7) {
                info->seqNum[idx] = 0xffff;
                info->sendIndex = (info->sendIndex + 1) % 4;
            } else if (rc != 0 && rc != 2) {
                info->state = 5;
                return 1;
            }
        }
        if (info->readIndex != info->sendIndex) {
            info->ds[info->readIndex].aidBitmap |= 1;
            func_02004428(&info->ds[info->readIndex], recvData, 0x200);
            received = 1;
            result = 0;
            info->currentSeqNum = info->seqNum[info->readIndex];
            info->readIndex = (info->readIndex + 1) % 4;
            if (info->doubleMode == 0 && child != 0 && info->ds[info->writeIndex].aidBitmap == 1) {
                delayed = 1;
            } else {
                delayed = 0;
            }
        }
        func_0200b6e0(info, 0);
        if (received) {
            func_0200b890(info, 0, sendData);
            if (info->doubleMode == 0) {
                func_0200b6e0(info, delayed);
            }
        }
    } else {
        int send = 0;

        if (info->state == 4) {
            info->state = 1;
            send = 1;
        } else if (info->readIndex != info->writeIndex) {
            if (!(info->ds[info->readIndex].aidBitmap & 1)) {
                info->ds[info->readIndex].aidBitmap |= 1;
            } else {
                func_02004428(&info->ds[info->readIndex], recvData, 0x200);
                send = 1;
                result = 0;
                info->currentSeqNum = info->seqNum[info->readIndex];
                info->readIndex = (info->readIndex + 1) % 4;
            }
        }
        if (send) {
            u8 *buf = (u8 *)&info->ds[info->sendIndex] + 0x20;
            int rc;

            func_02004428(sendData, buf, info->dataLength);
            rc = func_0200b314(func_0200bc30, info, buf, info->dataLength, info->aidBitmap, info->port, 1);
            info->sendIndex = (info->sendIndex + 1) % 4;
            if (rc != 2 && rc != 0) {
                info->state = 5;
                result = 1;
            }
        }
    }
    return result;
}

int func_0200c150(u8 *p) {
    u8 *mgr = (u8 *)func_0200a3a4();
    u32 obj;
    u32 idx;
    int r = func_0200a284(2, 9, 10);
    if (r != 0) return r;
    if (p == 0) return 6;
    if (*(u16 *)(p + 0x80e) != 0) {
        idx = *(u16 *)(p + 0x816);
        obj = *(u32 *)(mgr + idx * 4 + 0xb8);
        if (obj == (u32)func_0200baec) goto found;
        if (obj == (u32)func_0200b9a4) goto found;
    }
    return 3;
found:
    func_0200ab18(idx, 0, 0);
    *(u16 *)(p + 0x80e) = 0;
    *(u16 *)(p + 0x81c) = 0;
    return 0;
}

int func_0200c20c(DataSharingInfo *info, u32 port, u16 aidBitmap, u16 dataLength, int doubleMode)
{
  u16 allBitmap = 1;
  u32 work = func_0200a3a4();
  int result;
  u16 aid;
  u16 count;
  u16 n;
  u16 bit;
  DataSet *ds;
  int i;
  volatile u32 zero;

  result = func_0200a284(2, 9, 10);
  if (result != 0) {
    return result;
  }
  func_02003514(*(u8 **)(work + 4) + 0x10, 4);
  if (*(u32 *)(*(u8 **)(work + 4) + 0x10) == 0) {
    return 3;
  }
  if (info == 0) {
    return 6;
  }
  if (port >= 0x10) {
    return 6;
  }
  if (aidBitmap == 0) {
    return 6;
  }
  func_02003514(*(u8 **)(work + 4) + 0x184, 2);
  aid = *(u16 *)(*(u8 **)(work + 4) + 0x184);
  if (aid == 0) {
    func_02003514(*(u8 **)(work + 4) + 0x86, 2);
    allBitmap = *(u16 *)(*(u8 **)(work + 4) + 0x86);
  }
  zero = 0;
  func_02004470(zero, info, sizeof(DataSharingInfo));
  info->writeIndex = 0;
  info->sendIndex = 0;
  info->readIndex = 0;
  info->dataLength = dataLength;
  info->port = port;
  info->aidBitmap = 0;
  info->doubleMode = doubleMode ? 1 : 0;
  aidBitmap |= 1 << aid;
  info->aidBitmap = aidBitmap;
  count = 0;
  n = 0;
  bit = 1;
  do {
    if (aidBitmap & bit) {
      count++;
    }
    n++;
    bit <<= 1;
  } while (n < 16);
  info->stationNumber = count;
  info->dataSetLength = dataLength * count;
  if (info->dataSetLength > 0x1fc) {
    info->aidBitmap = 0;
    return 6;
  }
  *(u16 *)(s32)(s64)(s32)&info->dataSetLength += 4;
  info->state = 1;
  if (aid == 0) {
    i = 0;
    do {
      info->ds[i].aidBitmap = info->aidBitmap & (allBitmap | 1);
      i++;
    } while (i < 4);
    func_0200ab18(port, func_0200baec, info);
    ds = info->ds;
    for (i = 0; i < (info->doubleMode == 1 ? 2 : 1); ds++, i++) {
      info->writeIndex = (info->writeIndex + 1) % 4;
      result = func_0200b314(func_0200bc30, info, ds, info->dataSetLength,
                             (u16)(info->aidBitmap & allBitmap), info->port, 1);
      if (result == 7) {
        info->seqNum[i] = 0xffff;
        info->sendIndex = (info->sendIndex + 1) % 4;
      } else if (result != 0 && result != 2) {
        info->state = 5;
        return 1;
      }
    }
  } else {
    info->sendIndex = 3;
    func_0200ab18(port, func_0200b9a4, info);
  }
  return 0;
}
#pragma opt_propagation off
