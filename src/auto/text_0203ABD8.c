/* 31 functions from 0x0203AA84 to 0x0203B9CC (main), found by ds-decomp. */
#include "common.h"
extern u8 data_020914a8[1296];
extern const s16 data_0203fd20[128];
extern u8 data_020919b8[];
extern u8 data_020919bc[];


void func_0203adec(int p, int node);
int func_0203ae54();
void func_0203a9d8(void *param_1);
void func_020390b0(void *p);
void func_0203900c(void *p, s32 v);
void func_0203ac30(u32 *p);
s32 func_0203ac50(s32 *p);
int func_0203ac18(int param_1);
void func_0203af34(u32 *p, u32 a, u32 b, u32 c, u16 d);

int func_0203abd8(int param_1, int param_2)
{
  int *p;
  if (param_2 < 0)
  {
    return 0;
  }
  if ((unsigned) param_2 >= *(unsigned *) (param_1 + 0x1c))
  {
    return 0;
  }
  p = (int *) (param_1 + 0x20 + param_2 * 0xc);
  return *p == -1 ? 0 : (int) p;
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
