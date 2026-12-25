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

void func_02009f60(u32 unused, u16 *ev, int flag)
{
    u32 *P;
    u32 *a;
    u16 i;
    u16 r6, r7, r8;
    u8 *r4, *r5;
    u16 *d;
    void (*h)(u16 *);

    if (flag != 0) return;
    P = *(u32 **)&data_02077bac;
    func_02003514(P[4], 0x100);
    func_02003514(P[1], 0xa00);

    if (ev[0] >= 0x28) {
        if (ev[0] == 0x80) {
            if (ev[1] == 0x13) func_02004078();
            h = *(void (**)(u16 *))((u8 *)P + 0xb4);
            if (h) h(ev);
        } else if (ev[0] == 0x82) {
            a = (u32 *)((u8 *)P + (ev[3] << 2));
            if (a[0x2e] != 0) {
                *(u32 *)(ev + 14) = a[0x3e];
                func_02003514(*(u32 *)(ev + 4), *(u16 *)(P[1] + 0x46));
                h = *(void (**)(u16 *))((u8 *)P + (ev[3] << 2) + 0xb8);
                h(ev);
            }
        } else if (ev[0] == 0x81) {
            ev[0] = 0xf;
            h = *(void (**)(u16 *))(ev + 10);
            if (h) h(ev);
        }
    }

    func_02003514(P[4], 0x100);
    func_02009f44();
}

int func_0200a284(int param_1, ...)
{
    int *ap;
    int ret;
    u32 h;
    int r;

    r = func_0200a388(param_1);
    if (r != 0) {
        return r;
    }
    func_02003514(((int *)data_02077bac)[1], 2);
    if (param_1 == 0) {
        return 3;
    }
    ret = 3;
    h = *(u16 *)((int *)data_02077bac)[1];
    ap = (int *)((u32)&param_1 & ~3);
    do {
        ap++;
        if (*ap == h) {
            ret = 0;
        }
        param_1--;
    } while (param_1 != 0);
    return ret;
}

int func_0200a32c(void) {
    extern u32 data_02077bac;
    int x = func_0200a388();
    if (x) return x;
    func_02003514(*(u32 *)(*(u8 **)&data_02077bac + 4), 2);
    return *(u16 *)(*(u32 *)(*(u8 **)&data_02077bac + 4)) <= 1 ? 3 : 0;
}

int func_0200a388(void) {
    if (data_02077ba8 != 0) return 0;
    return 3;
}

u32 func_0200a3a4(void) { return data_02077bac; }

int func_0200a3b4(u16 id, u16 n, ...) {
    u16 *buf;
    u32 *ap;
    int i;
    int r;
    if (!func_0200311c(&data_02077bb0, &buf, 0)) return 8;
    if (n == 0) {
        func_02003530(*(u32 *)(data_02077bac + 0xc), 0x100);
        func_02003514(buf, 0x100);
        func_02004338(*(u16 *)(data_02077bac + 0x960), *(u32 *)(data_02077bac + 0xc), buf, 0x100);
    }
    *buf = id;
    ap = (u32 *)((u32)&n & ~3) + 1;
    for (i = 0; i < n; i++) {
        ap += 1;
        ((u32 *)buf + i)[1] = ap[-1];
    }
    func_02003530(buf, 0x100);
    r = func_0200577c(10, buf, 0);
    func_020031cc(&data_02077bb0, buf, 1);
    return r < 0 ? 8 : 2;
}

void func_0200a4d0(int i,u32 v) { u32 *base=(u32 *)&data_02077bac; *(u32 *)(base[0]+i*4+0x14)=v; }

int func_0200a4e8(void) { extern int func_0200a388(void); extern int func_0200a284(); extern void func_02009f44(void); extern void func_02005858(int,int); extern unsigned int data_02077bac; extern unsigned short data_02077ba8; int x; if(func_0200a388()) return 3; x=((int (*)(u32,u32))func_0200a284)(1,0); if(x) return x; func_02009f44(); func_02005858(10,0); data_02077bac=0; data_02077ba8=0; return 0; }

int func_0200a55c(void *param, u32 n)
{
    int i;
    u8 *p;

    if (data_02077ba8 != 0) {
        return 3;
    }
    data_02077ba8 = 1;
    if (param == 0) {
        data_02077ba8 = 0;
        return 6;
    }
    if (n > 3) {
        data_02077ba8 = 0;
        return 6;
    }
    if (((u32)param & 0x1f) != 0) {
        data_02077ba8 = 0;
        return 6;
    }
    func_0200564c();
    if (func_02005830(10, 1) == 0) {
        data_02077ba8 = 0;
        return 4;
    }
    func_02003514(param, 0x1700);
    func_0200438c(n, param, 0, 0x1700);
    data_02077bac = (u32)param;
    *(u32 *)param = (u32)param + 0xa00;
    *((u32 *)data_02077bac + 1) = *(u32 *)data_02077bac + 0x100;
    *((u32 *)data_02077bac + 3) = *((u32 *)data_02077bac + 1) + 0xa00;
    *((u32 *)data_02077bac + 4) = *((u32 *)data_02077bac + 3) + 0x100;
    func_02009f44();
    *(u16 *)(data_02077bac + 0x960) = (u16)n;
    *(u32 *)(data_02077bac + 0x13c) = 0;
    for (i = 0; i < 16; i++) {
        func_0200ab18((u16)i, 0, 0);
    }
    func_02003278(&data_02077bb0, data_02077bc4, 10);
    p = data_02077c40;
    for (i = 0; i < 10; i++) {
        func_020031cc(&data_02077bb0, p, 1);
        p += 0x100;
    }
    func_02005858(10, func_02009f60);
    return 0;
}

u32 func_0200a72c(void) {
  u8 bytes[12];
  s32 i;
  u32 sum;
  func_020041b4(bytes);
  i = 0;
  sum = 0;
  for (; i < 6; i++) {
    sum = (u16)(sum + bytes[i]);
  }
  sum = (u16)(sum + *(u32 *)0x027ffc3c);
  sum = (u16)(sum * 7);
  return (u16)(((s32)sum % 20) + 200);
}

u32 func_0200a7d0(void) {
    u32 *p = (u32 *)func_0200a3a4();
    if (func_0200a388()) return 0;
    func_02003514(p[1], 2);
    switch (*(u16 *)p[1]) {
    case 9:
        func_02003514((u8 *)p[1] + 0x17e, 2);
        if (*(u16 *)((u8 *)p[1] + 0x17e) == 0) return 0;
    case 10:
    case 11:
        func_02003514((u8 *)p[1] + 0xb8, 2);
        return *(u16 *)((u8 *)p[1] + 0xb8);
    }
    return 0;
}

u16 func_0200a878(void) {
    if (func_0200a388()) return 0x8000;
    return *(volatile u16 *)0x027ffcfa;
}
