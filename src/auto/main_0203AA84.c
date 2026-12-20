/* 31 functions from 0x0203AA84 to 0x0203B9CC (main), found by ds-decomp. */
#include "common.h"
extern u8 data_020919b8[];
extern u8 data_020919bc[];


int func_0203adec();
int func_0203ae54();
void func_0203aba0(void *param_1) {
    int i;
    extern unsigned char data_020914a8[];
    // Initial pointer p points to the start of the data array.
    int *p = (int *)data_020914a8; 

    for (i=0; i<4; ++i) {
        // Call func_0203aa1c with the current address pointed to by p, and param_1
        func_0203aa1c((int)p, param_1);
        // Advance pointer by 0x144 bytes for the next iteration
        p = (int *)((char *)p + 0x144);
    }
}

int func_0203abd8(int param_1, int param_2) {
    int *p;
    unsigned int n;
    if (param_2 < 0) return 0;
    n=(unsigned int)param_2;
    if (n >= *(unsigned int *)(param_1+0x1c)) return 0;
    p=(int*)(param_1+0x20+n*12);
    if (*p == (int)0xffffffff) return 0;
    return (int)p;
}

int func_0203ac18(int param_1) {
    return *(int *)(param_1+8) >= *(int *)(param_1+0xc);
}

void func_0203ac30(u32 *p) {
    int current=p[2];
    int limit=p[3];
    if(current<limit) {
        int *q=(int *)((char *)p+8);
        int x=*q;
        x=x+1;
        *q=x;
    }
}

s32 func_0203ac50(s32 *p)
{
    if (p[3] < p[2]) {
        s32 start_addr = p[0];
        return start_addr + func_020183a0(p[3] * (p[1] - start_addr));
    } else {
        return p[1];
    }
}

void func_0203ac8c(s32 *p, s32 a, s32 b)
{
    p[0]=func_0203ac50(p);
    p[1]=a;
    p[3]=b;
    p[2]=0;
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
    u32 off=*(u16 *)((u8 *)p+0xa);
    u32 *node=(u32 *)((u8 *)base+off);
    u32 next=node[0];
    u32 prev=node[1];
    if (next==0) {
        *(u32 *)p=prev;
    } else {
        *(u32 *)(next+off+4)=prev;
    }
    next=node[1];
    if (next==0) {
        *(u32 *)((u8 *)p+4)=node[0];
    } else {
        off=*(u16 *)((u8 *)p+0xa);
        *(u32 *)(next+off)=node[0];
    }
    node[0]=0;
    node[1]=0;
    *(u16 *)((u8 *)p+8) -= 1;
}

void func_0203ad78(u32 *p, u32 *node, u32 *replacement)
{
    u32 off;
    if(node==0) { func_0203ae54(p,replacement); return; }
    if(node==(u32 *)p[0]) { func_0203adec(p,replacement); return; }
    off=*(u16 *)((u8 *)p+0xa);
    {
        u32 *tail=(u32 *)((u8 *)node+off);
        u32 successor=tail[0];
        u32 *newnode=(u32 *)((u8 *)replacement+off);
        newnode[0]=successor;
        newnode[1]=(u32)node;
        ((u32 *)((u8 *)successor+off))[1]=(u32)replacement;
        tail[0]=(u32)replacement;
    }
    {
        u16 *count=(u16 *)((u8 *)p+8);
        *count=*count+1;
    }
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
    item=(u32 *)(node+off);
    item[0]=0;
    item[1]=head[0];
    *(u32 *)(head[0]+off)=node;
    head[0]=node;
    count=(u16 *)(p+8);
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
    u16 off = *(u16 *)((u8 *)p + 0xa);
    u16 *count = (u16 *)((u8 *)p + 8);
    *(u32 *)((u8 *)node + off + 4) = 0;
    *(u32 *)((u8 *)node + off) = 0;
    p[0] = (u32)node;
    p[1] = (u32)node;
    (*count)++;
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

void func_0203af34(u32 *p, u32 a, u32 b, u32 c, u16 d) {
    p[0]=a; p[6]=b; p[7]=c; p[8]=0;
    p[8]=(p[8]&~0xffu)|(d&0xff);
    func_0203af00(p+3,4);
    if (*(u32 *)data_020919b8 == 0) {
        func_0203af00((u32 *)data_020919bc,4);
        *(u32 *)data_020919b8=1;
    }
    func_0203ae54(func_0203afc8(p),p);
}

int func_0203afc8(unsigned int v)
{
    int p = (int)data_020919bc;
    int n = func_0203aff4(p, v);
    if (n) {
        p = n + 0xc;
    }
    return p;
}

int func_0203aff4(int p, unsigned int v) {
    int n=func_0203acf0(p, 0);
    while (n != 0) {
        if (*(unsigned int *)(n + 0x18) <= v && v < *(unsigned int *)(n + 0x1c)) {
            int r = func_0203aff4(n + 0xc, v);
            if (r == 0) {
                return n;
            }
            return r;
        }
        n = func_0203acf0(p, n);
    }
    return 0;
}

int func_0203b064(int p, int v) {
    unsigned int n = func_02012624(v) - 1;

    // q[0] is at offset 0 from p+0x24. We calculate this first.
    unsigned int q0 = *(unsigned int *)(p + 0x24);
    // q[1] is at offset 4 bytes (sizeof(unsigned int)) from p+0x24.
    unsigned int q1 = *(unsigned int *)(p + 0x28);

    // Calculate x = (n + q0) & ~n
    unsigned int x = (n + q0) & (~n);
    unsigned int end = q1;

    return x > end ? 0 : end - x;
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
    unsigned int end = (p + size) & ~3u;
    unsigned int start = (p + 3) & ~3u;
    unsigned int available;
    if (start <= end) {
        available = end - start;
        if (available < 0x30) return 0;
        return func_0203b2c8();
    }
    return 0;
}

int func_0203b184(int p) {
    int *base = (int *)(p + 0x24);
    int node = base[2];
    if (node != 0) {
        do {
            *(int *)(node + 8) = *(int *)(p + 0x1c);
            node = *(int *)(node + 0xc);
        } while (node != 0);
    }
    base[1] = *(int *)(p + 0x1c);
    return 0;
}

int func_0203b1b4(int p) {
    int *base = (int *)(p + 0x24);
    int value = *(int *)(p + 0x18);
    *base = value;
    *(volatile int *)(p + 0x2c) = 0;
    return 0;
}

int func_0203b1cc(int p, int a, int n) {
    unsigned int top = *(unsigned int *)(p + 4);
    unsigned int x = ~((unsigned int)n - 1) & (top - (unsigned int)a);
    unsigned int mode;
    unsigned int gap;
    if (x < *(unsigned int *)p) return 0;
    gap = top - x;
    mode = (*(unsigned int *)(p - 4) & 0xff00) >> 8;
    if (mode & 1) {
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
    unsigned int flags;
    unsigned int gap;
    if (end > top) return 0;
    gap = end - old;
    flags = (*(unsigned int *)(p - 1) & 0xff) << 24;
    flags = flags >> 16;
    if (flags & 1) {
        int zero = 0;
        func_02004444(zero, old, gap);
    }
    p[0] = end;
    return aligned;
}

int func_0203b2c8(int p, int a, int b) {
    int *base = (int *)(p + 0x24);
    func_0203af34(p, 0x46524d48, base + 3, a, b);
    *base = *(int *)(p + 0x18);
    *(base + 1) = *(int *)(p + 0x1c);
    *(base + 2) = 0;
    return p;
}

