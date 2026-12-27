/* 29 functions from 0x0200898C to 0x02009910 (main), found by ds-decomp. */
    #include "common.h"
static inline void setbits(u32 *f, u32 m) { *f |= m; }
static inline void clearbits(volatile unsigned int *f, unsigned int m) { *f &= ~m; }
extern u16 data_020771c0;
extern int func_020091a0(u32, void *, u32);
extern void func_02008b2c(u32);
extern u32 data_02077178[4];

extern int func_02009338(void);
extern void func_020092d8(void);
extern unsigned char data_02077380[];
typedef struct {
    unsigned char pad_0[0x34];
    volatile unsigned int flags;
    unsigned char pad_38[0x98];
    unsigned int handle;
} Data_02077380;
typedef struct { u32 f0; u32 f1; u32 f2; u32 f3; u32 f4; u32 f5; } Data380;
extern u16 data_02077160;
extern u16 data_0207719c[];
extern u32 data_02077188[];
extern u32 data_02077170;
extern void func_020088a0(void);
extern int func_02005830(int, int);
extern void func_02005858(int, void *);
extern void func_020034d4(void *);

/* The real time clock's registers as the ARM7 leaves them in shared memory, in BCD. */
typedef struct {
    u32 year : 8;
    u32 month : 5;
    u32 : 3;
    u32 day : 6;
    u32 : 2;
    u32 week : 3;
    u32 : 5;
} RtcRawDate;

typedef struct {
    u32 hour : 6;
    u32 afternoon : 1;
    u32 : 1;
    u32 minute : 7;
    u32 : 1;
    u32 second : 7;
    u32 : 9;
} RtcRawTime;

typedef struct {
    u32 week : 3;
    u32 : 4;
    u32 weekOn : 1;
    u32 hour : 6;
    u32 afternoon : 1;
    u32 hourOn : 1;
    u32 minute : 7;
    u32 minuteOn : 1;
    u32 : 8;
} RtcRawAlarm;

typedef struct {
    u16 interruptMode : 4;
    u16 : 2;
    u16 alarm2 : 1;
    u16 test : 1;
    u16 : 8;
} RtcRawStatus2;

#define RTC_DATE ((RtcRawDate *)0x027ffde8)
#define RTC_TIME ((RtcRawTime *)0x027ffdec)
#define RTC_ALARM ((RtcRawAlarm *)0x027ffdec)
#define RTC_STATUS2 ((RtcRawStatus2 *)0x027ffdea)

typedef struct { u32 year, month, day, week; } RtcDate;
typedef struct { u32 hour, minute, second; } RtcTime;
typedef struct { u32 week, hour, minute, enable; } RtcAlarm;

typedef struct {
    u32 lock;
    void (*callback)(int result, void *arg);
    void *buffer[2];
    void *arg;
    u32 sequence;
    u32 index;
    void (*interrupt)(void);
} RtcWork;

#define rtcWork (*(RtcWork *)&data_020771c0)

u32 func_02008b3c(u32 value);


void func_02008bc0(u32 fifo, u32 data, int error)
{
    u32 command;
    u32 pxiResult;
    int result;
    u32 index;
    void (*callback)(int result, void *arg);

    if (error) {
        if (rtcWork.index != 0) {
            rtcWork.index = 0;
        }
        if (rtcWork.lock != 0) {
            rtcWork.lock = 0;
        }
        callback = rtcWork.callback;
        if (callback) {
            rtcWork.callback = 0;
            callback(6, rtcWork.arg);
        }
        return;
    }

    command = (u8)((data & 0x7f00) >> 8);
    pxiResult = (u8)(data & 0xff);
    if (command == 0x30) {
        if (rtcWork.interrupt) {
            rtcWork.interrupt();
        }
        return;
    }

    if (pxiResult == 0) {
        result = 0;
        switch (rtcWork.sequence) {
        case 0: {
            RtcDate *date = rtcWork.buffer[0];

            date->year = func_02008b3c(RTC_DATE->year);
            date->month = func_02008b3c(RTC_DATE->month);
            date->day = func_02008b3c(RTC_DATE->day);
            date->week = RTC_DATE->week;
            break;
        }
        case 1: {
            RtcTime *time = rtcWork.buffer[0];

            time->hour = func_02008b3c(RTC_TIME->hour);
            time->minute = func_02008b3c(RTC_TIME->minute);
            time->second = func_02008b3c(RTC_TIME->second);
            break;
        }
        case 2: {
            RtcDate *date = rtcWork.buffer[0];
            RtcTime *time;

            date->year = func_02008b3c(*(u32 *)RTC_DATE & 0xff);
            date->month = func_02008b3c(RTC_DATE->month);
            date->day = func_02008b3c(RTC_DATE->day);
            date->week = RTC_DATE->week;
            time = rtcWork.buffer[1];
            time->hour = func_02008b3c(RTC_TIME->hour);
            time->minute = func_02008b3c(RTC_TIME->minute);
            time->second = func_02008b3c(RTC_TIME->second);
            break;
        }
        case 3:
        case 4:
        case 5:
            break;
        case 6: {
            u32 *on = rtcWork.buffer[0];

            switch (RTC_STATUS2->interruptMode) {
            case 4:
                *on = 1;
                break;
            default:
                *on = 0;
                break;
            }
            break;
        }
        case 7: {
            u32 *on = rtcWork.buffer[0];

            if (RTC_STATUS2->alarm2) {
                *on = 1;
            } else {
                *on = 0;
            }
            break;
        }
        case 8: {
            RtcAlarm *alarm = rtcWork.buffer[0];

            alarm->week = RTC_ALARM->week;
            alarm->hour = func_02008b3c(RTC_ALARM->hour);
            alarm->minute = func_02008b3c(RTC_ALARM->minute);
            alarm->enable = 0;
            if (RTC_ALARM->weekOn) {
                *(u32 *)(u32)(u64)(u32)&alarm->enable += 1;
            }
            if (RTC_ALARM->hourOn) {
                *(u32 *)(u32)(u64)(u32)&alarm->enable += 2;
            }
            if (RTC_ALARM->minuteOn) {
                *(u32 *)(u32)(u64)(u32)&alarm->enable += 4;
            }
            break;
        }
        case 9:
            index = rtcWork.index;
            if (index == 0) {
                if (*(u32 *)rtcWork.buffer[0] == 1) {
                    if (RTC_STATUS2->interruptMode != 4) {
                        rtcWork.index = index + 1;
                        RTC_STATUS2->interruptMode = 4;
                        if (!((int (*)(void))func_020092d8)()) {
                            rtcWork.index = 0;
                            result = 3;
                        }
                    }
                } else {
                    if (RTC_STATUS2->interruptMode != 0) {
                        rtcWork.index = index + 1;
                        RTC_STATUS2->interruptMode = 0;
                        if (!((int (*)(void))func_020092d8)()) {
                            rtcWork.index = 0;
                            result = 3;
                        }
                    }
                }
            } else {
                rtcWork.index = 0;
            }
            break;
        case 10:
            index = rtcWork.index;
            if (index == 0) {
                if (*(u32 *)rtcWork.buffer[0] == 1) {
                    if (!RTC_STATUS2->alarm2) {
                        rtcWork.index = index + 1;
                        RTC_STATUS2->alarm2 = 1;
                        if (!((int (*)(void))func_020092d8)()) {
                            rtcWork.index = 0;
                            result = 3;
                        }
                    }
                } else {
                    if (RTC_STATUS2->alarm2) {
                        rtcWork.index = index + 1;
                        RTC_STATUS2->alarm2 = 0;
                        if (!((int (*)(void))func_020092d8)()) {
                            rtcWork.index = 0;
                            result = 3;
                        }
                    }
                }
            } else {
                rtcWork.index = 0;
            }
            break;
        case 11:
        case 12:
        case 13:
        case 14:
        case 15:
            break;
        default:
            rtcWork.index = 0;
            result = 4;
            break;
        }
    } else {
        rtcWork.index = 0;
        switch (pxiResult) {
        case 1:
            result = 4;
            break;
        case 2:
            result = 5;
            break;
        case 3:
            result = 1;
            break;
        case 0:
        case 4:
        default:
            result = 6;
            break;
        }
    }

    if (rtcWork.index == 0) {
        if (rtcWork.lock != 0) {
            rtcWork.lock = 0;
        }
        callback = rtcWork.callback;
        if (callback) {
            rtcWork.callback = 0;
            callback(result, rtcWork.arg);
        }
    }
}

extern int func_020091a0(u32, void *, u32);
extern void func_02008b2c(u32);
#pragma optimization_level reset
int func_0200915c(u32 value) { int result = func_020091a0(value, func_02008b2c, 0); *(volatile u32 *)((u8 *)&data_020771c0 + 0x20) = result; if (result == 0) func_02008b14(); return *(volatile u32 *)((u8 *)&data_020771c0 + 0x20); }

int func_020091a0(u32 a, void *b, u32 c) { u32 old = func_02003ffc(); if (*(u32 *)&data_020771c0 != 0) { func_02004010(old); return 1; } *(u32 *)&data_020771c0=1; func_02004010(old); *(u32 *)((u8 *)&data_020771c0+0x14)=1; *(u32 *)((u8 *)&data_020771c0+0x18)=0; *(u32 *)((u8 *)&data_020771c0+8)=a; *(u32 *)((u8 *)&data_020771c0+4)=(u32)b; *(u32 *)((u8 *)&data_020771c0+0x10)=c; return func_020092e8()!=0?0:3; }

void func_0200921c(void) {
    extern u16 data_020771bc;
    extern void func_02008bc0(void);
    extern void func_0200564c(void);
    extern int func_02005830(u32, u32);
    extern void func_02005858(u32, u32);
    if (data_020771bc != 0) return;
    data_020771bc = 1;
    *(u32 *)&data_020771c0 = 0;
    *((u32 *)&data_020771c0 + 1) = 0;
    *((u32 *)&data_020771c0 + 7) = 0;
    *((u32 *)&data_020771c0 + 2) = 0;
    *((u32 *)&data_020771c0 + 3) = 0;
    func_0200564c();
    while (!func_02005830(5, 1)) {}
    func_02005858(5, (u32)func_02008bc0);
}

int func_020092a4(unsigned int param_1) {
    return func_0200577c(5, (param_1 << 8) & 0x7f00, 0) >= 0;
}

void func_020092d8(void) { func_020092a4(0x27); }

int func_020092e8(void) { return func_020092a4(0x12); }

extern void func_020024b8(void);
extern void func_0200948c(int, int);
extern void func_020029d0(int);
extern void func_020093b0(void);
extern void func_02009f0c(void);
extern int func_02009d48(void *);
extern void func_02009cc4(void);
extern unsigned char data_02077960[];
extern unsigned char data_02077980[];
extern void func_02009910(void);
void func_020092f8(int a) {
    func_020024b8();
    func_0200948c(a, 1);
}

extern void func_02009534(int, int);
extern void func_020024d4(void *);
extern u32 func_02002820(void *);
extern void func_02002828(void *, u32);
void func_02009318(int param_1) {
    func_02009534(param_1, 1);
    func_020024d4((void *)param_1);
}

int func_02009338(void) {
    register u8 *p = (u8 *)&data_02077380;
    register int result = func_02003ffc();
    if (*(u32 *)(p + 0x34) & 4) {
        do {
            func_02002a78(p + 0xd4);
        } while (*(u32 *)(p + 0x34) & 4);
    }
    func_02004010(result);
    return **(int **)p == 0;
}

int func_02009394(void) {
    return *(unsigned short *)0x027ffc40 != 2;
}

extern void func_02004588();
extern void func_02002b38();
extern void func_02005858();
void func_02009668(void);
void func_020096bc(int a, int b, int c);
extern unsigned int data_02077200[1];
extern unsigned char data_02077220[352];
extern void func_02004470(u32, u32, u32);
extern void func_0200354c(void *, u32);
void func_020093b0(void)
{
    typedef struct {
        void *work;
        u32 unk4;
        s32 lockId;
        u32 unkc;
        u16 unk10;
        u16 unk12;
        u32 unk14;
        u8 pad18[0x20];
        u32 priority;
        u8 thread[0x98];
        u16 unkd4;
    } CardState;
    CardState *p = (CardState *)data_02077380;

    *(volatile s32 *)&((CardState *)data_02077380)->lockId = -3;
    *(volatile u32 *)&((CardState *)data_02077380)->unkc = 0;
    ((CardState *)data_02077380)->unk14 = 0;
    ((CardState *)data_02077380)->work = data_02077200;
    {
        volatile u32 fill = 0;
        func_02004470(fill, (u32)data_02077200, 0x20);
    }
    func_0200354c(data_02077200, 0x20);
    func_02004588((*(u16 *)0x027ffc40 == 2) ? 0x023fe940 : 0x027ffe00, data_02077220, 0x160);
    p->unk10 = 0;
    p->unkd4 = 0;
    p->priority = 4;
    func_02002b38(p->thread, func_02009668, 0, data_02077960, 0x400, p->priority);
    func_020029d0((int)p->thread);
  func_02005858(0xb, func_020096bc);
}

void func_0200948c(int param_1, int param_2)
{
  u32 *p = (u32 *) data_02077380;
  u32 result = func_02003ffc();
  if (((u32 *) data_02077380)[2] != param_1 || p[3] == 0)
  {
    func_02004078();
  }
  else
  {
    if (p[5] != param_2)
    {
      func_02004078();
    }
    *(u32 *)(s32)(s64)(s32)(p + 3) -= 1;
    if (p[3] == 0)
    {
      p[2] = -3;
      p[5] = 0;
      func_02002a04(p + 4);
    }
  }
  *((u32 *) p[0]) = 0;
  func_02004010(result);
}

void func_02009534(int param_1, int param_2)
{
  u32 *p = (u32 *) data_02077380;
  u32 result = func_02003ffc();
  if (p[2] == param_1)
  {
    if (p[5] != param_2)
    {
      func_02004078();
    }
  }
  else
  {
    while (((volatile u32 *) p)[2] != (-3))
    {
      func_02002a78(((u8 *) p) + 0x10);
    }
    p[2] = param_1;
    p[5] = param_2;
  }
  *(u32 *)(u32)(u64)(u32)(p + 3) += 1;
  *((u32 *) p[0]) = 0;
  func_02004010(result);
}

extern unsigned char data_020751d4[];
void func_020095d4(int param_1)
{
  register u8 *p = (u8 *) data_02077380;
  register u32 mode = *((u32 *) (p + 0x38));
  register u32 value = mode;
  u8 *new_var;
  switch (mode)
  {
    case 0x20:
      value = func_02002820(*((void **) (data_020751d4 + 8)));
      if (value != 0)
    {
      value--;
    }
      break;

    case 0x21:
      value = func_02002820(*((void **) (data_020751d4 + 8)));
      if (value < 0x1f)
    {
      value++;
    }
      break;

    default:
      break;

  }

  func_02002828(p + 0x3c, value);
  *((void **) (p + 0xd0)) = p + 0x3c;
  *((int *) (p + 0x30)) = param_1;
  *(u32 *)(s32)(s64)(s32)(p + 0x34) |= 8;
  new_var = p + 0x3c;
  func_020029d0((int) new_var);
}

void func_02009668(void) {
    u8 *p = (u8 *)data_02077380;
    for (;;) {
        u32 lock = func_02003ffc();
        for (;;) {
            if (*(u32 *)(p + 0x34) & 8) break;
            *(void **)(p + 0xd0) = p + 0x3c;
            func_02002a78(0);
        }
        func_02004010(lock);
        ((void (*)(void *))*(void **)(p + 0x30))(p);
    }
}
