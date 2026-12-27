/* 18 functions from 0x0200E45C to 0x0200F428 (main), found by ds-decomp. */
#include "common.h"

void func_0200f22c(void);
void func_0200ef40(int a,int b,int c);

extern u8 data_020786c4[];
extern u8 data_020786e0[];
extern u8 data_020786ee[];
extern u8 data_020786e8[];
extern u8 data_020786f0[];
void func_0200ef10(void);

extern u32 data_02078754;
extern u8 data_020786c0;

/* one of the 16 parents a WM child keeps track of */
typedef struct {
    u8 gameInfo[0xe4];
    u8 packet[0x4ab];
    u8 sequence;       /* 0x58f */
    u8 unk_590;
    u8 index;          /* 0x591 */
    u8 unk_592[0xa];
    u8 header[0x14];   /* 0x59c */
    int id;            /* 0x5b0 */
    u8 *parent;        /* 0x5b4 */
    u8 unk_5b8[6];
    u16 unk_5be;
    u8 unk_5c0[2];
    u8 used;           /* 0x5c2 */
    u8 unk_5c3;
    u8 *unk_5c4;
    u8 *unk_5c8;
} ParentEntry;

typedef struct {
    u8 unk_0000[0x1300];
    u8 unk_1300[0x224];
    u8 count;          /* 0x1524 */
    u8 unk_1525[0x263];
    ParentEntry entries[16];
    u8 unk_7448[0x18];
    u8 stack[0x800];   /* 0x7460 */
    u8 thread[4];      /* 0x7c60 */
} ParentTable;

#define PARENT_TABLE (*(ParentTable **)&data_02078754)

static inline void AddCount(u8 *count, int n)
{
    *count += n;
}

static inline void SetBits(u32 *word, u32 bits)
{
    *word |= bits;
}

/* cartridge header, as the system keeps it at 0x027ffe00 */
typedef struct {
    u8 unk_00[0x20];
    u32 arm9Rom;       /* 0x20 */
    u32 arm9Entry;
    u32 arm9Ram;
    u32 arm9Size;      /* 0x2c */
    u32 arm7Rom;       /* 0x30 */
    u32 arm7Entry;
    u32 arm7Ram;
    u32 arm7Size;      /* 0x3c */
    u8 unk_40[0x20];
    u32 romControl;    /* 0x60 */
    u8 unk_64[0x1c];
    u32 romSize;       /* 0x80 */
    u8 unk_84[0xdc];
} RomHeader;

extern u32 data_020473c0[];
extern u32 data_020473bc;
extern void AutoloadCallback(void);
void func_020071f4(void *);
void func_02006e4c(void *);
void func_020113e0(void *);
void func_0201136c(void *, u32, u32, void *, u32);
void func_02006d24(void *, u32, u32);
int func_02006d90(void *, void *, u32);
void func_02006f68(void *, u32, u32, u32, u32);
int func_02004588(u32, void *, u32);
void func_0200354c(void *, u32);
void func_0200e728(u32 *, u32, u32, int);
u32 func_02006c1c(u32, u32);

u32 func_0200ebf4(void *param_1) {
    u8 buffer[0x60];
    u8 *header = NULL;
    u32 result = 0;

    if (param_1 != NULL) {
        s32 pos = *(s32 *)((u8 *)param_1 + 0x28) - *(s32 *)((u8 *)param_1 + 0x20);
        if ((u32)func_02006d90(param_1, buffer, 0x60) >= 0x60) {
            header = buffer;
        }
        func_02006d24(param_1, pos, 0);
    } else {
        header = (u8 *)0x027ffe00;
    }

    if (header != NULL) {
        result = *(u32 *)(header + 0x2c) + 0x248 + *(u32 *)(header + 0x3c);
        if (result < 0x10000) {
            result = 0x10000;
        }
    }
    return result;
}

u32 func_0200ec78(u16 *param_1, int param_2) {
    u32 sum = 0;
    s32 count = param_2 >> 1;

    while (count > 0) {
        sum += *param_1++;
        count--;
    }

    sum = (sum & 0xFFFF) + (sum >> 16);
    sum = sum + (sum >> 16);
    return (u16)(sum ^ 0xFFFF);
}

void func_0200ecc0(int a,int b,void *c) { int t; t=(a+31)&~31; func_0200354c(c,t); func_02003568(); func_0200f644(c,a,b); }

typedef struct {
  u8 low : 4;
  u8 high : 4;
  u8 rest[0x15];
} BeaconUser;
typedef struct {
  u8 unk_0[0x358];
  u8 unk_358;
  u8 unk_359;
  u16 userMask;
  u16 unk_35c;
  BeaconUser users[15];
  u16 sentMask;
  u8 unk_4aa;
  u8 unk_4ab;
  u8 unk_4ac;
  u8 unk_4ad;
  u8 unk_4ae[2];
  u32 unk_4b0;
} BeaconWork;
typedef struct {
  u32 unk_0;
  BeaconWork *work;
  u8 unk_8[4];
  u8 unk_c;
  u8 unk_d;
  u8 unk_e;
  u8 unk_f[2];
  u8 unk_11;
} BeaconState;
typedef struct {
  u32 unk_0;
  u8 kind : 2;
  u8 attr : 6;
  u8 unk_5;
  u8 unk_6;
  u8 unk_7;
  u16 checksum;
  u8 unk_a;
  u16 userMask;
  u16 unk_e;
} BeaconPacket;
static inline void SetMaskBits(u16 *mask, u32 bits)
{
  *mask |= bits;
}
#define BEACON_STATE ((BeaconState *)data_020786c4)
#define BEACON_PACKET ((BeaconPacket *)data_020786e0)
#define BEACON_USERS ((BeaconUser *)data_020786f0)
void func_0200ecfc(int a, int b, u8 c)
{
  int i;
  u32 cnt;
  BeaconUser *q;
  u8 new_var;
  u8 *new_var2;
  volatile u16 z;
  u16 mask;
  new_var = *((u8 *) ((*((u32 *) (data_020786c4 + 4))) + 0x4ac));
  if (data_020786c4[0xe] != new_var)
  {
    func_0200ef10();
  }
  data_020786e0[4] = (data_020786e0[4] & (~3)) | 2;
  data_020786e0[5] = (*((u8 **) (data_020786c4 + 4)))[0x4ab];
  data_020786e0[6] = data_020786c4[0xe];
  if (data_020786f0)
  {
  }
  *((u32 *) data_020786e0) = *((u32 *) ((*((u8 **) (data_020786c4 + 4))) + 0x4b0));
  data_020786e0[4] = (data_020786e0[4] & (~0xfc)) | (((*((u8 **) (data_020786c4 + 4)))[0x4ad] & 0x3f) << 2);
  data_020786e0[7] = data_020786c4[0x11]++;
  data_020786e0[10] = (*((u8 **) (data_020786c4 + 4)))[0x358];
  new_var2 = data_020786e0 + 14;
  *((u16 *) (data_020786e0 + 12)) = *((u16 *) ((*((u8 **) (data_020786c4 + 4))) + 0x35a));
  *((u16 *) new_var2) = *((0, (u16 *) ((*((u8 **) (data_020786c4 + 4))) + 0x35c)));
  z = 0;
  func_02004410(z, data_020786f0, 0x58);
  mask = BEACON_STATE->work->sentMask ^ BEACON_STATE->work->userMask;
  cnt = 0;
  q = (BeaconUser *) data_020786f0;
  for (i = 0; i < 15; i++)
  {
    if (mask & (2 << i))
    {
      func_02004428(&BEACON_STATE->work->users[i], q, 0x16);
      q++;
      *(u16 *)(u32)(u64)(u32)&BEACON_STATE->work->sentMask |= 2 << i;
      cnt++;
      if (cnt == 4)
      {
        break;
      }
    }
  }

  if (cnt < 4)
  {
    data_020786f0[cnt * 0x16] &= ~0xf0;
  }
  *((u16 *) (data_020786e0 + 8)) = 0;
  *((u16 *) (data_020786e0 + 8)) = func_0200ec78((u16 *) data_020786e8, 0x68);
  if (BEACON_STATE->work->sentMask == BEACON_STATE->work->userMask)
  {
    data_020786c4[0xc] = 1;
  }
  func_0200c8c8(0, data_020786e0, 0x70, a, b, (u8) (c | 2));
}

void func_0200ef10(void) { u32 x=*(u32 *)(data_020786c4+4); *(u16 *)(x+0x4a8)=1; x=*(u32 *)(data_020786c4+4); data_020786c4[14]=*(u8 *)(x+0x4ac); data_020786c4[12]=5; }

#pragma opt_propagation reset
typedef struct {
  u32 unk_0;
  u8 unk_4_0 : 2;
  u8 unk_4_2 : 6;
  u8 unk_5;
  u8 unk_6;
  u8 unk_7;
  u16 checksum;
  u8 unk_A;
  u8 unk_B;
  u8 size;
} Packet_0200ef40;

typedef struct {
  void *unk_0;
  u8 *parent;
  u32 cursor;
  u8 state;
  u8 unk_D;
  u8 unk_E;
  u8 index;
  u8 count;
  u8 sequence;
} Sender_0200ef40;

#define sPacket (*(Packet_0200ef40 *)data_020786e0)
#define sSender (*(Sender_0200ef40 *)data_020786c4)

void func_0200ef40(int a, int b, int c)
{
  volatile u16 z;
  u8 *p;
  u32 base = *(u32 *)(data_020786c4 + 4) + 0x358;
  u32 cur = *(u32 *)(data_020786c4 + 8);
  if (cur + 0x62 <= base)
  {
    data_020786e0[0xc] = 0x62;
  }
  else
  {
    data_020786e0[0xc] = base - cur;
    z = 0;
    func_02004410(z, data_020786ee + data_020786e0[0xc], 0x62 - data_020786e0[0xc]);
  }
  func_02004428(*(u32 *)(data_020786c4 + 8), data_020786ee, data_020786e0[0xc]);
  data_020786e0[0xa] = data_020786c4[0xf];
  data_020786e0[0xb] = data_020786c4[0x10];
  p = *(u8 **)(data_020786c4 + 4);
  data_020786e0[4] = (data_020786e0[4] & ~3) | (p[0x4aa] & 3);
  data_020786e0[5] = p[0x4ab];
  data_020786e0[6] = data_020786c4[0xe];
  *(u32 *)data_020786e0 = *(u32 *)(p + 0x4b0);
  data_020786e0[4] = (data_020786e0[4] & ~0xfc) | ((p[0x4ad] & 0x3f) << 2);
  data_020786e0[7] = data_020786c4[0x11]++;
  *(u16 *)(data_020786e0 + 8) = 0;
  *(u16 *)(data_020786e0 + 8) = func_0200ec78((u16 *)data_020786e8, 0x68);
  data_020786c4[0xf]++;
  if (data_020786c4[0xf] < data_020786c4[0x10])
  {
    sSender.cursor += 0x62;
  }
  else
  {
    data_020786c4[0xc] = 4;
  }
  func_0200c8c8(0, data_020786e0, 0x70, a, b, (u8)(c | 2));
}

void func_0200f0c0(void) {
    u32 x;
    u32 y;
    if (data_020786c4[12] != 2) return;
    x = *(u32 *)(data_020786c4 + 4);
    if (*(u8 *)(x + 0x4aa) == 0) {
        data_020786c4[16] = 9;
        *(u32 *)(data_020786c4 + 8) = x;
    } else {
        y = x + 0x220;
        data_020786c4[16] = 4;
        *(u32 *)(data_020786c4 + 8) = y;
    }
    data_020786c4[12] = 3;
}

int func_0200f10c(void)
{
    u32 next = *(u32 *)&data_020786c4[0];
    u32 current;

    if (next == 0) {
        return 0;
    }
    current = *(u32 *)&data_020786c4[4];
    if (current == 0 || *(u32 *)(current + 0x4b4) == 0) {
        next = *(u32 *)&data_020786c4[0];
    } else {
        next = *(u32 *)(current + 0x4b4);
    }
    *(u32 *)&data_020786c4[4] = next;
    func_0200f22c();
    data_020786c4[14] = *(u8 *)(*(u32 *)&data_020786c4[4] + 0x4ac);
    data_020786c4[12] = 2;
    return 1;
}
