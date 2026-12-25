/* 26 functions from 0x02033FAC to 0x02034F30 (main), found by ds-decomp. */
#include "common.h"

extern unsigned char data_0208e8c0[2080];
extern unsigned char data_0208e6c0[512];


extern unsigned short data_020907e4;


extern unsigned char data_0208b268[4];
extern unsigned char data_0208bd54[4];
extern unsigned int data_0208e5b8;
extern unsigned int data_0208e5d4;
void func_02034a78(void);
extern unsigned char data_0208b288[4];
extern unsigned short data_0208e5b0;
extern unsigned short data_0208e5ac;

extern unsigned char data_020347d0[10];
extern unsigned char data_020427b8[2048];
extern unsigned char data_02040fb8[2048];
extern unsigned char data_02041fb8[2048];
extern unsigned char data_020464c8[32];
extern unsigned char data_020407b8[2048];
extern unsigned char data_020417b8[2048];
































void func_020341fc(u32 a, u32 b, u32 c, u32 d);
int func_02034638(u16 param_1, u32 param_2);
s32 func_020342d8(char *s);
s32 func_020291b4(char *s);
u32 func_02033fac(char *param_1, s32 param_2, s32 param_3, u32 param_4, s32 param_5)
{
    char *pcVar4 = param_1;
    s32 iVar5;
    u32 uVar6;
    u32 uVar7 = 0;
    char cVar2;
    char cVar3;
    s32 iVar1;

    if (param_5 != 0) {
        pcVar4 = (char *)*(u32 *)data_0208b288;
        *(s32 *)(pcVar4 + 0x160) = param_5;
    } else {
        iVar5 = *(u32 *)data_0208b288;
        *(u32 *)(iVar5 + 0x160) = *(u32 *)((u8 *)iVar5 + *(u8 *)(iVar5 + 0x17) * 0x34 + 0x80);
    }
    if (param_3 < 0) return 0;
    if (param_3 > 0x1f) return 0;
    if (param_2 != -1) {
        cVar2 = *param_1;
        while (cVar2 != 0) {
            func_020341fc((*param_1 - 0x20) & 0xff, param_2, param_3, param_4);
            param_1 = param_1 + 1;
            param_2 = (param_2 + 1) * 0x10000 >> 0x10;
            cVar2 = *param_1;
        }
        return uVar7;
    }
    uVar6 = 0;
    cVar3 = *param_1;
    cVar2 = cVar3;
    while (cVar2 != 0) {
        uVar6 = (uVar6 + 1) & 0xffff;
        cVar2 = param_1[uVar6];
    }
    iVar5 = (0x10 - ((s32)uVar6 >> 1)) * 0x10000 >> 0x10;
    if (iVar5 < 2) {
        iVar5 = func_020342d8(param_1);
        cVar2 = *param_1;
        while (cVar2 != 0) {
            uVar6 = func_020291b4(param_1);
            if ((iVar5 + uVar6) < 0x1e) {
                for (; uVar6 != 0; uVar6 = (uVar6 - 1) & 0xff) {
                    func_020341fc((*param_1 - 0x20) & 0xff, iVar5, param_3, param_4);
                    iVar5 = (iVar5 + 1) * 0x10000 >> 0x10;
                    param_1 = param_1 + 1;
                }
                iVar5 = (iVar5 + 1) * 0x10000 >> 0x10;
                if (*param_1 != 0) {
                    param_1 = param_1 + 1;
                }
            } else {
                iVar5 = func_020342d8(param_1);
                param_3 = (param_3 + 1) * 0x10000 >> 0x10;
                uVar7 = (uVar7 + 1) & 0xffff;
                if (param_3 == 0x20) {
                    return uVar7;
                }
            }
            cVar2 = *param_1;
        }
    } else {
        while (cVar3 != 0) {
            iVar1 = (iVar5 + 1) * 0x10000 >> 0x10;
            func_020341fc((*param_1 - 0x20) & 0xff, iVar5, param_3, param_4);
            if (iVar1 > 0x1f) {
                return 0;
            }
            cVar3 = param_1[1];
            iVar5 = iVar1;
            param_1 = param_1 + 1;
        }
    }
    return uVar7;
}

void func_020341fc(u32 c, u32 x, u32 y, u32 attr) {
    u32 flag;
    u32 mode;
    u16 *map;
    u8 *s = *(u8 **)data_0208b288;
    map = *(u16 **)(s + 0x160);
    if (c == 0 || c == 0x20) {
        if (*(u32 *)(s + 0xc) & 8) return;
        if (*(u8 *)(s + 0x1b) != 0) return;
    }
    if (c == 0x10) c = 0x2f;
    if (c == -0x21) c = 0x3f;
    flag = 0;
    mode = *(u8 *)(s + 0x128);
    if (c == 9) { c = 8; flag = 1; }
    if (mode == 3 || mode == 1) {
        if (c == 0x81) {
            c = 0xa;
        } else if (c == 0x9f) {
            c = 0xb;
        } else if (c == -0x41) {
            c = 9;
        }
    }
    if (c >= 0xa0) c = (*(u8 **)(s + 0x174))[c - 0xa0];
    map[x + y * 0x20] = (attr << 12) | c | (flag << 10);
}

int func_020342d8(char *param_1) {
    s16 i;
    s16 n;
    s16 k;
    k = 2;
    n = 0;
    while (*param_1 != 0) {
        i = func_020291b4(param_1);
        if (k + i >= 0x1e) {
            break;
        }
        i--;
        while (i != 0) {
            param_1++;
            k++;
            n++;
            i--;
        }
        if (*param_1 != 0) {
            param_1++;
        }
        k++;
        n++;
    }
    return (s16)(0x10 - (n >> 1));
}

extern u8 data_020427b8[];
extern u8 data_02040fb8[];
extern u8 data_02041fb8[];
extern u8 data_020464c8[];
extern u8 data_020407b8[];
extern u8 data_020417b8[];
extern u8 data_02042fb8[];
extern u8 data_020464ac[];
void func_020343b0(int param_1) {
    switch (param_1) {
    case 4:
        *(u32 *)(*(u8 **)&data_0208b288 + 0x168) = (u32)data_020427b8;
        *(u32 *)(*(u8 **)&data_0208b288 + 0x16c) = (u32)data_02040fb8;
        *(u32 *)(*(u8 **)&data_0208b288 + 0x170) = (u32)data_02041fb8;
        *(u32 *)(*(u8 **)&data_0208b288 + 0x174) = (u32)data_020464c8;
        return;
    case 1:
        *(u32 *)(*(u8 **)&data_0208b288 + 0x168) = (u32)data_020427b8;
        *(u32 *)(*(u8 **)&data_0208b288 + 0x16c) = (u32)data_02040fb8;
        *(u32 *)(*(u8 **)&data_0208b288 + 0x170) = (u32)data_02041fb8;
        *(u32 *)(*(u8 **)&data_0208b288 + 0x174) = (u32)data_020464c8;
        return;
    case 0:
        *(u32 *)(*(u8 **)&data_0208b288 + 0x168) = (u32)data_020407b8;
        *(u32 *)(*(u8 **)&data_0208b288 + 0x16c) = (u32)data_020417b8;
        *(u32 *)(*(u8 **)&data_0208b288 + 0x170) = (u32)data_02042fb8;
        *(u32 *)(*(u8 **)&data_0208b288 + 0x174) = (u32)data_020464ac;
        return;
    case 2:
        *(u32 *)(*(u8 **)&data_0208b288 + 0x168) = (u32)data_020407b8;
        *(u32 *)(*(u8 **)&data_0208b288 + 0x16c) = (u32)data_020417b8;
        *(u32 *)(*(u8 **)&data_0208b288 + 0x170) = (u32)data_02042fb8;
        *(u32 *)(*(u8 **)&data_0208b288 + 0x174) = (u32)data_020464ac;
        return;
    case 3:
        *(u32 *)(*(u8 **)&data_0208b288 + 0x168) = (u32)data_020427b8;
        *(u32 *)(*(u8 **)&data_0208b288 + 0x16c) = (u32)data_02040fb8;
        *(u32 *)(*(u8 **)&data_0208b288 + 0x170) = (u32)data_02041fb8;
        *(u32 *)(*(u8 **)&data_0208b288 + 0x174) = (u32)data_020464c8;
        return;
    default:
        return;
    }
}

void func_0203450c(u8 *param_1)
{
    s32 i;
    if (*data_0208b268 != 0) return;
    for (i = 0; i < 0x1000; i++) {
        u8 c = param_1[i];
        if (c == 0x11) c = 0x77;
        if (c == 0) c = 0x11;
        if (c == 1) c = 0x17;
        if (c == 0x10) c = 0x71;
        param_1[i] = c;
    }
    *data_0208b268 = 1;
    func_02004588(0x06204800, param_1, 0x1000);
}

void func_0203459c(u32 a,u32 b) { func_02004588(a,0x06204000,0x800); func_02004588(b,0x050005c0,0x40); }

void func_020345d0(u32 a,u32 b) { func_02004588(a,0x06004000,0x800); func_02004588(b,0x050001c0,0x40); }

void func_02034604(void) { func_020013c4(); }

void func_02034610(u32 param_1) { func_02034638(0x69,param_1); }

void func_02034624(u32 param_1) { func_02034638(0x68,param_1); }

extern unsigned char data_020464a4[8];
extern unsigned char data_0208bd58[2];
extern unsigned char data_0208bd5a[2];
extern unsigned char data_0208bd5c[76];
extern unsigned char data_0208bda8[10240];
extern unsigned char data_020481d0[33851];
int func_02034638(u16 param_1, u32 param_2)
{
    u32 i;
    u16 hash;
    u32 iVar5;

    hash = (u16)(data_020464a4[*(unsigned char *)(*(u32 *)data_0208b288 + 0x128)] * 0x6a + param_1);
    i = 0;
    do {
        if (hash == *(u16 *)(data_0208bd54 + i * 8 + 4) && param_2 == *(u16 *)(data_0208bd54 + i * 8 + 6)) {
            return *(u32 *)(data_0208bd5c + i * 8);
        }
        i = (u16)(i + 1);
    } while (i < 10);
    iVar5 = (u32)(data_0208bda8 + *(unsigned char *)data_0208bd54 * 0x400);
    func_020347ec(data_020481d0, hash, param_2, iVar5);
    *(u16 *)(data_0208bd58 + *(unsigned char *)data_0208bd54 * 8) = hash;
    *(u16 *)(data_0208bd5a + *(unsigned char *)data_0208bd54 * 8) = (u16)param_2;
    *(u32 *)(data_0208bd5c + *(unsigned char *)data_0208bd54 * 8) = iVar5;
    *(unsigned char *)data_0208bd54 = *(unsigned char *)data_0208bd54 + 1;
    if (*(unsigned char *)data_0208bd54 == 10) *(unsigned char *)data_0208bd54 = 0;
    return iVar5;
}

void func_0203474c(void) {
    u32 i;
    u32 *p = (u32 *)data_0208bd54;
    for (i = 0; i < 0x28; i++) p[i] = 0;
    p[0x28] = 0;
    for (i = 0; i < 10; i++) {
        *(u16 *)((u8 *)p + i * 8 + 6) = 0x142;
        *(u16 *)((u8 *)p + i * 8 + 4) = *(u16 *)((u8 *)p + i * 8 + 6);
    }
    {
        u32 base = *(u32 *)data_0208b288;
        *(u32 *)(base + 0x160) = *(u32 *)(base + 0x80 + *(u8 *)(base + 0x17) * 0x34);
    }
}

int func_020347ec(u8 *param_1, int param_2, int param_3, u8 *param_4) {
    u32 uVar4;
    u32 uVar5;
    u32 uVar6;
    u32 uVar7;
    u32 uVar9;
    int iVar2;
    int iVar8;
    u8 *pbVar1;
    u8 *pbVar3;
    u32 idx;

    uVar5 = 0;
    idx = param_1[0] + 0x61 + param_2 * 3;
    iVar8 = 0;
    pbVar3 = param_1 + (param_1[idx + 2] << 16) + (param_1[idx + 1] << 8) + param_1[idx];
    if (param_3 >= 0) {
        do {
            uVar4 = 0;
            iVar2 = 1;
            uVar6 = 0;
            uVar7 = 0;
            uVar9 = 0;
            do {
                uVar7 = ((*pbVar3 >> (uVar5 & 0xff)) & 1) | (uVar7 << 1);
                uVar5 = uVar5 + 1;
                if (uVar5 == 8) {
                    pbVar3 = pbVar3 + 1;
                    uVar5 = 0;
                }
                pbVar1 = param_4;
                if ((int)(param_1[uVar9 + 0x21] + (param_1[iVar2 + 0x21] << 8)) <= (int)uVar7) {
                    iVar2 = uVar7 - (param_1[uVar6 * 2 + 0x21] + (param_1[uVar6 * 2 + 0x22] << 8));
                    uVar7 = param_1[uVar4 + iVar2 + 0x61];
                    if (iVar8 == param_3) {
                        pbVar1 = param_4 + 1;
                        *param_4 = param_1[uVar4 + iVar2 + 0x61];
                    }
                    break;
                }
                iVar2 = iVar2 + 2;
                uVar9 = uVar9 + 2;
                uVar4 = uVar4 + param_1[uVar6 + 1];
                uVar6 = uVar6 + 1;
            } while ((int)uVar6 < 0x20);
            param_4 = pbVar1;
        } while (uVar7 != 0 || (iVar8 = iVar8 + 1, iVar8 <= param_3));
    }
    return 0;
}

extern void func_02034ffc(void);
s32 func_02034914(void) {
    func_02035a54(3);
    if (func_0200b0a8(func_02034ffc) != 2) {
        func_02035a54(9);
        return 0;
    }
    return 1;
}

extern s32 func_020351d0(void);
extern s32 func_0203518c(void);
extern s32 func_02035384(void);
extern s32 func_020352f4(void);
void func_0203495c(void)
{
  if (data_0208e5d4 == 1)
  {
    return;
  }
  if (((data_0208e5d4 != 6) && (data_0208e5d4 != 5)) && (data_0208e5d4 != 4))
  {
    func_02035a54(3);
    func_02034a78();
    return;
  }
  func_02035a54(3);
  switch (data_0208e5b8)
  {
    case 3:
      if (func_02035384() != 0)
    {
      return;
    }
      func_02034a78();
      return;

    case 1:

    case 5:
      if (func_020351d0() != 0)
    {
      return;
    }
      func_02034a78();
      return;

    case 2:
      if (func_0203518c() != 0)
    {
      return;
    }
      func_02034a78();
      return;

    case 0:

    case 4:
      func_02034a78();
      return;

    default:
      if (func_020352f4() != 0)
    {
    }
      return;
      func_02034a78();
      return;

  }

}

void func_02034a78(void) {
    if (!func_02035074()) {
        func_02035a54(10);
        return;
    }
}

extern u8 data_0208e8c0[];
extern u8 data_0208e6c0[];
s32 func_02034aa8(void *a) {
    s32 result = func_0200bd54(data_0208e8c0, a, data_0208e6c0);

    if (result == 7) return 1;
    if (result == 5) {
        func_02035a30(result);
        return 0;
    }
    if (result == 0) return 1;
    func_02035a30(result);
    return 0;
}

extern void func_0200b670(void *, void *, void *);
extern unsigned char data_0208e8c0[2080];
extern unsigned char data_0208e6c0[512];
extern unsigned int data_0208e5d4;
extern unsigned int data_0208e5b8;
extern unsigned short data_0208e5ac;
void func_02034b20(void *a) {
    func_0200b670(data_0208e8c0, data_0208e6c0, a);
}

int func_02034b40(void *a) {
    int result;
    if (data_0208e5d4 != 6) return 0;
    if (data_0208e5b8 == 3) goto ready;
    if (data_0208e5b8 != 2) return 0;
ready:
    result = func_0200c534(a);
    if (result) {
        func_02035a30(result);
        return 0;
    }
    return 1;
}

extern u32 data_0208e5cc;
void func_02034bbc(u32 x) { data_0208e5cc=x; }

extern u32 data_0208e5b8;
extern u8 data_0208e5e0[64];
extern u16 data_0207286c[2];
u32 func_02035854(void);
u32 func_02034bcc(u32 param_1, u16 param_2, u16 param_3, u16 param_4, u16 param_5)
{
    u16 uVar3;

    data_0208e5b8 = param_1;
    func_02035a54(3);
    *(u16 *)(data_0208e5e0 + 0xc) = param_2;
    *(u16 *)(data_0208e5e0 + 0x32) = param_3;
    uVar3 = func_0200a72c();
    *(u16 *)(data_0208e5e0 + 0x34) = 0x34;
    *(u16 *)(data_0208e5e0 + 0x36) = 0xc;
    *(u16 *)(data_0208e5e0 + 0x18) = uVar3;
    *(u16 *)(data_0208e5e0 + 0x10) = 3;
    *(u16 *)(data_0208e5e0 + 0x16) = 0;
    *(u16 *)(data_0208e5e0 + 0x12) = 0;
    *(u16 *)(data_0208e5e0 + 0xe) = 1;
    *(u16 *)(data_0208e5e0 + 0x14) = (param_1 == 2) ? 1 : 0;
    data_0207286c[0] = param_4;
    data_0207286c[1] = param_5;
    *(u16 **)data_0208e5e0 = data_0207286c;
    *(u16 *)(data_0208e5e0 + 4) = 4;
    if (param_1 == 0 || param_1 == 2 || param_1 == 4) {
        return func_02035854();
    }
    return 0;
}

extern u32 data_0208e5bc;
extern u32 data_0208e5c0;
extern u32 data_0208e5d8[2];
extern u32 data_0208e5d0;
extern u32 data_0208e5c8;
extern u32 data_0208e5c4;
extern u16 data_0208e5a8;
extern u16 data_0208e5b4;
u32 func_02003ab8(u32 a, u32 b, u32 c);
s32 func_020359c4(void);
s32 func_02034ca8(void)
{
    data_0208e5c0 = 0x100;
    data_0208e5d8[0] = 0x40;
    if (data_0208e5bc == 0) {
        data_0208e5bc = func_02003ab8(0, 0xffffffff, 0x100);
    }
    if (data_0208e5d0 == 0) {
        data_0208e5d0 = func_02003ab8(0, 0xffffffff, data_0208e5d8[0]);
    }
    data_0208e5c8 = 0;
    data_0208e5a8 = 0;
    data_0208e5b4 = 1;
    data_0208e5c4 = 0;
    data_0208e5cc = 0;
    if (func_020359c4() == 0) {
        return 0;
    }
    return 1;
}

unsigned short func_02034d80(void) {
    unsigned short value;
    func_02035a54(1);
    value = data_0208e5ac;
    return value;
}

int func_02034e7c(u32 value);
void func_02034dd4(void *p);
int func_02034da8(int a, int b) {
    func_0200c774(a, 3, 0x11, b, 0x1e);
}

void func_02034dd4(void *p) {
    u16 status = *(u16 *)((u8 *)p + 2);
    u16 current;
    u16 maximum;
    u16 next;
    u32 result;
    if (status != 0) {
        func_02035a30(status);
        func_02035a54(9);
        return;
    }
    current = *(u16 *)((u8 *)p + 8);
    maximum = *(u16 *)((u8 *)p + 10);
    if (data_0208e5b0 > maximum) {
        data_0208e5b0 = maximum;
        data_0208e5ac = current;
    }
    next = current + 1;
    result = func_02034e7c(next);
    if (result == 0x18) {
        func_02035a54(7);
        return;
    }
    if (result == 2) return;
    func_02035a54(9);
}

int func_02034e7c(u32 value) {
    u32 mask = func_0200a878();
    u32 bit;
    if (mask == 0x8000) {
        func_02035a30(3); func_02035a54(9); return 3;
    }
    if (mask == 0) {
        func_02035a30(0x16); func_02035a54(9); return 0x18;
    }
    bit = value;
    if (!((1 << (bit - 1)) & mask)) {
        bit = (u16)(bit + 1);
        if (bit > 0x10) return 0x18;
        if (!((1 << (bit - 1)) & mask)) return 0x18;
    }
    return (u16)func_02034da8((int)func_02034dd4, bit);
}
extern unsigned short data_020907e4;
s32 func_02034ca8(void);
int func_02034e7c(u32 value);
extern unsigned char data_020464ac[28];
