/* 25 functions from 0x02009910 to 0x0200A8A4 (main), found by ds-decomp. */
#include "common.h"
typedef struct {
    u8 pad_00[0x18];
    u32 pos;
    u32 dst;
    u32 rem;
} Func02009d48State;
extern u32 data_02077380[];
extern u32 data_02077bac;
extern u16 data_02077ba8;
extern u16 data_02077bb0;
extern int func_0200311c();
extern int func_02003530();
extern int func_02004338();
extern int func_020031cc();
extern u32 data_02077980[];
void func_02009cc4(void);
void func_02009bcc(void);
void func_02009c24(u32, u32);
void func_02004294(u32);
void func_020022b4(u32);
void func_02002280(u32);
void func_020046c0(u32, u32, u32, u32);
extern u16 data_02009e8c;
extern u32 data_02077ba4;
extern u32 data_02077ba0;
extern u8 data_02077bec[];
extern u8 data_02077c00[];
extern u8 data_02077c10[];

extern u32 func_02003ffc(void);
extern void func_02002a04(void *);
extern void func_020029d0(void *);
extern void func_02004010(u32);

extern u8 data_02077bc4[];
extern u8 data_02077c40[];
extern int func_02005830();
extern void func_0200438c();
extern void func_0200ab18();
extern void func_02003278();
extern void func_02009f60(u32 unused, u16 *ev, int flag);

extern u16 data_02077ba8;
/* 
 * data_02077bb0: 20-byte .bss structure used for string/data pointer operations
 */
struct {
    char field_0[0x14];   /* 20 bytes of .bss space */
} s_data_02077bb0;

/* 
 * data_02077bac: 4-byte .bss structure (character pointer)
 */
char s_data_02077bac[4];
extern u16 data_02077bb0;
extern u32 data_02077bac;

typedef struct WmEvent {
    /* 0x00 */ u16 apiid;
    /* 0x02 */ u16 errcode;
    /* 0x04 */ u16 state;
    /* 0x06 */ u16 port;
    /* 0x08 */ void *recvBuf;
    /* 0x0C */ void *data;
    /* 0x10 */ u16 length;
    /* 0x12 */ u16 aid;
    /* 0x14 */ void (*callback)(struct WmEvent *);
    /* 0x18 */ u16 unk_18;
    /* 0x1A */ u16 seqNo;
    /* 0x1C */ void *arg;
    /* 0x20 */ u16 myAid;
} WmEvent;

typedef void (*WmCallback)(WmEvent *);

/* Connection events (apiid 8 and 12) carry these fields instead. */
typedef struct {
    /* 0x00 */ u16 apiid;
    /* 0x02 */ u16 errcode;
    /* 0x04 */ u16 wlCmdID;
    /* 0x06 */ u16 wlResult;
    /* 0x08 */ u16 state;
    /* 0x0A */ u8 macAddress[6];
    /* 0x10 */ u16 aid;
    /* 0x12 */ u16 reason;
    /* 0x14 */ u8 ssid[0x18];
} WmConnectEvent;

typedef struct {
    /* 0x00 */ u8 *cmdBuf;
    /* 0x04 */ u8 *status;
    /* 0x08 */ u32 unk_08;
    /* 0x0C */ u8 *fifo9to7;
    /* 0x10 */ u8 *fifo7to9;
    /* 0x14 */ WmCallback callbacks[40];
    /* 0xB4 */ WmCallback indCallback;
    /* 0xB8 */ WmCallback portCallbacks[16];
    /* 0xF8 */ void *portArgs[16];
} WmWork;

#define sWmWork (*(WmWork **)&data_02077bac)
#define sPortEvent (*(WmEvent *)data_02077bec)

u32 func_02003cf0(void);
u32 func_02003ffc(void);
void func_0200354c(u32, u32);
void func_02003574(u32, u32);
void func_02002368(u32, void (*)(void));
void func_020022fc(u32);
void func_02003568(void);
void func_02004010(u32);
void func_02009b58(void);
extern void func_01ff8000(void);

void func_02009e50(void) {
    s32 v = *(volatile u16 *)0x027fffa8;
    if ((v & 0x8000) >> 15) func_020084fc();
    func_02009dec(1, 1);
    func_02004078();
}

void func_02009e90(u32 x) { data_02077ba4=x; }

void func_02009ea0(void *a, u32 b) {
    if ((b & 0x3f) == 0x11) {
        int r = 1;
        u32 fn = data_02077ba4;
        data_02077ba0 = r;
        if (fn != 0) {
            r = ((int (*)(void))fn)();
        }
        if (r != 0) {
            func_02009e50();
        }
    } else {
        func_02004078();
    }
}

void func_02009f0c(void) {
    func_0200564c();
    func_02005858(14,func_02009ea0);
    data_02077ba4=0;
}

void func_02009f44(void)
{
    u16 *p = (u16 *)0x27fff96;
    int flag = *p & 1;
    if (flag) {
        *p &= ~1;
    }
}
