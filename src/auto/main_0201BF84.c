#include "common.h"
extern u32 data_0208b288;
extern u8 data_0208b294[16];

void func_0201c0c4(int param_1) {
  int data = data_0208b288;
  int *data_arr = (int *)data_0208b294;
  if (*(short *)(data_arr + 0x30) != 0) {
    *(int *)(param_1 + 0x34) = 0;
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x34);
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x30);
    return;
  }
  func_0201c914(param_1, data + 0x20);
}

u32 func_0201c810(u32 param_1,u32 param_2);
void func_0201c468(u8 *o) {
    int *e = (int *)(*(int *)(o + 0xc8) + o[0x135] * 0xc);
    if (o[0x136] == o[0x135]) {
        *(u32 *)(o + 0x64) |= 0x20000;
        if (o[0x136] == 0) {
            *(u32 *)(o + 0x64) |= 0x80000;
        }
        o[0x135] = o[0x135] + 1;
        if (o[0x135] == o[0x134]) {
            *(u32 *)(o + 0x64) |= 0x40000;
            o[0x135] = 0;
        }
        e = (int *)(*(int *)(o + 0xc8) + o[0x135] * 0xc);
    } else {
        *(u32 *)(o + 0x64) &= ~0xe0000;
        switch (*(s8 *)(o + 0x13e)) {
        case 0:
            if (*(int *)(o + 0x1c) >= e[2]) {
                *(int *)(o + 0x1c) = e[2];
                o[0x136] = o[0x135];
            }
            break;
        case 1:
            if (*(int *)(o + 0x14) >= e[0]) {
                *(int *)(o + 0x14) = e[0];
                o[0x136] = o[0x135];
            }
            break;
        case 2:
            if (*(int *)(o + 0x1c) <= e[2]) {
                *(int *)(o + 0x1c) = e[2];
                o[0x136] = o[0x135];
            }
            break;
        case 3:
            if (*(int *)(o + 0x14) <= e[0]) {
                *(int *)(o + 0x14) = e[0];
                o[0x136] = o[0x135];
            }
            break;
        }
    }
    func_0201c810((u32)o, (u32)e);
}

u32 func_0201c810(u32 param_1,u32 param_2) { u32 *struct_ptr = *(u32 **)(param_1 + 0x20); u32 val1 = *(u32 *)param_2; u32 val2 = *(u32 *)(param_2 + 0x8); u32 val3 = *(u32 *)(struct_ptr + 0x28); u32 val4 = *(u32 *)(struct_ptr + 0x64); return func_02001548(func_02012624(*(u32 *)param_1 - *(struct_ptr + 0x20)), func_02012624(val2 - *(u32 *)(*(u32 **)(param_1 + 0x74)))); }

int func_0201ca68(int param_1, int param_2) {
    u32 r7 = param_1;
    u32 r4 = *(u32 *)(param_2 + 0);
    u32 r5 = *(u32 *)(r4 + 0x20);
    u32 r8 = *(u32 *)(param_1 + 0x8);
    u32 r9 = *(u32 *)(param_1 + 0x28);
    int r6 = func_02012624(r5, r4);
    int r0 = func_02012624(r9, r8 >> 0xa);
    int r1 = func_020183a0(r6 << 8, r0);
    int r2 = func_020183a0(r0, r5);
    int r3 = func_02001548(0x2e0, r0 + r1);
    return r3;
}

void func_0201bf84(int param_1) { int data = *(int *)data_0208b294; if (*(short *)(param_1 + 0x30) != 0) { *(int *)(param_1 + 0x34) = 0; return; } func_0201c914(param_1, data); }

void func_0201c04c(int param_1) {
  unsigned short data_s = *(unsigned short *)(data_0208b288 + 0x30);
  int data = (int)data_s;

  int *data_arr = (int *)data_0208b294;
  if (*(short *)(data_arr + 0x30) != 0) {
    *(int *)(param_1 + 0x34) = 0;
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x34);
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x30);
    return;
  }

  func_0201ca68(param_1, data);
  func_0201c810(param_1, data);
}

