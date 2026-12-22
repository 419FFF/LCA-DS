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
void func_0203aa84(void) {
    u8 *p = data_020914a8;
    int i;
    for (i = 0; i < 4; i++) {
        struct { int b0:1; int b1:1; int b2:1; int b3:1; } *fl = (void *)(p + 0x108);
        if (fl->b0) {
            if (*(u32 *)(p + 0x10c) == 0) {
                func_0203a9d8(p);
            } else {
                if (fl->b2 && *(u32 *)(p + 0x110) != 0) {
                    func_020390b0(p);
                    fl->b1 = 1;
                    fl->b2 = 0;
                }
                if (fl->b1) {
                    int v;
                    s16 a;
                    func_0203ac30((u32 *)(p + 0xe0));
                    a = data_0203fd20[*(s32 *)(p + 0x134)];
                    v = func_0203ac50((s32 *)(p + 0xe0));
                    v = data_0203fd20[v >> 8] + a;
                    if (v != *(s32 *)(p + 0x138)) {
                        func_0203900c(p, v);
                        *(s32 *)(p + 0x138) = v;
                    }
                    if (fl->b3 && func_0203ac18((int)(p + 0xe0)) != 0) {
                        func_0203a9d8(p);
                    }
                }
            }
        }
        p += 0x144;
    }
}

void func_0203aba0(void *param_1) {
        unsigned char *p = data_020914a8;
    int i = 0;
    do {
        func_0203aa1c(p, param_1);
        i++;
        p += 0x144;
    } while (i < 4);
}

int func_0203abd8(int param_1, int param_2)
{
  int new_var;
  int new_var3;
  int *p;
  int *new_var2;
  new_var = param_1;
  if (param_2 < 0)
  {
    return 0;
  }
  new_var = (unsigned) (*((int *) (new_var + 0x1c)));
  new_var3 = ((unsigned) param_2) >= new_var;
  if (new_var3)
  {
    return 0;
  }
  p = (int *) ((new_var + 0x20) + (param_2 * 0xc));
  if ((*p) == (-1))
  {
    return 0;
  }
  new_var2 = p;
  return (int) new_var2;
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
