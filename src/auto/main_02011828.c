/* 16 functions from 0x02010998 to 0x020118D8 (main), found by ds-decomp. */
#include "common.h"

typedef struct { u32 a; u32 f : 1; } S115dc;
typedef struct N448 { struct N448 *next; u32 flag : 1; u32 val : 31; u32 a; u32 b; } N448;
typedef struct { u8 pad[0x94]; N448 *head; N448 sentinel; } B448;
extern u32 data_02078780;
extern u32 data_02078784;
extern u32 data_02078788[3];
extern void func_020116ac();

extern void func_02010998(u16 *param_1);
extern u32 data_02078758;
extern u32 data_02078754;
typedef void (*S_VCall)(u32, u16 *);
void func_02011194(void);

u32 func_02011828(u8 *param_1, u32 param_2)
{
  int new_var2[2];
  s32 index;
  int *new_var;
  if (data_02078784 == 0)
  {
    return 0;
  }
  new_var2[1] = param_1[2];
  new_var = new_var2;
  if (new_var[1] > ((s32) data_02078788[1]))
  {
    return 0;
  }
  new_var2[0] = new_var2[1] * data_02078788[0];
  index = param_2 - 1;
  func_02004588(param_1 + 3, (data_02078784 + (index * 0x20)) + new_var2[0]);
  *((u32 *) ((data_02078784 + 0x1E0) + (index * 4))) |= 1 << new_var2[1];
  if (!func_020117c8(param_2))
  {
    return 0;
  }
  return data_02078784 + (index * 0x20);
}
