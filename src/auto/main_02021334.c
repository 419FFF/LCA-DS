/* 23 functions from 0x02021334 to 0x02022208 (main), found by ds-decomp. */
#include "common.h"

extern unsigned int data_02078e18;
extern unsigned int data_0208b288;
extern unsigned int data_0208b290;
extern unsigned int data_0208b288;
extern unsigned int func_0201af50(unsigned int);
extern void func_02001204(unsigned char, unsigned int, int);
void func_0202154c(unsigned char *param_1) { if ((*(unsigned int *)(*(unsigned int *)&data_0208b288 + 0xc) & 0x200) != 0) { unsigned int value = func_0201af50(*(unsigned int *)&data_02078e18); func_02001204(*param_1, value, 0); } }

void func_020215fc(unsigned char *param_1) { unsigned int flags = *(unsigned int *)(*(unsigned int *)&data_0208b288 + 0xc); flags &= 0x200; if (flags != 0) { unsigned char value = *param_1; unsigned char *dst = (unsigned char *)*(unsigned int *)&data_02078e18; dst[0x13c] = value; } }

void func_02021628(void) {
    u32 flags = *(u32 *)data_02078e18;
    if (flags & 0x10) {
        // The target assembly starts with several loads that set up registers.
        // We assume the base pointer 'obj' is loaded or already available in r0/r1 for context matching.
        u32 *obj_ptr = (u32 *)data_0208b288;

        // The target uses PC-relative loads before stores. 
        // We stick to the high level logic but ensure types are solid.
        
        *(u16 *)((u8 *)obj_ptr + 0x2c) = 0x800;
        *(u16 *)((u8 *)obj_ptr + 0x2e) = 0;
    }
}

extern void func_02033908(void *, unsigned char);
extern void func_02021ab8(void);
extern unsigned int data_02079904;
extern unsigned int data_02079908;
void func_02021664(u8 *param_1) {
    u32 *p = (u32 *)data_02078e18;
    u32 *q = (u32 *)data_0208b290;
    u32 value = *(u32 *)((u8 *)p + param_1[0] * 4 + 0x78);
    u32 other = q[param_1[1]];
    if (value == other) {
        func_02033908((u8 *)p + 0xe4, param_1[2]);
    }
}

extern unsigned int data_0208b294;
extern unsigned int data_0208b280;
void func_020216c0(void) {
    u32 *flags = (u32 *)data_0208b288;
    u16 val = *(u16 *)(flags + 0x30);
    if (val != 0) func_0202fcb4((void *)*(u32 *)data_0208b294);
}

void func_02021704(void) {
    unsigned char *p = (unsigned char *)data_02078e18;
    p[0x128] = p[0x129];
}

void func_0202171c(void)
{
  s32 *bounds;
  s32 x;
  s32 left;
  s32 right;
  s32 top;
  s32 bottom;
  s32 z;
  u8 *obj;
  obj = (u8 *) (*((u32 *) (&data_0208b294)));
  bounds = *((s32 **) ((*((u32 *) (&data_02078e18))) + 0xc4));
  x = *((s32 *) (obj + 0x20));
  left = func_02012624(x - bounds[0]);
  right = func_02012624(x - bounds[2]);
  z = *((s32 *) (obj + 0x28));
  top = func_02012624(z - bounds[1]);
  bottom = func_02012624(z - bounds[3]);
  if (left < right)
  {
    left = left;
  }
  else
  {
    left = -right;
  }
  if (top < bottom)
  {
    top = top;
  }
  else
  {
    top = -bottom;
  }
  if (func_02012624(left) < func_02012624(top))
  {
    *((s32 *) (obj + 0x14)) -= left;
  }
  else
  {
    *((s32 *) (obj + 0x1c)) -= top;
  }
}

void func_020217c8(void) { return; }

void func_020217cc(u8 *param_1) {
    u8 *obj = (u8 *)*(u32 *)&data_0208b288;
    
    if (*param_1 == obj[0x12]) {
        return;
    }
    
    obj[0x12] = *param_1;
    func_02021ab8();
}

void func_0202180c(u8 *param_1) {
    *(u8 *)(*(u32 *)&data_02078e18 + 0x13e) = *param_1;
}

extern void func_02021b50(void);
extern void func_02021bac(unsigned int);
void func_02021824(unsigned char *param_1) {
    unsigned int *p = *(unsigned int **)&data_0208b294;
    if (*param_1 != 0) p[0x64 / 4] |= 0x80;
    else p[0x64 / 4] &= ~0x80;
}

void func_02021ab4(void)
{
  return;
}

void func_02021ab8(void) { register u32 state=*(u8 *)(*(u32 *)&data_0208b288+0x12); switch(state) { case 0:func_02021b50();break; case 1:func_02021b50();func_02021bac(0x1e1);break; case 2:func_02021b50();func_02021bac(0x1e2);break; case 3:func_02021b50();func_02021bac(0x1e3);break; } }

void func_02021b50(void) { register u32 active = *(u8 *)&data_02079904; u32 i; if (active) { for (i=0;i<8;i=(u16)(i+1)) func_0201ab78(((u32 *)&data_02079908)[i]); } *(u8 *)&data_02079904=0; }

void func_02021d98(u8 *p) { register u32 *g=(u32 *)&data_0208b288; register u32 f=*(u32 *)(*(u32 *)g+0xc); if((f&=0x10)!=0){*(s32 *)(p+0x20)=-0x40;return;} *(s32 *)(p+0x14)+=*(s32 *)(p+0x2c); *(s32 *)(p+0x18)+=*(s32 *)(p+0x30); *(s32 *)(p+0x20)=*(s32 *)(p+0x14)-*(s32 *)(*(u32 *)g+0x34); *(s32 *)(p+0x24)=*(s32 *)(p+0x18)-*(s32 *)(*(u32 *)g+0x38); }

void func_02021e04(u8 *param_1) {
    u32 flags = data_0208b280;
    if (flags & 7) return;
    *(s32 *)(param_1 + 0x20) = func_02033b70();
    *(s32 *)(param_1 + 0x24) = func_02033b70();
}

