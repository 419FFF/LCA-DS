#include "common.h"
extern u32 data_0208b288;
extern u8 data_0208b294[16];
void func_0201c914();

void func_0201c0c4(int param_1) {
    u32 base = *(u32 *)data_0208b294;
    u32 arg = base + 0x20;
    if (*(u16 *)((u8 *)data_0208b288 + 0x30) != 0) {
        *(u32 *)(param_1 + 0x34) = 0;
        *(u32 *)(param_1 + 0x30) = *(u32 *)(param_1 + 0x34);
        *(u32 *)(param_1 + 0x2c) = *(u32 *)(param_1 + 0x30);
        return;
    }
    func_0201c914(param_1, arg);
}

u32 func_0201c810(u32, u32);
void func_0201c128(int *param_1)
{
    u8 *o = (u8 *)param_1;

    if (o[0x136] == o[0x135]) {
        param_1[0x19] = param_1[0x19] | 0x20000;
        param_1[0xd] = 0;
        param_1[0xb] = param_1[0xd];
    } else {
        param_1[0x19] = param_1[0x19] & 0xfff1ffff;
        switch (*(s8 *)(o + 0x13e)) {
        case 0:
            if (param_1[7] >= param_1[2]) {
                param_1[7] = param_1[2];
                o[0x136] = o[0x135];
            }
            break;
        case 1:
            if (param_1[5] >= param_1[0]) {
                param_1[5] = param_1[0];
                o[0x136] = o[0x135];
            }
            break;
        case 2:
            if (param_1[7] <= param_1[2]) {
                param_1[7] = param_1[2];
                o[0x136] = o[0x135];
            }
            break;
        case 3:
            if (param_1[5] <= param_1[0]) {
                param_1[5] = param_1[0];
                o[0x136] = o[0x135];
            }
            break;
        }
    }
    if ((param_1[0x19] & 0x20000U) != 0) {
        return;
    }
    func_0201c810((u32)param_1, (u32)param_1);
}

void func_0201c224(int *param_1)
{
    int iVar2;
    int iVar1;

    if (*((unsigned char *)param_1 + 0x136) == *((unsigned char *)param_1 + 0x135)) {
        param_1[0x19] = param_1[0x19] | 0x20000;
        param_1[0xd] = 0;
        param_1[0xc] = param_1[0xd];
        param_1[0xb] = param_1[0xc];
    } else {
        param_1[0x19] = param_1[0x19] & 0xfff1ffff;
        switch (*((signed char *)param_1 + 0x13e)) {
        case 0:
            if (param_1[7] >= param_1[2]) {
                param_1[7] = param_1[2];
                iVar1 = param_1[6];
                iVar2 = param_1[1];
                if (iVar1 != iVar2) {
                    if (param_1[0x12] <= 0 && iVar1 <= iVar2) {
                        param_1[6] = iVar2;
                        *((unsigned char *)param_1 + 0x136) = *((unsigned char *)param_1 + 0x135);
                    } else if (param_1[0x12] >= 0 && iVar1 >= iVar2) {
                        param_1[6] = iVar2;
                        *((unsigned char *)param_1 + 0x136) = *((unsigned char *)param_1 + 0x135);
                    }
                } else {
                    *((unsigned char *)param_1 + 0x136) = *((unsigned char *)param_1 + 0x135);
                }
            }
            break;
        case 1:
            if (param_1[5] >= param_1[0]) {
                param_1[5] = param_1[0];
                iVar1 = param_1[6];
                iVar2 = param_1[1];
                if (iVar1 != iVar2) {
                    if (param_1[0x12] <= 0 && iVar1 <= iVar2) {
                        param_1[6] = iVar2;
                        *((unsigned char *)param_1 + 0x136) = *((unsigned char *)param_1 + 0x135);
                    } else if (param_1[0x12] >= 0 && iVar1 >= iVar2) {
                        param_1[6] = iVar2;
                        *((unsigned char *)param_1 + 0x136) = *((unsigned char *)param_1 + 0x135);
                    }
                } else {
                    *((unsigned char *)param_1 + 0x136) = *((unsigned char *)param_1 + 0x135);
                }
            }
            break;
        case 2:
            if (param_1[7] <= param_1[2]) {
                param_1[7] = param_1[2];
                iVar1 = param_1[6];
                iVar2 = param_1[1];
                if (iVar1 != iVar2) {
                    if (param_1[0x12] <= 0 && iVar1 <= iVar2) {
                        param_1[6] = iVar2;
                        *((unsigned char *)param_1 + 0x136) = *((unsigned char *)param_1 + 0x135);
                    } else if (param_1[0x12] >= 0 && iVar1 >= iVar2) {
                        param_1[6] = iVar2;
                        *((unsigned char *)param_1 + 0x136) = *((unsigned char *)param_1 + 0x135);
                    }
                } else {
                    *((unsigned char *)param_1 + 0x136) = *((unsigned char *)param_1 + 0x135);
                }
            }
            break;
        case 3:
            if (param_1[5] <= param_1[0]) {
                param_1[5] = param_1[0];
                iVar1 = param_1[6];
                iVar2 = param_1[1];
                if (iVar1 != iVar2) {
                    if (param_1[0x12] <= 0 && iVar1 <= iVar2) {
                        param_1[6] = iVar2;
                        *((unsigned char *)param_1 + 0x136) = *((unsigned char *)param_1 + 0x135);
                    } else if (param_1[0x12] >= 0 && iVar1 >= iVar2) {
                        param_1[6] = iVar2;
                        *((unsigned char *)param_1 + 0x136) = *((unsigned char *)param_1 + 0x135);
                    }
                } else {
                    *((unsigned char *)param_1 + 0x136) = *((unsigned char *)param_1 + 0x135);
                }
            }
        }
    }
    if ((param_1[0x19] & 0x20000) != 0) {
        return;
    }
    func_0201c914(param_1, param_1);
}

u32 func_0201c810(u32 param_1,u32 param_2);
void func_0201c468(u8 *o) {
    int *e = (int *)(*(int *)(o + 0xc8) + o[0x135] * 0xc);
    if (o[0x136] == o[0x135]) {
        *(u32 *)(o + 0x64) |= 0x20000;
        if (o[0x136] == 0) {
            *(u32 *)(o + 0x64) |= 0x80000;
        }
        o[0x135] = o[0x135] + 1;
        if (o[0x135] == o[0x134]) {
            *(u32 *)(o + 0x64) |= 0x40000;
            o[0x135] = 0;
        }
        e = (int *)(*(int *)(o + 0xc8) + o[0x135] * 0xc);
    } else {
        *(u32 *)(o + 0x64) &= ~0xe0000;
        switch (*(s8 *)(o + 0x13e)) {
        case 0:
            if (*(int *)(o + 0x1c) >= e[2]) {
                *(int *)(o + 0x1c) = e[2];
                o[0x136] = o[0x135];
            }
            break;
        case 1:
            if (*(int *)(o + 0x14) >= e[0]) {
                *(int *)(o + 0x14) = e[0];
                o[0x136] = o[0x135];
            }
            break;
        case 2:
            if (*(int *)(o + 0x1c) <= e[2]) {
                *(int *)(o + 0x1c) = e[2];
                o[0x136] = o[0x135];
            }
            break;
        case 3:
            if (*(int *)(o + 0x14) <= e[0]) {
                *(int *)(o + 0x14) = e[0];
                o[0x136] = o[0x135];
            }
            break;
        }
    }
    func_0201c810((u32)o, (u32)e);
}

void func_0201c59c(u8 *o) {
    int *e = (int *)(*(int *)(o + 0xc8) + o[0x135] * 0xc);
    if (o[0x136] == o[0x135]) {
        *(u32 *)(o + 0x64) |= 0x20000;
        if (o[0x136] == 0) {
            *(u32 *)(o + 0x64) |= 0x80000;
        }
        o[0x135] = o[0x135] + 1;
        if (o[0x135] == o[0x134]) {
            *(u32 *)(o + 0x64) |= 0x40000;
            o[0x135] = 0;
        }
        e = (int *)(*(int *)(o + 0xc8) + o[0x135] * 0xc);
    } else {
        *(u32 *)(o + 0x64) &= ~0xe0000;
        switch (*(s8 *)(o + 0x13e)) {
        case 0:
            if (*(int *)(o + 0x1c) >= e[2]) {
                *(int *)(o + 0x1c) = e[2];
                if (*(int *)(o + 0x18) == e[1]) {
                    o[0x136] = o[0x135];
                } else if (*(int *)(o + 0x48) < 0) {
                    if (*(int *)(o + 0x18) < e[1]) {
                        *(int *)(o + 0x18) = e[1];
                        o[0x136] = o[0x135];
                    } else if (*(int *)(o + 0x48) > 0) {
                        if (*(int *)(o + 0x18) > e[1]) {
                            *(int *)(o + 0x18) = e[1];
                            o[0x136] = o[0x135];
                        }
                    }
                } else if (*(int *)(o + 0x18) > e[1]) {
                    *(int *)(o + 0x18) = e[1];
                    o[0x136] = o[0x135];
                }
            }
            break;
        case 1:
            if (*(int *)(o + 0x14) >= e[0]) {
                *(int *)(o + 0x14) = e[0];
                if (*(int *)(o + 0x18) == e[1]) {
                    o[0x136] = o[0x135];
                } else if (*(int *)(o + 0x48) < 0) {
                    if (*(int *)(o + 0x18) < e[1]) {
                        *(int *)(o + 0x18) = e[1];
                        o[0x136] = o[0x135];
                    } else if (*(int *)(o + 0x48) > 0) {
                        if (*(int *)(o + 0x18) > e[1]) {
                            *(int *)(o + 0x18) = e[1];
                            o[0x136] = o[0x135];
                        }
                    }
                } else if (*(int *)(o + 0x18) > e[1]) {
                    *(int *)(o + 0x18) = e[1];
                    o[0x136] = o[0x135];
                }
            }
            break;
        case 2:
            if (*(int *)(o + 0x1c) <= e[2]) {
                *(int *)(o + 0x1c) = e[2];
                if (*(int *)(o + 0x18) == e[1]) {
                    o[0x136] = o[0x135];
                } else if (*(int *)(o + 0x48) < 0) {
                    if (*(int *)(o + 0x18) < e[1]) {
                        *(int *)(o + 0x18) = e[1];
                        o[0x136] = o[0x135];
                    } else if (*(int *)(o + 0x48) > 0) {
                        if (*(int *)(o + 0x18) > e[1]) {
                            *(int *)(o + 0x18) = e[1];
                            o[0x136] = o[0x135];
                        }
                    }
                } else if (*(int *)(o + 0x18) > e[1]) {
                    *(int *)(o + 0x18) = e[1];
                    o[0x136] = o[0x135];
                }
            }
            break;
        case 3:
            if (*(int *)(o + 0x14) <= e[0]) {
                *(int *)(o + 0x14) = e[0];
                if (*(int *)(o + 0x18) == e[1]) {
                    o[0x136] = o[0x135];
                } else if (*(int *)(o + 0x48) < 0) {
                    if (*(int *)(o + 0x18) < e[1]) {
                        *(int *)(o + 0x18) = e[1];
                        o[0x136] = o[0x135];
                    } else if (*(int *)(o + 0x48) > 0) {
                        if (*(int *)(o + 0x18) > e[1]) {
                            *(int *)(o + 0x18) = e[1];
                            o[0x136] = o[0x135];
                        }
                    }
                } else if (*(int *)(o + 0x18) > e[1]) {
                    *(int *)(o + 0x18) = e[1];
                    o[0x136] = o[0x135];
                }
            }
            break;
        }
    }
    func_0201c810((u32)o, (u32)e);
}

u32 func_0201c810(u32 param_1, u32 param_2)
{
  u8 *p = (u8 *) param_1;
  s32 *q = (s32 *) param_2;
  s32 px = *((s32 *) (p + 0x20));
  s32 py = *((s32 *) (p + 0x28));
  s32 qx = q[0];
  s32 qz = q[2];
  s32 dx = (qx - (px & 0xFFFFFFFFFFFFFFFFu)) << 8;
  s32 dz = (qz - py) << 8;
  s32 sum = func_02012624(px - qx);
  s32 x;
  int new_var;
  s32 z;
  s32 w;
  sum += func_02012624(py - qz);
  if (sum != 0)
  {
    x = func_020183a0(dx, sum);
    z = func_020183a0(dz, sum);
    if (!((*((u32 *) (p + 0x64))) & 0x20000))
    {
      s32 v = x * (*((s32 *) (p + 0x74)));
      new_var = 0x34;
      v = v + (((u32) (v >> 7)) >> 0x18);
      *((s32 *) (p + 0x2c)) = v >> 8;
      v = z * (*((s32 *) (p + 0x74)));
      v = v + (((u32) (v >> 7)) >> 0x18);
      *((s32 *) (p + new_var)) = v >> 8;
    }
    if ((x == 0) && (z == 0))
    {
      return;
    }
    w = func_02001548(z, x);
    w = (0x16000 - w) & 0xffff;
    w = w + (((u32) (w >> 0xd)) >> 0x12);
    p[0x13e] = w >> 0xe;
  }
  else
  {
    *((s32 *) (p + 0x2c)) = 0;
    *((s32 *) (p + 0x34)) = 0;
  }
}

int func_02012624(int);
int func_020183a0(int, int);
int func_02001548(int, int);
void func_0201c914(int param_1, int param_2) {
    int *p = (int *)param_1;
    int *q = (int *)param_2;
    int x0 = p[8];
    int x1 = q[0];
    int dx = (x1 - x0) << 8;
    int y0 = p[9];
    int y1 = q[1];
    int dy = (y1 - y0) << 8;
    int z0 = p[10];
    int z1 = q[2];
    int dz = (z1 - z0) << 8;
    int a = func_02012624(z0 - z1);
    int total;
    int bx;
    int vx, vy, vz;
    int v;
    int s;
    total = a + (func_02012624(x0 - x1) + func_02012624(y0 - y1));
    if (total != 0) {
        vx = func_020183a0(dx, total);
        vy = func_020183a0(dy, total);
        vz = func_020183a0(dz, total);
        if (!(p[25] & 0x20000)) {
            int t;
            t = vx * p[29];
            s = (int)((u32)(t >> 7) >> 24);
            p[11] = (t + s) >> 8;
            t = vy * p[29];
            s = (int)((u32)(t >> 7) >> 24);
            p[12] = (t + s) >> 8;
            t = vz * p[29];
            s = (int)((u32)(t >> 7) >> 24);
            p[13] = (t + s) >> 8;
        }
        if (vx == 0 && vz == 0) {
            return;
        }
        bx = func_02001548(vz, vx);
        v = (0x16000 - bx) & 0xffff;
        s = (int)((u32)(v >> 13) >> 18);
        *((u8 *)p + 0x13e) = (v + s) >> 14;
    } else {
        p[11] = 0;
        p[12] = 0;
        p[13] = 0;
    }
}

void func_0201ca68(int param_1, int param_2)
{
    u8 *p;
    s32 *pos;
    s32 sum;
    s32 x;
    s32 y;
    s32 w;
    s32 px;
    s32 ox;
    s32 py;
    s32 oy;
    p = (u8 *)param_1;
    pos = (s32 *)param_2;
    ox = pos[0];
    px = *(s32 *)(p + 0x20);
    oy = pos[2];
    py = *(s32 *)(p + 0x28);
    sum = func_02012624(px - ox);
    sum += func_02012624(py - oy);
    x = func_020183a0((oy - py) << 8, sum);
    y = func_020183a0((ox - px) << 8, sum);
    w = func_02001548(x, y);
    w = (0x16000 - w) & 0xffff;
    w = w + ((u32)(w >> 0xd) >> 0x12);
    p[0x13e] = w >> 0xe;
}

void func_0201caf8(u8 *param_1) {
    u8 *other;
    s32 d;
    s32 e;

    other = *(u8 **)(param_1 + 0xa8);
    if (other == 0) return;

    d = *(s32 *)(other + 0x24) - *(s32 *)(param_1 + 0x24);
    e = (*(s32 *)(other + 0x20) - *(s32 *)(param_1 + 0x20)) >> 5;
    *(s32 *)(param_1 + 0x14) += e;
    *(s32 *)(param_1 + 0x18) += d >> 5;
    *(s32 *)(param_1 + 0x1c) += (*(s32 *)(other + 0x28) - *(s32 *)(param_1 + 0x28)) >> 5;
    if (*(u32 *)(param_1 + 0x64) & 0x80000000) {
        *(s8 *)(param_1 + 0x13e) = *(s8 *)(*(u8 **)(param_1 + 0xa8) + 0x13e);
    }
}

void func_0201cb74(u8 *obj)
{
    u8 *sub = *(u8 **)(obj + 0xa8);
    u8 *s;
    s32 a;
    if (sub == 0) return;
    if (*(u8 *)(sub + 0x12b) == 0) return;
    if (*(u32 *)(obj + 0x64) & 0x40) {
        s32 t = *(s32 *)(sub + 0x2c) + *(s32 *)(sub + 0x44);
        *(s32 *)(obj + 0x14) = *(s32 *)(obj + 0x14) + t;
        s = *(u8 **)(obj + 0xa8);
        a = *(s32 *)(obj + 0x18);
        *(s32 *)(obj + 0x18) = a + (*(s32 *)(s + 0x30) + *(s32 *)(s + 0x48));
        s = *(u8 **)(obj + 0xa8);
        a = *(s32 *)(obj + 0x1c);
        *(s32 *)(obj + 0x1c) = a + (*(s32 *)(s + 0x34) + *(s32 *)(s + 0x4c));
    } else {
        *(s32 *)(obj + 0x14) = *(s32 *)(obj + 0x0) - (*(s32 *)(sub + 0x0) - *(s32 *)(sub + 0x20));
        s = *(u8 **)(obj + 0xa8);
        *(s32 *)(obj + 0x18) = *(s32 *)(obj + 0x4) + (*(s32 *)(s + 0x24) - *(s32 *)(s + 0x4));
        s = *(u8 **)(obj + 0xa8);
        *(s32 *)(obj + 0x1c) = *(s32 *)(obj + 0x8) - (*(s32 *)(s + 0x8) - *(s32 *)(s + 0x28));
    }
    if (*(u32 *)(obj + 0x64) & 0x80000000) {
        *(u8 *)(obj + 0x13e) = *(s8 *)(*(u8 **)(obj + 0xa8) + 0x13e);
    }
}

void func_0201bf84(u8 *p)
{
    u8 *o;
    s32 sum;
    s32 x;
    s32 y;
    s32 v;
    s32 w;
    s32 ox;
    s32 px;
    s32 oy;
    s32 py;
    o = *(u8 **)&data_0208b294;
    px = *(s32 *)(p + 0x20);
    ox = *(s32 *)(o + 0x20);
    py = *(s32 *)(p + 0x28);
    oy = *(s32 *)(o + 0x28);
    sum = func_02012624(ox - px);
    sum += func_02012624(oy - py);
    x = func_020183a0((px - ox) << 8, sum);
    y = func_020183a0((py - oy) << 8, sum);
    v = x * *(s32 *)(p + 0x74);
    v = v + ((u32)(v >> 7) >> 0x18);
    *(s32 *)(p + 0x2c) = v >> 8;
    v = y * *(s32 *)(p + 0x74);
    v = v + ((u32)(v >> 7) >> 0x18);
    *(s32 *)(p + 0x34) = v >> 8;
    w = func_02001548(y, x);
    w = (0x16000 - w) & 0xffff;
    w = w + ((u32)(w >> 0xd) >> 0x12);
    p[0x13e] = w >> 0xe;
}

void func_0201c04c(int param_1) {
    u32 base = *(u32 *)data_0208b294;
    u32 arg = base + 0x20;
    if (*(u16 *)((u8 *)data_0208b288 + 0x30) != 0) {
        *(u32 *)(param_1 + 0x34) = 0;
        *(u32 *)(param_1 + 0x30) = *(u32 *)(param_1 + 0x34);
        *(u32 *)(param_1 + 0x2c) = *(u32 *)(param_1 + 0x30);
        return;
    }
    func_0201ca68(param_1, arg);
    func_0201c810(param_1, arg);
}

