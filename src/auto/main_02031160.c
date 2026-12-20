/* 6 functions from 0x02031160 to 0x020320B4 (main), found by ds-decomp. */
#include "common.h"

extern unsigned int **data_0208b288;
extern u32 data_0208af78[2];
extern u32 data_0208af60, data_0208af80, data_0208af10, data_0208af00, data_0208af74, data_0208af5c, data_0208af70, data_0208af6c;
extern void func_0201ab78(void);
extern int func_02028554(int *);
void func_02031d68(u8 *o) {
    extern u16 data_0208b26c;
    extern u32 data_0208af78[2];
    extern u16 data_0208af2c, data_0208af28, data_0208af24, data_0208af4c, data_0208af1c, data_0208af54;
    extern void func_0201980c(u8 *, u32, u32);
    extern void func_02001204();
    if (data_0208b26c & 1) {
        func_0201980c((u8 *)data_0208af78[0], *(u16 *)(data_0208af78[1] + 2), 0x19);
        if (*(u32 *)(o + 0x50) != data_0208af2c) { *(u32 *)(o + 0x70) = 0x10; return; }
        func_02001204(0x38, 0x3f, 0);
        *(u32 *)(o + 0x70) = 8;
        return;
    }
    if (data_0208b26c & 2) {
        func_0201980c((u8 *)data_0208af78[0], *(u16 *)(data_0208af78[1] + 4), 0x19);
        if (*(u32 *)(o + 0x50) != data_0208af28) { *(u32 *)(o + 0x70) = 0x10; return; }
        func_02001204(0x38, 0x3f, 0);
        *(u32 *)(o + 0x70) = 8;
        return;
    }
    if (data_0208b26c & 0x40) {
        func_0201980c((u8 *)data_0208af78[0], *(u16 *)(data_0208af78[1] + 6), 0x19);
        if (*(u32 *)(o + 0x50) != data_0208af24) { *(u32 *)(o + 0x70) = 0x10; return; }
        func_02001204(0x38, 0x3f, 0);
        *(u32 *)(o + 0x70) = 8;
        return;
    }
    if (data_0208b26c & 0x80) {
        func_0201980c((u8 *)data_0208af78[0], *(u16 *)(data_0208af78[1] + 8), 0x19);
        if (*(u32 *)(o + 0x50) != data_0208af4c) { *(u32 *)(o + 0x70) = 0x10; return; }
        func_02001204(0x38, 0x3f, 0);
        *(u32 *)(o + 0x70) = 8;
        return;
    }
    if (data_0208b26c & 0x20) {
        func_0201980c((u8 *)data_0208af78[0], *(u16 *)(data_0208af78[1] + 10), 0x19);
        if (*(u32 *)(o + 0x50) != data_0208af1c) { *(u32 *)(o + 0x70) = 0x10; return; }
        func_02001204(0x38, 0x3f, 0);
        *(u32 *)(o + 0x70) = 8;
        return;
    }
    if (data_0208b26c & 0x10) {
        func_0201980c((u8 *)data_0208af78[0], *(u16 *)(data_0208af78[1] + 12), 0x19);
        if (*(u32 *)(o + 0x50) != data_0208af54) { *(u32 *)(o + 0x70) = 0x10; return; }
        func_02001204(0x38, 0x3f, 0);
        *(u32 *)(o + 0x70) = 8;
    }
}

void func_02031fdc(unsigned char *a)
{
  volatile unsigned char pad;
  if (!(((unsigned int *) data_0208b288)[3] & 0x10))
  {
    func_0201ab78();
  }
  if ((*((int *) (a + 0xd0))) != 0)
  {
    unsigned short *cnt = (unsigned short *) (a + 0x100);
    *cnt = (*((unsigned short *) (a + 0x100))) + 1;
    if ((*((unsigned short *) (a + 0x100))) >= 0x22)
    {
      *((int *) (a + 0xd0)) = 0;
      *((unsigned short *) (a + 0x100)) = 0;
    }
  }
}

unsigned char func_0203203c(unsigned char *a)
{
    int v = *(int *)(a + 0xd0);
    v += ((signed char)a[0x13e]) * (a[0x12c] * 8 + 0x28);
    *(int *)(a + 0xbc) = v + a[0x12c] * 8;
    v += (*(unsigned short *)(a + 0x102) >> 8) * 8;
    func_02028554(&v);
    return (func_02028554(&v) & 1) ? 1 : 0;
}

