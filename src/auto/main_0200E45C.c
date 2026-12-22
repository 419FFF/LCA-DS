/* 18 functions from 0x0200E45C to 0x0200F428 (main), found by ds-decomp. */
#include "common.h"

void func_0200f22c(void);
void func_0200ef40(int a,int b,int c);

extern u8 data_020786c4[];
extern u8 data_020786e0[];
extern u8 data_020786ee[];
extern u8 data_020786e8[];
extern u8 data_020786f0[];
void func_0200ef10(void);

extern u32 data_02078754;
u32 func_0200e45c(int param_1, int param_2)
{
  u32 uVar2;
  u32 uVar4;
  u32 uVar7;
  int iVar5;
  int iVar6;
  uVar4 = func_02003ffc();
  iVar5 = func_0200f59c();
  if (iVar5 == 0)
  {
    func_02004010(uVar4);
    return 0;
  }
  iVar5 = *(int *) data_02078754;
  if (*(u8 *) (iVar5 + 0x1524) + 1 > 0x10)
  {
    func_02004010(uVar4);
    return 0;
  }
  uVar7 = 0;
  do
  {
    iVar6 = uVar7 * 0x1c4 + iVar5;
    if (*(int *) (iVar6 + 0x1d38) == param_1)
    {
      func_02004010(uVar4);
      return 0;
    }
    uVar2 = uVar7;
  } while (*(u8 *) (iVar6 + 0x1d4a) != 0 && (uVar7 = uVar7 + 1 & 0xff, uVar2 = 0xff, uVar7 < 0x10));
  if (uVar7 != 0x10)
  {
    return 0;
  }
  func_02004010(uVar4);
  return 0;
}

void func_0200e728(u32 *p, u32 start, u32 end, int clear) {
    u32 base = p[0];
    u32 size = p[3];
    if (start < 0x4000) start = 0x4000;
    if (end > 0x8000) end = 0x8000;
    if (start < base) start = base;
    if (end > base + size) end = base + size;
    if (start >= end) return;
    if (clear != 0) {
        func_020044f4(p[2] + start, 0, end - start);
    } else {
        func_02004588(p[1] + start, p[2] + start, end - start);
    }
}

u32 func_0200ebf4(void *param_1) {
    u8 buffer[0x64];
    u8 *ptr = (u8 *)0x027ffe00;
    u32 result = 0;

    if (param_1 != NULL) {
        u32 size = *(u32 *)((u8 *)param_1 + 0x28) - *(u32 *)((u8 *)param_1 + 0x20);
        u32 read = func_02006d90(param_1, buffer, 0x60);
        if (read >= 0x60) ptr = buffer;
        func_02006d24(param_1, size, 0);
    } else {
        // param_1 is NULL - just set up default values
        u32 size = 0;
        func_02006d24(NULL, size, 0);
    }
    
    if (ptr != NULL) {
        result = *(u32 *)(ptr + 0x2c) + 0x248 + *(u32 *)(ptr + 0x3c);
        if (result < 0x10000) result = 0x10000;
    } else {
        // ptr is NULL - set default value
        u32 size = 0x10000;
    }
    
    return result;
}

u32 func_0200ec78(u16 *param_1, int param_2) {
    u32 sum = 0;
    s32 count = param_2 >> 1;

    while (count > 0) {
        sum += *param_1++;
        count--;
    }

    sum = (sum & 0xFFFF) + (sum >> 16);
    sum = sum + (sum >> 16);
    return (u16)(sum ^ 0xFFFF);
}

void func_0200ecc0(int a,int b,void *c) { int t; t=(a+31)&~31; func_0200354c(c,t); func_02003568(); func_0200f644(c,a,b); }

void func_0200ecfc(int a, int b, u8 c) {
    u8 *p;
    u32 i;
    u32 cnt;
    u32 off;
    u16 z;
    u16 mask;
    u8 *q;
    u16 *pw;
    if (data_020786c4[0xe] != *(u8 *)(*(u32 *)(data_020786c4 + 4) + 0x4ac)) {
        func_0200ef10();
    }
    p = *(u8 **)(data_020786c4 + 4);
    data_020786e0[4] = (data_020786e0[4] & ~3) | 2;
    data_020786e0[5] = p[0x4ab];
    data_020786e0[6] = data_020786c4[0xe];
    *(u32 *)data_020786e0 = *(u32 *)(p + 0x4b0);
    data_020786e0[4] = (data_020786e0[4] & ~0xfc) | ((p[0x4ad] & 0x3f) << 2);
    data_020786e0[7] = data_020786c4[0x11]++;
    data_020786e0[10] = p[0x358];
    *(u16 *)(data_020786e0 + 12) = *(u16 *)(p + 0x35a);
    *(u16 *)(data_020786e0 + 14) = *(u16 *)(p + 0x35c);
    z = 0;
    func_02004410(z, data_020786f0, 0x58);
    mask = *(u16 *)(p + 0x4a8) ^ *(u16 *)(p + 0x35a);
    cnt = 0;
    q = data_020786f0;
    off = 0;
    for (i = 0; i < 0xf; i++) {
        if ((mask & (2 << i)) != 0) {
            func_02004428(p + 0x35e + off, q, 0x16);
            cnt++;
            q += 0x16;
            pw = (u16 *)(p + 0x4a8);
            *pw |= (2 << i);
            if (cnt == 4) break;
        }
        off += 0x16;
    }
    if (cnt < 4) {
        data_020786f0[cnt * 0x16] &= 0xf;
    }
    *(u16 *)(data_020786e0 + 8) = 0;
    *(u16 *)(data_020786e0 + 8) = func_0200ec78((u16 *)data_020786e8, 0x68);
    if (*(u16 *)(p + 0x4a8) == *(u16 *)(p + 0x35a)) {
        data_020786c4[0xc] = 1;
    }
    func_0200c8c8(0, data_020786e0, 0x70, a, b, (u8)(c | 2));
}

void func_0200ef10(void) { u32 x=*(u32 *)(data_020786c4+4); *(u16 *)(x+0x4a8)=1; x=*(u32 *)(data_020786c4+4); data_020786c4[14]=*(u8 *)(x+0x4ac); data_020786c4[12]=5; }

void func_0200ef40(int a, int b, int c) {
    u16 z;
    u8 *p;
    u32 base = *(u32 *)(data_020786c4 + 4) + 0x358;
    u32 cur = *(u32 *)(data_020786c4 + 8);
    if (cur + 0x62 <= base) {
        data_020786e0[0xc] = 0x62;
    } else {
        data_020786e0[0xc] = base - cur;
        *(volatile u16 *)&z = 0;
        func_02004410(*(volatile u16 *)&z, data_020786ee + data_020786e0[0xc], 0x62 - data_020786e0[0xc]);
        func_02004428(*(u32 *)(data_020786c4 + 8), data_020786ee, data_020786e0[0xc]);
    }
    data_020786e0[0xa] = data_020786c4[0xf];
    data_020786e0[0xb] = data_020786c4[0x10];
    p = *(u8 **)(data_020786c4 + 4);
    data_020786e0[4] = (data_020786e0[4] & ~3) | (p[0x4aa] & 3);
    data_020786e0[5] = p[0x4ab];
    data_020786e0[6] = data_020786c4[0xe];
    *(u32 *)data_020786e0 = *(u32 *)(p + 0x4b0);
    data_020786e0[4] = (data_020786e0[4] & ~0xfc) | ((p[0x4ad] & 0x3f) << 2);
    data_020786e0[7] = data_020786c4[0x11]++;
    *(u16 *)(data_020786e0 + 8) = 0;
    *(u16 *)(data_020786e0 + 8) = func_0200ec78((u16 *)data_020786e8, 0x68);
    data_020786c4[0xf]++;
    if (data_020786c4[0xf] < data_020786c4[0x10]) {
        *(u32 *)(data_020786c4 + 8) += 0x62;
    } else {
        data_020786c4[0xc] = 4;
    }
    func_0200c8c8(0, data_020786e0, 0x70, a, b, (u8)(c | 2));
}

void func_0200f0c0(void) { 
    u32 x; 
    u8 state = data_020786c4[12]; 
    if (state != 2) return; 
    x = *(u32 *)(data_020786c4 + 4); 
    if (*(u8 *)(x + 0x4aa) == 0) { 
        data_020786c4[16] = 9; 
        *(u32 *)(data_020786c4 + 8) = x; 
    } else { 
        *(u32 *)(data_020786c4 + 8) = x + 0x220; 
        data_020786c4[16] = 4; 
    } 
    data_020786c4[12] = 3; 
}

int func_0200f10c(void)
{
  unsigned int x;
  x = *((u32 *) (x + 0x4b4));
  if ((*((u32 *) (&data_020786c4[0]))) == 0)
  {
    return 0;
  }
  x = *((u32 *) (&data_020786c4[4]));
  if (x == 0)
  {
    return x;
  }
  if (x == 0)
  {
    return x;
  }
  *((u32 *) (&data_020786c4[4])) = x;
  func_0200f22c();
  data_020786c4[14] = *((u8 *) ((*((u32 *) (&data_020786c4[4]))) + 0x4ac));
  data_020786c4[12] = 2;
  return 1;
}

void func_0200f184(int a,int b,int c) { while(1){ switch(data_020786c4[12]){case 0: case 1: if(!func_0200f10c()) return; break; case 2: func_0200f0c0(); break; case 3: func_0200ef40(a,b,c); return; case 4: func_0200ef10(); break; case 5: func_0200ecfc(a,b,c); return; case 6: break; default: break;} } }

void func_0200f22c(void) {
    data_020786c4[0xd] = 0;
    data_020786c4[0xe] = 0;
    data_020786c4[0xf] = 0;
    data_020786c4[0x10] = 0;
    data_020786c4[0x11] = 0;
}

void func_0200f250(void) { *(u32 *)&data_020786c4[0]=0; *(u32 *)&data_020786c4[4]=0; data_020786c4[12]=1; func_0200f22c(); }

void func_0200f278(void *p) { void **head=(void **)&data_020786c4[0]; void *node=*head; if(node==0)*head=p; else { while(*(void **)((u8 *)node+0x4b4)!=0) node=*(void **)((u8 *)node+0x4b4); *(void **)((u8 *)node+0x4b4)=p; } *(void **)((u8 *)p+0x4b4)=0; }

int func_0200f2bc(u16 *p) { int n=0; while(*p++!=0)n++; return n; }

void func_0200f2e4(u8 *obj, void *arg, u32 flags, u16 value) { int i; u8 count = 1; u32 shifted; func_02004428(arg, obj + 0x35e, (void *)0x14a); for (i = 0; i < 15; i++) { shifted = 2 << i; if (flags & shifted) count++; } *(u8 *)(obj + 0x358) = count; *(u16 *)(obj + 0x35a) = flags | 1; *(u16 *)(obj + 0x35c) = value; obj[0x4ac]++; }

int func_0200f374(void *a,void *b,int flag) { u8 stack[0x48]; u32 size; if(flag)size=0x200;else size=0x20; if(flag)b=(u8 *)b+0x20; if(a==0)return 0; func_020071f4(stack); if(func_02006e98(stack,a)==0)return 0; if(size!=*(u32 *)(stack+0x24)-*(u32 *)(stack+0x20)){func_02006e4c(stack);return 0;} func_02006d90(stack,b,size); func_02006e4c(stack); return 1;}

