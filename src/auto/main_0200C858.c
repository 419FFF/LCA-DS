/* 13 functions from 0x0200C858 to 0x0200D6E8 (main), found by ds-decomp. */
#include "common.h"

int func_0200c858(int param_1, int param_2)
{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE_00;

  iVar1 = func_0200a32c();
  if (iVar1 != 0) {
    return iVar1;
  }
  if ((param_2 != 0) && (param_2 != 1)) {
    return 6;
  }
  func_0200a4d0(0x19, param_1);
  iVar1 = func_0200a3b4(0x19, 1, param_2);
  if (iVar1 == 0) {
    return 2;
  }
  return iVar1;
}

void func_0200c990(int param_1, int param_2)
{
  unsigned short *local_8;
  
  local_8 = (unsigned short *)&param_2;
  *(short *)local_8 = param_2 & 0xff;
  func_0200dbf0(param_1, 13, local_8);
}

unsigned int func_0200c9b4(unsigned int param_1)
{
  if (param_1 >= 1 && param_1 <= 15) {
    return 1;
  }
  return 0;
}

unsigned int func_0200c9d0(unsigned int param_1, unsigned int param_2)
{
  if (param_2 <= param_1) {
    param_2 = param_1;
  }
  return param_2;
}

extern u32 data_02078754;
int func_0200d0e4(u8 a, u32 b);
void func_0200ca50(void) {
  u16 local_storage[12];
  s32 value = 0;
  s32 size = 10;
  
  func_02004410(value, &local_storage[0], size);
}

extern u32 data_02078754;
extern u32 data_020473b8;
int func_0200d0e4(u8 a,u32 b) { u8 buf[8]; buf[0]=a; func_02011a1c(buf,data_02078754); return func_0200ecc0(6,b,data_02078754); }
void func_0200ce98(void *arg) {
 u8 buf[72]; u32 *p=*(u32**)((u8*)arg+0x10); u32 res;
 func_020071f4(buf+4);
 res=func_02006c1c(data_020473b8,3);
 *(u32*)buf=0xffffffff;
 if(func_02006f68(buf+4,res,p[0],p[0]+p[1],0xffffffff)) {
  res=func_02006d90(buf+4,p[2],p[1]);
  if(p[1]==res)p[3]=2;
  func_02006e4c(buf+4);
 }
 if(p[3]!=2)func_02004078();
}
void func_0200d128(void *arg) {
 u32 *base=(u32*)&data_02078754; u16 i=0; u32 stride=0x5cc;
 do { u32 p=*base+i*stride; if(*(u8*)(p+0x1d4a))*(u16*)(p+0x1d42)=0; i=(u16)(i+1); } while(i<16);
 for(i=1;i<16;i++) {
  u16 *p=func_0200a8a4(arg,i);
  if(p==0) continue;
  if(*p==0xffff) continue;
  if(*p==0) continue;
  func_0200d1d0(p,i);
 }
}
