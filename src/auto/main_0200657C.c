/* 19 functions from 0x02005A7C to 0x02006A24 (main), found by ds-decomp. */
#include "common.h"

void func_0200631c(void *, void *, unsigned int);
int func_020063d8(void *, int);
extern int func_02006c98(void *a, void *b, int c, void *d);
extern int func_02006c6c(void *a, void *b, int c, void *d);
void func_0200673c(void *param_1, int param_2);

int func_02003ffc(void);
void func_02004010(void *);
void func_02002a78(void *);
void func_020062d8(unsigned char *p, unsigned short value);
void func_0200657c(unsigned char *p, unsigned int value);
extern u32 data_020400f4[];

extern u32 data_020400f4[];
void func_0200657c(unsigned char *p, unsigned int value);

void func_0200657c(unsigned char *p, unsigned int value)
{
  int irq = func_02003ffc();
  unsigned char **new_var;
  func_020072a0(p);
  *((unsigned int *) (p + 0x14)) = value;
  *((unsigned int *) (0xc + p)) &= ~0xf;
  *((unsigned int *) (p + 0x14)) = value;
  new_var = &p;
  func_02002a04((*new_var) + 0x18);
  func_02004010((void *) irq);
}
