/* 31 functions from 0x02020390 to 0x02021334 (main), found by ds-decomp. */
#include "common.h"
typedef struct Vec3W { u32 x, y, z; } Vec3W;
typedef struct RegBank { u8 pad[0x78]; u32 r[12]; struct RegBank *next; } RegBank;
extern u32 data_0208b294;
extern u32 data_0208b284;
extern u32 data_02078dc8;
extern void func_02001364(void);
extern void func_020010c0(int);
extern void func_0203f70c(void);
extern void func_02034604(void);
extern void func_0203f3d4(void);
extern u32 data_0208b288;
extern u32 data_0208b28c;
extern u32 data_0208b954[];
extern u32 data_0208aebc;
extern u32 data_020478ac;
extern u32 data_02078e18;
extern u32 data_02078e20;
extern u32 data_0208b290;
extern u32 data_020478a8;
extern u32 data_020205b4;
extern int *data_020205b8;
void func_02020390(u8 *p){u32 index=p[0];if(index==1){u32 amount=p[1];u32 *base=*(u32 **)&data_0208b28c;u32 value=base[index];base[index]=value-amount*0x258;goto done;}else{u32 amount=p[1];u32 *base=*(u32 **)&data_0208b28c;u32 value=base[index];base[index]=value-amount;}done:{u32 *base=*(u32 **)&data_0208b28c;if(base[0])base[0]=0;}}

void func_020203f8(u8 *p){
    u8 n = p[0];
    if (n == 1) {
        s32 *base = *(s32 **)&data_0208b28c;
        if (base[n] / 600 < 99) {
            base[n] = base[n] + p[1] * 600;
        }
        if ((*(s32 **)&data_0208b28c)[p[0]] > 0xe808) {
            (*(s32 **)&data_0208b28c)[p[0]] = 0xe808;
        }
        *(u32 *)(*(u32 *)&data_0208b288 + 0xc) |= 0x100;
    } else {
        (*(s32 **)&data_0208b28c)[n] += p[1];
    }
}

void func_020204b0(u8 *param_1)
{
  u8 r;
  u8 i;
  u8 t;
  switch (param_1[0]) {
  case 1:
    (*(u32 **)&data_0208b28c)[param_1[0]] = param_1[1] * 600;
    break;
  case 0xd:
    r = func_02033b70() % 8;
    for (i = 0; i < 4; i++) {
      ((u8 *)&data_0208aebc)[i] = r & 7;
      ((u8 *)&data_0208aebc)[i + 4] = (r + 1) & 7;
      t = r + 2;
      r = t & 7;
    }
    if ((*(u32 **)&data_0208b28c)[param_1[0]] == 0) {
      *(u32 *)(*(u32 *)&data_0208b288 + 0x1a0) = *(u32 *)(*(u32 *)&data_0208b288 + 0x19c);
      *(u8 **)(*(u32 *)&data_0208b288 + 0x19c) = (u8 *)&data_0208aebc;
    }
    (*(u32 **)&data_0208b28c)[param_1[0]] = param_1[1] * 60;
    break;
  default:
    (*(u32 **)&data_0208b28c)[param_1[0]] = param_1[1];
    break;
  }
}

extern u16 name;
void func_020205bc(u8 *p)
{
  u32 v = ((u32) p[1]) << 8;
  v *= func_02033b70() + 1;
  func_02033908(data_02078e18 + 0xe4, (p[0] + (v >> 16)) & 0xff);
  (void) v;
}

void func_02020608(u8 *param_1) {
    struct S { char p0[0x2c]; int f2c; int p30; int f34; char p38[0xc]; int f44; int f48; int f4c; char p50[0x14]; u32 f64; char p68[0xbe]; s8 f126; };
    extern void func_0201ba34();
    extern void func_02019a14();
    int a = (func_02033b70() + 1) * 2 - 256;
    int b = -(func_02033b70() + 1);
    int c = (func_02033b70() + 1) * 2 - 256;
    int v = *param_1;
    int x = ((a * v) / 256) << 10;
    int y = ((b * v) / 256) << 10;
    int z = ((c * v) / 256) << 10;
    (*(struct S **)&data_02078e18)->f2c = 0;
    (*(struct S **)&data_02078e18)->f34 = 0;
    (*(struct S **)&data_02078e18)->f44 = x / 128;
    (*(struct S **)&data_02078e18)->f48 = y / 32;
    (*(struct S **)&data_02078e18)->f4c = z / 128;
    if ((*(struct S **)&data_02078e18)->f126 == 0) (*(struct S **)&data_02078e18)->f126 = 1;
    func_02019a14(*(struct S **)&data_02078e18, func_0201ba34);
    (*(struct S **)&data_02078e18)->f64 &= ~0x20000;
}

void func_0202071c(void){u32 *gp=&data_0208b294;u32 *op=&data_0208b288;u32 value=*gp;u32 obj=*op;*(u32 *)(obj+0x1b4)=value;*(u8 *)(*(u32 *)op+0x1f)=0;}

void func_02020748(u8 *p){u32 old=*(u32 *)&data_02078e18;u16 key=(u16)(((u16)p[3]<<8)|p[0]);u32 obj=func_0201a9cc(0);*(u32 *)&data_02078e18=obj;*(u32 *)(obj+0x20)=p[1];*(u32 *)(*(u32 *)&data_02078e18+0x24)=p[2];if(key){u32 result=func_02019954(*(u32 *)&data_02078e18,key);func_02033a50(*(u32 *)&data_02078e18+0xe4,result);}*(u8 *)(*(u32 *)&data_02078e18+0x138)=4;*(u8 *)(*(u32 *)&data_02078e18+0x122)=1;*(u32 *)&data_02078e18=old;}

void func_020207e4(u8 *p) {
    u8 *o = *(u8 **)&data_02078e20;
    u32 old = data_02078e18;
    u16 key = (u16)((p[2] << 8) | p[1]);
    if (o == 0) return;
    do {
        if (*(u32 *)(o + 0xb4) == data_02078e18) {
            switch (p[0]) {
                case 1:
                    *(Vec3W *)o = *(Vec3W *)(data_02078e18 + 0x20);
                    *(Vec3W *)(o + 0x14) = *(Vec3W *)o;
                    *(Vec3W *)(o + 0x20) = *(Vec3W *)(o + 0x14);
                    break;
                case 0:
                case 2:
                    break;
            }
            *(u8 *)(o + 0x13a) = 0;
            *(u32 *)(o + 0xb4) = 0;
            func_0201aef4(o);
            if (key != 0) {
                data_02078e18 = func_0201a9cc(o + 0x20);
                func_02033a50(data_02078e18 + 0xe4, func_02019954(data_02078e18, key));
                data_02078e18 = old;
            }
            *(u8 *)(o + 0x127) = 1;
        }
        o = *(u8 **)(o + 0x98);
    } while (o != 0);
}

void func_020208d4(u8 *p)
{
    u8 *o = *(u8 **)&data_02078e20;
    u32 old = data_02078e18;
    u16 key = (u16)((p[2] << 8) | p[1]);
    if (o == 0) return;
    do {
        if (*(u32 *)(o + 0xb4) == data_02078e18) {
            switch (p[0]) {
                case 1:
                    *(Vec3W *)o = *(Vec3W *)(data_02078e18 + 0x20);
                    *(Vec3W *)(o + 0x14) = *(Vec3W *)o;
                    *(Vec3W *)(o + 0x20) = *(Vec3W *)(o + 0x14);
                    break;
                case 0:
                case 2:
                    break;
            }
            *(u8 *)(o + 0x13a) = 0;
            *(u32 *)(o + 0xb4) = 0;
            func_0201aef4(o);
            if (key != 0) {
                data_02078e18 = func_0201a9cc(o + 0x20);
                func_02033a50(data_02078e18 + 0xe4, func_02019954(data_02078e18, key));
                data_02078e18 = old;
            }
            *(u8 *)(o + 0x127) = 1;
        }
        o = *(u8 **)(o + 0x98);
    } while (o != 0);
}

void func_0201cb74(void);
void func_0201caf8(void);
void func_020209d0(u8 *p)
{
    switch (p[0]) {
    case 0:
        func_02019a04(data_02078e18, 0);
        break;
    case 1:
        func_02019a04(data_02078e18, (u32) func_0201cb74);
        break;
    case 2:
        func_02019a04(data_02078e18, (u32) func_0201caf8);
        break;
    default:
        func_02019a04(data_02078e18, 0);
        break;
    }
    if (p[1]) {
        *(u32 *) (data_02078e18 + 0x64) |= 0x80000000;
    }
}

void func_02020a74(void){u32 *g=*(u32 **)&data_0208b288;*(Vec3W *)((u8 *)g+0x64)=*(Vec3W *)(*(u8 **)(*(u32 *)&data_02078e18+0xc8)+0xc);g[3]|=3;}

void func_02020ab0(u8 *p)
{
    extern u32 data_02078e20;
    extern u32 data_0208b288;
    u32 node = data_02078e20;
    *(u8 *)(*(u32 *)&data_0208b288 + 0x1f) = 0;
    *(u32 *)(*(u32 *)&data_0208b288 + 0x1b8) = *(u32 *)(*(u32 *)&data_0208b288 + 0x1b4);
    if (node) {
        do {
            if (*(u16 *)(node + 0x106) == p[0]) {
                *(u32 *)(*(u32 *)&data_0208b288 + 0x1b4) = node;
                break;
            }
            node = *(u32 *)(node + 0x98);
        } while (node);
    }
    ((u16 *)*(u32 *)&data_0208b288)[0x13] = p[1] << 2;
    if (((u16 *)*(u32 *)&data_0208b288)[0x13] == 0) {
        ((u16 *)*(u32 *)&data_0208b288)[0x13] = 0xffff;
    }
}

void func_02020b40(u8 *p){*(u8 *)(*(u32 *)&data_02078e18+0x121)=p[0];}

void func_02020b58(u8 *p){*(u8 *)(*(u32 *)&data_02078e18+0x120)=p[0];}

void func_02020b70(u8 *p){*(u8 *)(*(u32 *)&data_02078e18+0x11f)=p[0];}

void func_02020b88(u8 *p){
    u8 *g = *(u8 **)&data_0208b288;
    *(u16 *)(g + 0x15e) = g[0x14] + 0x1e9;
    *(u16 *)(*(u8 **)&data_0208b288 + 0x15c) = p[1];
    *(u8 *)(*(u8 **)&data_0208b288 + 0x157) = p[3];
    func_02001364();
    *(u32 *)(*(u8 **)&data_0208b288 + 0x38) = 0;
    *(u32 *)(*(u8 **)&data_0208b288 + 0x34) = *(u32 *)(*(u8 **)&data_0208b288 + 0x38);
    if (*(u8 *)(*(u8 **)&data_02078e18 + 0x134) != 0) {
        *(Vec3W *)(*(u8 **)&data_0208b294 + 0x20) = *(Vec3W *)(*(u8 **)(*(u8 **)&data_02078e18 + 0xc8) + 0xc);
        *(Vec3W *)(*(u8 **)&data_0208b294 + 0x14) = *(Vec3W *)(*(u8 **)&data_0208b294 + 0x20);
    }
    *(u32 *)(*(u8 **)&data_0208b288 + 0xc) |= 0x30;
    *(u32 *)&data_0208b284 = (u32)func_0203f3d4;
    func_020010c0(3);
    func_0203f70c();
    *(u8 *)&data_02078dc8 = 1;
    func_02034604();
}

void func_02020c90(u8 *p)
{
    u8 *node;
    u8 *base;
    node = *(u8 **)&data_02078e20;
    if (node == 0) return;
    base = *(u8 **)&data_02078e18;
    do {
        if ((u32)*(u8 **)&data_02078e18 == *(u32 *)(node + 0xa8)) {
            switch (p[2]) {
            case 0:
                *(u32 *)(node + p[0] * 4 + 0x78) = *(u32 *)(*(u8 **)&data_02078e18 + p[1] * 4 + 0x78);
                break;
            case 1:
                *(u32 *)(node + p[0] * 4 + 0x78) = (*(u32 **)&data_0208b290)[p[1]];
                break;
            case 2:
                *(u32 *)(node + p[0] * 4 + 0x78) = (*(u32 **)&data_0208b28c)[p[1]];
                break;
            case 3:
                *(u32 *)(node + p[0] * 4 + 0x78) = *(u32 *)(*(u8 **)(*(u8 **)&data_02078e18 + 0xa8) + p[1] * 4 + 0x78);
                break;
            }
        }
        node = *(u8 **)(node + 0x98);
    } while (node != 0);
}

void func_02020d84(u8 *p)
{
  RegBank *base = *(RegBank **)&data_02078e18;
  RegBank *dst = base->next;
  if (dst == 0) return;
  switch (p[2]) {
    case 0:
      dst->r[p[0]] = base->r[p[1]];
      break;
    case 1:
      dst->r[p[0]] = (*(u32 **)&data_0208b290)[p[1]];
      break;
    case 2:
      dst->r[p[0]] = (*(u32 **)&data_0208b28c)[p[1]];
      break;
    case 3:
      dst->r[p[0]] = dst->r[p[1]];
      break;
  }
}

void func_02020e3c(u8 *p)
{
    switch (p[2]) {
    case 0:
        (*(RegBank **)&data_02078e18)->r[p[0]] = (*(RegBank **)&data_02078e18)->r[p[1]];
        return;
    case 1:
        (*(RegBank **)&data_02078e18)->r[p[0]] = (*(u32 **)&data_0208b290)[p[1]];
        return;
    case 2:
        (*(RegBank **)&data_02078e18)->r[p[0]] = (*(u32 **)&data_0208b28c)[p[1]];
        return;
    case 3:
        {
            RegBank *next = (*(RegBank **)&data_02078e18)->next;
            if (next == 0) return;
            (*(RegBank **)&data_02078e18)->r[p[0]] = next->r[p[1]];
        }
        return;
    }
}

void func_02020f0c(u8 *p)
{
  switch (p[2]) {
  case 0:
    (*(u32 **)&data_0208b28c)[p[0]] = (*(RegBank **)&data_02078e18)->r[p[1]];
    return;
  case 1:
    (*(u32 **)&data_0208b28c)[p[0]] = (*(u32 **)&data_0208b290)[p[1]];
    return;
  case 2:
    (*(u32 **)&data_0208b28c)[p[0]] = (*(u32 **)&data_0208b28c)[p[1]];
    return;
  case 3:
    {
      RegBank *dst = (*(RegBank **)&data_02078e18)->next;
      if (dst == 0) return;
      (*(u32 **)&data_0208b28c)[p[0]] = dst->r[p[1]];
    }
    return;
  }
}

void func_02020fd4(u8 *p)
{
    u32 *base;
    u32 *dst;
    u32 *src;

    switch (p[2]) {
    case 0:
        base = *(u32 **)&data_02078e18;
        dst = *(u32 **)&data_0208b290;
        dst[p[0]] = *(u32 *)((u8 *)base + p[1] * 4 + 0x78);
        return;
    case 1:
        dst = *(u32 **)&data_0208b290;
        dst[p[0]] = dst[p[1]];
        return;
    case 2:
        src = *(u32 **)&data_0208b28c;
        dst = *(u32 **)&data_0208b290;
        dst[p[0]] = src[p[1]];
        return;
    case 3:
        base = *(u32 **)&data_02078e18;
        if (base[0xa8 / 4] == 0) {
            return;
        }
        dst = *(u32 **)&data_0208b290;
        dst[p[0]] = *(u32 *)((u8 *)base[0xa8 / 4] + p[1] * 4 + 0x78);
        return;
    }
}

void func_0202109c(u8 *p) {
    u32 index = p[0];
    u32 *base = *(u32 **)&data_02078e18;
    func_02012a1c(data_0208b954, &data_020478a8, *(u32 *)((u8 *)base + index * 4 + 0x78));
    func_02033fac(data_0208b954, p[1], p[2], 0xe, 0);
}

void func_020210fc(u8 *p)
{
    u32 index = p[0];
    u32 *base = *(u32 **)&data_0208b28c;
    func_02012a1c(data_0208b954, &data_020478ac, base[index]);
    func_02033fac(data_0208b954, p[1], p[2], 0xe, 0);
}

extern u32 data_020478b0;
void func_02021158(u8 *p)
{
    u32 index = p[0];
    u32 *base = *(u32 **)&data_0208b290;
    func_02012a1c(data_0208b954, &data_020478b0, base[index]);
    func_02033fac(data_0208b954, p[1], p[2], 0xe, 0);
}

void func_020211b4(u8 *p){u32 temp;func_02012a1c(data_0208b954,p);temp=0;func_02033fac(data_0208b954,p[0x20],p[0x21],0xe,0);}

void func_020211f8(unsigned char *p){u32 *base=*(u32 **)&data_02078e18;if(base[0x28]!=0)func_02033908((u32)base+0xe4,p[0]);}

void func_02021238(void) {
  return;
}

void func_0202123c(unsigned char *p){if(*p!=0){*(u32*)(*(int*)&data_02078e18+0x64)|=0x10000000;return;}*(u32*)(*(int*)&data_02078e18+0x64)&=0xefffffff;}

void func_02021278(unsigned char *p){u32 base=*(u32 *)&data_02078e18;if(*(u32 *)(base+0x60)==p[0])func_02033908(base+0xe4,p[1]);}

void func_020212bc(unsigned char *p){if(*p!=0){*(u32*)(*(int*)&data_02078e18+0x64)|=0x40000000;return;}*(u32*)(*(int*)&data_02078e18+0x64)&=0xbfffffff;}

void func_020212f8(unsigned char *p){if(*p!=0){*(u32*)(*(int*)&data_02078e18+0x64)|=0x20000000;return;}*(u32*)(*(int*)&data_02078e18+0x64)&=0xdfffffff;}
extern u32 data_02078e20;
extern u32 data_0208b288;
