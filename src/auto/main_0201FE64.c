/* 34 functions from 0x0201F3AC to 0x02020390 (main), found by ds-decomp. */
#include "common.h"
typedef struct Vec3W { u32 x, y, z; } Vec3W;
extern u32 data_02078e18;extern u32 data_0208b288;
extern u32 data_0208b28c;
extern u32 data_020478a4;
extern const u8 data_02045cb4[];
extern u8 data_02077128[];
extern u32 data_0208b290;
extern u32 data_0208b954[];
extern u32 data_0204789c;
extern u32 data_020478a0;
extern void (*_L_0201f724)(u32, u32);
extern void (*_L_0201f7c4)(void*, int);
extern void (*_L_0201f7c8)(char*, u32);


extern void func_02033af0();

extern void func_0201bf84(int);

extern u32 data_0208b954[];
extern u32 data_0204789c;
extern u32 data_020478a0;
extern u32 data_0208b290;

void func_02020010(u8 *p){
    switch(p[0]){
    case 0: *(u8 *)(*(u32 *)&data_0208b288+0x158)=p[1]; break;
    case 1: *(u8 *)(*(u32 *)&data_0208b288+0x158)=*(u32 *)(*(u32 *)&data_02078e18+0x78); break;
    case 2: *(u8 *)(*(u32 *)&data_0208b288+0x158)=*(u32 *)(*(u32 *)&data_02078e18+0x7c); break;
    case 3: *(u8 *)(*(u32 *)&data_0208b288+0x158)=((u32 *)*(u32 *)&data_0208b290)[p[1]]; break;
    }
}

void func_020200a8(u8 *param){
    u8 *state=*(u8 **)&data_02078e18;
    if(((s32 *)(state+0x78))[param[0]]>param[1]) return;
    func_02033908(state+0xe4,param[2]);
}

void func_020200f4(u8 *param){
    u8 *state=*(u8 **)&data_02078e18;
    if(((s32 *)(state+0x78))[param[0]]<(s32)param[1]) return;
    func_02033908(state+0xe4,param[2]);
}

void func_02020140(u8 *param_1) {
  int *arr = *(int **)&data_0208b290;
  if (arr[param_1[0]] > param_1[1]) return;
  func_02033908((u8 *)*(u32 *)&data_02078e18 + 0xe4, param_1[2]);
}

void func_02020194(u8 *p) {
    s32 *tbl = (s32*)data_0208b290;
    if (tbl[p[0]] < p[1]) return;
    func_02033908((u32)data_02078e18 + 0xe4, p[2]);
}

void func_020201e8(u8 *arg) {
    u32 out[5];
    u32 value = ((u32 *)*(u32 *)&data_0208b28c)[*arg];
    func_02012a1c(out, (u32)&data_020478a4, value);
    func_02033af0(out);
}

extern u32 data_02078e18;
extern u32 data_0208b28c;
extern u32 data_0208b290;
extern u32 data_0208b288;
extern u32 data_0208b954[];
extern u32 data_020478a4;
extern u32 data_0204789c;
extern u32 data_020478a0;
extern const u8 data_02045cb4[];
extern u32 data_0208b294[];
extern unsigned char data_020916a8[];
extern u32 data_02020008[];
extern u32 func_02034638(u32, u32);
extern void func_0201980c(u32, u32, u32);
void func_0201fe64(u8 *p) {
    u8 *g = *(u8 **)&data_0208b288;
    u32 type = *(u8 *)(g + 0x158);
    u32 val = 0;
    if (*(u16 *)(g + 0x30) != 0) return;
    switch (p[0]) {
    case 0: val = p[1]; break;
    case 1: val = (u16)*(u32 *)(*(u8 **)&data_02078e18 + 0x78); break;
    case 2: val = (u16)*(u32 *)(*(u8 **)&data_02078e18 + 0x7c); break;
    case 3: val = (u16)(*(u32 **)&data_0208b290)[p[1]]; break;
    }
    if (type == 0x68 && val == 0x5d) val = 0x24;
    *(u32 *)(*(u8 **)&data_0208b288 + 0x1a8) = func_02034638(type, val);
    *(u32 *)(*(u8 **)&data_0208b288 + 0x1ac) = *(u32 *)&data_02078e18;
    *(u32 *)(*(u8 **)&data_0208b288 + 0xc) |= 8;
    if (*(u32 *)(*(u8 **)&data_0208b288 + 0x8) & 0x100) return;
    switch (*(u8 *)(*(u8 **)&data_0208b294 + 0x13d)) {
    case 0: func_0201980c(*(u32 *)&data_0208b294, 1, 0xf); break;
    case 1: func_0201980c(*(u32 *)&data_0208b294, 0x14, 0xf); break;
    case 2: func_0201980c(*(u32 *)&data_0208b294, 0x51, 0xf); break;
    case 3: func_0201980c(*(u32 *)&data_0208b294, 0x6d, 0xf); break;
    case 4: func_0201980c(*(u32 *)&data_0208b294, 0x78, 0xf); break;
    }
}
