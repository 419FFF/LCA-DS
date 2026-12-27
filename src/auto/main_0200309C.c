/* 50 functions from 0x02002DC0 to 0x02003DB4 (main), found by ds-decomp. */
#include "common.h"

extern unsigned int data_020473a8;
extern unsigned int data_020751d4[3];
extern unsigned int data_02075418[3];
unsigned int func_02003114(void);
u32 *func_02003cd4(u32 *, u32 *);

u32 func_02002418(void);
u32 func_02002480(u32 a);
s32 func_02002520(u16 a);
void func_02002540(u16 a);
u32 func_02003ffc(void);

extern u32 data_020473a8;

u32 func_0200309c(void) {
 u32 bits;
 if (data_020473a8 == 0xffffffff) {
  bits = func_02002fc8();
  if (func_02003114()) {
   bits = bits | 0x10000000;
  } else if (func_02002f94()) {
   bits = bits | 0x40000000;
  } else if ((bits & 0x01000000) != 0) {
   bits = bits | 0x20000000;
  } else {
   bits = bits | 0x80000000;
  }
  data_020473a8 = bits | *(volatile u16 *)0x027ffffa;
 }
 return data_020473a8;
}

unsigned int func_02003114(void) { return 0; }

u32 func_0200311c(void *p, u32 *out, u32 flags)
{
    u8 *b = p;
    u32 token = func_02003ffc();

    while (*(s32 *)(b + 0x10) == 0)
    {
        if (!(flags & 1))
        {
            func_02004010(token);
            return 0;
        }
        func_02002a78(b + 2);
    }
    if (out != 0)
    {
        *out = (*(u32 **)(b + 4))[*(s32 *)(b + 0xc)];
    }
    *(s32 *)(b + 0xc) = (*(s32 *)(b + 0xc) + 1) % *(s32 *)(b + 0x8);
    *(s32 *)(s32)(s64)(s32)(b + 0x10) -= 1;
    func_02002a04(b);
    func_02004010(token);
    return 1;
}

extern unsigned int data_020473a8;
extern unsigned int data_020751d4[3];
u32 func_020031cc(void *p, u32 value, u32 flags)
{
    u8 *b = p;
    u32 token = func_02003ffc();

    while (*(s32 *) (b + 0x8) <= *(s32 *) (b + 0x10))
    {
        if (!(flags & 1))
        {
            func_02004010(token);
            return 0;
        }
        func_02002a78(b);
    }
    {
        s32 index = (*(s32 *) (b + 0xc) + *(s32 *) (b + 0x10)) % *(s32 *) (b + 0x8);
        (*(u32 **) (b + 4))[index] = value;
        *(s32 *) (s32) (s64) (s32) (b + 0x10) += 1;
        func_02002a04(b + 2);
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
    u32 saved = func_02003ffc();
    u32 thread = ((u32 *)data_020751d4)[2];
    u32 result;
    if (p[1] == 0) {
        p[1] = thread;
        *(u32 *)(u32)(u64)(u32)&p[2] += 1;
        result = 1;
    } else if (p[1] == thread) {
        *(u32 *)(u32)(u64)(u32)&p[2] += 1;
        result = 1;
    } else {
        result = 0;
    }
    func_02004010(saved);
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

extern u32 data_020751d4[];
struct LkNode { u32 a; u32 b; u32 cnt; };
void func_020033cc(void *p) {
    u32 *q = (u32 *)p;
    u32 token = func_02003ffc();
    u32 current = ((u32 *)data_020751d4)[2];
    if (q[1] == current) {
        *(u32 *)(u32)(u64)(u32)&q[2] -= 1;
        if (q[2] == 0) {
            func_020032c0((void *)current, p);
            q[1] = 0;
            func_02002a04(p);
        }
    }
    func_02004010(token);
}

void func_02003440(u32 *p)
{
    u32 token = func_02003ffc();
    u32 cur = ((u32 *)data_020751d4)[2];

    for (;;) {
        if (p[1] == 0) {
            p[1] = cur;
            *(s32 *)(s32)(s64)(s32)&p[2] += 1;
            func_020032e4((void *)cur, p);
            break;
        }
        if (p[1] == cur) {
            *(s32 *)(s32)(s64)(s32)&p[2] += 1;
            break;
        }
        *(u32 *)(cur + 0x78) = (u32)p;
        func_02002a78(p);
        *(u32 *)(cur + 0x78) = 0;
    }
    func_02004010(token);
}

void func_020034d4(volatile unsigned char *p) {
    *(volatile unsigned short *)(p + 0) = 0;
    *(volatile unsigned int *)(p + 4) = 0;
    *(volatile unsigned int *)(p + 8) = 0;
}

void func_02003794(void);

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
        case 2: return 0;
        case 3: return 0x01ff8280;
        case 4: return 0x027c0020;
        case 5: return 0x027ff000;
        case 6: return 0x037f8000;
        default: return 0;
    }
}

extern u32 data_027c0000[];
extern u8 SDK_SYS_STACKSIZE[];
extern u8 SDK_IRQ_STACKSIZE[];
u32 func_02003678(u32 x)
{
    switch (x) {
    case 0:
        return 0x023c0000;
    case 2:
        return 0;
    case 3:
        return 0x02000000;
    case 4: {
        u32 dtcm = (u32)&data_027c0000;
        u32 irqBottom = dtcm + 0x3f80 - (u32)SDK_IRQ_STACKSIZE;
        s32 sysSize = (s32)SDK_SYS_STACKSIZE;

        if (sysSize == 0) {
            return dtcm < 0x027c0020 ? 0x027c0020 : dtcm;
        } else if (sysSize < 0) {
            return dtcm - sysSize;
        } else {
            return irqBottom - sysSize;
        }
    }
    case 5:
        return 0x027ff800;
    case 6:
        return 0x037f8000;
    default:
        return 0;
    }
}

u32 func_02003724(u32 index){return *(volatile u32*)(0x027ffda0+index*4);}

u32 func_02003738(u32 index){return *(volatile u32*)(0x027ffdc4+index*4);}

int func_0200374c(void){u32 value=func_02003678(2);func_020035f0(2,value);value=func_02003604(2);func_020035dc(2,value);func_02003d24(0x0200002b);}

void func_02003794(void)
{
    u32 value;
    if (data_02075418[0] != 0) return;
    data_02075418[0] = 1;
    value = func_02003678(0);
    func_020035f0(0, value);
    value = func_02003604(0);
    func_020035dc(0, value);
    func_020035dc(2, 0);
    func_020035f0(2, 0);
    value = func_02003678(3);
    func_020035f0(3, value);
    value = func_02003604(3);
    func_020035dc(3, value);
    value = func_02003678(4);
    func_020035f0(4, value);
    value = func_02003604(4);
    func_020035dc(4, value);
    value = func_02003678(5);
    func_020035f0(5, value);
    value = func_02003604(5);
    func_020035dc(5, value);
    value = func_02003678(6);
    func_020035f0(6, value);
    value = func_02003604(6);
    func_020035dc(6, value);
}

extern unsigned int data_02075418[3];

extern u32 data_0207541c[];

int func_020038ac(int index, void *start, void *end)
{
    typedef struct {
        s32 size;
        void *head;
        void *tail;
    } Node;
    typedef struct {
        u32 unk_0;
        s32 count;
        u32 unk_8;
        u32 unk_c;
        Node *nodes;
    } Heap;
    u32 token = func_02003ffc();
    Heap *heap = (Heap *)data_0207541c[index];
    int i;

    start = (void *)(((u32)start + 31) & ~31);
    end = (void *)((u32)end & ~31);
    for (i = 0; i < heap->count; i++) {
        Node *node = &heap->nodes[i];
        if (node->size < 0) {
            node->size = (u8 *)end - (u8 *)start;
            ((u32 *)start)[0] = 0;
            ((u32 *)start)[1] = 0;
            ((u32 *)start)[2] = node->size;
            node->head = start;
            node->tail = 0;
            func_02004010(token);
            return i;
        }
    }
    func_02004010(token);
    return -1;
}

extern u32 data_0207541c[];
u32 func_0200394c(int a, u32 *p, u32 c, int n)
{
  typedef struct { u32 id; u32 prev; u32 next; } Node;
  typedef struct { u32 lock; int count; u32 start; u32 end; Node *nodes; } Heap;
  Heap *h = (Heap *) p;
  u32 bytes;
  int i;
  u32 token;
  token = func_02003ffc();
  data_0207541c[a] = (u32) h;
  h->nodes = (Node *) (h + 1);
  h->count = n;
  bytes = n * sizeof(Node);
  for (i = 0; i < h->count; i++)
  {
    Node *e = &h->nodes[i];
    e->id = 0xffffffff;
    e->next = 0;
    e->prev = e->next;
  }
  h->lock = 0xffffffff;
  h->start = (((u32) h->nodes + bytes) + 0x1f) & ~0x1f;
  h->end = c & ~0x1f;
  ((void (*)(u32)) func_02004010)(token);
  return h->start;
}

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

u32 *func_02003ab8(int param_1, int param_2, int size) {
    u32 *d;
    u32 *n;
    u32 *h;
    u32 rem;
    int token = func_02003ffc();
    h = (u32 *)data_0207541c[param_1];
    if (h == 0) {
        func_02004010(token);
        return 0;
    }
    if (param_2 < 0) param_2 = h[0];
    d = (u32 *)(h[4] + param_2 * 12);
    size += 0x20;
    size = ((u32)size + 0x1f) & ~0x1f;
    for (n = (u32 *)d[1]; n != 0; n = (u32 *)n[1]) {
        if (size <= (int)n[2]) break;
    }
    if (n == 0) {
        func_02004010(token);
        return 0;
    }
    rem = n[2] - size;
    if (rem < 0x40) {
        d[1] = func_02003cac(d[1], n);
    } else {
        u32 *m;
        n[2] = size;
        m = (u32 *)((u32)n + size);
        m[2] = rem;
        m[0] = n[0];
        m[1] = n[1];
        if (m[1] != 0) ((u32 *)m[1])[0] = (u32)m;
        if (m[0] != 0) ((u32 *)m[0])[1] = (u32)m;
        else d[1] = (u32)m;
    }
    d[2] = (u32)func_02003cd4((u32 *)d[2], n);
    func_02004010(token);
    return n + 8;
}

int func_02003be4(int *param_1, int *param_2) {
    int *prev;
    int *next;

    prev = 0;
    for (next = param_1; next != 0; next = (int *)next[1]) {
        if (param_2 <= next) break;
        prev = next;
    }
    param_2[1] = (int)next;
    param_2[0] = (int)prev;
    if (next != 0) {
        next[0] = (int)param_2;
        if ((u8 *)param_2 + param_2[2] == (u8 *)next) {
            *(int *)(s32)(s64)(s32)(param_2 + 2) += next[2];
            next = (int *)next[1];
            param_2[1] = (int)next;
            if (next != 0) next[0] = (int)param_2;
        }
    }
    if (prev != 0) {
        prev[1] = (int)param_2;
        if ((u8 *)prev + prev[2] == (u8 *)param_2) {
            *(int *)(s32)(s64)(s32)(prev + 2) += param_2[2];
            prev[1] = (int)next;
            if (next != 0) next[0] = (int)prev;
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
