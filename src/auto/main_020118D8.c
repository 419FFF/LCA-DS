/* 35 functions from 0x020118D8 to 0x020128D4 (main), found by ds-decomp. */
#include "common.h"
typedef struct S8 { int x, y; } S8;
extern void func_02012898(u32, u32);
extern void func_02014c6c(char *, char *, unsigned int);

typedef struct Obj12704 {
    u8 pad0[4];
    u32 f0 : 2;
    u32 mode : 3;
    u32 f5 : 2;
    u32 kind : 3;
    u32 rest4 : 22;
    u32 state : 3;
    u32 rest8 : 29;
    u8 padC;
    u8 flagD;
    u8 padE[0x18 - 0xe];
    u32 unk18;
    u8 pad1C[0x28 - 0x1c];
    u32 unk28;
} Obj12704;

typedef struct { u32 a, b; } P2;
typedef struct { u16 id; u16 b; u8 c; u8 f0 : 1; u8 f1 : 1; u8 f2 : 6; u8 pad[2]; u32 w8; } Shared11cd4;
extern int func_02019240();
extern int func_02012148();


extern u32 data_0207888c;
extern u32 data_02078884;
extern u32 data_02078794[];

extern u32 data_02078784;
extern int data_02078788[3];
extern u32 data_02078798;
extern u32 data_020787c0;
extern u32 func_02002334(u32);
extern void func_020042e4(void *, u32, u32, u32);
extern void func_02004458(void *, void *, u32);
extern void func_020034e8(void);
extern u8 data_020787c4[];
static inline void read_u16(u16 *dst, u8 *s) {
    *dst = s[0] & 0xff;
    *dst |= (s[1] << 8) & 0xff00;
}
u8 *func_020118d8(u8 *src, u8 *dst, int n)
{
  u8 *r;
  u16 *p;
  u8 new_var;
  dst[0] = src[0];
  switch (dst[0])
  {
    p = (u16 *) (dst + 2);
    case 7:
      if (func_020117c8(n))
    {
      return (*((u8 **) (&data_02078784))) + ((n - 1) << 5);
    }
      dst[2] = src[1];
      if (dst[2] > data_02078788[1])
    {
      return 0;
    }
      func_02004588(src + 2, dst + 3, data_02078788[0]);
      r = (u8 *) func_02011828(dst, n);
      break;

    case 8:
      p = (u16 *) (dst + 2);
      r = src + 3;
      *p = src[1];
      *p = 0xff & (*p);
      new_var = src[2];
      *p |= (new_var << 8) & 0xff00;
      break;

    case 9:
      r = src + 3;
      *((u16 *) (dst + 2)) = src[1] & 0xff;
      *p |= (new_var << 8) & 0xff00;
      func_02004588(r, dst + 4, data_02078788[0]);
      r += data_02078788[0];
      break;

    default:
      return 0;

  }

  return r;
}

u8 *func_02011a1c(u8 *src, u8 *dst)
{
  char new_var;
  u8 *p = dst;
  *(p++) = *src;
  switch (*src)
  {
    case 4:
      p[0] = *((u16 *) (src + 2));
      new_var = ((*((u16 *) (src + 2))) & 0xff00) >> 8;
      p[1] = new_var;
      p[2] = *((u16 *) (src + 4));
      p[3] = 0xff00;
      p[3] = ((*((u16 *) (src + 4))) & p[3]) >> 8;
      p += 4;

    case 1:

    case 2:

    case 3:

    case 5:

    case 6:
      return p;

  }

  return 0;
}

void func_02011aa4(int n) {
    u32 i;
    u32 *p;
    p = *(u32 **)&data_02078784;
    if (p != 0) {
        i = n - 1;
        func_020044f4((u8 *)p + (i << 5), 0, 0x1e);
        p = *(u32 **)&data_02078784;
        *(u32 *)((u8 *)p + (i << 2) + 0x1e0) = 0;
    }
}

void func_02011af0(u32 param_1) {
    data_02078784 = param_1;
    func_020044f4((u8 *)param_1, 0, 0x21c);
}

extern int data_02078788[3];
void func_02011b10(int x)
{
  volatile int pad;
  int (*new_var)[3];
  new_var = &data_02078788;
  if (new_var && new_var)
  {
  }
  ((int *) new_var)[0] = x - 2;
  ((int *) (&data_02078788))[1] = func_020183a0(0x1e);
  ((int *) (&data_02078788))[2] = 0x1e;
}

void func_02011b4c(u32 x) {
    register u32 status;
    status=func_0200577c(0xd,x,0);
    if(status==0) return;
    for (;;) {
        WaitByLoop(1);
        status=func_0200577c(0xd,x,0);
        if(status==0) return;
    }
}

void func_02011bb0(void *unused, int *p) { int v = p[0]; if (v == 0) func_0200240c(unused, v); func_02004010(p[1]); }

void func_02011bd8(void *a, u32 *p)
{
    void *base;
    u32 one;

    base = (void *)0x027fffe8;
    one = 1;
    p[1] = func_02003ffc();
    p[0] = func_02002480(base) & 0x40;
    if (p[0] != 0) {
        return;
    }
    if (func_02002520(a) == 0) {
        return;
    }
    do {
        func_02004010(p[1]);
        WaitByLoop(one);
    } while (1);
}

void func_02011c58(u32 *p)
{
  int new_var;
  int new_var2;
  volatile u16 *reg = (volatile u16 *) 0x04000204;
  new_var = ~0x10;
  new_var2 = ~0xc;
  *reg = ((*reg) & new_var2) | (p[0] << 2);
  *reg = ((*reg) & new_var) | (p[1] << 4);
}

void func_02011c8c(u32 *p) {
    volatile u16 *reg = (volatile u16 *)0x04000204;
    p[0] = (*reg & 0xc) >> 2;
    p[1] = (*reg & 0x10) >> 4;
    *reg = (*reg & ~0xc) | 0xc;
    *reg = *reg & ~0x10;
}

u32 func_02011cd4(void) {
    u32 buf0[2];
    u32 buf8[2];
    u32 ret = 1;
    Shared11cd4 *s = (Shared11cd4 *)0x027ffc30;
    u8 *rom = (u8 *)0x08000000;
    if (s->id == 0xffff) {
        return 0;
    }
    if (s->f1 == 1) {
        return 0;
    }
    func_02011bd8((void *)((u16 *)data_02078794)[1], buf0);
    func_02011c8c(buf8);
    if (rom[0xb2] == 0x96) {
        if (s->id != *(u16 *)(rom + 0xbe)) goto bad;
    }
    if (rom[0xb2] != 0x96) {
        if (s->id != *(u16 *)0x0801fffe) goto bad;
    }
    if (s->w8 != *(u32 *)(rom + 0xac) && s->f0) {
bad:
        ret = 0;
        {
            u8 *p = (u8 *)s;
            p = p + 5;
            p[0] = p[0] | 2;
        }
    }
    func_02011c58(buf8);
    func_02011bb0((void *)((u16 *)data_02078794)[1], (int *)buf0);
    return ret;
}

void func_02011df4(void) {
    extern void CpuSet(const void *, void *, u32);
    u32 zero = 0;
    CpuSet(&zero, &data_02078794, 0x5000001);
    *(u16 *)((u8 *)&data_02078794 + 2) = func_02002418();
}

extern void func_02011b4c(u32);
extern void func_02004078(void);
void func_02011e34(void)
{
    func_02011b4c(2);
    func_02004078();
}

extern u32 data_020474e4[];
extern void CpuSet(const void *, void *, u32);
extern int func_02002418(void);
extern u32 data_020787a0[];
void func_02011e54(void *a, u32 b) {
 if ((b & 0x3f) == 0x11) {
   int r = 0;
   u32 v = *(u32 *)data_020787a0;
   if (v) r = ((int (*)(void))v)();
   if (r != 0) func_02011e34();
 } else func_02004078();
}

void func_02011eb4(void *a, u32 b)
{
    extern u32 data_02078794[];

    if ((b & 0x3f) == 1) {
        *(u16 *)data_02078794 = 1;
        return;
    }
    func_02004078();
}

void func_020120ac(void) {
    extern u32 data_0207879c;
    extern u32 data_020787a0[];
    extern void func_02011eb4(void *,u32);
    if (data_0207879c != 0) return;
    data_0207879c = 1;
    func_02011df4();
    func_0200564c();
    while (func_02005830(13, 1) == 0) {}
    func_02005858(13, (u32)func_02011eb4);
    func_02011ef0();
    func_02005858(13, 0);
    func_02005858(13, (u32)func_02011e54);
    data_020787a0[0] = 0;
}

void func_0201227c(void *param_1)
{
    if (data_0207888c == 0) {
        func_02019240();
        if (data_02078884 != 0) {
            ((void (*)(void))data_02078884)();
            data_02078884 = 0;
        }
    }
    func_02012148(param_1);
}

u32 func_020122d0(u32 a, u32 b, u32 c, u32 d, u32 e) { P2 x; P2 y; u32 out[3]; x.a = a; x.b = b; y.a = c; y.b = d; func_020124b4(out, x, y, e); return out[0]; }

u64 func_02012328(u32 a, u32 b, u32 c, u32 d, u32 e) { u64 out; func_020124b4(&out, c, a, b, d, e); return out; }

u32 func_02012384(u32 a, u32 b, u32 c) {
    P2 x;
    u32 out[3];
    x.a = b;
    x.b = c;
    func_020124b4(out, x, x, a);
    return out[0];
}

u64 func_020123d0(u32 a,u32 b,u32 c) { P2 x; u32 out[2]; x.a = a; x.b = b; func_020124b4(out, x, x); return *(u64 *)out; }

u32 func_02012420(u32 a,u32 b,u32 c) { u32 out[3]; func_020124b4(out,a,b,c); return out[0]; }

int func_0201246c(int a, int b)
{
    struct { int a; int b; } pair;
    int result[2];

    pair.a = a;
    pair.b = b;
    func_020124b4(result, pair.a, pair.b, a);
    return result[0];
}

int func_020124b4(int a, S8 b, S8 c, u32 flags) {
    void (*fn)(int, S8, long long, u32);
    u32 *tbl = (u32 *)func_020192dc();
    long long t;
    if ((flags & 0xc00000) == 0) {
        flags |= func_020190e4(0, 0) & 0xc00000;
    }
    switch (flags & 0x7c000000) {
        case 0x40000000: fn = (void *)tbl[5]; break;
        case 0x4000000: fn = (void *)tbl[1]; break;
        case 0x10000000: fn = (void *)tbl[3]; break;
        case 0x20000000: fn = (void *)tbl[4]; break;
        case 0x8000000: fn = (void *)tbl[2]; break;
        default: fn = 0; break;
    }
    if (fn == 0) {
        func_020149b4(2);
    }
    t = *(long long *)&c;
    fn(a, b, t, flags);
}

extern u8 data_020473dc[228];
s32 func_02012704(Obj12704 *p);
s32 func_020125b4(void) {
    s32 r = 0;
    s32 i = 1;
    Obj12704 *p = (Obj12704 *)data_020473dc;
    do {
        if (p->kind != 0 && func_02012704(p) != 0) {
            r = -1;
        }
        if (i < 3) {
            p = (Obj12704 *)(data_020473dc + i * 0x4c);
            i++;
        } else {
            p = 0;
        }
    } while (p != 0);
    return r;
}

int func_02012624(int x) { return x < 0 ? -x : x; }

void func_020126cc(u32 *p);
void func_02012700(u32 a, u32 *b);
int func_02012630(Obj12704 *obj, u32 *out) {
    u32 *p = (u32 *)obj;
    int r;
    if (p[9] - p[7] != 0) {
        p[10] = p[9] - p[7];
        if (((p[1] << 19) >> 31) == 0) {
            func_02012700(p[7], &p[10]);
        }
        r = ((int (*)(u32, u32, u32 *, u32))p[16])(p[0], p[7], &p[10], p[18]);
        if (out != 0) {
            *out = p[10];
        }
        if (r != 0) {
            return r;
        }
        p[6] = p[6] + p[10];
    }
    func_020126cc(p);
    return 0;
}

void func_020126cc(u32 *p) {
    p[9] = p[7];
    p[10] = p[8];
    p[10] = p[10] - (p[6] & p[11]);
    p[13] = p[6];
}

void func_02012700(u32 a, u32 *b){(void)a;(void)b;}

s32 func_02012704(Obj12704 *p) {
    u32 w;
    u32 k;
    if (p == 0) {
        return func_020125b4();
    }
    if (p->flagD == 0) {
        w = *(u32 *)((u8 *)p + 4);
        k = (w << 22) >> 29;
        if (k != 0) goto mode;
        return -1;
    }
mode:
    if (p->mode == 1) {
        return 0;
    }
    if (p->state >= 3) {
        p->state = 2;
    }
    if (p->state == 2) {
        p->unk28 = 0;
    }
    if (p->state != 1) {
        p->state = 0;
        return 0;
    }
    if (func_02012630(p, 0) != 0) {
        p->flagD = 1;
        p->unk28 = 0;
        return -1;
    }
    p->state = 0;
    p->unk18 = 0;
    p->unk28 = 0;
    return 0;
}

unsigned int func_02012804(char *param_1, unsigned short *param_2, unsigned int param_3)
{
    unsigned int count = 0;
    unsigned int len;
    unsigned short c;
    char buf[4];
    char *bp;
    if (param_1 == 0 || param_2 == 0) {
        return 0;
    }
    bp = buf;
    while (1) {
        c = *param_2;
        if (c == 0) {
            param_1[count] = 0;
            break;
        }
        param_2++;
        len = ((unsigned int (*)(char *, unsigned int))func_02012898)(bp, c);
        if (count + len > param_3) {
            break;
        }
        func_02014c6c(param_1 + count, bp, len);
        count += len;
        if (count > param_3) {
            break;
        }
    }
    return count;
}

void func_02012898(u32 a, u32 b) {
    extern u32 data_020474e4[];
    ((void (*)(u32, u32))(*(u32 *)(data_020474e4[2] + 4)))(a, b);
}

int func_020128c0(u8 *param_1, u8 param_2)
{
    if (param_1 == 0)
        return 0;
    *param_1 = param_2;
    return 1;
}

extern u8 * _L_02011aec;
u32 const LITERAL1_ADDR = 0x27ffc30;
u32 const LITERAL2_VAL = 0xffff;
u32 const ADDR2_OFFSET = 0x50c;
u32 const ADDR3_OFFSET = 0x518;
extern u32 data_02078794[];
static const u32 lit_pool[] = {0x50c, 0xffff};
int func_02012148()
{
  extern u32 data_020789d8[];
  extern struct 
  {
    int a;
    int b;
    struct 
    {
      char pad[0x6c];
      int v;
    } *p;
  } data_020751d4;
  extern int data_02078990;
  extern int data_020789b4;
  extern int data_02078888;
  extern void (*data_02078890[])(void);
  extern void (*data_02078880)(void);
  if (func_0200330c(data_020789d8) == 0)
  {
    data_02078990 = data_020751d4.p->v;
    data_020789b4 = 1;
  }
  else
  {
    ;
    if (data_02078990 == data_020751d4.p->v)
    {
      data_020789b4++;
    }
    else
    {
      func_02003440(data_020789d8);
      data_02078990 = data_02078888;
      data_020789b4 = 1;
      while (data_02078888 > 0)
      {
        data_02078888--;
        data_02078890[data_02078888]();
      }

    }
  }
  if ((--data_020789b4) == 0)
  {
    func_020033cc(data_020789d8);
    if (data_02078880 != 0)
    {
      data_02078880();
      data_02078880 = 0;
    }
    func_02012704(0);
  }
  func_02019158();
}
