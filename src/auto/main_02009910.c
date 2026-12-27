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

extern u32 func_02003ffc(void);
extern void func_02002a04(void *);
extern void func_020029d0(void *);
extern void func_02004010(u32);
static inline void ClearFlags02009cc4(u32 *flags, u32 mask)
{
    *flags &= ~mask;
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
#pragma peephole on
#pragma opt_common_subs on
#pragma optimize_for_size on
void func_02009910(u32 *param)
{
  Func02009d48State *s = (Func02009d48State *) data_02077380;
  u32 *dst;
  u32 *buf = param + 8;
  u32 n;
  u32 st;
  u32 pos;
  u32 cmd;
  for (;;)
  {
    pos = s->pos & (~0x1FF);
    if (((pos != s->pos) || ((dst = (u32 *) s->dst, (((u32) dst) & 3) != 0))) || (s->rem < 0x200))
    {
      param[2] = pos;
      dst = buf;
    }
    cmd = pos >> 8;
    cmd |= 0xb7000000;
    func_02009c24(cmd, pos << 24);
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
    if (dst == ((u32 *) s->dst))
    {
      data_02077380[6] += 0x200;
      data_02077380[7] += 0x200;
      if ((data_02077380[8] -= 0x200) == 0)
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

}
#pragma optimize_for_size reset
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

