/* 17 functions from 0x0201A220 to 0x0201AFCC (main), found by ds-decomp. */
#include "common.h"

typedef struct { int x, y, z; } V3_adfc;
extern u32 data_02078e1c;
extern u32 data_02078e10;
extern u32 data_02078e20;
extern unsigned int data_0208b288;
extern u16 data_02078dcc;
extern u32 data_02078e04;

extern u16 data_02078de0;
extern u32 data_02078e4c;
extern u32 data_02078df0;
extern u32 data_02078dd4;

extern u32 data_02078e00;
extern u8 data_02078e24[16];
extern s32 data_02078dec[4];
extern s32 data_02078df8[4];
extern u8 data_02078ddc[4];
extern u16 data_02078dd0;
extern u32 data_02079074[512];

void func_0201a590(u32 value) {
    u16 index;
    u32 base;
    index = data_02078de0;
    base = data_02078e00;
    data_02078de0 = index + 1;
    *(u32 *)(base + index * 8 + 4) = value;
}

extern u16 data_02078de8;
extern u32 data_02078e14;
void func_0201a5bc(u32 value) {
    u16 index;
    u32 base;
    index = data_02078de8;
    base = data_02078e14;
    data_02078de8 = index + 1;
    *(u32 *)(base + index * 8 + 4) = value;
}

void func_0201a5e8(u8 *object)
{
  s32 *bounds;
  s32 x;
  s32 y;
  u16 index;
  u32 base;
  x = *((s32 *) (object + 0xc));
  if (x < ((s32 *) data_02078e24)[0])
  {
    goto reject;
  }
  if (x > ((s32 *) data_02078e24)[2])
  {
    goto reject;
  }
  y = *((s32 *) (object + 0x10));
  if (y < ((s32 *) data_02078e24)[1])
  {
    goto reject;
  }
  if (y > ((s32 *) data_02078e24)[3])
  {
    goto reject;
  }
  index = *((u16 *) data_02078dec);
  ;
  *((u16 *) data_02078dec) = index + 1;
  *((u32 *) (((*((u32 *) data_02078df8)) + (index * 8)) + 4)) = (u32) object;
  *((u32 *) (object + 0x64)) |= 0x10;
  return;
  reject:
  *((u32 *) (object + 0x64)) &= ~0x10;

}

void func_0201a924(u8 *self) {
    u32 value;
    if (*(u32 *)(self + 0xd0) == 0) return;
    *(u32 *)(self + 0x9c) = func_0201a9cc(self + 0x20);
    func_0201ae98(*(u32 *)(self + 0x9c));
    *(u8 *)(*(u32 *)(self + 0x9c) + 0x128) = 12;
    func_0201980c(*(u32 *)(self + 0x9c), *(u16 *)(self + 0x10c), 0);
    func_0201968c(*(u32 *)(self + 0x9c));
    if (*(u32 *)(self + 0xd0) != 0)
        func_02027960(self, self + 0x20, self + 0x14, *(u32 *)(self + 0xbc) + 0x10);
    *(u32 *)(*(u32 *)(self + 0x9c) + 0xa8) = (u32)self;
    value = *(u32 *)(*(u32 *)(self + 0x9c) + 0x64);
    *(u32 *)(*(u32 *)(self + 0x9c) + 0x64) = value | 0x20;
    value = *(u32 *)(*(u32 *)(self + 0x9c) + 0x64);
    *(u32 *)(*(u32 *)(self + 0x9c) + 0x64) = value & ~0x10000;
}

void func_0201ab1c(u32 value) {
    s16 idx;
    u16 tail;
    if (value == 0) return;
    tail = data_02078dd0;
    idx = *(s16 *)&data_02078ddc[0];
    idx = idx + 1;
    *(s16 *)&data_02078ddc[0] = idx;
    data_02078dd0 = tail - 1;
    data_02079074[*(s16 *)&data_02078ddc[0]] = value;
}

void func_0201ab78(u8 *p) { if (p) { p[0x12a]=1; func_0201ae98((int)p); } }

int func_0201ac10(u8 *param_1) {
  s16 iVar1;
  int var;
  
  if (*(s16 *)&data_02078ddc[0] < 1) return 0;
  
  iVar1 = *(s16 *)param_1;
  
  var = iVar1;
  if ((var >= 320 && var < 576)) {
    return ((int *)(&data_02079074))[var - 320];
  } else {
    return iVar1;
  }
}

void func_0201ac90(void) {
    u32 *base = (u32 *)data_02078e04;
    
    // Load counter value from offset 0xac of the object structure
    u32 obj_offset_ac = *(u32 *)(base + 0xac);
    
    if (obj_offset_ac == 0x13a) {
        // data_02079074 holds a function address, load and call it
        u32 func_addr = *data_02079074;  // dereference to get the actual address
        u32 next_offset = *(u32 *)(base + obj_offset_ac + 0xb0);
        ((void (*)(u32))func_addr)(next_offset);
    }
    
    data_02078dcc++;
}


extern unsigned int data_0208b288;
extern const s32 data_0204023c[3];
void func_0201ad78(u8 *p) {
    u8 *q = *(u8 **)(p + 0xbc);
    if (q) {
        *(s32 *)(p + 0xc) = *(s32 *)(*(volatile u32 *)&data_0208b288 + 0x34) + (*(s32 *)(p + 0x20) - (s32)q[0]);
        q = *(u8 **)(p + 0xbc);
        *(s32 *)(p + 0x10) = *(s32 *)(*(volatile u32 *)&data_0208b288 + 0x38) + (*(s32 *)(p + 0x24) - (s32)q[1]);
    } else {
        *(s32 *)(p + 0xc) = *(s32 *)(p + 0x20) + *(s32 *)(*(volatile u32 *)&data_0208b288 + 0x34);
        *(s32 *)(p + 0x10) = *(s32 *)(p + 0x24) + *(s32 *)(*(volatile u32 *)&data_0208b288 + 0x38);
    }
}

void func_0201adfc(unsigned char *p) {
    V3_adfc v = *(V3_adfc *)(p + 0x20);
    *(int *)(p + 0xc) = (v.x + v.z) * 2;
    *(int *)(p + 0x10) = v.y + (v.x - v.z);
    *(int *)(p + 0xc) >>= 8;
    *(int *)(p + 0x10) >>= 8;
    if (*(unsigned char **)(p + 0xbc) != 0) {
        *(int *)(p + 0xc) -= (*(unsigned char **)(p + 0xbc))[0];
        *(int *)(p + 0x10) -= (*(unsigned char **)(p + 0xbc))[1];
    }
}

int func_0201ae98(int object) {
 u8 *o=(u8*)object; u32 p; u16 *count;
 if(o[0x12b]==0)return 0;
 p=*(u32*)(o+0xb0);
 if(p) *(u32*)(p+0xac)=*(u32*)(o+0xac); else data_02078e1c=*(u32*)(o+0xac);
 p=*(u32*)(o+0xac);
 if(p) *(u32*)(p+0xb0)=*(u32*)(o+0xb0);
 count=&data_02078dcc;
 *(u16*)o=*(u16*)o; /* keep explicit sequence */
 o[0x12b]=0;
 *count=(u16)(*count-1);
 return 0;
}

void func_0201aef4(u8 *object) {
    u32 *head;
    if (object[0x12b] != 0)
        return;
    head = &data_02078e1c;
    *(u32 *)(object + 0xac) = *head;
    *head = (u32)object;
    *(u32 *)(object + 0xb0) = 0;
    if (*(u32 *)(object + 0xac) != 0)
        *(u32 *)(*(u32 *)(object + 0xac) + 0xb0) = (u32)object;
    object[0x13a] = 0;
    object[0x12b] = 1;
    data_02078dcc++;
}

int func_0201af50(void *p) { unsigned *g=(unsigned*)data_0208b288; const int *a=data_0204023c; int x=func_02012624(*(int*)((char*)p+12)-*(int*)((char*)g+0x34)-a[0]); int y=func_02012624(*(int*)((char*)p+16)-*(int*)((char*)g+0x38)-a[2]); int z=(x+y)>>2; if(z>63)z=63; return (63-z)&255; }
extern u16 data_020795f4;
extern u32 data_020795e0;
extern u32 data_02078e30;
extern u32 data_020795e8;
extern u32 data_0207906c;
extern u16 data_02079078;
u32 (*g_func_ptr_02078ddc)(void);  // code pointer offset in BSS
u32 g_func_ptr_02079064;           // function pointer at 0xc (u32) + padding  
u32 (*g_func_ptr_02078ddc)(void);  // pointer to function at 0x444
u32 data_02079060;                // counter pointer at 0x4 (u32) + padding

