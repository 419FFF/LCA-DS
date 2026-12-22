/* 25 functions from 0x02009910 to 0x0200A8A4 (main), found by ds-decomp. */
#include "common.h"
typedef struct {
    u8 pad_00[0x18];
    u32 pos;
    u32 dst;
    u32 rem;
} Func02009d48State;
extern u32 data_02077380[];
extern u32 data_02077bac;
extern u16 data_02077ba8;
extern u16 data_02077bb0;
extern int func_0200311c();
extern int func_02003530();
extern int func_02004338();
extern int func_020031cc();
extern u32 data_02077980[];
void func_02009cc4(void);
void func_02009bcc(void);
void func_02009c24(u32, u32);
void func_02004294(u32);
void func_020022b4(u32);
void func_02002280(u32);
void func_020046c0(u32, u32, u32, u32);
extern u16 data_02009e8c;
extern u32 data_02077ba4;
extern u32 data_02077ba0;
extern u8 data_02077bec[];
extern u8 data_02077c00[];
extern u8 data_02077c10[];

void func_02009b58(void) {
	func_02004294(data_02077380[9]); 
	data_02077380[6]+=0x200; 
	data_02077380[7]+=0x200; 
	data_02077380[8]-=0x200;
	if(data_02077380[8]==0) { func_020022b4(0x80000); func_02002280(0x80000); func_02009cc4(); } else func_02009bcc();
}

static void func_02009bcc(void) {
    u8 *base = (u8 *)data_02077380;
    u32 v;
    func_020046c0(*(u32 *)(base + 0x24), 0x4100010, *(u32 *)(base + 0x1c), 0x200);
    v = *(u32 *)(base + 0x18);
    func_02009c24((v >> 8) | 0xb7000000, v << 0x18);
    *(u32 *)0x040001a4 = data_02077980[1];
}

void func_02009c24(unsigned int a,unsigned int b) {
	while ((*(volatile u32 *)0x040001a4 & 0x80000000)!=0) {}
	*(volatile u8 *)0x040001a1=0xc0;
	*(volatile u8 *)0x040001a8=(u8)(a>>24);
	*(volatile u8 *)0x040001a9=(u8)(a>>16);
	*(volatile u8 *)0x040001aa=(u8)(a>>8);
	*(volatile u8 *)0x040001ab=(u8)a;
	*(volatile u8 *)0x040001ac=(u8)(b>>24);
	*(volatile u8 *)0x040001ad=(u8)(b>>16);
	*(volatile u8 *)0x040001ae=(u8)(b>>8);
	*(volatile u8 *)0x040001af=(u8)b;
}

extern u32 func_02003ffc(void);
extern void func_02002a04(void *);
extern void func_020029d0(void *);
extern void func_02004010(u32);
void func_02009cc4(void)
{
    u8 *b = (u8 *)data_02077380;
    void (*fn)(u32);
    u32 arg;
    u32 r4;
    u32 *flags;

    fn = (void (*)(u32)) *(u32 *)(b + 0x28);
    arg = *(u32 *)(b + 0x2c);
    *((u32 *) *(u32 *)b) = 0;
    r4 = func_02003ffc();
    flags = (u32 *)(b + 0x34);
    *flags = *flags & ~0xc;
    func_02002a04(b + 0xd4);
    if (*(u32 *)(b + 0x34) & 0x10)
    {
        func_020029d0(b + 0x3c);
        func_02004010(r4);
    }
    if (fn != 0)
    {
        fn(arg);
    }
}

int func_02009d48(void *param)
{
    Func02009d48State *s = (Func02009d48State *) data_02077380;
    u32 base;
    u32 offset;
    u32 count;
    u32 *pos;
    u32 *dst;
    u32 *rem;

    base = s->pos & ~0x1FF;
    if (base == *((u32 *) ((u8 *) param + 8)))
    {
        offset = s->pos - base;
        count = 0x200 - offset;
        if (count > s->rem)
        {
            count = s->rem;
        }
        func_02004588((u8 *) param + 0x20 + offset, s->dst, count);
        pos = &s->pos;
        dst = &s->dst;
        rem = &s->rem;
        *pos += count;
        *dst += count;
        *rem -= count;
    }
    return s->rem != 0;
}

void func_02009dec(u32 a, u32 b) {
    u32 status;
    status=func_0200577c(14,a,0);
    if(status) {
        do {
            WaitByLoop(b);
            status=func_0200577c(14,a,0);
        } while(status);
    }
}

void func_02009e50(void) {
    s32 v = *(volatile u16 *)0x027fffa8;
    if ((v & 0x8000) >> 15) func_020084fc();
    func_02009dec(1, 1);
    func_02004078();
}

void func_02009e90(u32 x) { data_02077ba4=x; }

void func_02009ea0(void *a, u32 b) {
    u32 fn;
    if ((b & 0x3f) == 0x11) {
        data_02077ba0 = 1;
        fn = data_02077ba4;
        if (fn != 0) {
            if (((u32 (*)(void))fn)() == 0) {
                return;
            }
        }
        func_02009e50();
        return;
    }
    func_02004078();
}

void func_02009f0c(void) {
    func_0200564c();
    func_02005858(14,func_02009ea0);
    data_02077ba4=0;
}

void func_02009f44(void)
{
  u16 *p = (u16 *) 0x27fff96;
  u16 v;
  u16 new_var;
  if ((*p) & 1U)
  {
    new_var = v;
    *p = (u16) (new_var & (~1U));
  }
}

void func_02009f60(u32 unused, u16 *ev, int flag)
{
    u8 *P;
    u32 *a;
    u16 i;
    u16 r6, r7, r8;
    u8 *r4, *r5;
    u16 *d;
    void (*h)(u16 *);

    if (flag != 0) return;
    P = *(u8 **)&data_02077bac;
    func_02003514(*(u32 *)(P + 0x10), 0x100);
    func_02003514(*(u32 *)(P + 4), 0xa00);

    if (ev[0] < 0x28) {
        if (ev[0] == 0xe && (u16)(ev[2] - 0xb) <= 1 && ev[1] == 0) {
            func_02003514(*(u32 *)(ev + 4), *(u16 *)(*(u32 *)(P + 4) + 0x46));
        }
        if (ev[0] == 2 && ev[1] == 0) {
            h = *(void (**)(u16 *))(P + 0x14 + ev[0] * 4);
            func_0200a4e8();
            if (h) h(ev);
            return;
        }
        h = *(void (**)(u16 *))(P + 0x14 + ev[0] * 4);
        if (h) h(ev);
        if (ev[0] == 8 || ev[0] == 0xc) {
            if (ev[0] == 8) {
                r5 = (u8 *)ev + 0xa;
                r4 = (u8 *)ev + 0x14;
                r8 = ev[4];
                r7 = ev[8];
                r6 = 0;
            } else {
                r7 = 0;
                r8 = ev[4];
                r6 = ev[8];
                r4 = (u8 *)0;
                r5 = (u8 *)ev + 0xa;
            }
            if (r8 == 7 || r8 == 9) {
                d = (u16 *)data_02077bec;
                d[0] = 0x82;
                d[1] = 0;
                d[2] = r8;
                *(u32 *)(d + 4) = 0;
                *(u32 *)(d + 6) = 0;
                d[8] = 0;
                d[9] = r7;
                d[0x10] = r6;
                d[0xd] = 0xffff;
                func_02004588(r5, data_02077c00, 6);
                if (r4 != 0) {
                    func_02004428(r4, data_02077c10, 0x18);
                } else {
                    func_02004410(0, data_02077c10, 0x18);
                }
                i = 0;
                do {
                    a = (u32 *)(P + i * 4);
                    d[3] = i;
                    if (a[0x2e] != 0) {
                        *(u32 *)(d + 0xe) = a[0x3e];
                        h = *(void (**)(u16 *))(P + i * 4 + 0xb8);
                        h(d);
                    }
                    i++;
                } while (i < 0x10);
            }
        }
    } else if (ev[0] == 0x80) {
        if (ev[1] == 0x13) func_02004078();
        h = *(void (**)(u16 *))(P + 0xb4);
        if (h) h(ev);
    } else if (ev[0] == 0x82) {
        a = (u32 *)(P + (ev[3] << 2));
        if (a[0x2e] != 0) {
            *(u32 *)(ev + 14) = a[0x3e];
            func_02003514(*(u32 *)(ev + 4), *(u16 *)(*(u32 *)(P + 4) + 0x46));
            h = *(void (**)(u16 *))(P + (ev[3] << 2) + 0xb8);
            h(ev);
        }
    } else if (ev[0] == 0x81) {
        ev[0] = 0xf;
        h = *(void (**)(u16 *))(ev + 10);
        if (h) h(ev);
    }

    func_02003514(*(u32 *)(P + 0x10), 0x100);
    func_02009f44();
}

int func_0200a284(int param_1, ...)
{
    int *ap;
    int ret;
    u32 h;
    int r;

    r = func_0200a388(param_1);
    if (r != 0) {
        return r;
    }
    func_02003514(((int *)data_02077bac)[1], 2);
    if (param_1 == 0) {
        return 3;
    }
    ret = 3;
    h = *(u16 *)((int *)data_02077bac)[1];
    ap = (int *)((u32)&param_1 & ~3);
    do {
        ap++;
        if (*ap == h) {
            ret = 0;
        }
        param_1--;
    } while (param_1 != 0);
    return ret;
}

int func_0200a32c(void) {
    extern u32 data_02077bac;
    int x = func_0200a388();
    if (x) return x;
    func_02003514(*(u32 *)(*(u8 **)&data_02077bac + 4), 2);
    return *(u16 *)(*(u32 *)(*(u8 **)&data_02077bac + 4)) <= 1 ? 3 : 0;
}

int func_0200a388(void) {
    if (data_02077ba8 != 0) return 0;
    return 3;
}

u32 func_0200a3a4(void) { return data_02077bac; }

int func_0200a3b4(u16 id, u16 n, ...) {
    u16 *buf;
    u32 *ap;
    int i;
    int r;
    if (!func_0200311c(&data_02077bb0, &buf, 0)) return 8;
    if (n == 0) {
        func_02003530(*(u32 *)(data_02077bac + 0xc), 0x100);
        func_02003514(buf, 0x100);
        func_02004338(*(u16 *)(data_02077bac + 0x960), *(u32 *)(data_02077bac + 0xc), buf, 0x100);
    }
    *buf = id;
    ap = (u32 *)((u32)&n & ~3) + 1;
    for (i = 0; i < n; i++) {
        ap += 1;
        ((u32 *)buf + i)[1] = ap[-1];
    }
    func_02003530(buf, 0x100);
    r = func_0200577c(10, buf, 0);
    func_020031cc(&data_02077bb0, buf, 1);
    return r < 0 ? 8 : 2;
}

void func_0200a4d0(int i,u32 v) { u32 *base=(u32 *)&data_02077bac; *(u32 *)(base[0]+i*4+0x14)=v; }

int func_0200a4e8(void) { extern int func_0200a388(void); extern int func_0200a284(); extern void func_02009f44(void); extern void func_02005858(int,int); extern unsigned int data_02077bac; extern unsigned short data_02077ba8; int x; if(func_0200a388()) return 3; x=((int (*)(u32,u32))func_0200a284)(1,0); if(x) return x; func_02009f44(); func_02005858(10,0); data_02077bac=0; data_02077ba8=0; return 0; }

extern u8 data_02077bc4[];
extern u8 data_02077c40[];
extern int func_02005830();
extern void func_0200438c();
extern void func_0200ab18();
extern void func_02003278();
extern void func_02009f60(u32 unused, u16 *ev, int flag);
int func_0200a55c(void *param, u32 n)
{
    int i;
    u8 *p;

    if (data_02077ba8 != 0) {
        return 3;
    }
    data_02077ba8 = 1;
    if (param == 0) {
        data_02077ba8 = 0;
        return 6;
    }
    if (n > 3) {
        data_02077ba8 = 0;
        return 6;
    }
    if (((u32)param & 0x1f) != 0) {
        data_02077ba8 = 0;
        return 6;
    }
    func_0200564c();
    if (func_02005830(10, 1) == 0) {
        data_02077ba8 = 0;
        return 4;
    }
    func_02003514(param, 0x1700);
    func_0200438c(n, param, 0, 0x1700);
    data_02077bac = (u32)param;
    *(u32 *)param = (u32)param + 0xa00;
    *((u32 *)data_02077bac + 1) = *(u32 *)data_02077bac + 0x100;
    *((u32 *)data_02077bac + 3) = *((u32 *)data_02077bac + 1) + 0xa00;
    *((u32 *)data_02077bac + 4) = *((u32 *)data_02077bac + 3) + 0x100;
    func_02009f44();
    *(u16 *)(data_02077bac + 0x960) = (u16)n;
    *(u32 *)(data_02077bac + 0x13c) = 0;
    for (i = 0; i < 16; i++) {
        func_0200ab18((u16)i, 0, 0);
    }
    func_02003278(&data_02077bb0, data_02077bc4, 10);
    p = data_02077c40;
    for (i = 0; i < 10; i++) {
        func_020031cc(&data_02077bb0, p, 1);
        p += 0x100;
    }
    func_02005858(10, func_02009f60);
    return 0;
}

u32 func_0200a72c(void) {
  u8 bytes[12];
  s32 i;
  u32 sum;
  func_020041b4(bytes);
  i = 0;
  sum = 0;
  for (; i < 6; i++) {
    sum = (u16)(sum + bytes[i]);
  }
  sum = (u16)(sum + *(u32 *)0x027ffc3c);
  sum = (u16)(sum * 7);
  return (u16)(((s32)sum % 20) + 200);
}

u32 func_0200a7d0(void) {
    u32 *p = (u32 *)func_0200a3a4();
    if (func_0200a388()) return 0;
    func_02003514(p[1], 2);
    switch (*(u16 *)p[1]) {
    case 9:
        func_02003514((u8 *)p[1] + 0x17e, 2);
        if (*(u16 *)((u8 *)p[1] + 0x17e) == 0) return 0;
    case 10:
    case 11:
        func_02003514((u8 *)p[1] + 0xb8, 2);
        return *(u16 *)((u8 *)p[1] + 0xb8);
    }
    return 0;
}

u16 func_0200a878(void) {
    if (func_0200a388()) return 0x8000;
    return *(volatile u16 *)0x027ffcfa;
}

extern u16 data_02077ba8;
/* 
 * data_02077bb0: 20-byte .bss structure used for string/data pointer operations
 */
struct {
    char field_0[0x14];   /* 20 bytes of .bss space */
} s_data_02077bb0;

/* 
 * data_02077bac: 4-byte .bss structure (character pointer)
 */
char s_data_02077bac[4];
extern u16 data_02077bb0;
extern u32 data_02077bac;
void func_02009910(u32 *param) {
    u32 *buf = param + 8;
    do {
        u32 a = data_02077380[6];
        u32 r1 = a & ~0x1ff;
        u32 *dst;
        u32 n;
        u32 st;
        if (r1 == a && (data_02077380[7] & 3) == 0 && data_02077380[8] >= 0x200) {
            dst = (u32 *)data_02077380[7];
        } else {
            dst = buf;
        }
        param[2] = r1;
        func_02009c24((r1 >> 8) | 0xb7000000, r1 << 24);
        *(volatile u32 *)0x40001a4 = param[1];
        n = 0;
        do {
            st = *(volatile u32 *)0x40001a4;
            if (st & 0x800000) {
                u32 v = *(volatile u32 *)0x4100010;
                if (n < 0x200) dst[n++] = v;
            }
        } while (st & 0x80000000);
        if (dst == (u32 *)data_02077380[7]) {
            data_02077380[6] += 0x200;
            data_02077380[7] += 0x200;
            data_02077380[8] -= 0x200;
            if (data_02077380[8] == 0) return;
        } else {
            if (func_02009d48(param) == 0) return;
        }
    } while (1);
}

u32 func_02003cf0(void);
u32 func_02003ffc(void);
void func_0200354c(u32, u32);
void func_02003574(u32, u32);
void func_02002368(u32, void (*)(void));
void func_020022fc(u32);
void func_02003568(void);
void func_02004010(u32);
void func_02009b58(void);
extern void func_01ff8000(void);
u32 func_02009a10(u32 *param_1)
{
  u32 *g = data_02077380;
  u32 ok2 = 0;
  u32 ret = 0;
  u32 ok1 = 0;
  u32 c = 0;
  u32 a = g[7];
  ok2 = 0;
  if ((g[7] & 3) == ok2)
  {
    if (g[9] <= 3)
    {
      c = 1;
      do
      {
      }
      while (ok2);
    }
  }
  if (c)
  {
    u32 size = g[8];
    u32 lo = func_02003cf0();
    u32 v = 1;
    u32 end = ((((((((((((a & 0xFFFFFFFFFFFFFFFF) & 0xFFFFFFFFFFFFFFFF) & 0xFFFFFFFFFFFFFFFF) & 0xFFFFFFFFFFFFFFFF) & 0xFFFFFFFFFFFFFFFF) & 0xFFFFFFFFFFFFFFFF) & 0xFFFFFFFFFFFFFFFF) & 0xFFFFFFFFFFFFFFFF) & 0xFFFFFFFFFFFFFFFF) & 0xFFFFFFFFFFFFFFFF) & 0xFFFFFFFFFFFFFFFF) & 0xFFFFFFFFFFFFFFFF) + size;
    u32 t = ok2;
    if (((!g) && (!g)) && (!g))
    {
    }
    if (end > ((u32) func_01ff8000))
    {
      if (a < 0x2000000)
      {
        t = v;
      }
    }
    if (!t)
    {
      if (lo < end)
      {
        if ((lo + 0x4000) > a)
        {
          v = ok2;
        }
      }
    }
    else
    {
      v = (v += 0);
    }
    if (v == ok2)
    {
      ok1 = 1;
    }
  }
  if (ok1)
  {
    if (((g[6] | g[8]) & 0x1ff) == ok2)
    {
      ok2 = 1;
    }
  }
  if (ok2)
  {
    if (g[8] != 0)
    {
      ret = 1;
    }
  }
  param_1[1] = ((*((volatile u32 *) 0x27ffe60)) & (~0x7000000)) | 0xa1000000;
  if (ret)
  {
    u32 irq = func_02003ffc();
    func_0200354c(g[7], g[8]);
    func_02003574(g[7], g[8]);
    func_02002368(0x80000, func_02009b58);
    func_02002280(0x80000);
    func_020022fc(0x80000);
    func_02003568();
    func_02004010(irq);
    ret++;
    ret--;
    func_02009bcc();
  }
  return ret;
}

