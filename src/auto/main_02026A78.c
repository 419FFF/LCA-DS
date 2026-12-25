/* 16 functions from 0x02026A78 to 0x02027960 (main), found by ds-decomp. */
#include "common.h"
extern u32 data_02079a3c[];
extern u32 data_020799cc;
extern u32 data_020799d0;
extern u32 data_020799d8;
extern u32 data_02079a2c[];

extern u32 data_020799e4;
extern u32 data_0208b290;
extern u32 data_02078e18;
extern u32 data_0208b288;
extern u32 data_0208b294[4];
extern u32 data_02078e20;
extern u32 data_020799f8;
extern u32 data_02079a04;
extern u32 data_02079a0c;
extern u32 data_02079a2c[];
extern void func_02027790(void);
extern void func_0201d5b8(int param_1, u16 *param_2, u32 param_3, u32 param_4, int param_5, int param_6, int param_7);

extern u16 func_02034638(u16 param_1, u16 param_2);

u16 func_02034610(u32 param_1) { return func_02034638(0x69,param_1); }
extern unsigned int data_02079928;
extern unsigned char data_02079a94[80];
extern unsigned int data_0208b288;
extern u16 data_020799ec;
extern u16 data_020799f0;
extern u16 data_020799e8;
extern u8 data_02079ae4[];
extern u8 data_02079ce4[];
extern u8 data_0207ace4[];
void func_02026a78(u32 param_1) {
    u8 buf[72];
    func_020071f4(buf);
    if (func_02006e98(buf, param_1) == 0) {
        return;
    }
    func_02006d90(buf, &data_020799ec, 2);
    func_02006d90(buf, &data_020799f0, 2);
    func_02006d90(buf, &data_020799e8, 2);
    func_02006d90(buf, data_02079ae4, 0x200);
    func_02006d90(buf, data_02079ce4, data_020799ec * data_020799f0 * 2);
    func_02006d90(buf, data_0207ace4, data_020799e8 << 6);
}

void func_02026b48(void) {
    *(volatile u16 *)0x0400000A = (*(volatile u16 *)0x0400000A & 0x43) | 0x420C;
    data_02079928 = 0;
}

extern unsigned short addr_t1;
extern unsigned short addr_t2;
extern unsigned short addr_t3;
extern unsigned int addr_t4;
void func_02026b7c(void) {
    *(volatile u16 *)0x04000014 = 0;
    *(volatile u16 *)0x04000016 = 0;
    *(volatile u16 *)0x0400000A = (*(volatile u16 *)0x0400000A & 0x43) | 0x290;
    *(volatile u32 *)&data_02079928 = 1;
}

extern int func_02014b40(void *, void *);
void func_02026bc4(unsigned short a, unsigned int b) { func_02034638((unsigned short)b, a); }

unsigned int func_02026bdc(void *arg)
{
    unsigned char i;
    unsigned char tmp[8];
    unsigned char *src;
    int k;
    extern unsigned char data_02079a94[80];
    extern unsigned int data_0208b288;

    for (i = 0; i < *(unsigned int *)(data_02079a94 + 0x28); i++) {
        unsigned char *ctx = (unsigned char *)data_0208b288;
        src = (unsigned char *)(*(unsigned int *)(ctx + 0x178)
                + ((unsigned int *)*(unsigned int *)(ctx + 0x188))[i] + 0x20);
        for (k = 0; k < 8; k++) {
            tmp[k] = src[k];
        }
        if (func_02014b40(tmp, arg) == 0) {
            return i;
        }
    }
    return 0xff;
}

void func_02026c88(u32 index, u8 *dst)
{
    u8 *obj = (u8 *)data_0208b288;
    u8 *src = (u8 *)*(u32 *)(obj + 0x178) + ((u32 *)*(u32 *)(obj + 0x188))[index & 7] + 0x20;
    u32 i = 4;
    do {
        u8 c0 = src[0];
        u8 c1 = src[1];
        src += 2;
        dst[0] = c0;
        dst[1] = c1;
        dst += 2;
    } while (--i);
}

extern void func_02012950(void *, void *, unsigned int);
extern unsigned int data_02079a00, data_02079a04, data_02079a08, data_02079a10, data_02079a1c;


void func_02026ccc(unsigned int index, void *dst) {
    extern unsigned int data_0208b288;
    unsigned char *ctx = (unsigned char *)data_0208b288;
    unsigned int *indices = *(unsigned int **)(ctx + 0x188);
    unsigned char *base = *(unsigned char **)(ctx + 0x178);
    func_02012950(dst, base + indices[index], 0x20);
}

void func_02026d0c(int param_1)
{
    u32 local_28[2];
    local_28[0] = *(u32 *)(*(char **)&data_0208b288 + 0x178) + *(u32 *)(*(char **)&data_0208b288 + 0x18c);
    func_0203f70c();
}

void func_02026fc8(void) {
    int i;
    for (i = 0; i < 0x400; i++) {
        ((u16 *)data_02079a00)[i] = i;
        ((u16 *)data_02079a04)[i] = ((u16 *)data_02079a00)[i];
    }
    for (i = 0; i < 0x100; i++) {
        ((u16 *)data_02079a10)[i] = 0;
        ((u16 *)data_02079a1c)[i] = ((u16 *)data_02079a10)[i];
    }
}

extern u32 data_02079a24[];
void func_02027050(u32 idx, u32 n)
{
    u8 *obj = (u8 *)data_0208b288;
    u32 val = *(u32 *)(obj + 0x178) + ((u32 *)(*(u32 *)(obj + 0x194)))[idx];
    if (n < 2) {
        data_02079a24[n] = 0;
        if (idx != 0xff) {
            data_02079a24[n] = val;
        }
    }
}

extern u32 data_020799f4;
extern u32 data_02079a20;
extern u32 data_02079a14;
u32 func_0202857c(int *p);
void func_02027094(int param_1, u32 param_2) {
    int local;
    u32 n;
    u8 *base = (u8 *)data_0208b288;
    local = *(int *)(base + 0x178) + ((u32 *)*(int *)(base + 0x190))[param_1];
    data_020799f4 = local;
    n = func_0202857c(&local);
    if (param_2 < 2) {
        func_02004588(local, 0x5000000, 0x200);
        *(u16 *)0x5000000 = 0;
        local = local + 0x200;
        func_020285a4(local, 0, data_02079a20);
        func_02004588(data_02079a20, data_02079a14 + 0x6000000, n << 5);
        data_02079a14 = data_02079a14 + (n << 5);
    }
}

void func_0202715c(int p0, ...) {
    struct V3 { u32 w[3]; };
    u32 count;
    u32 i;
    u32 a;
    u32 b;
    u8 *o;
    u8 *obj;
    u8 *n;
    struct V3 *src;

    *(u16 *)&data_020799e4 = 0;
    count = func_0202857c(&p0);
    for (i = 0; i < count; i++) {
        a = func_0202857c(&p0);
        b = func_0202857c(&p0);
        o = (u8 *)func_0201a9cc(0);
        *(u32 *)&data_02078e18 = (u32)o;
        ((u32 *)o)[0x16] = a;
        ((u32 *)o)[0x32] = p0;
        src = (struct V3 *)((u32 *)o)[0x32];
        *(struct V3 *)(o + 0x20) = *src;
        *(struct V3 *)(o + 0x14) = *(struct V3 *)(o + 0x20);
        *(struct V3 *)o = *(struct V3 *)(o + 0x14);
        p0 = p0 + b * 12;
        o[0x134] = (u8)b;
        o[0x129] = func_02028554(&p0);
        o[0x128] = o[0x129];
        o[0x13e] = func_02028554(&p0);
        ((u32 *)o)[0x31] = p0;
        p0 = p0 + 0x10;
        *(u16 *)(o + 0x106) = func_02028568(&p0);
        func_02028568(&p0);
        func_02028568(&p0);
        func_02028568(&p0);
        ((u32 *)o)[0x1e] = func_02028590(&p0);
        ((u32 *)o)[0x1f] = func_02028590(&p0);
        ((u32 *)o)[0x20] = func_02028590(&p0);
        ((u32 *)o)[0x21] = func_02028590(&p0);
        *(u16 *)(o + 0x108) = *(u16 *)&data_020799e4;
        ((u32 *)o)[0x19] |= 4;
        if (((s32 *)o)[0x21] > 0) {
            func_0201ae98(o);
            o[0x13a] = 1;
            ((u32 *)o)[0x19] |= 0x400;
        }
        *(u32 *)(*(u8 **)&data_0208b290 + 0x1d0) = 0;
        func_02033a50(o + 0xe4, func_02019954(o, ((u32 *)o)[0x16]));
        if (*(u32 *)(*(u8 **)&data_0208b290 + 0x1d0) != 0) {
            ((u32 *)o)[0x19] |= 8;
        }
        *(u32 *)(*(u8 **)&data_0208b290 + 0x1d0) = 0;
        ((u32 *)o)[0x18] = func_020284dc(((u32 *)o)[8], ((u32 *)o)[10]);
        ((u32 *)o)[0x22] = ((u32 *)o)[0x18];
        o[0x139] = 0;
        if (((u32 *)o)[9] == ((u32 *)o)[0x18]) {
            o[0x12f] = 1;
        }
        func_02019978(o, o + 0x20);
        obj = *(u8 **)&data_0208b288;
        if (obj[0x1a] != 5) {
            func_0201ae98(o);
        }
        *(u16 *)&data_020799e4 = *(u16 *)&data_020799e4 + 1;
    }
    n = *(u8 **)&data_0208b294;
    if (n != 0) {
        *(struct V3 *)(*(u8 **)&data_0208b288 + 0x58) = *(struct V3 *)(n + 0x20);
        (*(u8 **)&data_0208b294)[0x12f] = 1;
    }
    *(u32 *)(*(u8 **)&data_0208b288 + 0x164) = p0;
    for (obj = *(u8 **)&data_02078e20; obj != 0; obj = *(u8 **)(obj + 0x98)) {
        for (n = *(u8 **)&data_02078e20; n != 0; n = *(u8 **)(n + 0x98)) {
            if (((u32 *)obj)[0x80 / 4] == *(u16 *)(n + 0x108)) {
                *(u8 **)(obj + 0xa8) = n;
            }
        }
    }
    n = *(u8 **)&data_02078e20;
    if (n == 0) {
        return;
    }
    do {
        if (*(s32 *)(n + 0x84) > 0) {
            for (obj = *(u8 **)&data_02078e20; obj != 0; obj = *(u8 **)(obj + 0x98)) {
                if (*(u32 *)(n + 0x84) == *(u16 *)(obj + 0x108)) {
                    *(u8 **)(n + 0xb4) = obj;
                }
            }
        }
        n = *(u8 **)(n + 0x98);
    } while (n != 0);
}

void func_020274b4(void)
{
    typedef struct { s32 x; s32 y; u8 pad[0x2c]; } Layer;
    typedef struct {
        u8 pad0[0xc]; u32 flags; u8 pad1[8]; u8 cur; u8 pad2[0x19]; u16 f32; s32 x; s32 y;
        u8 pad3[0x48]; Layer layers[4];
    } Obj;
    Obj *obj = *(Obj **)&data_0208b288;
    u16 x;
    u16 y;

    if (!(obj->flags & 0x10)) {
        x = obj->x - (obj->layers[obj->cur].x << 4);
        y = obj->y - (obj->layers[obj->cur].y << 4);
        *(volatile u16 *)0x04000010 = x;
        *(volatile u16 *)0x04000014 = x;
        *(volatile u16 *)0x04000012 = y;
        *(volatile u16 *)0x04000016 = y;
        *(volatile u16 *)0x0400001c = 0;
        *(volatile u16 *)0x0400001e = (*(Obj **)&data_0208b288)->f32;
        return;
    }
    *(volatile u16 *)0x04000010 = 0;
    *(volatile u16 *)0x04000012 = 0;
}

void func_02027740(u32 a);
void func_02027584(void)
{
  char v;
  if ((*((s32 *) ((*((u8 **) (&data_0208b288))) + 0x34))) < 0)
  {
    *((s32 *) ((*((u8 **) (&data_0208b288))) + 0x34)) = 0;
  }
  if ((*((s32 *) ((*((u8 **) (&data_0208b288))) + 0x38))) < 0)
  {
    *((s32 *) ((*((u8 **) (&data_0208b288))) + 0x38)) = 0;
  }
  ;
  if ((*((s32 *) ((*((u8 **) (&data_0208b288))) + 0x34))) > (((*((s32 *) ((*((u8 **) (&data_020799f8))) + 0x10))) - 0x20) * 8))
  {
    *((s32 *) ((*((u8 **) (&data_0208b288))) + 0x34)) = (((*((s32 *) ((*((u8 **) (&data_020799f8))) + 0x10))) & 0xFFFFFFFFu) - 0x20) * 8;
  }
  v = ((*((s32 *) ((*((u8 **) (&data_020799f8))) + 0x14))) - 0x18) * 8;
  if ((*((s32 *) ((*((u8 **) (&data_0208b288))) + 0x38))) > v)
  {
    *((s32 *) ((*((u8 **) (&data_0208b288))) + 0x38)) = v;
  }
  if ((((*((u8 **) (&data_0208b288)))[0x1b] == 0) && ((*((u8 **) (&data_0208b288)))[0x15a] == 0)) && ((*((u8 **) (&data_0208b288)))[0x1a] != 3))
  {
    func_02027790();
  }
  if ((*((u8 **) (&data_0208b288)))[0x15a] >= 5)
  {
    return;
  }
  func_02027740((*((u8 **) (&data_0208b288)))[0x15a]);
  func_0201d5b8(*((u32 *) data_02079a0c), (u16 *) data_02079a2c[0], (*((s32 *) ((((*((u8 **) (&data_0208b288)))[0x19] * 0x34) + (*((u8 **) (&data_0208b288)))) + 0x84))) << 1, (*((s32 *) ((((*((u8 **) (&data_0208b288)))[0x19] * 0x34) + (*((u8 **) (&data_0208b288)))) + 0x88))) << 1, 0x40, data_02079a04, (*((u8 **) (&data_0208b288)))[0x15a]);
  func_0201d5b8(*((u32 *) data_02079a08), (u16 *) data_02079a2c[1], (*((s32 *) (((((*((u8 **) (&data_0208b288)))[0x19] & 0xFFFFFFFFu) * 0x34) + (*((u8 **) (&data_0208b288)))) + 0x84))) << 1, (*((s32 *) ((((*((u8 **) (&data_0208b288)))[0x19] * 0x34) + (*((u8 **) (&data_0208b288)))) + 0x88))) << 1, 0x40, data_02079a00, (*((u8 **) (&data_0208b288)))[0x15a]);
  (*((u8 **) (&data_0208b288)))[0x15a] = (*((u8 **) (&data_0208b288)))[0x15a] + 1;
}

extern unsigned int data_02079a08;
extern unsigned int data_02079a0c;
void func_02027740(u32 a) {
    u32 i = (a << 25) >> 16;
    u16 *p = (u16*)data_02079a08 + i;
    u16 *q = (u16*)data_02079a0c + i;
    func_020013e8(0, q, 0x400);
    func_020013e8(0, p, 0x400);
}

extern u32 data_02079a24[2];
extern u32 data_02079a1c;
extern u32 data_02079a10;
extern u32 data_02079a00;
extern u32 func_0202857c();
extern int func_02028568();
void func_02027790(void)
{
    u32 k;
    u16 *src;
    u32 cnt;
    u32 idx;
    u16 *map;
    u16 *dst;
    s32 sv3;
    s32 iv4;
    s32 iv5;
    s32 iv6;
    s32 row;
    s32 col;
    s32 rb;
    u16 u1;
    u16 u2;

    k = 0;
    do {
        src = (u16 *)data_02079a24[k];
        if (src != 0) {
            if (k == 0) {
                map = (u16 *)data_02079a1c;
                dst = (u16 *)data_02079a04;
            } else {
                map = (u16 *)data_02079a10;
                dst = (u16 *)data_02079a00;
            }
            cnt = func_0202857c(&src);
            if (*(u8 *)(data_0208b288 + 0x14) == 0 && k == 1) {
                cnt = 0;
            }
            idx = 0;
            if (cnt != 0) {
                do {
                    sv3 = func_02028568(&src);
                    iv4 = func_02028568(&src);
                    iv5 = func_02028568(&src);
                    iv6 = func_02028568(&src);
                    u1 = src[0];
                    u2 = src[((map[idx] >> 8) * 2)];
                    if (iv5 > 0) {
                        rb = 0;
                        row = 0;
                        do {
                            col = 0;
                            if (iv4 > 0) {
                                do {
                                    dst[(u16)(u1 + (u16)(col + rb))] = (u16)(u2 + (s16)(col + rb));
                                    col++;
                                } while (col < iv4);
                            }
                            row++;
                            rb += 0x20;
                        } while (row < iv5);
                    }
                    map[idx] += sv3;
                    if ((s32)(u32)map[idx] >= iv6 * 0x100) {
                        map[idx] = (u16)(map[idx] - iv6 * 0x100);
                    }
                    src = src + iv6 * 2;
                    idx = (idx + 1) & 0xff;
                } while (idx < cnt);
            }
        }
        k = (k + 1) & 0xff;
    } while (k < 2);
}

extern u32 data_0208b288;
extern unsigned int data_0208b288;
extern struct s_struct_0208b288 *data_0208b288p;

struct s_struct_0208b288 { 
  void (*callback)(void);      /* offset 0x0 */
  unsigned char unknown[0x100];        /* padding to reach offsets */
};
