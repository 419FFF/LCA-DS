/* 36 functions from 0x02039A94 to 0x0203AA84 (main), found by ds-decomp. */
#include "common.h"
typedef struct { u32 lo; u32 hi; } DecompPair8;
typedef struct { void *first; u16 ids[4]; } Func0203a500Item;
typedef struct { u32 b0 : 1; u32 b1 : 1; u32 b2 : 1; } Flags0203a8fc;
extern void func_0203ad08(void *, u32);
static inline void clearFlags_0203a8fc(Flags0203a8fc *f) { f->b0 = 0; f->b2 = 0; f->b1 = 0; }
static inline BOOL testFlag_0203a8fc(u32 flags, u32 mask) { return (flags & mask) ? TRUE : FALSE; }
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

extern void *func_0203a060(u32 *, u32, u32, u32, u32);
extern void func_02039998(void);
extern void func_0203998c(void);
extern void func_02039980(void);
extern int func_02006d24(void *, u32, u32);
extern u32 func_02006d90(void *, u32, u32);

extern void func_020048c4(u32, u32);
extern void func_020054e8(u32);

extern u8 *func_02039a6c(void);
extern u8 *func_020399e8(u32 a, void *b, u8 *c, u32 d);
extern void func_02003530(void *a, u8 *b);

extern void func_02005580(int, int, int);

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

int func_0203a71c(void *a, int b, int c, int d, int e, int f) {
    int p = func_02039bc0(e);
    int q;
    int r;
    if (!p) return 0;
    q = func_020399c0(*(void **)p);
    if (!q) return 0;
    r = func_0203abd8(q, f);
    if (!r) return 0;
    if (d < 0) d = *(unsigned char *)(r + 8);
    if (c < 0) c = *(unsigned short *)(r + 4);
    if (b < 0) b = *(unsigned char *)(r + 9);
    return func_0203a5e4(a, b, c, d, r, q, e, f);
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
#pragma optimization_level 1
#pragma peephole on
static volatile int func_0203a8ac(u32 param_1)
{
  extern void func_02039110(void);
  if (*(u32 *) (param_1 + 0x118) == 0)
  {
    return;
  }
  *(u32 *) (param_1 + 0x118) -= 1;
  if (*(u32 *) (param_1 + 0x118) != 0)
  {
    return;
  }
  func_02039110();
}
#pragma optimization_level reset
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
    value = 0xe0;
    return;
  }
  if (param_2 == 0)
  {
    func_0203a9d8(param_1);
    return;
  }
  func_0203ac8c(((char *) param_1) + value, 0);
  {
    u32 *p = (u32 *) (((char *) param_1) + 0x108);
    *p |= 8;
  }
  *((u32 *) (((char *) param_1) + 0x130)) = 0;
}

