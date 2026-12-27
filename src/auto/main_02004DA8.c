/* 27 functions from 0x02004DA8 to 0x02005A7C (main), found by ds-decomp. */
#include "common.h"

typedef struct { u8 pad[0x20]; s16 a[16]; u32 z; } T5348;
typedef struct { u32 type:5; u32 flag:1; u32 data:26; } Msg5658;
extern u32 func_02003ffc(void);
extern int func_02004010();
void func_020058cc(void);
extern void func_0200514c(void);
extern unsigned char data_02076fc0[96];
typedef struct {
    u8 pad_0[8];
    u8 unk_8;
    u8 pad_9[3];
} Entry_02076fc0;
extern u32 data_020754f4;
extern u32 data_020754f0;
extern u32 data_0207550c;
extern u32 data_020754f8;
extern u32 data_02077028[];
extern u32 data_02075500, data_020754fc, data_02075508;
extern struct Node5148 *data_020754ec;
extern u32 data_02075510[];
extern u32 func_020053c8(void);
extern int func_02004d6c(int);
extern int func_02005068(int);
extern void func_02004c24(void);
extern u32 func_02003514(u32, u32);
extern void func_0200354c(u32*, u32);
extern unsigned int func_02004da8(void);
struct Node5148;
extern struct Node5148 data_020757c0[];
extern u32 *data_02077020;
extern volatile unsigned short data_0203fe20[];
unsigned int func_02004da8(void)
{
    if (data_020754f4 == 0) {
        return data_020754f0;
    } else {
        return data_0207550c;
    }
}

void func_02004dd4(int param)
{
    if (func_02004d6c(param) != 0) {
        return;
    }
    while (func_02005068(0) != 0) {
    }
    if (func_02004d6c(param) != 0) {
        return;
    }
    func_02004c24();
    if (func_02004d6c(param) != 0) {
        return;
    }
    do {
        func_02005068(1);
    } while (func_02004d6c(param) == 0);
}

extern u32 data_02075508, data_02075504;
extern u32 data_02075510[];
extern s32 func_0200577c(u32 a, s32 b, u32 c);
int func_02004e64(int param)
{
    u32 head;
    int next;

    if (data_020754f4 == 0) {
        return 1;
    }
    if ((int)data_02075508 >= 8) {
        if (param == 0) {
            return 0;
        }
        do {
            func_02005068(1);
        } while ((int)data_02075508 >= 8);
    }
    func_0200354c((u32 *)data_020757c0, 0x1800);
    if (func_0200577c(7, data_020754f4, 0) < 0) {
        if (param == 0) {
            return 0;
        }
        while (func_0200577c(7, data_020754f4, 0) < 0) {
        }
    }
    head = *(volatile u32 *)&data_020754f4;
    next = *(volatile u32 *)&data_02075504;
    ((volatile u32 *)data_02075510)[next++] = head;
    *(volatile u32 *)&data_02075504 = next;
    if (next > 8) {
        data_02075504 = 0;
    }
    data_020754f4 = 0;
    data_020754f8 = 0;
    data_02075508++;
    data_0207550c++;
    return 1;
}

void func_02004f98(u32 *param)
{
    u32 *tail = (u32 *)&data_020754f8;
    if (*tail == 0) {
        *tail = (u32)param;
        *(u32 *)&data_020754f4 = (u32)param;
    } else {
        *(u32 *)*tail = (u32)param;
        *tail = (u32)param;
    }
    *param = 0;
}

int func_02004fcc(int param) {
    int x;
    if(func_02003114()!=0) { return 0; }
    x=func_02004bec();
    if(x!=0) { return x; }
    if(param==0) { return 0; }
    x=func_02004cf4();
    if(x>0) {
        do { x=func_02005068(0); } while(x!=0);
        x=func_02004bec();
        if(x!=0) return x;
    } else {
        func_02004e64(1);
    }
    func_02004c24();
    do { func_02005068(1); x=func_02004bec(); } while(x==0);
    return x;
}

extern u32 D_027FFC00[];

extern u16 data_02077024;
extern u32 data_02077028[];
void func_02005658(void);
void func_02002368(u32 a, void *b);
void func_020022fc(u32 a);
u32 func_02003ffc(void);

static void func_02004c58(void);
typedef struct Node5148 { struct Node5148 *next; u32 f[5]; } Node5148;
extern Node5148 data_020757c0[];
extern Node5148 *data_020754ec;
extern u32 data_020767c0[];
extern u32 data_02075508, data_02075500, data_02075504, data_020754fc;
extern u32 data_02076fa8[], data_02075540[];


#pragma opt_propagation off
int func_02005068(int param)
{
    Node5148 *node;
    Node5148 **queue;
    Node5148 *p;
    if (param == 0) {
        if (data_020754f0 == func_020053c8()) return 0;
    } else {
        while (data_020754f0 == func_020053c8()) {
        }
    }
    queue = (Node5148 **)data_02075510;
    queue += data_02075500;
    node = *queue;
    data_02075500++;
    if ((int)data_02075500 > 8) data_02075500 = 0;
    for (p = node; p->next != 0; p = p->next) {
    }
    if (data_020754fc != 0) ((Node5148 *)data_020754fc)->next = node;
    else data_020754ec = node;
    data_020754fc = (u32)p;
    data_02075508--;
    data_020754f0++;
    return (int)node;
}
#pragma opt_propagation reset
