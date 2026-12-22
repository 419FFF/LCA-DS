/* 31 functions from 0x0203AA84 to 0x0203B9CC (main), found by ds-decomp. */
#include "common.h"
extern u8 data_020914a8[1296];
extern const s16 data_0203fd20[128];
extern u8 data_020919b8[];
extern u8 data_020919bc[];


int func_0203adec();
int func_0203ae54();
void func_0203a9d8(void *param_1);
void func_020390b0(void *p);
void func_0203900c(void *p, s32 v);
void func_0203ac30(u32 *p);
s32 func_0203ac50(s32 *p);
int func_0203ac18(int param_1);
void func_0203aba0(void *param_1) {
    unsigned char *p = data_020914a8;
    int i;
    for (i = 0; i < 4; i++) {
        func_0203aa1c(p, param_1);
        p += 0x144;
    }
}

int func_0203abd8(int param_1, int param_2) {
    int *p;
    unsigned int idx;
    if (param_2 < 0) return 0;
    if ((unsigned)param_2 >= (unsigned)*(int *)(param_1+0x1c)) return 0;
    idx = (unsigned)param_2 * 12;
    p = (int *)(param_1 + 0x20 + idx);
    if (*p == -1) return 0;
    return (int)p;
}

int func_0203ac18(int param_1) {
    return *(int *)(param_1+8) >= *(int *)(param_1+0xc);
}

void func_0203ac30(u32 *p)
{
  int current = p[2];
  int *new_var2;
  int limit = p[3];
  int new_var;
  new_var = 1;
  new_var2 = (int *) (((char *) p) + 8);
  if (current < limit)
  {
    int *q = new_var2;
    unsigned long long x = *q;
    x = x + new_var;
    *q = x;
  }
}

s32 func_0203ac50(s32 *p)
{
    if (p[3] < p[2]) {
        s32 start=p[0];
        return start + func_020183a0(p[3]*(p[1]-start));
    }
    return p[1];
}

void func_0203ac8c(s32 *p, s32 a, s32 b)
{
    volatile s32 *v = p;
    v[0]=func_0203ac50(p);
    v[1]=a;
    v[3]=b;
    v[2]=0;
}

void func_0203acbc(volatile u32 *p) {
    p[1] = 0;
    p[0] = p[1];
    p[3] = 0;
    p[2] = p[3];
}

int func_0203acdc(int param_1,int param_2) {
    if (param_2 == 0) return *(int *)(param_1 + 4);
    return *(int *)(param_2 + *(u16 *)(param_1 + 10));
}

u32 func_0203acf0(void *param_1, int param_2)
{
    if (param_2 == 0) return *(u32 *)param_1;
    return *(u32 *)(param_2 + *(u16 *)((u8 *)param_1+0xa) + 4);
}

void func_0203ad08(void *p, u32 *base)
{
    u16 off=*(u16 *)((u8 *)p+0xa);
    u32 *node=(u32 *)((u8 *)base+off);
    u32 next=node[0];
    u16 *cnt;
    if (next==0) {
        *(u32 *)p=node[1];
    } else {
        *(u32 *)(next+off+4)=node[1];
    }
    next=node[1];
    if (next==0) {
        *(u32 *)((u8 *)p+4)=node[0];
    } else {
        *(u32 *)(next+*(u16 *)((u8 *)p+0xa))=node[0];
    }
    node[0]=0;
    node[1]=0;
    cnt=(u16 *)((u8 *)p+8);
    *cnt = (u16)(*cnt - 1);
}

void func_0203ad78(u32 *p, u32 *node, u32 *replacement)
{
    u16 *count;
    u16 off;
    if(node==0) { func_0203ae54(p,replacement); return; }
    if(node==(u32 *)p[0]) { func_0203adec(p,replacement); return; }
    off=*(u16 *)((u8 *)p+0xa);
    count=(u16 *)((u8 *)p+8);
    {
        u32 following=*(u32 *)((u8 *)node+off);
        *(u32 *)((u8 *)replacement+off)=following;
        *(u32 *)((u8 *)replacement+off+4)=(u32)node;
        *(u32 *)((u8 *)following+off+4)=(u32)replacement;
        *(u32 *)((u8 *)node+*(u16 *)((u8 *)p+0xa))=(u32)replacement;
    }
    *count=*count+1;
}

int func_0203adec(int p, int node)
{
    u32 off;
    u32 *item;
    u32 *head;
    u16 *count;
    if (*(int *)p == 0) { func_0203aec0((u32 *)p,(u32 *)node); return 0; }
    off=*(u16 *)(p+0xa);
    head=(u32 *)p;
    count=(u16 *)(p+8);
    item=(u32 *)(node+off);
    item[0]=0;
    item[1]=head[0];
    *(u32 *)(head[0]+off)=node;
    head[0]=node;
    *count=*count+1;
    return 0;
}

int func_0203ae54(int p, int node)
{
    u32 off;
    u16 *cnt;
    if (*(int *)p == 0) { func_0203aec0((u32 *)p,(u32 *)node); return; }
    off=*(u16 *)(p+0xa);
    *(u32 *)(node+off)=*(u32 *)(p+4);
    *(u32 *)(node+off+4)=0;
    *(u32 *)(*(int *)(p+4)+*(u16 *)(p+0xa)+4)=(u32)node;
    *(u32 *)(p+4)=node;
    cnt=(u16 *)(p+8);
    *cnt += 1;
}

int func_0203aec0(u32 *p, u32 *node)
{
    volatile int pad;
    u32 off = *(u16 *)((u8 *)p + 0xa);
    u32 *item = (u32 *)((u8 *)node + off);
    item[1] = 0;
    item[0] = 0;
    p[0] = (u32)node;
    p[1] = (u32)node;
    {
        u16 *cnt = (u16 *)(p + 2);
        *cnt += 1;
    }
    pad = 0;
    return (int)p;
}

void func_0203af00(u32 *p, u16 x)
{
    p[0] = 0;
    p[1] = 0;
    *(u16 *)((u8 *)p + 8) = 0;
    *(u16 *)((u8 *)p + 0xa) = x;
}

void func_0203af18(void)
{
    void *p = (void *)0;
    void *q = func_0203afc8(p);
    func_0203ad08(q, p);
}

void func_0203af34(u32 *p, u32 a, u32 b, u32 c, u16 d)
{
    volatile u32 *w;
    p[0] = a;
    p[6] = b;
    p[7] = c;
    w = &p[8];
    *w = 0;
    *w = *w & ~0xffu;
    *w = *w | (d & 0xff);
    func_0203af00(p + 3, 4);
    if (*(u32 *)data_020919b8 == 0) {
        func_0203af00((u32 *)data_020919bc, 4);
        *(u32 *)data_020919b8 = 1;
    }
    func_0203ae54(func_0203afc8(p), p);
}

int func_0203afc8(unsigned int v)
{
    int p = (int)&data_020919bc;
    int n = func_0203aff4(p, v);
    if (n) {
        p = n + 0xc;
    }
    return p;
}

int func_0203aff4(int p, unsigned int v) {
    int n = func_0203acf0(p, 0);
    while (n != 0) {
        if (*(unsigned int *)(n + 0x18) <= v && v < *(unsigned int *)(n + 0x1c)) {
            int r = func_0203aff4(n + 0xc, v);
            if (r != 0) {
                return r;
            }
            return n;
        }
        n = func_0203acf0(p, n);
    }
    return 0;
}

int func_0203b064(int p, int v) {
    unsigned int n = func_02012624(v) - 1;
    unsigned int *q = (unsigned int *)(p + 0x24);
    unsigned int x = (n + q[0]) & ~n;
    unsigned int end = q[1];
    if (x > end) {
        return 0;
    }
    return end - x;
}


extern int func_02012624(int);
extern int func_0203b184(int);
void func_0203b0a4(void *p, unsigned int v) {
    volatile unsigned int flags = v;
    if ((flags & 1) != 0) func_0203b1b4(p);
    if ((flags & 2) != 0) func_0203b184(p);
}

void func_0203b0e4(int p, int size, int count) {
    if (size == 0) size = 1;
    size = (size + 3) & ~3;
    p += 0x24;
    if (count >= 0) {
        func_0203b248(p, size, count);
        return;
    }
    func_0203b1cc(p, size, -count);
}

void func_0203b12c(void) { func_0203af18(); }

int func_0203b138(unsigned int p, unsigned int size) {
    unsigned int end = (size + p) & ~3u;
    unsigned int start = (p + 3) & ~3u;
    if (start > end || end - start < 0x30) {
        return 0;
    }
    return func_0203b2c8();
}

int func_0203b184(int p) {
    int *base = (int *)(p + 0x24);
    int *node = (int *)base[2];
    if (node != 0) {
        do {
            node[2] = *(int *)(p + 0x1c);
            node = (int *)node[3];
        } while (node != 0);
    }
    base[1] = *(int *)(p + 0x1c);
}

int func_0203b1b4(int p) {
    int *q = (int *)(p + 0x24);
    *q = *(int *)(p + 0x18);
    q[2] = 0;
    return 0;
}

int func_0203b1cc(int p, int a, int n) {
    unsigned int top = *(unsigned int *)(p + 4);
    unsigned int x = ~((unsigned int)n - 1) & (top - (unsigned int)a);
    unsigned int mode;
    unsigned int gap;
    if (x < *(unsigned int *)p) return 0;
    gap = top - x;
    mode = (*(unsigned int *)(p - 4) & 0xff) << 16;
    if (mode & 0x10000) {
        func_02004444(0, x, gap);
    }
    *(unsigned int *)(p + 4) = x;
    return x;
}

int func_0203b248(int *p, int size, int count) {
    unsigned int old = p[0];
    unsigned int aligned = ~((unsigned int)(count - 1)) & ((unsigned int)(count - 1) + old);
    unsigned int end = aligned + (unsigned int)size;
    unsigned int top = p[1];
    unsigned int gap;
    unsigned short flags;
    if (end > top) return 0;
    gap = end - old;
    flags = (unsigned short)(*(unsigned int *)(p - 1));
    flags = (unsigned short)(flags & 0xff);
    if ((flags & 1) != 0) {
        volatile int zero = 0;
        func_02004444(zero, old, gap);
    }
    p[0] = end;
    return aligned;
}

int func_0203b2c8(int p, int a, int b) {
    int base;
    base = p + 0x24;
    func_0203af34(p, 0x46524d48, base + 0xc, a, b);
    *(int *)(base + 0) = *(int *)(p + 0x18);
    *(int *)(base + 4) = *(int *)(p + 0x1c);
    *(int *)(base + 8) = 0;
    return p;
}

extern u32 data_020919cc;
extern u32 data_020919d0[4];
void func_0203b318(u8 *param_1, u8 *param_2, u32 param_3)
{
    u8 bVar6;
    u8 bVar7;
    u8 bVar3;
    u16 uVar2;
    u8 uVar8;

    uVar2 = *(u16 *)param_1;
    bVar6 = param_1[4];
    bVar3 = param_1[2];
    bVar7 = param_1[5];
    *(u32 *)(param_2 + 0x90) = param_1[3];
    uVar8 = bVar6 & 0xf;
    if (uVar8 == 3) {
        *(u16 *)(param_2 + 0x68) = uVar2;
    }
    if (bVar3 != 0) {
        *(u32 *)(param_2 + 0x18) = bVar3;
    }
    *(u32 *)(param_2 + 0x4c) = 0xffffffff;
    *(u16 *)(param_2 + 0x58) = 0;
    if (bVar6 != 4) {
        *(u16 *)(param_2 + 0x58) = 0;
    }
    (void)param_3;
}

