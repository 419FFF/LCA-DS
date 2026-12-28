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

int func_02002560(void *, void *, void (*)(void), int);

void func_02002540(void *);
extern void func_02002540(void *);
extern void func_02002540(void *a);
void func_02002540();
void func_02002540(void *a);

int func_02002418(void)
{
  unsigned int *p;
  int new_var2;
  int n = __clz(((unsigned int *) 0x027fffb0)[0]);
  unsigned char new_var;
  new_var2 = 3;
  new_var = 0;
  new_var = n;
  if (n == 32)
  {
    p++;
    ;
    if (__clz(p[new_var]) == 32)
    {
      return (((((((((((-new_var2) & 0xFFFF) & 0xFFFF) & 0xFFFF) & 0xFFFF) & 0xFFFF) & 0xFFFF) & 0xFFFF) & 0xFFFF) & 0xFFFF) & 0xFFFF) & 0xFFFF;
    }
    n += 0x60;
  }
  else
  {
    n += (float) 0x40;
  }
  return new_var;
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
  u32 state;
  volatile u16 *p;
  if (data_020751c4 != 0) return;
  data_020751c4 = 1;
  *(u32 *)0x027ffff0 = 0;
  func_02002680(0x7e, 0x027ffff0, 0);
  p = (volatile u16 *)0x027ffff0;
  /* FAKEMATCH: the original relies on func_02002470 leaving r1 alone (it only
     touches r0 and r12); passing p in r1 and reading it back as the high word of
     a u64 result does the same. */
  while ((state = p[3]) != 0) {
    p = (volatile u16 *)(u32)(((u64 (*)(u32, volatile u16 *))func_02002470)(state, p) >> 32);
  }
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
  func_02003fe8();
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
    }
    func_02004010(irq);
    return 1;
}

void func_020028dc(void)
{
  extern u32 **data_020751cc;
  extern u32 data_020751c8;
  u8 *info = (u8 *) data_020751d4;
  int current;
  int next;
  if (*(u16 *) (info + 4) != 0 || func_02004054() == 0x12)
  {
    *(u16 *) info = 1;
    return;
  }
  current = *(int *) data_020751cc;
  next = func_020029a4();
  if (current == next || next == 0)
  {
    return;
  }
  if (func_02002f04(current) != 0)
  {
    return;
  }
  if (data_020751c8 != 0)
  {
    ((void (*)(int, int)) data_020751c8)(current, next);
  }
  if (*(u32 *) (info + 0x10) != 0)
  {
    ((void (*)(int, int)) *(u32 *) (info + 0x10))(current, next);
  }
  *(int *) ((u8 *) data_020751d4 + 8) = next;
  func_02002f50(next);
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
    extern u32 **data_020751cc;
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
/* thread control block, only the fields used here */
typedef struct OSThread {
    u8 context[0x64];
    u32 state;
    struct OSThread *next;
    u32 id;
    u32 priority;
    void *profiler;
    u8 pad_78[0xc];
    u32 stackBottom;
    u32 stackTop;
    u32 stackWarningOffset;
    u16 joinQueue;
} OSThread;
typedef struct OSThreadInfo {
    u16 isNeedRescheduling;
    u16 maxEntry;
    u16 irqDepth;
    OSThread *current;
    OSThread *list;
    void *switchCallback;
    OSThread *entry[16];
} OSThreadInfo;
/* linker symbols whose address is a size */
extern u8 SDK_SYS_STACKSIZE[];
extern u8 SDK_IRQ_STACKSIZE[];
#define OSi_ThreadInfo (*(OSThreadInfo *)data_020751d4)
#define OSi_IdleThread (*(OSThread *)data_02075228)
static void func_02003fe8(void) { }
static void func_02004060(void) { }
extern u32 data_02075228[3];
void func_02002b38();
void func_020027d8();
void func_02002c40(void) {
    extern u32 data_020751d0;
    extern OSThread data_020752bc;
    extern OSThread *data_020751dc;
    extern OSThread **data_020751cc;
    extern u32 data_02075418[];
    int i;
    u32 lo;
    u32 hi;

    if (data_020751d0 != 0) {
        return;
    }
    data_020751d0 = 1;
    for (i = 0; i < 16; i++) {
        OSi_ThreadInfo.entry[i] = 0;
    }
    data_020751cc = &data_020751dc;
    data_020752bc.priority = 16;
    data_020752bc.id = 0;
    data_020752bc.state = 1;
    data_020752bc.next = 0;
    data_020752bc.profiler = 0;
    OSi_ThreadInfo.entry[0] = &data_020752bc;
    OSi_ThreadInfo.list = &data_020752bc;
    OSi_ThreadInfo.current = &data_020752bc;
    if ((u32)SDK_SYS_STACKSIZE == 0) {
        lo = 0x27c0020 - (u32)SDK_SYS_STACKSIZE;
    } else {
        lo = (u32)data_027c0000 + 0x3fc0 - (u32)SDK_IRQ_STACKSIZE - (u32)SDK_SYS_STACKSIZE;
    }
    hi = (u32)data_027c0000 + 0x3fc0 - (u32)SDK_IRQ_STACKSIZE;
    data_020752bc.stackTop = hi;
    data_020752bc.stackBottom = lo;
    data_020752bc.stackWarningOffset = 0;
    ((u32 *)data_020752bc.stackTop)[-1] = 0xfddb597d;
    *(u32 *)data_020752bc.stackBottom = 0x7bf9dd5b;
    data_020752bc.joinQueue = 0;
    OSi_ThreadInfo.maxEntry = 16;
    OSi_ThreadInfo.isNeedRescheduling = 0;
    OSi_ThreadInfo.irqDepth = 0;
    *(OSThreadInfo **)0x27fffa0 = &OSi_ThreadInfo;
    func_020027ec(0);
    func_02002b38(&OSi_IdleThread, func_020027d8, 0, data_02075418, 0xc8, 0x1f);
    OSi_IdleThread.priority = 0x20;
    OSi_IdleThread.state = 1;
}

