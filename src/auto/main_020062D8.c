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
void func_0200657c(unsigned char *p, unsigned int value);
extern u32 data_020400f4[];

void func_020062d8(unsigned char *p, unsigned short value)
{
  unsigned char *new_var4;
  volatile int pad;
  unsigned int new_var3;
  unsigned int *f;
  int new_var;
  unsigned int *new_var2;
  unsigned short *new_var5;
  *((unsigned short *) new_var4) = new_var;
  *f |= 4;
  f = (unsigned int *) (p + 0xc);
  new_var4 = p + 0x32;
  new_var2 = (unsigned int *) (p + 0x8);
  new_var3 = *new_var2;
  new_var = (*((unsigned int *) (p + 0x34)) = 0);
  *((unsigned int *) (p + 0x2c)) = new_var3;
  new_var5 = (unsigned short *) (p + 0x30);
  *((unsigned short *) new_var4) = new_var;
  *new_var5 = value;
  func_020063d8(p, 2);
  pad = new_var;
}
