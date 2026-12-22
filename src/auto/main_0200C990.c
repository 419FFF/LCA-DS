/* 13 functions from 0x0200C858 to 0x0200D6E8 (main), found by ds-decomp. */
#include "common.h"

extern u32 data_02078754;
extern u8 data_020473b4;
void func_0200c9e0();
void func_0200d1d0();

extern u8 data_02078640[];

void func_0200c990(int param_1, u16 param_2)
{
  u16 v[1];
  v[0] = param_2;
  func_0200dbf0(param_1, 13, v);
}

unsigned int func_0200c9b4(unsigned int param_1)
{
  if (param_1 >= 1 && param_1 <= 15) {
    return 1;
  }
  return 0;
}

unsigned int func_0200c9d0(unsigned int param_1, unsigned int param_2)
{
  if (param_2 <= param_1) {
    param_2 = param_1;
  }
  return param_2;
}

extern u32 data_02078754;
int func_0200d0e4(u8 a, u32 b);
void func_0200ca50(void) {
    u16 buf[6];
    u16 i;
    int r;
    *(volatile u16 *)&buf[0] = 0;
    func_02004410(*(volatile u16 *)&buf[0], &buf[1], 10);
    for (i = 1; i <= 15; i++) {
        switch (*(u32 *)(*(u32 *)&data_02078754 + (i - 1) * 4 + 0x14e8)) {
        case 2: buf[1] |= 1 << i; break;
        case 5: buf[2] |= 1 << i; break;
        case 4: buf[3] |= 1 << i; break;
        case 8: buf[4] |= 1 << i; break;
        case 11: buf[5] |= 1 << i; break;
        }
    }
    if (buf[4] != 0) r = func_0200d0e4(5, buf[4]);
    else if (buf[1] != 0) r = func_0200d0e4(1, buf[1]);
    else if (buf[5] != 0) r = func_0200d0e4(6, buf[5]);
    else if (buf[3] != 0) r = func_0200d0e4(2, buf[3]);
    else if (buf[2] != 0) r = func_0200cf34(buf[2]);
    else r = func_0200cbe4();
    if (r == 0x15) func_0200d0e4(0, 0xffff);
}

int func_0200cbe4(void)
{
    u8 *base;
    u8 *cur;
    u32 out[4];
    u8 st[6];
    s32 i;
    u32 uVar2;
    u32 uVar3;
    u32 *piVar8;
    u32 *puVar6;
    s32 k;
    u8 bIdx;

    base = *(u8 **)&data_02078754;
    if (base[0x1524] == 0) {
        return 0x15;
    }
    i = 0;
    do {
        base[0x525] = (base[0x525] + 1) & 0xf;
        cur = base + base[0x525] * 0x5cc;
        if (cur[0x1d4a] != 0 && *(u16 *)(cur + 0x1d44) != 0) {
            break;
        }
        i++;
    } while (i < 16);
    if (i == 16) {
        return 0x15;
    }
    func_0200c9e0();
    base = *(u8 **)&data_02078754;
    cur = base + base[0x525] * 0x5cc;
    if (func_0200e064(out, base + 0x1d24 + base[0x525] * 0x5cc, *(u16 *)(cur + 0x1d40), base + 0x1788 + base[0x525] * 0x5cc) == 0) {
        return 0x15;
    }
    base = *(u8 **)&data_02078754;
    st[0] = 4;
    *(u16 *)&st[2] = base[0x525];
    cur = base + base[0x525] * 0x5cc;
    *(u16 *)&st[4] = *(u16 *)(cur + 0x1d40);
    uVar3 = func_02011a1c(st);
    base = *(u8 **)&data_02078754;
    bIdx = out[3];
    cur = base + base[0x525] * 0x5cc;
    uVar2 = (out[2] - *(u32 *)(cur + bIdx * 4 + 0x1d24)) + *(u32 *)(*(u8 **)(cur + 0x1d50) + bIdx * 4);
    piVar8 = *(u32 **)(cur + 0x1d4c);
    if (func_020112cc(piVar8, uVar2, uVar3, out[1]) == 0) {
        cur = base + 0x7c60;
        if (func_020115dc(cur) == 0 && *piVar8 != 0) {
            k = 0;
            puVar6 = 0;
            do {
                if (piVar8[k * 4 + 4 + 3] == 2) {
                    if (puVar6 == 0 || piVar8[k * 4 + 4] < *puVar6) {
                        puVar6 = &piVar8[k * 4 + 4];
                    }
                }
                k++;
            } while (k < 4);
            if (puVar6 == 0) {
                func_02004078();
            }
            *piVar8 = 0;
            puVar6[3] = 1;
            *puVar6 = uVar2 & 0xffffffe0;
            *(u32 **)(base + 0x7c60 + 0x10) = puVar6;
            func_02011448(base + 0x7c60, 0x5cc, 0, 4);
        }
        return 0x15;
    }
    return func_0200ecc0(out[1] + 6, *(u16 *)(base + base[0x525] * 0x5cc + 0x1d44));
}

extern u32 data_02078754;
extern u32 data_020473b8;
int func_0200d0e4(u8 a, u32 b)
{
    u8 buf[8];
    buf[0] = a;
    func_02011a1c(buf, data_02078754);
    return func_0200ecc0(6, b, data_02078754);
}
void func_0200ce98(void *arg) {
 u8 buf[72]; u32 s; u32 res; u32 *p=*(u32**)((u8*)arg+0x10);
 func_020071f4(buf);
 s=p[0];
 res=func_02006c1c(&data_020473b8,3);
 if(func_02006f68(buf,res,s,s+p[1],0xffffffff)) {
  res=func_02006d90(buf,p[2],p[1]);
  if(p[1]==res)p[3]=2;
  func_02006e4c(buf);
 }
 if(p[3]!=2)func_02004078();
}

int func_0200cf34(void)
{
    u8 buf[16];
    u8 st[6];
    u16 r4;
    s32 r5;
    u8 *base;
    u16 i;
    u8 idx;
    u8 cnt;

    r5 = -1;
    r4 = 0;
    func_020044f4(buf, 0, 0x10);
    base = *(u8 **)&data_02078754;
    for (i = 1; i <= 15; i++) {
        if (*(u32 *)(base + (i - 1) * 4 + 0x14e8) == 5) {
            buf[*(s8 *)(base + (i - 1) + 0x1526)]++;
        }
    }
    idx = data_020473b4;
    cnt = 0;
    while (1) {
        idx = (idx + 1) & 0xf;
        if (base[idx * 0x5cc + 0x1d4a] != 0 && buf[idx] != 0) {
            r5 = (s8)idx;
            break;
        }
        cnt++;
        if (cnt >= 16) {
            break;
        }
    }
    if (r5 == -1) {
        return 0x15;
    }
    data_020473b4 = r5;
    for (i = 1; i <= 15; i++) {
        if (*(u32 *)(base + (i - 1) * 4 + 0x14e8) == 5 && r5 == *(s8 *)(base + (i - 1) + 0x1526)) {
            r4 = r4 | (1 << i);
        }
    }
    st[0] = 3;
    *(u16 *)&st[2] = r5;
    i = func_02011a1c(st);
    if (i != 0) {
        base = *(u8 **)&data_02078754;
        func_02004588(base + 0x1788 + r5 * 0x5cc, i, 0xe4);
    }
    return func_0200ecc0(0xea, r4, data_02078754);
}

void func_0200d128(void *arg) {
 u32 *base=(u32*)&data_02078754; u16 i=0; u32 stride=0x5cc;
 do { u32 p=*base+i*stride; if(*(u8*)(p+0x1d4a))*(u16*)(p+0x1d42)=0; i=(u16)(i+1); } while(i<16);
 for(i=1;i<16;i++) {
  u16 *p=func_0200a8a4(arg,i);
  if(p==0) continue;
  if(*p==0xffff) continue;
  if(*p==0) continue;
  func_0200d1d0(p,i);
 }
}

void func_0200d1d0(int param_1, u32 param_2)
{
    u8 auStack_50[2];
    int iVar6;

    if (param_2 == 0) {
        return;
    }
    if (param_2 > 0xf) {
        return;
    }
    iVar6 = func_020118d8(param_1 + 10, auStack_50, param_2);
    (void)iVar6;
}

extern u8 data_020473b4;
