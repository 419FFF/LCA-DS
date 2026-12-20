/* 18 functions from 0x0203E808 to 0x0203F70C (main), found by ds-decomp. */
#include "common.h"

int func_0203ea70(void *arg) {
    unsigned int stack[0x11]; int result; unsigned int length;
    func_020071f4(stack);
    if (func_02006e98(stack, arg) == 0) return 0;
    length = stack[9] - stack[8];
    if (length == 0) { func_02006e4c(stack); return 0; }
    result = func_02003ab8(0, ~0u, length);
    if (result == 0) { func_02006e4c(stack); return 0; }
    func_02006d90(stack, result, length);
    func_02006e4c(stack);
    return result;
}

void func_0203eb24(unsigned int arg) { extern unsigned int data_020952bc, data_020952b8; data_020952b8 = arg; if (data_020952bc != 0) func_0203d62c(); }

void func_0203eb64(unsigned int arg) { extern unsigned int data_020952bc, data_020952a4; data_020952a4 = arg; if (data_020952bc != 0) func_0203d644(); }

void func_0203eba4(unsigned int arg) { extern unsigned int data_020952bc, data_020952d8; data_020952d8 = arg; if (data_020952bc != 0) func_0203d65c(); }

int func_0203ebe4(unsigned int a, unsigned int b, unsigned int c) {
    extern unsigned int data_020952bc, data_020952a0, data_020952dc;
    unsigned int v = 0;
    int result = -1;

    if (data_020952bc != 0) {
        if (a & 0x80000000u) {
            v = data_020952a0;
            if (v == 0xffffffffu) {
                // result remains -1
            } else {
                result = func_0203e008(v & 0x7fffffffu, a, b, c);
            }
        } else {
            v = data_020952dc;
            if (v == 0xffffffffu) {
                // result remains -1
            } else {
                result = func_0203e008(v, a, b, c);
            }
        }
    }
    return result;
}

void func_0203ec80(void) {
extern unsigned int data_020952d8,data_020952a4,data_020952b8,data_020952d4,data_020952b4,data_020952d0,data_020952b0,data_020952bc,data_020952cc,data_020952dc,data_020952a0;
data_020952d8=64;data_020952a4=64;data_020952b8=64;data_020952d4=64;data_020952b4=0;data_020952d0=0;data_020952b0=0;data_020952bc=0xffffffff;data_020952cc=0xffffffff;data_020952dc=0xffffffff;data_020952a0=0;
}

extern unsigned int data_020952bc;
void func_0203ed24(void) {
    extern unsigned int data_020952bc;
    if (data_020952bc != 0) func_0203c4e0(0);
}

void func_0203ed5c(void) {
    extern unsigned int data_020952bc;
    if (data_020952bc != 0) {
        func_0203c4e0(1);
    }
}

unsigned int func_0203ed94(unsigned short (*items)[4], unsigned int count) {
    extern unsigned int data_0209a048;
    extern unsigned short data_0209a038, data_0209a03c;
    unsigned int i, result = ~0u;
    if (data_0209a048 != 0) {
        for (i = 0; i < count; i++) {
            unsigned short x0 = items[i][0], y0 = items[i][1];
            unsigned short x1 = items[i][2], y1 = items[i][3];
            if (data_0209a038 >= x0 && data_0209a038 < x1 &&
                data_0209a03c >= y0 && data_0209a03c < y1) {
                result = i;
                break;
            }
        }
    }
    return result;
}



extern unsigned int data_0208b288;
extern unsigned short data_04000054, data_04000050, data_04001054;
extern unsigned int data_02079928;
void func_0203f3d4(void) {
    func_0203f44c();
    if (*(u8 *)(*(u32 *)&data_0208b288 + 0x1a) == 3) {
        *(volatile u16 *)0x4000050 = 0xd7;
    } else {
        *(volatile u16 *)0x4000050 = 0xdf;
    }
    *(volatile u16 *)0x4000054 = **(u16 **)&data_0208b288;
    *(volatile u16 *)0x4001054 = (*(u16 **)&data_0208b288)[1];
    func_0203fab0();
}

int func_0203f44c(void) {
    extern unsigned char data_0208aeb4, data_020799cc, data_020799d8, data_020799d0;
    if (data_0208aeb4 == 0) {
        int k = 16 - *(unsigned short *)data_0208b288;
        *(volatile unsigned short *)0x5000000 = (unsigned short)(((unsigned short)((data_020799d8 * k) >> 4) << 10) | ((unsigned short)((data_020799d0 * k) >> 4) << 5) | (unsigned short)((data_020799cc * k) >> 4));
    }
}

extern u8 data_020799cc;
extern u8 data_020799d0;
extern u8 data_020799d8;
void func_0203f4e8(void)
{
  if (((*((u32 *) ((*((u8 **) (&data_0208b288))) + 0x0c))) & 0x10) == 0)
  {
    *((volatile u16 *) 0x05000000) = (u16) (((data_020799d8 << 10) | (data_020799d0 << 5)) | data_020799cc);
    if ((*((u16 *) ((*((u8 **) (&data_0208b288))) + 0x30))) >= 0x78)
    {
      *((volatile u16 *) 0x04000050) = 0xdf;
      *((volatile u16 *) 0x04000054) = *((u16 *) (*((u8 **) (&data_0208b288))));
    }
    else
    {
      *((volatile u16 *) 0x04000050) = 0x1242;
      *((volatile u16 *) 0x04000052) = 0x1003;
    }
  }
  data_020799d0 += 0;
  *((volatile u16 *) 0x04001054) = ((u16 *) (*((u8 **) (&data_0208b288))))[1];
  func_0203fab0();
}

