/* 13 functions from 0x0200D6E8 to 0x0200E45C (main), found by ds-decomp. */
#include "common.h"

void func_02004588(void *, void *, int);
code *UNRECOVERED_JUMPTABLE;

extern u16 data_02078754;
extern u16 data_02040118[3];
extern u32 data_0200dfb4;

void func_0200dc2c(int param_1) {
    unsigned long long result;
    unsigned int hi;
    result = func_0200c9b4();
    hi = (unsigned int)(result >> 32);
    if ((unsigned int)result != 0) {
        *(int *)(*(int *)&data_02078754 + ((param_1 - 1) << 2) + 0x14e8) = hi;
    }
    func_0200dbf0(param_1);
}

int func_0200dc74(int param_1, int param_2) {
    int tok = func_02003ffc();
    int r2, r3;
    switch (param_2) {
        case 0: r2 = 10; r3 = 4; break;
        case 1: r2 = 10; r3 = 3; break;
        case 2: r2 = 14; r3 = 2; break;
        case 3: r2 = 7; r3 = 5; break;
        default:
            func_02004010(tok);
            return 0;
    }
    if (*(unsigned int *)&data_02078754 != 0 && func_0200c9b4(param_1) != 0) {
        unsigned char *p = *(unsigned char **)&data_02078754;
        int i = param_1 - 1;
        if (r2 == *(int *)(p + i * 4 + 0x14e8)) {
            *(short *)(p + i * 2 + 0x1754) = r3;
            func_02004010(tok);
            return 1;
        }
    }
    func_02004010(tok);
    return 0;
}

int func_0200dd70(u32 param_1) {
    u8 *base;
    u32 val;
    u32 saved = param_1;

    if (*(u32 *)&data_02078754 != 0 && func_0200c9b4(saved) != 0) {
        base = *(u8 **)&data_02078754 + ((saved - 1) << 2) + 0x1000;
        val = *(u32 *)(base + 0x4e8);
        if (val == 7) {
            return 1;
        }
    }
    return 0;
}

u32 func_0200ddd8(u32 param_1) {
    u32 tok = func_02003ffc();
    u8 *base;
    if (*(u32 *)&data_02078754 != 0) {
        if (func_0200c9b4(param_1) != 0) {
            base = *(u8 **)&data_02078754;
            func_02004588(base + 0x1340 + (param_1 - 1) * 0x16, base + 0x1772, 0x16);
            func_02004010(tok);
            return *(u32 *)&data_02078754 + 0x1772;
        }
    }
    func_02004010(tok);
    return 0;
}

void func_0200de74(u32 a) {
    u32 *p;
    func_02003ffc();
    p = *(u32 **)&data_02078754;
    p[0x4e4 / 4 + 0x400] = a;
    func_02004010();
}

u32 func_0200dea0(u32 param_1, u32 param_2, u32 param_3) {
    switch (((u32 *)data_02040118)[param_1]) {
    case 0:
    case 2:
        return func_0200dfb4(param_1, param_2, param_3);
    case 1:
        if (param_2 >= 0x2000000 && param_2 < 0x23fe800) {
            param_3 += param_2;
            if (param_2 < 0x2300000) {
                return param_3 <= 0x2300000;
            }
            if (param_2 < 0x23fe800) {
                return param_3 <= 0x40000;
            }
            return 0;
        }
        if (param_2 >= 0x37f8000 && param_2 < 0x380f000) {
            return param_2 + param_3 <= 0x380f000;
        }
        return 0;
    }
    return 0;
}

int func_0200dfb4(int param_1, unsigned int param_2, unsigned int param_3)
{
  switch (((const unsigned int *) data_02040118)[param_1])
  {
    case 2:
      if (param_2 < 0x27ffe00)
    {
      break;
    }
      if ((param_2 + param_3) >= (0x27fff60 + 1))
    {
      break;
    }
      return 1;

    case 0:
      if (param_2 < 0x2000000)
    {
      break;
    }
      if ((param_2 + param_3) > 0x22c0000)
    {
      break;
    }
      return 1;

    case 1:
      if ((param_2 >= 0x22c0000) && ((param_2 + param_3) <= 0x2300000))
    {
      return 1;
    }
      if (param_2 < 0x2000000)
    {
      break;
    }
      if ((param_2 + param_3) > 0x2300000)
    {
      break;
    }
      return 1;

    default:
      return 0;

  }

  return 0;
}

u32 func_0200e064(int *param_1, u8 *param_2, u32 param_3, u8 *param_4) {
    int i;
    s32 iVar2;
    int *piVar3;
    if (param_3 >= *(u16 *)(param_2 + 0x12)) {
        return 0;
    }
    i = 2;
    do {
        if (param_3 >= *(u16 *)(param_2 + i * 2 + 0xc)) {
            break;
        }
        i--;
    } while (i >= 0);
    if (i >= 0) {
        iVar2 = (param_3 - *(u16 *)(param_2 + i * 2 + 0xc)) * *(s32 *)((u8 *)*(u32 *)&data_02078754 + 0x1318);
        piVar3 = (int *)(param_4 + 0xc + i * 0x10);
        param_1[1] = piVar3[2] - iVar2;
        if ((u32)param_1[1] > *(u32 *)((u8 *)*(u32 *)&data_02078754 + 0x1318)) {
            param_1[1] = *(s32 *)((u8 *)*(u32 *)&data_02078754 + 0x1318);
        }
        param_1[2] = iVar2 + *(int *)(param_2 + i * 4);
        param_1[0] = iVar2 + piVar3[0];
        *(u8 *)(param_1 + 3) = (u8)i;
        return 1;
    }
    return 0;
}

u32 func_0200e138(int *param_1, int param_2) {
    u8 i;
    int sum = 0;
    u16 *puVar7 = (u16 *)((u8 *)param_1 + 0xc);
    u16 sVar1;
    u16 sVar3;
    u16 r9;
    int len;

    if (param_2 == 0) {
        return 0;
    }
    i = 0;
    do {
        param_1[i] = sum;
        sum += *(int *)(param_2 + i * 0x10 + 0x14);
        i++;
    } while (i < 3);
    puVar7[0] = 0;
    i = 0;
    do {
        u8 *e = (u8 *)param_2 + 0xc + i * 0x10;
        len = *(int *)(e + 8);
        sVar3 = func_020185ac(len + *(int *)(*(u8 **)&data_02078754 + 0x1318) - 1);
        sVar1 = puVar7[i];
        r9 = sVar1 + sVar3;
        if (func_0200dea0(i, *(u32 *)(e + 4), len) == 0) {
            return 0;
        }
        if (i < 2) {
            puVar7[i + 1] = r9;
        } else {
            *(u16 *)((u8 *)param_1 + 0x12) = r9;
        }
        i++;
    } while (i < 3);
    return 1;
}

void func_0200e214(u8 *p, u32 *mode, u32 *o, u32 *tmp)
{
    u32 *q;
    u32 base;
    u32 len;
    u32 end;
    int f1 = 0;
    int f2 = 0;

    switch (*mode) {
    case 0:
        q = (u32 *)(p + 0x28);
        if (q[0] < 0x2000000 || q[0] >= 0x22c0000 || q[0] + q[1] > 0x22c0000) {
            func_02004078();
            return;
        }
        o[2] = q[1];
        o[1] = q[0];
        o[0] = o[1];
        o[3] &= ~1;
        return;
    case 1:
        q = (u32 *)(p + 0x38);
        base = q[0];
        len = q[1];
        end = base + len;
        if (base < 0x2000000 || base >= 0x23fe800) {
            if (base < 0x37f8000 || base >= 0x380f000) {
                f2 = 1;
            } else {
                f1 = end <= 0x380f000;
                f2 = end > 0x380f000;
            }
        } else if (end > 0x2300000 && (end >= 0x23fe800 || ((f1 = len < 0x40001), !f1))) {
            f2 = 1;
        }
        if (f2) {
            func_02004078();
        }
        o[2] = len;
        o[1] = base;
        if (f1) {
            o[0] = *tmp;
            *tmp += o[2];
        } else {
            o[0] = o[1];
        }
        o[3] = (o[3] & ~1) | 1;
        return;
    case 2:
        o[2] = 0x160;
        o[1] = 0x27ffe00;
        o[0] = o[1];
        o[3] &= ~1;
        return;
    }
}

extern void func_0200e214(u8 *, u32 *, u32 *, u32 *);
extern void func_02004588(void *, void *, int);
void func_0200e3d8(int *out, int src) {
    u32 tmp[2];
    u32 *p = (u32 *)data_02040118;
    int *o = out + 3;
    void *s160 = (void *)(src + 0x160);
    int i;
    tmp[0] = 0x22c0000;
    out[0] = *(int *)(src + 0x24);
    out[1] = *(int *)(src + 0x34);
    for (i = 0; i < 3; i++) {
        func_0200e214((u8 *)src, p, (u32 *)o, tmp);
        p++;
        o += 4;
    }
    func_02004588(s160, out + 15, 0x88);
}

