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
extern volatile unsigned int data_020754f4;
extern volatile unsigned int data_020754f0;
extern volatile unsigned int data_0207550c;
extern volatile unsigned int data_020754f8;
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
extern volatile unsigned short data_02077020[4];
extern volatile unsigned short data_0203fe20[];

extern u32 data_02075508, data_02075504;
extern u32 data_02075510[];
extern s32 func_0200577c(u32 a, s32 b, u32 c);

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

void func_02005318(void) {
    s32 i;
    u8 *p = (u8 *)data_02076fc0;
    for (i = 0; i < 8; i++) {
        *(u32 *)p = 0;
        *(u32 *)(p + 4) = 0;
        *(u8 *)(p + 8) = 0;
        p += 12;
    }
}

void func_02005348(u32 *param) {
    int i, j;
    u8 *p = (u8 *)param;
    T5348 *q;
    *(u32 *)(p + 4) = 0;
    *(u16 *)(p + 8) = 0;
    *(u16 *)(p + 0xa) = 0;
    *(u32 *)p = 0;
    q = (T5348 *)p;
    for (i = 0; i < 16; i++) {
        *(u32 *)((u8 *)q + 0x40) = 0;
        for (j = 0; j < 16; j++) {
            q->a[j] = -1;
        }
        q = (T5348 *)((u8 *)q + 0x24);
    }
    for (j = 0; j < 16; j++) {
        ((T5348 *)(p + 0x240))->a[j] = -1;
    }
    func_0200354c(param, 0x280);
}

u32 func_020053c8(void) {
  func_02003514(*(u32*)data_02077020, 0x280);
  return **(u32**)data_02077020;
}

u32 func_020053fc(void) {
  func_02003514(*(u32*)data_02077020, 0x280);
  return *(u32*)(*(char**)data_02077020 + 4);
}

u32 func_02005430(s32 param_1) {
    s32 idx;
    s32 f;
    u8 v;
    if (param_1 < -0x2d3) {
        param_1 = -0x2d3;
    } else if (param_1 > 0) {
        param_1 = 0;
    }
    idx = param_1 + 0x2d3;
    v = *((u8*)data_0203fe20 + idx);
    if (param_1 < -0xf0) {
        f = 3;
    } else if (param_1 < -0x78) {
        f = 2;
    } else if (param_1 < -0x3c) {
        f = 1;
    } else {
        f = 0;
    }
    return (u16)(v | (f << 8));
}

void func_020054a4(u8 *param_1) {
    unsigned int *node = *(unsigned int **)(param_1 + 0x18);
    if (node == 0) return;
    do {
        unsigned int *next = (unsigned int *)node[1];
        node[0] = 0;
        node[1] = 0;
        func_02003530(node, 8);
        node = next;
    } while (node != 0);
}

void func_020054e8(u8 *p) {
    typedef struct { u32 *owner; u32 next; } Link;
    typedef struct { u8 pad[0x18]; Link links[4]; } Node;
    Node *node = (Node *)p;
    s32 i;
    for (i = 0; i < 4; i++) {
        Link *link = &node->links[i];
        u32 *q = node->links[i].owner;
        if (q != 0) {
            u32 *t = (u32 *)q[6];
            if ((u32 *)link == t) {
                q[6] = node->links[i].next;
                func_02003530(q, 0x3c);
            } else {
                while (t != 0) {
                    u32 *nx = (u32 *)t[1];
                    if ((u32 *)link == nx) break;
                    t = nx;
                }
                t[1] = node->links[i].next;
                func_02003530(t, 8);
            }
        }
    }
}

void func_02005580(int *param_1, u32 param_2, int *param_3)
{
    typedef struct { u32 *owner; u32 next; } Link;
    typedef struct { u8 pad[0x18]; Link links[4]; } Node;
    Node *node = (Node *)param_1;
    u32 *obj = (u32 *)param_3;
    u32 *q = node->links[param_2].owner;
    u32 next;

    if (q != 0) {
        u32 *t;
        Link *link;
        if (obj == q) {
            return;
        }
        t = (u32 *)q[6];
        link = &node->links[param_2];
        if ((u32 *)link == t) {
            q[6] = node->links[param_2].next;
            func_02003530(node->links[param_2].owner, 0x3c);
        } else {
            while (t != 0) {
                u32 *nx = (u32 *)t[1];
                if ((u32 *)link == nx) break;
                t = nx;
            }
            t[1] = node->links[param_2].next;
            func_02003530(t, 8);
        }
    }
    next = obj[6];
    obj[6] = (u32)&node->links[param_2];
    node->links[param_2].next = next;
    node->links[param_2].owner = obj;
    func_02003530(node, 0x3c);
    func_02003530(obj, 0x3c);
}

void func_0200564c(void) { func_020058cc(); }

s32 func_0200577c(u32 a, s32 b, u32 c) {
    volatile u32 v;
    u32 t, f, s;
    u32 token;
    f = (v & ~31u) | (a & 31);
    s = (f & ~32u) | ((c & 1) << 5);
    v = f;
    f = (s & 63) | ((b & ~0xfc000000u) << 6);
    v = s;
    v = f;
    t = *(volatile u16 *)0x04000184;
    if (t & 0x4000) {
        t = *(volatile u16 *)0x04000184;
        t |= 0xc000;
        *(volatile u16 *)0x04000184 = t;
        return -1;
    }
    token = ((u32 (*)(void))func_02003ffc)();
    t = *(volatile u16 *)0x04000184;
    if (t & 2) {
        ((void (*)(u32))func_02004010)(token);
        return -2;
    }
    *(volatile u32 *)0x04000188 = v;
    ((void (*)(u32))func_02004010)(token);
    return 0;
}

BOOL func_02005830(u32 shift, u32 index)
{
  u32 data;
  u32 mask;
  if ((*((volatile u32 *) (((u32) (D_027FFC00 + index)) + 0x388))) & (1 << shift))
  {
    return TRUE;
  }
  return FALSE;
}

#pragma opt_propagation off
void func_02005858(u32 index, s32 value)
{
  typedef struct { u8 unk_0[0x388]; u32 mask; } SysWork;
  extern u32 data_02077028[];
  u32 token;
  token = ((u32 (*)(void))func_02003ffc)();
  data_02077028[index] = value;
  if (value)
  {
    SysWork *work = (SysWork *) 0x27ffc00;
    *(u32 *)(s32)(s64)(s32)&work->mask |= 1 << index;
  }
  else
  {
    SysWork *work = (SysWork *) 0x27ffc00;
    *(u32 *)(s32)(s64)(s32)&work->mask &= ~(1 << index);
  }
  ((void (*)(u32)) func_02004010)(token);
}
#pragma opt_propagation reset
void func_020058cc(void)
{
    u32 tok;
    s32 i;
    s32 iv4;
    u16 uVar1;
    u32 uVar6;
    u32 *base;

    tok = func_02003ffc();
    if (data_02077024 == 0) {
        data_02077024 = 1;
        base = (u32 *)0x027ffc00;
        base[0x388 / 4] = 0;
        for (i = 0; i < 0x20; i++) {
            data_02077028[i] = 0;
        }
        func_02002368(0x40000, func_02005658);
        func_020022fc(0x40000);
        *(volatile u16 *)0x04000184 = 0xc408;
        i = 0;
        while (1) {
            uVar1 = *(volatile u16 *)0x04000180;
            uVar6 = uVar1 & 0xf;
            *(volatile u16 *)0x04000180 = uVar6 << 8;
            if ((uVar1 & 0xf) == 0 && 4 < i) {
                break;
            }
            iv4 = 1000;
            uVar1 = *(volatile u16 *)0x04000180;
            while ((uVar1 & 0xf) == uVar6) {
                if (iv4 <= 0) {
                    i = 0;
                    break;
                }
                iv4--;
                uVar1 = *(volatile u16 *)0x04000180;
            }
            i++;
        }
    }
    func_02004010(tok);
}

unsigned int func_020059d0(void) { return 0; }

s32 func_020059d8(u8 *p) {
    *(u32 *)(p+0x20)=*(u32 *)(p+0x2c);
    *(u32 *)(p+0x28)=*(u32 *)(p+0x2c);
    *(u32 *)(p+0x24)=*(u32 *)(p+0x30);
    *(u32 *)(p+0x1c)=*(u32 *)(p+0x34);
    return 0;
}

u32 func_02005a00(u8 *p) {
    u32 idx = *(u32 *)(p + 0x30);
    u8 *a = *(u8 **)(p + 8);
    u32 off = idx << 3;
    u32 local[4];
    if (off >= *(u32 *)(a + 0x24))
        return 1;
    local[2] = (u32)a;
    a = (u8 *)*(u32 *)(a + 0x20);
    local[3] = (u32)(a + off);
    func_0200631c(&local[2], local, 8);
    *(u32 *)(p + 0x2c) = local[0];
    *(u32 *)(p + 0x30) = local[1];
    *(u32 *)(p + 0x34) = idx;
    return func_020063d8(p, 7);
}

void func_02005658(void) {
    volatile u16 *cnt = (volatile u16 *)0x4000184;
    u32 msg;
    u32 saved;
    int err;
    void (*fn)(u32, u32, u32);
    while (1) {
        if (*cnt & 0x4000) {
            *cnt |= 0xc000;
            err = -3;
        } else {
            saved = func_02003ffc();
            if (*cnt & 0x100) {
                func_02004010(saved);
                err = -4;
            } else {
                msg = *(volatile u32 *)0x4100000;
                func_02004010(saved);
                err = 0;
            }
        }
        if (err == -4) return;
        if (err == -3) continue;
        if (((Msg5658 *)&msg)->type == 0) continue;
        fn = (void (*)(u32, u32, u32))data_02077028[((Msg5658 *)&msg)->type];
        if (fn) {
            fn(((Msg5658 *)&msg)->type, ((Msg5658 *)&msg)->data, ((Msg5658 *)&msg)->flag);
        } else {
            if (((Msg5658 *)&msg)->flag) continue;
            msg = msg | 0x20;
            if (*cnt & 0x4000) {
                *cnt |= 0xc000;
            } else {
                saved = func_02003ffc();
                if (*cnt & 2) {
                    func_02004010(saved);
                } else {
                    *(volatile u32 *)0x4000188 = msg;
                    func_02004010(saved);
                }
            }
        }
    }
}
