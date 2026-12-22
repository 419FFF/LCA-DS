/* 36 functions from 0x02039A94 to 0x0203AA84 (main), found by ds-decomp. */
#include "common.h"
typedef struct { u32 lo; u32 hi; } DecompPair8;
typedef struct { void *first; u16 ids[4]; } Func0203a500Item;
void func_0203a270(u32 a, u32 b, u32 c, u32 d);


extern void func_0203a2e0(u32, u32, u32);
extern void func_02004898(u32, u32);
extern void func_020054a4(u32);

extern u32 data_02091478;
extern u32 data_0209147c[3];
extern u32 data_02091488[3];
extern void func_02006e4c(void *);
extern u32 func_0203acf0(void *, u32);
extern u32 func_02003ffc(void);
extern void func_02004010(u32);
extern void func_0203ae54(void *, u32);
s32 func_02039a94(s32 index) {
    u8 *context = (u8 *)data_02091478;
    u8 *base = (u8 *)*(u32 *)(context + 0x84);
    u32 offset = *(u32 *)(base + 0x18);
    u8 *table = base;
    u32 item;
    if (offset == 0) table = 0;
    else table = table + offset;
    if (table == 0) return 0;
    if (index < 0) return 0;
    if ((u32)index >= *(u32 *)table) return 0;
    item = *(u32 *)(table + (index << 2) + 4);
    base = (u8 *)*(volatile u32 *)(context + 0x84);
    if (item == 0) return 0;
    return (s32)base + item;
}

s32 func_02039af8(s32 index) {
    u8 *context = (u8 *)data_02091478;
    u8 *base = (u8 *)*(u32 *)(context + 0x84);
    u32 offset = *(u32 *)(base + 0x14);
    u8 *table = base;
    u32 item;
    if (offset == 0) table = 0;
    else table = table + offset;
    if (table == 0) return 0;
    if (index < 0) return 0;
    if ((u32)index >= *(u32 *)table) return 0;
    item = *(u32 *)(table + (index << 2) + 4);
    base = (u8 *)*(volatile u32 *)(context + 0x84);
    if (item == 0) return 0;
    return (s32)base + item;
}

s32 func_02039b5c(s32 index) {
    u8 *context = (u8 *)data_02091478;
    u8 *base = (u8 *)*(u32 *)(context + 0x84);
    u32 offset = *(u32 *)(base + 0x10);
    u8 *table = base;
    u32 item;
    if (offset == 0) table = 0;
    else table = table + offset;
    if (table == 0) return 0;
    if (index < 0) return 0;
    if ((u32)index >= *(u32 *)table) return 0;
    item = *(u32 *)(table + (index << 2) + 4);
    base = (u8 *)*(volatile u32 *)(context + 0x84);
    if (item == 0) return 0;
    return (s32)base + item;
}

s32 func_02039bc0(s32 index) { u8 *context=(u8 *)data_02091478; u8 *base=(u8 *)*(u32 *)(context+0x84); u32 offset=*(u32 *)(base+0x0C); u8 *table=base; u32 item; if(offset==0) table=0; else table=table+offset; if(table==0) return 0; if(index<0) return 0; if((u32)index>=*(u32 *)table) return 0; item=*(u32 *)(table+(index<<2)+4); base=(u8 *)*(volatile u32 *)(context+0x84); if(item==0) return 0; return (s32)base+item; }

u32 func_02039c24(void) { return data_02091478; }

unsigned int func_02039c34(unsigned int v) { extern unsigned int data_02091478; unsigned int old=data_02091478; data_02091478=v; return old; }

void func_02039c4c(u8 *obj, u32 base)
{
    u32 i;
    u32 off;
    u32 zero;
    u8 *cur;
    u8 *e;
    func_02004458(base, obj, 0x30);
    *(u32 *)(obj + 0x84) = (*(u32 *)(obj + 0x18) == 0) ? 0 : base + *(u32 *)(obj + 0x18);
    *(u32 *)(obj + 0x7c) = (*(u32 *)(obj + 0x20) == 0) ? 0 : base + *(u32 *)(obj + 0x20);
    *(u32 *)(obj + 0x80) = (*(u32 *)(obj + 0x10) == 0) ? 0 : base + *(u32 *)(obj + 0x10);
    cur = *(u8 **)(obj + 0x7c);
    zero = 0;
    i = zero;
    off = zero;
    while (i < *(u32 *)(cur + 8)) {
        u32 val;
        e = cur + 0xc;
        val = *(u32 *)(e + off);
        *(u32 *)(e + off + 8) = (val == 0) ? zero : base + val;
        cur = *(u8 **)(obj + 0x7c);
        i++;
        off += 16;
    }
    *(u32 *)&data_02091478 = (u32)obj;
}

extern void *func_0203a060(u32 *, u32, u32, u32, u32);
extern void func_02039998(void);
extern void func_0203998c(void);
extern void func_02039980(void);
extern int func_02006d24(void *, u32, u32);
extern u32 func_02006d90(void *, u32, u32);
int func_02039d10(u8 *a, u32 *p, int flag)
{
    u32 *ptr;
    u32 got;
    ptr = (u32 *)func_0203a060(p, *(u32 *)(a + 0x1c), (u32)func_02039998, (u32)a, 0);
    *(u32 *)(a + 0x84) = (u32)ptr;
    if (*(u32 *)(a + 0x84) == 0) {
        return 0;
    }
    ptr = (u32 *)func_0203a060(p, *(u32 *)(a + 0x24), (u32)func_0203998c, (u32)a, 0);
    *(u32 *)(a + 0x7c) = (u32)ptr;
    if (*(u32 *)(a + 0x7c) == 0) {
        return 0;
    }
    if (flag != 0 && *(u32 *)(a + 0x14) != 0) {
        ptr = (u32 *)func_0203a060(p, *(u32 *)(a + 0x14), (u32)func_02039980, (u32)a, 0);
        *(u32 *)(a + 0x80) = (u32)ptr;
        if (*(u32 *)(a + 0x80) == 0) {
            return 0;
        }
    }
    if (func_02006d24(a + 0x30, *(u32 *)(a + 0x18), 0) == 0) {
        return 0;
    }
    got = func_02006d90(a + 0x30, *(u32 *)(a + 0x84), *(u32 *)(a + 0x1c));
    if (got != *(u32 *)(a + 0x1c)) {
        return 0;
    }
    if (func_02006d24(a + 0x30, *(u32 *)(a + 0x20), 0) == 0) {
        return 0;
    }
    got = func_02006d90(a + 0x30, *(u32 *)(a + 0x7c), *(u32 *)(a + 0x24));
    if (got != *(u32 *)(a + 0x24)) {
        return 0;
    }
    if (flag != 0 && *(u32 *)(a + 0x14) != 0) {
        if (func_02006d24(a + 0x30, *(u32 *)(a + 0x10), 0) == 0) {
            return 0;
        }
        got = func_02006d90(a + 0x30, *(u32 *)(a + 0x80), *(u32 *)(a + 0x14));
        if (got != *(u32 *)(a + 0x14)) {
            return 0;
        }
    }
    return 1;
}

void func_02039ef0(void *a, void *b, int c, void *d) {
    extern unsigned int data_02091478;
    extern void func_02006fc4(void *);
    extern void func_020071f4(void *);
    extern void func_02006ee8(void *, DecompPair8);
    extern void func_02006d90(void *,void *,int);
    extern void func_02039d10(void *,int,void *);
    u32 *p = (u32 *)a;
    u32 zero = 0;
    p[0x84/4] = zero;
    p[0x7c/4] = zero;
    p[0x80/4] = zero;
    func_02006fc4((char *)a+0x74);
    func_020071f4((char *)a+0x30);
    func_02006ee8((char *)a+0x30, *(DecompPair8 *)((char *)a+0x74));
    func_02006d90((char *)a+0x30,a,0x30);
    if(c) func_02039d10(a,c,d);
    data_02091478=(unsigned int)a;
}

void func_02039f6c(void) { extern unsigned int func_02004da8(void); extern void func_02004e64(int); extern void func_02004dd4(unsigned int); unsigned int x=func_02004da8(); func_02004e64(1); func_02004dd4(x); }

int func_02039f90(u32 *p) { extern void *func_0203b0e4(u32,int,int); extern void func_0203a020(void *); extern void func_0203ae54(void *,void *); void *r=func_0203b0e4(*p,20,4); if(!r) return 0; func_0203a020(r); func_0203ae54(p+1,r); return 1; }

int func_02039fe0(u32 *p, u32 value) {
    extern void func_0203af00(void *, int);
    extern int func_02039f90(u32 *);

    func_0203af00((u8 *)p + 4, 0xc);
    p[0] = value;
    return func_02039f90(p) ? 1 : 0;
}

void func_0203a020(void *a) { func_0203af00(a, 0); }

u32 func_0203a030(u32 *p) { extern u32 func_0203b064(u32,u32); u32 r=func_0203b064(*p,32); if(r<32) return 0; return (r-32)&~31; }

void *func_0203a060(u32 *p,u32 size,u32 x,u32 y,u32 z) { extern void *func_0203b0e4(u32,int,int); extern void *func_0203acdc(void *,int); extern void func_0203ae54(void *,void *); u32 rounded=(size+31)&~31; void *r; void *q; r=func_0203b0e4(*p,rounded+32,32); if(r==0) return 0; q=func_0203acdc(p+1,0); *(u32 *)((char *)r+8)=size; *(u32 *)((char *)r+12)=x; *(u32 *)((char *)r+16)=y; *(u32 *)((char *)r+20)=z; func_0203ae54(q,r); return (char *)r+32; }

void func_0203a0d0(u32 *p) {
    extern void *func_0203acdc(void *, int);
    extern void func_0203ad08(void *, void *);
    extern void func_0203b0a4(u32, int);
    extern void func_02039f6c(void);
    extern int func_02039f90(u32 *);
    void *head;
    void *item;
    u32 *node;
    void (*cb)(void *, u32, u32, u32);
    head = func_0203acdc(p + 1, 0);
    if (head) {
        do {
            item = func_0203acdc(head, 0);
            while (item) {
                node = (u32 *)item;
                cb = (void (*)(void *, u32, u32, u32))node[3];
                if (cb) cb((char *)node + 32, node[2], node[4], node[5]);
                item = func_0203acdc(head, (int)item);
            }
            func_0203ad08(p + 1, head);
            head = func_0203acdc(p + 1, 0);
        } while (head);
    }
    func_0203b0a4(*p, 3);
    func_02039f6c();
    func_02039f90(p);
}

void func_0203a17c(u32 *p) {
    extern void func_0203a0d0(u32 *);
    extern void func_0203b12c(u32);
    func_0203a0d0(p);
    func_0203b12c(p[0]);
}

u32 func_0203a198(u32 start, u32 size) {
    extern void *func_0203b138(u32, u32, int);
    extern int func_02039fe0(u32 *, u32);
    extern void func_0203b12c(u32);
    
    u32 end = start + size;
    u32 aligned = (start + 3) & ~3;
    u32 remain;
    void *r;
    
    if (aligned > end) return 0;
    remain = end - aligned;
    if (remain < 16) return 0;
    r = func_0203b138(aligned + 16, remain - 16, 0);
    if (r == 0) return 0;
    if (func_02039fe0((u32 *)aligned, (u32)r)) return aligned;
    func_0203b12c((u32)r);
    return 0;
}

void func_0203a234(u32 a, u32 b, u32 c, u32 d) {
    func_0203a2e0(a, c, d);
    func_02004898(a, a + b);
    func_020054a4(a);
}

extern void func_020048c4(u32, u32);
extern void func_020054e8(u32);
void func_0203a270(u32 a, u32 b, u32 c, u32 d) {
    func_0203a2e0(a, c, d);
    func_020048c4(a, a + b);
    func_020054e8(a);
}

void func_0203a2ac(u32 a, u32 b, u32 c, u32 d) {
    extern void func_0203a2e0(u32, u32, u32);
    extern void func_020048f0(u32, u32);
    func_0203a2e0(a, c, d);
    func_020048f0(a, a + b);
}

void func_0203a2e0(u32 a, u32 b, u32 c)
{
  extern int func_02003ffc(u32);
  extern int func_02039c34(u32);
  extern int func_020399c0(u32);
  extern void func_020399a4(u32, u32);
  extern void func_02004010(u32);
  u32 second;
  u32 first;
  u32 third;

  first = func_02003ffc(a);
  second = func_02039c34(b);
  third = func_020399c0(c);
  if (a == third)
  {
    func_020399a4(c, 0);
  }
  func_02039c34(second);
  func_02004010(first);
}

int func_0203a340(void *a, u32 n) { extern int func_020399c0(void); extern u32 func_02039c24(void); extern int func_0203a460(void *, void (*)(u32,u32,u32,u32),u32,void *,u32); extern void func_020399a4(void *,int); int r=func_020399c0(); if (!r) { u32 x=func_02039c24(); r=func_0203a460(a,func_0203a234,x,a,n); if(r) func_020399a4(a,r); } return r; }

int func_0203a3a0(void *a, u32 n) { extern int func_020399c0(void); extern u32 func_02039c24(void); extern int func_0203a460(void *, void (*)(u32,u32,u32,u32),u32,void *,u32); extern void func_020399a4(void *,int); int r=func_020399c0(); if (!r) { u32 x=func_02039c24(); r=func_0203a460(a,func_0203a270,x,a,n); if(r) func_020399a4(a,r); } return r; }

int func_0203a400(void *a, u32 n) { extern int func_020399c0(void); extern u32 func_02039c24(void); extern int func_0203a460(void *, void (*)(u32,u32,u32,u32),u32,void *,u32); extern void func_020399a4(void *,int); int r=func_020399c0(); if (!r) { u32 x=func_02039c24(); r=func_0203a460(a,func_0203a2ac,x,a,n); if(r) func_020399a4(a,r); } return r; }

extern u8 *func_02039a6c(void);
extern u8 *func_020399e8(u32 a, void *b, u8 *c, u32 d);
extern void func_02003530(void *a, u8 *b);
void *func_0203a460(u32 a, u32 b, u32 c, u32 d, u32 *e) {
    u8 *p = func_02039a6c();
    void *q;
    if (p == 0) return 0;
    q = func_0203a060(e, (u32)(p + 0x20), b, c, d);
    if (q == 0) return 0;
    if (p != func_020399e8(a, q, p, 0)) return 0;
    func_02003530(q, p);
    return q;
}

extern void func_02005580(int, int, int);
int func_0203a500(s32 id, u32 n) {
    Func0203a500Item *item = (Func0203a500Item *)func_02039b5c(id);
    int res;
    int i;
    if (item == 0) return 0;
    res = func_0203a3a0(item->first, n);
    if (res == 0) return 0;
    for (i = 0; i < 4; i++) {
        if (item->ids[i] != 0xffff) {
            int *p = (int *)func_02039af8(item->ids[i]);
            int v;
            if (p == 0) return 0;
            v = func_0203a340((void *)*p, n);
            if (v == 0) return 0;
            func_02005580(res, i, v);
        }
    }
    return 1;
}
static int func_0203a5a8(u32 a, u32 b) {
    extern u32 *func_02039bc0(u32,u32);
    extern int func_0203a400(u32,u32);
    u32 *p=func_02039bc0(a,b);
    if (p==0) return 0;
    return func_0203a400(p[0],b)!=0;
}

extern int func_02039bc0(int);
extern int func_020399c0(void *);
extern int func_0203abd8(int, int);
extern int func_0203a5e4(void *, int, int, int, int, int, int, int);
extern void *func_02038ac8(u32, u32, u32);
extern void func_02038abc(void *);
extern void func_02038a8c(void *, void *, u32, void *);
extern void func_02038c0c(u32, u32);
extern void func_02038bdc(u32, u32);
extern void func_02038b84(u32, u32, u32);
int func_0203a5e4(void *a, int b, int c, int d, int e_, int f_, int g_, int h_) {
    u32 *e = (u32 *)e_;
    Func0203a500Item *r7;
    void *r6;
    int r5;
    int i;
    r7 = (Func0203a500Item *)func_02039b5c(c);
    if (r7 == 0) return 0;
    r6 = func_02038ac8((u32)a, b, d);
    if (r6 == 0) return 0;
    r5 = func_020399c0(r7->first);
    if (r5 == 0) {
        func_02038abc(r6);
        return 0;
    }
    for (i = 0; i < 4; i++) {
        if (r7->ids[i] != 0xffff) {
            u32 *p = (u32 *)func_02039af8(r7->ids[i]);
            int q;
            if (p == 0) {
                func_02038abc(r6);
                return 0;
            }
            q = func_020399c0((void *)p[0]);
            if (q == 0) {
                func_02038abc(r6);
                return 0;
            }
            func_02005580(r5, i, q);
        }
    }
    func_02038a8c(r6, (void *)(f_ + *(u32 *)(f_ + 0x18)), e[0], (void *)r5);
    func_02038c0c((u32)a, ((u8 *)e)[6]);
    func_02038bdc((u32)a, ((u8 *)e)[7]);
    func_02038b84((u32)a, g_, h_);
    return 1;
}

int func_0203a71c(void *a, int b, int c, int d, int e, int f) {
 int p=func_02039bc0(e);
 int q;
 int r;
 if (!p) return 0;
 q=func_020399c0(*(void **)p);
 if (!q) return 0;
 r=func_0203abd8(q, f);
 if (!r) return 0;
 if (d<0) d=*(unsigned char *)(r+8);
 if (c<0) c=*(unsigned short *)(r+4);
 if (b<0) b=*(unsigned char *)(r+9);
 return func_0203a5e4(a,b,c,d,r,q,e,f);
}

int func_0203a7d8(int param_1) {
    int i;
    u8 *p;
    int j;
    func_02039c24();
    for (i = 0; i < 32; i++) {
        p = (u8 *)func_02039a94(i);
        if (p == 0) continue;
        func_02038d44(i, p[0]);
        if (*(int *)(p + 4) == 0) continue;
        if (param_1 == 0) continue;
        for (j = 0; j < p[0]; j++) {
            if (func_02038ca4(i, param_1, *(int *)(p + 4)) == 0) return 0;
        }
    }
    return 1;
}

void func_0203a874(u32 a) { u32 t = func_02003ffc(); func_0203ae54(data_0209147c, a); func_02004010(t); }

static inline void dec_0203a8ac(u32 *p) { *p = *p - 1; }
static void func_0203a8ac(u32 param_1)
{
  volatile int new_var;
  extern void func_02039110(void);
  u32 *val;
  if ((*((u32 *) (param_1 + 0x118))) == 0)
  {
    return;
  }
  val = (u32 *) (param_1 + 0x118);
  new_var = *val;
  *val = new_var - 1;
  if ((*((u32 *) (param_1 + 0x118))) != 0)
  {
    return;
  }
  func_02039110();
}

static void func_0203a9d8(void *param_1)
{
  extern void func_02003440(void *);
  extern void func_02039080(void *);
  extern void func_0203a8fc(void *);
  extern void func_020033cc(void *);
  extern u32 data_02091494[5];
  u32 flag;
  func_02003440(data_02091494);
  flag = *((u32 *) (((u8 *) param_1) + 0x108));
  if ((((s32) (flag << 30)) >> 31) != 0)
  {
    func_02039080(param_1);
  }
  func_0203a8fc(param_1);
  func_020033cc(data_02091494);
}

static void func_0203aa1c(void *param_1, u32 param_2)
{
  extern void func_0203a9d8(void *);
  extern void func_0203ac8c(char *, u32);
  unsigned char value = *((u32 *) (((char *) param_1) + 0x108));
  if ((((s32) (value << 30)) >> 31) != 0)
  {
    func_0203a9d8(param_1);
    return;
  }
  if (param_2 == 0)
  {
    func_0203a9d8(param_1);
    return;
  }
  func_0203ac8c(((char *) param_1) + 0xe0, 0);
  {
    u32 *p = (u32 *) (((char *) param_1) + 0x108);
    *p |= 8;
  }
  *((u32 *) (((char *) param_1) + 0x130)) = 0;
}

