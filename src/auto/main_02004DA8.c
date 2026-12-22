/* 27 functions from 0x02004DA8 to 0x02005A7C (main), found by ds-decomp. */
#include "common.h"

typedef struct { u8 pad[0x20]; s16 a[16]; u32 z; } T5348;
typedef struct { u32 type:5; u32 flag:1; u32 data:26; } Msg5658;
extern u32 func_02003ffc(void);
extern int func_02004010();
void func_020058cc(void);
extern void func_0200514c(void);
extern unsigned char data_02076fc0[96];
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
    int i;
    u32 v;
    if (data_020754f4 == 0) return 1;
    if ((int)data_02075508 >= 8) {
        if (param == 0) return 0;
        func_02005068(1);
    }
    if ((int)data_02075508 < 8) {
        func_0200354c((u32 *)data_020757c0, 0x1800);
    }
    if (func_0200577c(7, data_020754f4, 0) < 0) {
        if (param == 0) return 0;
        while (func_0200577c(7, data_020754f4, 0) < 0) {
        }
    }
    v = data_020754f4;
    i = data_02075504;
    data_02075510[i] = v;
    data_02075504 = i + 1;
    if ((int)data_02075504 > 8) data_02075504 = 0;
    data_0207550c++;
    data_020754f4 = 0;
    data_020754f8 = 0;
    data_02075508++;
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

void func_020052f8(int index)
{
    unsigned char *p = data_02076fc0 + index * 12;
    p = p + 8;
    *p = *p + 1;
    p = p - 8;
}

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
    u32 *n;
    u32 *q;
    u32 *t;
    u32 *nx;
    u32 *e;
    s32 i;
    n = (u32 *)(p + 0x18);
    for (i = 0; i < 4; i++, n += 2) {
        e = (u32 *)(p + i * 8);
        q = (u32 *)e[6];
        if (q != 0) {
            t = (u32 *)q[6];
            if (n == t) {
                q[6] = e[7];
                func_02003530(q, 0x3c);
            } else {
                if (t != 0) {
                    do {
                        nx = (u32 *)t[1];
                        if (n == nx) break;
                        t = nx;
                    } while (t != 0);
                }
                t[1] = e[7];
                func_02003530(t, 8);
            }
        }
    }
}

void func_02005580(int *param_1, u32 param_2, int *param_3)
{
    int *cur;
    int *next;
    int uVar2;
    u32 off;

    off = param_2 * 8;
    cur = *(int **)((u8 *)param_1 + off + 0x18);
    if (cur != 0) {
        if (param_3 == cur) {
            return;
        }
        next = *(int **)((u8 *)cur + 0x18);
        if ((int *)((u8 *)param_1 + 0x18 + off) == next) {
            *(int *)((u8 *)cur + 0x18) = *(int *)((u8 *)param_1 + off + 0x1c);
            func_02003530(*(int **)((u8 *)param_1 + off + 0x18), 0x3c);
        } else {
            while (next != 0) {
                cur = next;
                next = *(int **)((u8 *)cur + 4);
                if ((int *)((u8 *)param_1 + 0x18 + off) == next) {
                    break;
                }
            }
            *(int *)((u8 *)cur + 4) = *(int *)((u8 *)param_1 + off + 0x1c);
            func_02003530(cur, 8);
        }
    }
    uVar2 = *(int *)((u8 *)param_3 + 0x18);
    *(int *)((u8 *)param_3 + 0x18) = (int)((u8 *)param_1 + 0x18 + off);
    *(int *)((u8 *)param_1 + off + 0x1c) = uVar2;
    *(int **)((u8 *)param_1 + off + 0x18) = param_3;
    func_02003530(param_1, 0x3c);
    func_02003530(param_3, 0x3c);
}

void func_0200564c(void) { func_020058cc(); }

s32 func_0200577c(u32 a, s32 b, u32 c) {
    volatile u32 v;
    u32 t, f, s;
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
    func_02003ffc();
    t = *(volatile u16 *)0x04000184;
    if (t & 2) {
        func_02004010();
        return -2;
    }
    *(volatile u32 *)0x04000188 = v;
    func_02004010();
    return 0;
}

extern u32 D_027FFC00[];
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

void func_02005858(u32 index, s32 value) {
    extern u32 data_02077028[];
    u32 *p;
    u32 bit;
    func_02003ffc();
    data_02077028[index] = value;
    p = (u32 *)(0x27ffc00 + 0x388);
    if (value) {
        bit = 1;
        bit <<= index;
        *p = *p | bit;
    } else {
        bit = 1;
        bit = ~(bit << index);
        *p = *p & bit;
    }
    func_02004010();
}

extern u16 data_02077024;
extern u32 data_02077028[32];
void func_02005658(void);
void func_02002368(u32 a, void *b);
void func_020022fc(u32 a);
u32 func_02003ffc(void);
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
static void func_02004c58(void);
typedef struct Node5148 { struct Node5148 *next; u32 f[5]; } Node5148;
extern Node5148 data_020757c0[];
extern Node5148 *data_020754ec;
extern u32 data_020767c0[];
extern u32 data_02075508, data_02075500, data_02075504, data_020754fc;
extern u32 data_02076fa8[], data_02075540[];
void func_0200514c(void) {
    s32 i = 0;
    Node5148 *n;
    u32 base;
    u32 *r;
    volatile u32 *slot = (volatile u32 *)data_02077020;
    func_02004c58();
    n = data_020757c0;
    data_020754ec = n;
    base = (u32)n;
    do {
        i++;
        *(u32 *)n = base + i * 0x18;
        n++;
    } while (i < 255);
    data_020754fc = (u32)data_02076fa8;
    data_020767c0[0x7e8/4] = 0;
    data_020754f4 = 0;
    data_020754f8 = 0;
    data_02075508 = 0;
    data_02075500 = 0;
    data_02075504 = 0;
    data_0207550c = 1;
    data_020754f0 = 0;
    *slot = (u32)data_02075540;
    func_02005348(0);
    r = ((u32 *(*)(int))func_02004fcc)(1);
    if (r == 0) return;
    r[1] = 0x1a;
    r[2] = *slot;
    func_02004f98(r);
    func_02004e64(1);
}

void func_02005264(int param)
{
    u32 *entry;
    entry = (u32 *)(data_02076fc0 + (param & 0xff) * 12);
    if (((param >> 8) & 0xff) != *((u8 *)entry + 8)) {
        return;
    }
    if (entry[0] == 0) {
        return;
    }
    ((void (*)(u32))entry[0])(entry[1]);
}

u8 func_020052c4(int index, u32 a, u32 b)
{
    u8 *p = data_02076fc0 + index * 12;
    u8 *q;
    *(u32 *)p = a;
    *(u32 *)(p + 4) = b;
    q = p + 8;
    *q = *q + 1;
    return p[8];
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
int func_02005068(int param)
{
    u32 *node;
    u32 *p;
    u32 *h;
    if (param == 0) {
        if (data_020754f0 == func_020053c8()) return 0;
    } else {
        if (data_020754f0 == func_020053c8()) return 0;
    }
    node = (u32 *)data_02075510[data_02075500++];
    if ((int)data_02075500 > 8) data_02075500 = 0;
    p = node;
    if (*p) {
        do { p = (u32 *)*p; } while (*p);
    }
    h = (u32 *)data_020754fc;
    if (h) *h = (u32)node; else data_020754ec = (struct Node5148 *)node;
    data_02075508--;
    data_020754fc = (u32)p;
    data_020754f0++;
    return (int)node;
}
