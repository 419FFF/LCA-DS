/* 48 functions from 0x02001DEC to 0x02002DC0 (main), found by ds-decomp. */
#include "common.h"

extern unsigned int __clz(unsigned int);
extern u32 data_02047350[22];
extern u32 data_020751e8[16];
extern u32 data_02075164[];
extern u32 data_020751d4[];

extern u16 data_02047340[];
extern u32 data_0207516c[];
extern u32 data_027c0000[];
extern u32 data_02075168[];
void func_020028dc(void);
extern u16 data_02075148[];
void func_020020a4(u32 value);
u32 func_020029a4(void);
void func_02001dec(int param_1)
{
    u16 *p = data_02075148;
    u16 uVar1 = p[1];
    u16 uVar2 = p[0];
    p[1] = (u16)param_1;
    p[0] = (u16)(~param_1 & (uVar2 | uVar1));
    if (param_1 > 0x40) {
        if (param_1 < 0x61) {
            if (param_1 < 0x60) {
                if (param_1 == 0x50) {
                    *(volatile u8 *)0x4000243 = 0x91;
                    *(volatile u8 *)0x4000242 = 0x81;
                }
                goto done;
            }
            *(volatile u8 *)0x4000243 = 0x89;
            *(volatile u8 *)0x4000241 = 0x81;
            goto done;
        }
        if (param_1 != 0x70) goto done;
        *(volatile u8 *)0x4000243 = 0x99;
        *(volatile u8 *)0x4000242 = 0x91;
        *(volatile u8 *)0x4000246 = 0x81;
        goto done;
    }
    if (param_1 > 0x3f) {
        *(volatile u8 *)0x4000243 = 0x81;
        goto done;
    }
    if (param_1 > 0x20) {
        if (param_1 != 0x30) goto done;
        *(volatile u8 *)0x4000242 = 0x91;
        *(volatile u8 *)0x4000246 = 0x81;
        goto done;
    }
    switch (param_1) {
    case 0:
        break;
    case 1:
        *(volatile u8 *)0x4000241 = 0x81;
        break;
    case 2:
        *(volatile u8 *)0x4000242 = 0x81;
        break;
    case 3:
        *(volatile u8 *)0x4000242 = 0x89;
        *(volatile u8 *)0x4000241 = 0x81;
        break;
    case 4:
        *(volatile u8 *)0x4000243 = 0x81;
        break;
    case 5:
        *(volatile u8 *)0x4000244 = 0x81;
        break;
    case 6:
        *(volatile u8 *)0x4000245 = 0x81;
        break;
    case 7:
        *(volatile u8 *)0x4000246 = 0x81;
        break;
    case 8:
        *(volatile u8 *)0x4000240 = 0x81;
        break;
    case 9:
        *(volatile u8 *)0x4000240 = 0x89;
        break;
    case 0x10:
        *(volatile u8 *)0x4000240 = 0x81;
        break;
    case 0x20:
        *(volatile u8 *)0x4000241 = 0x81;
        break;
    }
done:
    func_020020a4(p[0]);
}

void func_020020a4(u32 value) {
    u32 t;
    if (t = value & 0x1) *(volatile u8 *)0x04000240 = 0x80;
    if (t = value & 0x2) *(volatile u8 *)0x04000241 = 0x80;
    if (t = value & 0x4) *(volatile u8 *)0x04000242 = 0x80;
    if (t = value & 0x8) *(volatile u8 *)0x04000243 = 0x80;
    if (t = value & 0x10) *(volatile u8 *)0x04000244 = 0x80;
    if (t = value & 0x20) *(volatile u8 *)0x04000245 = 0x80;
    if (t = value & 0x40) *(volatile u8 *)0x04000246 = 0x80;
    if (t = value & 0x80) *(volatile u8 *)0x04000248 = 0x80;
    if (t = value & 0x100) *(volatile u8 *)0x04000249 = 0x80;
}

void func_0200215c(void) { func_020021dc(7); }

void func_0200216c(void) { func_020021dc(6); }

void func_0200217c(void) { func_020021dc(5); }

void func_0200218c(void) { func_020021dc(4); }

void func_0200219c(void) { func_020021dc(3); }

void func_020021ac(void) { func_020021dc(2); }

void func_020021bc(void) { func_020021dc(1); }

void func_020021cc(void) { func_020021dc(0); }

s32 func_020021dc(s32 index) {
    u32 off = index * 12;
    u32 bit = 1 << *(u16 *)((u8 *)data_02047340 + index * 2);
    void (*cb)(u32) = *(void (**)(u32))((u8 *)data_02075164 + off);
    u32 v;
    u32 ofs = 0x3ff8;
    *(u32 *)((u8 *)data_02075164 + off) = 0;
    if (cb != 0) {
        cb(*(u32 *)((u8 *)data_0207516c + off));
    }
    *(u32 *)((u8 *)data_027c0000 + ofs) |= bit;
    v = *(u32 *)((u8 *)data_02075168 + off);
    if (v != 0) {
        return v;
    }
    return func_020022b4(bit);
}

void func_0200227c(void) {}

u32 func_02002280(u32 value)
{
    volatile u16 *ime;
    volatile u32 *reg;
    u16 old;
    u32 previous;
    ime = (volatile u16 *)0x04000208;
    old = *ime;
    *ime = 0;
    reg = (volatile u32 *)0x04000214;
    previous = *reg;
    *reg = value;
    (void)*ime;
    *ime = old;
    return previous;
}

s32 func_020022b4(u32 value)
{
    volatile u16 *ime = (volatile u16 *)0x04000208;
    u16 saved;
    s32 prev;
    saved = *ime;
    *ime = 0;
    prev = *(volatile u32 *)0x04000210;
    *(volatile u32 *)0x04000210 = prev & ~value;
    (void)*ime;
    *ime = saved;
    return prev;
}

s32 func_020022fc(u32 value) {
    volatile u16 *ime = (volatile u16 *)0x4000208;
    volatile u32 *ie = (volatile u32 *)0x4000210;
    u16 old = *ime;
    u32 previous;
    *ime = 0;
    previous = *ie;
    *ie = previous | value;
    (void)*ime;
    *ime = old;
    return previous;
}

int func_02002560(void *, void *, void (*)(void), int);
u32 func_02002334(u32 input)
{
    volatile u16 *ime = (volatile u16 *)0x04000208;
    u16 saved;
    u32 prev;
    saved = *ime;
    *ime = 0;
    prev = *(volatile u32 *)0x04000210;
    *(volatile u32 *)0x04000210 = input;
    (void)*ime;
    *ime = saved;
    return prev;
}


void func_02002368(u32 param_1, u32 param_2)
{
    s32 i;
    u32 k;
    u32 *rec;
    u32 flags = param_1;
    u32 *tbl = data_02047350;
    u8 *base = (u8 *)data_02075164;
    for (i = 0; i < 0x16; i++) {
        rec = 0;
        if (flags & 1) {
            if (i >= 8 && i <= 0xb) {
                k = i - 8;
                rec = (u32 *)(base + k * 12);
            } else if (i >= 3 && i <= 6) {
                k = i + 1;
                rec = (u32 *)(base + k * 12);
            }
        }
        tbl[i] = param_2;
        if (rec) {
            rec[0] = param_2;
            rec[2] = 0;
            rec[1] = 1;
        }
        flags = flags >> 1;
    }
}

void func_020023f8(void) {
    *(volatile u16 *)data_027c0000 = 0;
}

void func_02002540(void *);
extern void func_02002540(void *);
extern void func_02002540(void *a);
void func_02002540();
void func_02002540(void *a);
void func_0200240c(void *a)
{
    ((void (*)(void *))func_02002540)(a);
}

int func_02002418(void)
{
    unsigned int *p = (unsigned int *)0x027fffb0;
    int n;
    if (p[0] == 0) {
        p++;
        n = __clz(p[0]);
        if (n == 32) return -3;
        p[0] &= ~(0x80000000u >> n);
        return 0x60 + n;
    }
    n = __clz(p[0]);
    if (n == 32) return 0x40;
    p[0] &= ~(0x80000000u >> n);
    return 0x40 + n;
}

void func_02002470(void){func_0200406c(0x1000);}

void func_020024f0(void);
unsigned short func_02002480(void *a){return *(unsigned short *)((char *)a+4);}

void func_02002488(void){*(volatile unsigned short *)0x04000204 |= 0x800;}

void func_020024a0(void)
{
    u16 value = *(volatile u16 *)0x04000204;
    value &= ~(unsigned short)0x800u;
    *((volatile u16 *)0x04000204) = value;
}

void func_020025e0(int a, int b, int c) {
    func_020025f0(a, b, c, 0);
}


void func_020024b8(void *a) {
    ((void (*)(void *, u32, void (*)(void)))func_020025e0)(a, 0x027fffe0, func_02002488);
}

void func_02002680(int a, int b, int c) {
    func_02002690(a, b, c, 0);
}
void func_020024d4(void *a) {
    ((void (*)(void *, u32, void (*)(void)))func_02002680)(a, 0x027fffe0, func_020024a0);
}

void func_020024f0(void) {
    *(volatile unsigned short *)0x04000204 |= 0x80;
}

void func_02002508(void) {
    u32 value=*(volatile u16 *)0x04000204;
    value &= ~0x80u;
    *(volatile u16 *)0x04000204=(u16)value;
}

void func_02002508(void);
void func_02002520(void *a){func_02002560(a,(void *)0x027fffe8,func_02002508,1);}

void func_02002540(void *a){func_020025f0(a,0x027fffe8,func_020024f0,1);}

int func_02002560(void *a, void *b, void (*callback)(void), int flag) {
    int saved;
    int result;

    if (flag) {
        saved = func_02004028();
    } else {
        saved = func_02003ffc();
    }

    result = func_020046b8(a, b);

    if (result == 0) {
        if (callback != NULL) {
            callback();
        }
        *(u16 *)((u8 *)b + 4) = (u16)a;
    }

    if (flag) {
        func_0200403c(saved);
    } else {
        func_02004010(saved);
    }
    return result;
}



int func_020025f0(u32 value, u32 *record, void (*callback)(void), int flag) {
    int saved;
    if (value != *(u16*)((u8*)record + 4)) return -2;

    if (flag) {
        saved = func_02004028();
    } else {
        saved = func_02003ffc();
    }

    *(u16*)((u8*)record + 4) = 0;

    if (callback != NULL) {
        callback();
    }

    *record = 0;

    if (flag) {
        func_0200403c(saved);
    } else {
        func_02004010(saved);
    }
    return 0;
}

int func_02002690(void *a,void *b,void(*callback)(void),int flag){int result=func_02002560(a,b,callback,flag);if(result<=0)return result;do{func_02002470();result=func_02002560(a,b,callback,flag);}while(result>0);return result;}

extern u32 data_020751c4;
extern void func_02004444(u32, void *, u32);
void func_020026e8(void)
{
  volatile u32 zero;
  volatile u16 *p;
  if (data_020751c4 != 0) return;
  data_020751c4 = 1;
  *(u32 *)0x027ffff0 = 0;
  func_02002680(0x7e, 0x027ffff0, 0);
  p = (volatile u16 *)0x027ffff0;
  while (p[3] != 0) func_02002470();
  *(u32 *)0x027fffb0 = 0xffffffff;
  *(u32 *)0x027fffb4 = 0xffff0000;
  zero = 0;
  func_02004444(zero, (void *)0x027fffc0, 0x28);
  *(volatile u16 *)0x04000204 |= 0x800;
  *(volatile u16 *)0x04000204 |= 0x80;
  func_020025e0(0x7e, 0x027ffff0, 0);
  func_02002680(0x7f, 0x027ffff0, 0);
}

extern void func_02003fe8(void);
extern void func_02004060(void);
extern void func_020009f8(void);
void func_020027d8()
{
  func_02003ffc();
  while (1)
  {
    func_02004060();
  }

}

u32 func_020027ec(u32 value) {
    u32 irq = func_02003ffc();
    u32 previous = *(u32 *)((u8 *)&data_020751d4 + 0x10);
    *(u32 *)((u8 *)&data_020751d4 + 0x10) = value;
    func_02004010(irq);
    return previous;
}

u32 func_02002820(void *a){return *(volatile u32*)((u32)a+0x70);}

u32 func_02002828(void *a, void *b, void *c, void *d, u32 e) {
    struct N { char pad[0x68]; struct N *next; char pad2[4]; int v; };
    extern u32 data_02075228[];
    struct N *cur = *(struct N **)((char *)data_020751d4 + 0xc);
    struct N *t = (struct N *)a;
    struct N *prev = 0;
    int irq = func_02003ffc();
    while (cur != 0 && cur != t) {
        prev = cur;
        cur = cur->next;
    }
    if (cur == 0 || cur == (struct N *)data_02075228) {
        func_02004010(irq);
        return 0;
    }
    if (cur->v != (int)b) {
        if (prev == 0) {
            *(struct N **)((char *)data_020751d4 + 0xc) = t->next;
        } else {
            prev->next = t->next;
        }
        t->v = (int)b;
        func_02002e08(t);
        func_020028dc();
        func_02004010(irq);
        return 1;
    }
    func_02004010(irq);
    return 0;
}

void func_020028dc(void)
{
  extern u32 *data_020751cc;
  extern u32 data_020751c8;
  u8 *puVar1;
  int iVar5;
  int iVar2;
  int iVar3;
  puVar1 = (u8 *) data_020751d4;
  if ((*((u16 *) (puVar1 + 4))) != 0)
  {
    goto rest;
  }
  if (func_02004054() != 0x12)
  {
    goto rest;
  }
  iVar2 = func_020029a4();
  *((u16 *) puVar1) = 1;
  return;
  rest:
  iVar5 = *((int *) data_020751cc);

  iVar2 = func_020029a4();
  if (iVar5 == iVar2)
  {
    return;
  }
  if (iVar2 != 0)
  {
    iVar3 = func_02002f04(iVar5);
    if (iVar3 != 0)
    {
      return;
    }
    if (data_020751c8 != 0)
    {
      ((void (*)(int, int)) data_020751c8)(iVar5, iVar2);
    }
    if ((*((u32 *) (puVar1 + 0x10))) != 0)
    {
      ((void (*)(int, int)) (*((u32 *) (puVar1 + 0x10))))(iVar5, iVar2);
    }
    *((int *) (((u8 *) data_020751d4) + 8)) = iVar2;
    func_02002f50(iVar2);
  }
}

extern u32 name;
u32 func_020029a4(void)
{
    u32 *p = *(u32 **)((u8 *)&data_020751d4 + 0x0C);
    while (p != 0 && *(u32 *)((u8 *)p + 0x64) != 1) {
        p = *(u32 **)((u8 *)p + 0x68);
    }
    return (u32)p;
}

void func_020029d0(u8 *ptr)
{
    u32 pad;
    u32 result = func_02003ffc();
    *(u32 *)(ptr + 0x64) = 1;
    func_020028dc();
    func_02004010(result);
}

void func_02002a04(u16 *mask) {
    u32 result = func_02003ffc();
    u32 bits = *mask;
    u32 *node;
    if (bits != 0) {
        node = *(u32 **)((u8 *)&data_020751d4 + 0x0C);
        while (node != 0) {
            if (bits & (1 << node[0x6C / 4]))
                node[0x64 / 4] = 1;
            node = *(u32 **)((u8 *)node + 0x68);
        }
        *mask = 0;
        func_020028dc();
    }
    func_02004010(result);
}

void func_02002a78(u16 *param_1) {
    extern u32 *data_020751cc;
    int result = func_02003ffc();
    u32 *dev = (u32 *)data_020751cc[0];

    if (param_1 != 0) {
        *param_1 |= (u16)(1 << dev[0x6c / 4]);
    }
    dev[0x64 / 4] = 0;
    func_020028dc();
    func_02004010(result);
}

void func_02002ae0(void) {
    extern u32 **data_020751cc;
    extern u32 data_020751e8[16];
    u32 *p;

    func_02003ffc();
    p = *data_020751cc;
    func_0200337c(p);
    func_02002dc0(p);
    data_020751e8[p[27]] = 0;
    p[25] = 2;
    func_02002a04((u16 *)((u8*)p + 0x90));
    func_020028dc();
}

void func_02002b38(int param_1, u32 param_2, u32 param_3, int param_4, int param_5, u32 param_6) {
    u32 uVar3;
    int iVar4;
    volatile u32 zero;

    uVar3 = func_02003ffc();
    iVar4 = func_02002e70();
    if (iVar4 < 0) {
        func_02004010(uVar3);
        return;
    }
    *(u32 *)(param_1 + 0x70) = param_6;
    *(int *)(param_1 + 0x6c) = iVar4;
    *(u32 *)(param_1 + 0x64) = 0;
    *(u32 *)(param_1 + 0x74) = 0;
    data_020751e8[iVar4] = (u32)param_1;
    func_02002e08((void *)param_1);
    *(int *)(param_1 + 0x88) = param_4;
    *(int *)(param_1 + 0x84) = param_4 - param_5;
    *(u32 *)(param_1 + 0x8c) = 0;
    *(u32 *)(*(u32 *)(param_1 + 0x88) - 4) = 0xfddb597d;
    **(u32 **)(param_1 + 0x84) = 0x7bf9dd5b;
    *(u16 *)(param_1 + 0x90) = 0;
    func_02002ea0((void *)param_1, param_2, param_4 - 4);
    *(u32 *)(param_1 + 4) = param_3;
    *(u32 *)(param_1 + 0x3c) = (u32)func_02002ae0;
    zero = 0;
    func_02004444(zero, (void *)((param_4 - param_5) + 4), param_5 - 8);
    *(u32 *)(param_1 + 0x78) = 0;
    *(u32 *)(param_1 + 0x7c) = 0;
    *(u32 *)(param_1 + 0x80) = 0;
    func_02004010(uVar3);
}

extern u32 data_020751d4[3];
static void func_02003fe8(void) { }
static void func_02004060(void) { }
extern u32 data_02075228[3];
void func_02002b38();
void func_020027d8();
void func_02002c40(void) {
    extern u32 data_020751d0;
    extern u32 data_020752bc[];
    extern u32 **data_020751cc;
    extern u32 data_02075418;
    int i;
    u32 *stk;
    u32 sz = 0;
    u32 *t = data_020752bc;
    if (data_020751d0 != 0) return;
    data_020751d0 = 1;
    for (i = 0; i < 16; i++) data_020751d4[5 + i] = 0;
    t[0x1c] = 16;
    t[0x1b] = 0;
    t[0x19] = 1;
    t[0x1a] = 0;
    t[0x1d] = 0;
    data_020751d4[5] = (u32)t;
    data_020751d4[3] = (u32)t;
    data_020751d4[2] = (u32)t;
    data_020751cc = (u32 **)0x27c0020;
    stk = (u32 *)((u32)data_027c0000 + 0x3fc0 - 0x400 - sz);
    t[0x22] = (u32)stk;
    t[0x21] = (u32)stk;
    t[0x23] = 0;
    stk[-1] = 0xfddb597d;
    *(u32 *)t[0x21] = 0x7bf9dd5b;
    *(u16 *)(t + 0x24) = 0;
    ((u16 *)data_020751d4)[1] = 16;
    ((u16 *)data_020751d4)[0] = 0;
    ((u16 *)data_020751d4)[2] = 0;
    func_020027ec(0);
    func_02002b38(data_02075228, func_020027d8, 0, data_02075418, 0xc8, 0x1f);
    data_02075228[0x70 / 4] = 0x20;
    data_02075228[0x64 / 4] = 1;
}

