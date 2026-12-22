/* 50 functions from 0x02002DC0 to 0x02003DB4 (main), found by ds-decomp. */
#include "common.h"

extern unsigned int data_020473a8;
extern unsigned int data_020751d4[3];
extern unsigned int data_02075418[3];
unsigned int func_02003114(void);
u32 *func_02003cd4(u32 *, u32 *);

int func_02002f94(void){volatile unsigned short *p=(void*)0x027ffc10; volatile unsigned short *q=(*p==0?(void*)0x027ff814:(void*)0x027ffc14); return *q==1;}

u32 func_02002418(void);
u32 func_02002480(u32 a);
s32 func_02002520(u16 a);
void func_02002540(u16 a);
u32 func_02003ffc(void);
u32 func_02002fc8(void)
{
    u32 bVar1 = 0;
    u16 uVar2;
    u32 uVar3;
    u32 uVar4;
    s32 iVar6;
    u32 uVar7;
    u32 local_30;

    uVar2 = (u16)func_02002418();
    local_30 = 0x2000000;
    uVar7 = 0;
    do {
        iVar6 = -1;
        uVar3 = func_02003ffc();
        uVar4 = func_02002480(0x027fffe8);
        if ((uVar4 & 0x40) == 0) {
            iVar6 = func_02002520(uVar2);
            if (iVar6 == 0) {
                goto L;
            }
        } else {
L:
            if (*(volatile u32 *)0x08000000 == 0x544e494e && *(volatile u32 *)0x08000004 == 0x4f444e45) {
                uVar7 = 0x1000000;
            } else {
                uVar7 = local_30;
            }
            if (iVar6 == 0) {
                func_02002540(uVar2);
                bVar1 = 1;
            }
        }
        func_02004010(uVar3);
        if (bVar1) {
            return uVar7;
        }
    } while (1);
}

extern u32 data_020473a8;
u32 func_0200309c(void) {
    u32 bits;
    u32 result;
    if (data_020473a8 == 0xffffffff) {
        bits = func_02002fc8();
        if (func_02003114() != 0) {
            result = bits | 0x10000000;
        } else if (func_02002f94() != 0) {
            result = bits | 0x40000000;
        } else if ((bits & 0x01000000) != 0) {
            result = bits | 0x20000000;
        } else {
            result = bits | 0x80000000;
        }
        data_020473a8 = result | *(volatile u16 *)0x027ffffa;
    }
    return data_020473a8;
}

unsigned int func_02003114(void) { return 0; }

u32 func_0200311c(void *p,u32 *out,u32 flags) {
  u8 *b=p;
  u32 token=func_02003ffc();
  u32 n=*(u32*)(b+0x10);
  u32 mode=flags&1;
  if(n==0) {
    if(mode==0) {func_02004010(token);return 0;}
    func_02002a78(b+2);
    if(*(u32*)(b+0x10)==0){func_02004010(token);return 0;}
  }
  if(out) *out=*(u32*)(*(u32*)(b+4)+(*(u32*)(b+0xc)<<2));
  *(u32*)(b+0xc)=func_020183a0(*(u32*)(b+0xc)+1,*(u32*)(b+8));
  {
    u32 *cnt=(u32*)(b+0x10);
    *cnt=*cnt-1;
  }
  func_02002a04(b);
  func_02004010(token);
  return 1;
}

extern unsigned int data_020473a8;
extern unsigned int data_020751d4[3];
u32 func_020031cc(void *p,u32 value,u32 flags) {
 u8 *b=p;
 u32 token=func_02003ffc();
 if ((s32)*(u32*)(b+0x8) > (s32)*(u32*)(b+0x10)) goto append;
 flags &= 1;
 if (flags == 0) { func_02004010(token); return 0; }
 func_02002a78(b);
 if ((s32)*(u32*)(b+0x8) <= (s32)*(u32*)(b+0x10)) { func_02004010(token); return 0; }
append:
 {
  u32 index=func_020183a0(*(u32*)(b+0xc)+*(u32*)(b+0x10));
  *(u32*)(*(u32**)(b+4)+index)=value;
  *(u32*)(b+0x10)=*(u32*)(b+0x10)+1;
  func_02002a04(b+2);
 }
 func_02004010(token);
 return 1;
}

void func_02003278(volatile unsigned char *p, unsigned int a, unsigned int b) {
    *(volatile unsigned short *)(p + 0) = 0;
    *(volatile unsigned short *)(p + 2) = 0;
    *(volatile unsigned int *)(p + 4) = a;
    *(volatile unsigned int *)(p + 8) = b;
    *(volatile unsigned int *)(p + 12) = 0;
    *(volatile unsigned int *)(p + 16) = 0;
}

unsigned int func_02003298(void *p) {
    unsigned int *base = (unsigned int *)p;
    unsigned int *old = (unsigned int *)base[31];
    unsigned int *next = (unsigned int *)old[4];
    unsigned int zero;
    if (next == 0) {
        zero = 0;
        base[32] = zero;
    } else {
        zero = 0;
        next[3] = zero;
    }
    base[31] = (unsigned int)next;
    return (unsigned int)old;
}

void func_020032c0(void *p, void *node) {
    unsigned int *a = p;
    unsigned int *n = node;
    unsigned int next = n[4];
    unsigned int prev = n[3];
    if (next == 0) a[32] = prev;
    else *(unsigned int *)(next + 12) = prev;
    if (prev == 0) a[31] = next;
    else *(unsigned int *)(prev + 16) = next;
}

void func_020032e4(void *p, void *node) {
    unsigned int *a = p;
    unsigned int *n = node;
    unsigned int head = a[32];
    if (head == 0) a[31] = (unsigned int)node;
    else *(unsigned int *)(a[31] + 16) = (unsigned int)node;
    n[3] = head;
    n[4] = 0;
    a[32] = (unsigned int)node;
}

u32 func_0200330c(u32 *p) {
    u32 *g = (u32 *)data_020751d4;
    u32 v;
    u32 result;
    func_02003ffc();
    v = g[2];
    if (p[1] == 0) {
        p[1] = v;
        p[2] += 1;
        result = 1;
    } else if (p[1] == v) {
        p[2] += 1;
        result = 1;
    } else {
        result = 0;
    }
    func_02004010();
    return result;
}

void func_0200337c(void *p) {
    unsigned int *obj = p;
    if (obj[31] == 0) return;
    do {
        unsigned int node = func_02003298(p);
        *(unsigned int *)(node + 8) = 0;
        *(unsigned int *)(node + 4) = 0;
        func_02002a04();
    } while (obj[31] != 0);
}

void func_020033cc(void *p) {
    u32 *q = (u32*)p;
    u32 *cnt;
    u32 token;
    u32 *g = (u32*)data_020751d4;
    token = func_02003ffc();
    if (g[2] != q[1]) {
        goto done;
    }
    cnt = (u32*)((u8*)p + 8);
    *cnt = *cnt - 1;
    if (*cnt != 0) {
        goto done;
    }
    func_020032c0(p, p);
    q[1] = 0;
    func_02002a04(p);
done:
    func_02004010(token);
}

void func_02003440(u32 *p) {
 u32 token = func_02003ffc();
 u32 cur = ((u32*)data_020751d4)[2];
 u32 zero = 0;
 for (;;) {
  if (p[1] == 0) {
   u32 *cnt = &p[2];
   p[1] = cur;
   *cnt += 1;
   func_020032e4((void*)cur, p);
   break;
  }
  if (p[1] == cur) {
   u32 *cnt = &p[2];
   *cnt += 1;
   break;
  }
  *(u32*)(cur+0x78) = (u32)p;
  func_02002a78(p);
  *(u32*)(cur+0x78) = zero;
 }
 func_02004010(token);
}

void func_020034d4(volatile unsigned char *p) {
    *(volatile unsigned short *)(p + 0) = 0;
    *(volatile unsigned int *)(p + 4) = 0;
    *(volatile unsigned int *)(p + 8) = 0;
}

void func_02003590(void) {
    func_02003794();
    func_0200564c();
    func_020026e8();
    func_0200374c();
    func_020023f8();
    func_02003eb0();
    func_020041d0(3);
    func_02003f78();
    func_02002c40();
    func_020040d0();
    func_020120ac();
    func_02009710();
    func_0200898c();
}

void func_020035dc(unsigned int index, unsigned int value) {
    *(volatile unsigned int *)(0x027ffda0 + index * 4) = value;
}

void func_020035f0(unsigned int index, unsigned int value) {
    *(volatile unsigned int *)(0x027ffdc4 + index * 4) = value;
}

u32 func_02003604(u32 x) {
    switch (x) {
        case 0: return 0x0209a060;
        case 1: return 0;
        case 2: return 0x01ff8280;
        case 3: return 0x027c0020;
        case 4: return 0x027ff000;
        case 5: return 0x037f8000;
        default: return 0;
    }
}

u32 func_02003678(u32 x) {
 switch(x) {
 case 0:return 0x023c0000;
 case 1:return 0;
 case 2:return 0;
 case 3:return 0x02000000;
 case 4: {
  u32 a=*(u32*)0x027c0000; s32 b=*(s32*)0x027c0004; u32 c=*(u32*)0x027c0008;
  if(b==0){u32 d=*(u32*)0x027c000c; return a<d?d:a;}
  if(b<0)return a-b;
  return a+0x3f80-c-b;
 }
 case 5:return 0x027ff800;
 case 6:return 0x037f8000;
 default:return 0;
 }
}

u32 func_02003724(u32 index){return *(volatile u32*)(0x027ffda0+index*4);}

u32 func_02003738(u32 index){return *(volatile u32*)(0x027ffdc4+index*4);}

int func_0200374c(void){u32 value=func_02003678(2);func_020035f0(2,value);value=func_02003604(2);func_020035dc(2,value);func_02003d24(0x0200002b);}

extern unsigned int data_02075418[3];
int func_02003794(void){u32 value;u32 one=1;if(data_02075418[0]!=0)return;data_02075418[0]=one;value=func_02003678(0);func_020035f0(0,value);value=func_02003604(0);func_020035dc(0,value);func_020035dc(2,0);func_020035f0(2,0);value=func_02003678(3);func_020035f0(3,value);value=func_02003604(3);func_020035dc(3,value);value=func_02003678(4);func_020035f0(4,value);value=func_02003604(4);func_020035dc(4,value);value=func_02003678(5);func_020035f0(5,value);value=func_02003604(5);func_020035dc(5,value);value=func_02003678(6);func_020035f0(6,value);value=func_02003604(6);func_020035dc(6,value);}

extern u32 data_0207541c[];

int func_020038ac(int index, int start, unsigned int end)
{
    u32 *base;
    int count;
    u32 *node;
    int i = 0;

    func_02003ffc();

    base = ((u32 **) data_0207541c)[index];
    start = (start + 31) & ~31;
    count = base[1];
    end = end & ~31;
    node = (u32 *) base[4];

    for (i = 0; i < count; i++) {
        if ((s32) node[0] < 0) {
            node[0] = end - start;
            ((u32 *) start)[0] = 0;
            ((u32 *) start)[1] = 0;
            ((u32 *) start)[2] = node[0];
            node[1] = (u32) start;
            node[2] = 0;
            func_02004010();
            return i;
        }
        node += 3;
    }

    func_02004010();
    return -1;
}

extern u32 data_0207541c[];
u32 func_0200394c(int a, u32 *p, u32 c, int n) { u32 *e; int bytes; int off; u32 r; r=func_02003ffc(); data_0207541c[a]=(u32)p; p[4]=(u32)(p+5); p[1]=n; bytes=n*12; a=0; if((int)p[1]>0) { off=0; do { e=(u32*)(p[4]+off); e[0]=0xffffffff; e[2]=0; e[1]=e[2]; a++; off+=12; } while(a<(int)p[1]); } p[0]=0xffffffff; p[2]=((u32)p[4]+bytes+0x1f)&~0x1f; p[3]=c&~0x1f; func_02004010(); return p[2]; }

u32 func_02003a08(int index, u32 value) { u32 *p; u32 old; int s; s = func_02003ffc(); p = (u32*)data_0207541c[index]; old = *p; *p = value; func_02004010(s); return old; }

void func_02003a44(int index, int item, int value) {
  u32 *entry;
  u32 *base;
  u32 adj;
  u32 token;
  token = func_02003ffc();
  base = (u32 *)data_0207541c[index];
  if (item < 0)
    item = (int)base[0];
  entry = (u32 *)(base[4] + item * 12);
  adj = value - 0x20;
  entry[2] = func_02003cac(entry[2], adj);
  entry[1] = func_02003be4(entry[1], adj);
  func_02004010(token);
}

u32 *func_02003ab8(int param_1, int param_2, int param_3) {
    int token = func_02003ffc();
    u32 *h = (u32 *)data_0207541c[param_1];
    u32 *e;
    u32 *n;
    if (h == 0) {
        func_02004010(token);
        return 0;
    }
    if (param_2 < 0) param_2 = h[0];
    e = (u32 *)(h[4] + param_2 * 12);
    n = (u32 *)e[1];
    param_3 = ((param_3 + 0x20) + 0x1f) & ~0x1f;
    for (; n != 0; n = (u32 *)n[1]) {
        if (param_3 <= (int)n[2]) break;
    }
    if (n == 0) {
        func_02004010(token);
        return 0;
    }
    if (n[2] - param_3 < 0x40) {
        e[1] = func_02003cac(e[1], n);
    } else {
        u32 rem = n[2] - param_3;
        u32 *m = (u32 *)((u32)n + param_3);
        n[2] = param_3;
        m[2] = rem;
        m[0] = n[0];
        m[1] = n[1];
        if (m[1] != 0) ((u32 *)m[1])[0] = (u32)m;
        if (m[0] != 0) ((u32 *)m[0])[1] = (u32)m;
        else e[1] = (u32)m;
    }
    e[2] = (u32)func_02003cd4((u32 *)e[2], n);
    func_02004010(token);
    return n + 8;
}

int func_02003be4(int *param_1, int *param_2) {
    int *piVar1;
    int *piVar2;
    int *piVar3;

    piVar1 = 0;
    piVar2 = param_1;
    piVar3 = &param_2[2];
    if (piVar2 != 0 && param_2 > piVar2) {
        do {
            piVar1 = piVar2;
            piVar2 = (int *)piVar2[1];
        } while (piVar2 != 0 && param_2 > piVar2);
    }
    param_2[1] = (int)piVar2;
    param_2[0] = (int)piVar1;
    if (piVar2 != 0) {
        piVar2[0] = (int)param_2;
        if ((int *)((int)param_2 + *piVar3) == piVar2) {
            *piVar3 += piVar2[2];
            piVar2 = (int *)piVar2[1];
            param_2[1] = (int)piVar2;
            if (piVar2 != 0) piVar2[0] = (int)param_2;
        }
    }
    if (piVar1 != 0) {
        piVar1[1] = (int)param_2;
        if ((int *)((int)piVar1 + piVar1[2]) == param_2) {
            piVar1[2] += param_2[2];
            piVar1[1] = (int)piVar2;
            if (piVar2 != 0) piVar2[0] = (int)piVar1;
        }
        return (int)param_1;
    }
    return (int)param_2;
}

int func_02003cac(int param_1,int *param_2)
{
  if ((int *)param_2[1] != (int *)0x0) {
    *(int *)param_2[1] = *param_2;
  }
  if (*param_2 == 0) {
    param_1 = param_2[1];
  }
  else {
    *(int *)(*param_2 + 4) = param_2[1];
  }
  return param_1;
}

u32 *func_02003cd4(u32 *param_1, u32 *param_2) { param_2[1]=(u32)param_1; param_2[0]=0; if(param_1!=0) *param_1=(u32)param_2; return param_2; }

extern unsigned int name;
void func_02003da0()
{
    func_02003db4();
    func_02003e44();
}
// Data section data_027c0000
const u32 D_027C0000[8] = {0x0, 0x400, 0x27c0020, 0x27ff800, 0x37f8000}; // Placeholder structure based on observed loads
