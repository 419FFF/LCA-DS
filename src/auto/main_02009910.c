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
static inline void ClearFlags02009cc4(u32 *flags, u32 mask)
{
    *flags &= ~mask;
}

void func_02009cc4(void)
{
  u32 *base = data_02077380;
  u8 *b = (u8 *) data_02077380;
  void (*fn)(u32);
  u32 arg;
  u32 r4;
  fn = (void (*)(u32)) base[10];
  arg = base[11];
  *((u32 *) base[0]) = 0;
  r4 = func_02003ffc();
  r4 = func_02003ffc();
  *((u32 *) (b + 0x34)) &= ~0xc;
  func_02002a04(b + 0xd4);
  if ((*((u32 *) (b + 0x34))) & 0x10)
  {
    func_020029d0(b + 0x3c);
  }
  func_02004010(r4);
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
        {
            u32 *p = &s->pos;
            *p = *p + count;
        }
        {
            u32 *p = &s->dst;
            *p = *p + count;
        }
        {
            u32 *p = &s->rem;
            *p = *p - count;
        }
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

extern u8 data_02077bc4[];
extern u8 data_02077c40[];
extern int func_02005830();
extern void func_0200438c();
extern void func_0200ab18();
extern void func_02003278();
extern void func_02009f60(u32 unused, u16 *ev, int flag);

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
void func_02009910(u32 *param)
{
  u32 *buf = param + 8;
  u32 *new_var2;
  u32 (*new_var)[];
  new_var = &data_02077380;
  new_var2 = data_02077380;
  do
  {
    u32 a = new_var2[6];
    u32 r1 = a & (~0x1ff);
    u32 *dst;
    u32 n;
    u32 st;
    if (((r1 == a) && (((*new_var)[7] & 3) == 0)) && (new_var2[8] >= 0x200))
    {
      dst = (u32 *) new_var2[7];
    }
    else
    {
      dst = buf;
    }
    param[2] = r1;
    func_02009c24((r1 >> 8) | 0xb7000000, r1 << 24);
    *((volatile u32 *) 0x40001a4) = param[1];
    n = 0;
    do
    {
      st = *((volatile u32 *) 0x40001a4);
      if (st & 0x800000)
      {
        u32 v = *((volatile u32 *) 0x4100010);
        if (n < 0x200)
        {
          dst[n++] = v;
        }
      }
    }
    while (st & 0x80000000);
    if (dst == ((u32 *) new_var2[7]))
    {
      data_02077380[6] += 0x200;
      data_02077380[7] += 0x200;
      data_02077380[8] -= 0x200;
      if ((*new_var)[8] == 0)
      {
        return;
      }
    }
    else
      if (func_02009d48(param) == 0)
    {
      return;
    }
  }
  while (1);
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

