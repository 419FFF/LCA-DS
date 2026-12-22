/* 11 functions from 0x02036BA4 to 0x02037B50 (main), found by ds-decomp. */
#include "common.h"
extern u16 data_02090804;
extern u32 data_02090800;
void func_02036704(void);
extern u32 data_0208b284, data_0208b288, data_02078dc8;
extern u8 data_02072e80[], data_02072e90[], data_02045bf4[], data_0208b954[];
extern u8 data_02072ea0[], data_02072ea4[], data_02072ea8[], data_02072eac[], data_02072eb0[];
extern u32 data_02073100, data_0208b26c;
extern int data_02072c0c;
extern u16 data_02072c50;
extern u16 data_02072c58;
extern u8 data_0208b260;
extern u32 data_0209087c;
extern u32 data_02079a18, data_020907fc;
extern void func_0203f3d4(void);
void func_02036c70(u32 param_1);

typedef struct {
    u8 pad0[0xD9];
    u8 unkD9;
    u8 padDA[4];
    u8 unkDE[4];
    s8 unkE2;
    u8 unkE3;
    u8 unkE4;
} DecompStruct02037558;

void func_02036ba4(void)
{
    u16 *base;
    u32 i;
    u32 bit;
    u32 mask;
    u32 m;
    u16 v1, v2, v3, v4, v5, v6;

    func_020366f4(3);
    i = 1;
    base = (u16 *)&data_02090804;
    do {
        bit = 1 << i;
        if ((base[1] & bit) != 0 && (base[2] & bit) == 0) {
            if ((base[3] & bit) == 0) {
                mask = ~bit << 16;
                func_02003ffc(mask);
                m = mask >> 16;
                v1 = base[1];
                v2 = base[2];
                v3 = base[3];
                v4 = base[4];
                v5 = base[5];
                v6 = base[6];
                base[1] = v1 & m;
                base[2] = v2 & m;
                base[3] = v3 & m;
                base[4] = v4 & m;
                base[5] = v5 & m;
                base[6] = v6 & m;
                func_02004010();
                func_0200f798(i);
            } else {
                func_02036c70(i);
            }
        }
        i = (u16)(i + 1);
    } while (i < 0x10);
}

void func_02036c70(u32 param_1) {
    u16 *b;
    u32 m;
    u32 bit;
    u16 v1, v2, v3, v4, v5, v6;
    if (func_0200dc74(param_1, 2) == 0) {
        m = (~(1 << param_1)) << 16;
        func_02003ffc();
        b = (u16 *)&data_02090804;
        v1 = b[1];
        v2 = b[2];
        v3 = b[3];
        v4 = b[4];
        v5 = b[5];
        v6 = b[6];
        b[1] = v1 & (m >> 16);
        b[2] = v2 & (m >> 16);
        b[3] = v3 & (m >> 16);
        b[4] = v4 & (m >> 16);
        b[5] = v5 & (m >> 16);
        b[6] = v6 & (m >> 16);
        func_02004010();
        func_0200f798(param_1);
        return;
    }
    m = (~(1 << param_1)) << 16;
    func_02003ffc();
    b = (u16 *)&data_02090804;
    bit = 1 << param_1;
    v4 = b[4];
    v3 = b[3];
    b[3] = v3 & ~bit;
    b[4] = v4 | bit;
    func_02004010();
}

void func_02036d3c(u32 param_1) {
    u16 *b;
    u32 m;
    u16 v1, v2, v3, v4, v5, v6;
    if (func_0200dc74(param_1, 0) == 0) {
        m = (~(1 << param_1)) << 16;
        func_02003ffc();
        b = (u16 *)&data_02090804;
        v1 = b[1];
        v2 = b[2];
        v3 = b[3];
        v4 = b[4];
        v5 = b[5];
        v6 = b[6];
        b[1] = v1 & (m >> 16);
        b[2] = v2 & (m >> 16);
        b[3] = v3 & (m >> 16);
        b[4] = v4 & (m >> 16);
        b[5] = v5 & (m >> 16);
        b[6] = v6 & (m >> 16);
        func_02004010();
        func_0200f798(param_1);
        return;
    }
    func_02003ffc();
    b = (u16 *)&data_02090804;
    m = ~(1 << param_1);
    v1 = b[2];
    v2 = b[1];
    b[2] = v1 & m;
    b[1] = v2 & m;
    func_02004010();
}

void func_02036e08(u32 a){u32 mask;u16 *p;u16 x0,x1,x2,x3,x4,x5;if(func_0200dc74(a,1)!=0)return;mask=(u16)~(1<<a);func_02003ffc();p=(u16*)((u8*)&data_02090804+2);x0=p[0];x1=p[1];x2=p[2];x3=p[3];x4=p[4];x5=p[5];x0&=mask;x1&=mask;x2&=mask;x3&=mask;x4&=mask;x5&=mask;p[0]=x0;p[1]=x1;p[2]=x2;p[3]=x3;p[4]=x4;p[5]=x5;func_02004010();func_0200f798(a);}

void func_02036f68(u32 a,u32 b){func_020366f4(2);if(func_0200fa68(b)){func_020366f4(7);return;}if(func_02036ea4(a)==0)func_02004078();}

extern void func_02036704(void);
void func_02036fcc(u32 param_1, u32 param_2)
{
  u8 buf[0x78];
  u32 ret;
  s32 i;
  u16 *s;
  unsigned long new_var2;
  u16 *d;
  u16 t0;
  int new_var;
  u16 t1;
  func_02004138(buf + 0x24);
  buf[0] = (buf[0] & (~0xf)) | (buf[0x25] & 0xf);
  buf[1] = (u8) (*((u16 *) (buf + 0x3c)));
  new_var = ~0xf0;
  func_02004588(buf + 0x28, buf + 2, (u32) ((*((u16 *) (buf + 0x3c))) << 1));
  buf[0] &= new_var;
  s = (u16 *) (buf + 0x1a);
  s[0] = 0;
  s[1] = 0;
  s[2] = 0;
  s[3] = 0;
  s[4] = 0;
  new_var2 = 0;
  s[5] = new_var2;
  s[6] = new_var2;
  d = &data_02090804;
  for (i = 3; i != new_var2; i--)
  {
    t1 = *(s++);
    t0 = *(s++);
                *(d++) = t1;
    *(d++) = t0;
  }

  *d = *s;
  data_02090800 = func_02003ab8(new_var2, 0xffffffff, 0xa900);
  ret = func_0200fea8(data_02090800, buf, param_1, param_2, 2);
  if (ret == new_var2)
  {
    return;
  }
  func_02004078(ret);
  func_0200fd94(0x100, 3);
  func_0200de74(func_02036704);
  func_020366f4(1);
}

void func_020370e0(void)
{
    u16 f;

    func_0203ee30();
    if (data_0208b260 != 5) {
        return;
    }
    if (data_0209087c != 0) {
        data_0209087c--;
        return;
    }
    if (*(u8 *)(*(u32 *)&data_0208b288 + 0x1b) == 0) {
        if (func_0203ed94(&data_02072c50, 1) != 0) {
            return;
        }
        f = *(u16 *)&data_0208b26c;
        data_0209087c = 0x3c;
        *(u16 *)&data_0208b26c = f | 8;
        return;
    }
    if (func_0203ed94(&data_02072c58, 1) != 0) {
        return;
    }
    f = *(u16 *)&data_0208b26c;
    data_0209087c = 0x3c;
    *(u16 *)&data_0208b26c = f | 8;
}

int func_020371d8(void)
{
    int r;

    r = func_02034fe0();
    if (data_02072c0c != r) {
        data_02072c0c = r;
        switch (r) {
        case 0:
            func_0203f370(0x18, 0x18, 0x1e, 0, 2, 2);
            break;
        case 1:
            func_0203f370(0x1a, 0x18, 0x1e, 0, 2, 2);
            break;
        case 2:
            func_0203f370(0x1c, 0x18, 0x1e, 0, 2, 2);
            break;
        case 3:
            func_0203f370(0x1e, 0x18, 0x1e, 0, 2, 2);
            break;
        }
    }
    return r;
}

void func_020372b8(int mode) {
    int found = 0;
    int w;
    func_0203495c();
    if (func_02034fc0() != 1) {
        do {
            VBlankIntrWait();
        } while (func_02034fc0() != 1);
    }
    func_02034914();
    *(u32 *)&data_0208b284 = (u32)func_0203f3d4;
    func_020010c0(3);
    func_0203f70c();
    *(u8 *)&data_02078dc8 = 1;
    func_02026900(data_02072e80);
    func_02026828(data_02072e90);
    func_0203f370(0, (u16)(*(u8 *)(data_0208b288 + 0x128) * 4 + 0x18), 10, 14, 12, 4);
    func_0203459c(*(u32 *)(data_0208b288 + 0x16c), data_02045bf4);
    w = (u16)func_02012a1c(data_0208b954, data_02072ea0, func_02034610(0x17));
    func_02024f80(4, (w + 2) & 0xff, 8, *(u16 **)&data_02073100);
    func_02001450(data_0208b954, 5, 1);
    func_02012a1c(data_0208b954, data_02072ea4, func_02034610(0x1a));
    func_02001450(data_0208b954, 9, 1);
    func_02012a1c(data_0208b954, data_02072ea8, func_02034610(0x1b));
    func_02001450(data_0208b954, 10, 1);
    switch (mode) {
    case 0:
        func_02012a1c(data_0208b954, data_02072eac, func_02034610(0x18));
        func_02001450(data_0208b954, 6, 1);
        break;
    case 1:
        func_02012a1c(data_0208b954, data_02072eb0, func_02034610(0x19));
        func_02001450(data_0208b954, 6, 1);
        break;
    }
    func_02000fb4(3);
    while (1) {
        func_02034604();
        func_0203ef0c(0);
        func_0203ee30();
        if (func_0203ed94(&data_0208b26c, 1) != -1) found = 1;
        if (data_02072c50 & 0x2fff) found = 1;
        if (found) {
            func_0203f370(12, (u16)(*(u8 *)(data_0208b288 + 0x128) * 4 + 0x18), 10, 14, 12, 4);
            func_020084fc();
        }
    }
}

extern u8 data_02072eb4[], data_02072eb8[], data_02072ec4[], data_02072ecc[], data_02072ed0[], data_02072edc[], data_02072ee8[], data_02072eec[], data_02072ef0[], data_02072ef8[], data_02072efc[];
extern u8 data_02090870, data_02090874, data_02090878;
extern s16 data_02075130[];
extern u16 data_0208b270;
extern u32 data_02072c60[];
int func_02037558(void)
{
    int ret;
    int idx;
    int i;
    u32 v;
    u32 w;

    ret = 0;
    idx = -1;
    if ((s8)(*(u8 **)&data_0208b288)[0xe2] == -1) {
        v = func_02034610(3);
        func_02012a1c(data_0208b954, data_02072eb4, v);
        func_02033fac(data_0208b954, -1, 10, 15, 0);
    } else {
        if ((*(u8 **)&data_0208b288)[0xe3] != 0) {
            if ((*(u8 **)&data_0208b288)[(s8)(*(u8 **)&data_0208b288)[0xe2] + 0xde] < 4) {
                data_02090874 = 0;
            } else {
                data_02090874 = 1;
                idx = (s8)(*(u8 **)&data_0208b288)[0xe2];
            }
        } else {
            if (data_02075130[0] > 0) {
                i = 0;
                do {
                    if ((*(u8 **)&data_0208b288)[i + 0xde] > 2) {
                        if (idx == -1) {
                            data_02090874 = 1;
                            idx = (s8)i;
                        } else {
                            (*(u8 **)&data_0208b288)[0xe3] = 1;
                            data_02090874 = 0;
                        }
                    }
                    i = (u16)(i + 1);
                } while (i < data_02075130[0]);
            }
        }
        v = func_02034610(4);
        w = func_02034610(10);
        func_02012a1c(data_0208b954, data_02072eb8, v, data_02090878 + 1, w);
        func_02033fac(data_0208b954, -1, 3, 15, 0);
        v = func_02034610(5);
        func_02012a1c(data_0208b954, data_02072ec4, v, (s8)(*(u8 **)&data_0208b288)[0xe2] + 1);
        func_02033fac(data_0208b954, -1, 4, 14, 0);
        v = func_02034610(6);
        func_02012a1c(data_0208b954, data_02072ecc, v);
        func_02033fac(data_0208b954, -1, 8, 15, 0);
        for (i = 0; i < data_02075130[0]; i++) {
            v = func_02034610(5);
            func_02012a1c(data_0208b954, data_02072ed0, v, i + 1, (*(u8 **)&data_0208b288)[i + 0xde]);
            func_02033fac(data_0208b954, -1, i + 10, 14, 0);
        }
        if (data_02090874 != 0) {
            v = func_02034610(7);
            w = func_02034610(5);
            func_02012a1c(data_0208b954, data_02072edc, v, w, idx + 1);
            func_02033fac(data_0208b954, -1, i + 11, 15, 0);
        }
    }
    if (*(u16 *)((*(u8 **)&data_0208b288) + 0xf0) == 0) {
        if (data_02090874 == 0) {
            v = func_02034610(0xd);
            func_02012a1c(data_0208b954, data_02072ef0, 0x23, v);
            if (data_02075130[1] == 0) {
                func_02033fac(data_0208b954, -1, 0x15, 14, 0);
            }
            if (data_0208b270 & 0x10) {
                data_02090870 = data_02090870 + 1;
                if (data_02090870 == 8) {
                    data_02090870 = 0;
                }
                func_02001204(0x1e, 0x3f, 0);
            }
            if (data_0208b270 & 0x20) {
                data_02090870 = data_02090870 - 1;
                if (data_02090870 == 0xff) {
                    data_02090870 = 7;
                }
                func_02001204(0x1e, 0x3f, 0);
            }
            if (data_0208b270 & 1) {
                u8 *s;
                data_02090878 = data_02090878 + 1;
                s = *(u8 **)&data_0208b288;
                *(u16 *)(s + 0xe8) = 0;
                *(u16 *)(s + 0xea) = 0;
                *(u16 *)(s + 0xec) = 0;
                *(u16 *)(s + 0xee) = 0;
                *(u16 *)(s + 0xf2) = 0;
                *(u16 *)(s + 0xf4) = 0;
                *(u16 *)(s + 0xf6) = 0;
                *(u16 *)(s + 0xf8) = 0;
                ret = 1;
                func_02026ccc(func_02026bdc(data_02072c60[data_02090870]), s + 0x132);
                v = func_02034610(9);
                func_02012a1c(data_0208b954, data_02072ef8, v);
                func_02033fac(data_0208b954, -1, 0x12, 15, 0);
                func_02012a1c(data_0208b954, data_02072efc, s + 0x132);
                func_02033fac(data_0208b954, -1, 0x13, 14, 0);
            }
        } else {
            u8 *s = *(u8 **)&data_0208b288;
            v = func_02034610(8);
            func_02012a1c(data_0208b954, data_02072ee8, v);
            func_02033fac(data_0208b954, -1, 0x11, 14, 0);
            if (s[0xe4] == 0) {
                v = func_02034610(0xc);
            } else {
                v = func_02034610(0xb);
            }
            func_02012a1c(data_0208b954, data_02072eec, v);
            func_02033fac(data_0208b954, -1, 0x12, 14, 0);
            if ((data_0208b270 & 0x20) || (data_0208b270 & 0x10)) {
                s[0xe4] = s[0xe4] ^ 1;
            }
            if (data_0208b270 & 1) {
                if (s[0xe4] == 0) {
                    ret = 3;
                } else {
                    ret = 2;
                    s[0xd9] = 5;
                }
            }
        }
    } else {
        *(u16 *)((*(u8 **)&data_0208b288) + 0xf0) = *(u16 *)((*(u8 **)&data_0208b288) + 0xf0) - 1;
    }
    return ret;
}

extern u16 data_02090804;

