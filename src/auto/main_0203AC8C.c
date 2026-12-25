/* 31 functions from 0x0203AA84 to 0x0203B9CC (main), found by ds-decomp. */
#include "common.h"
extern u8 data_020914a8[1296];
extern const s16 data_0203fd20[128];
extern u8 data_020919b8[];
extern u8 data_020919bc[];


void func_0203adec(int p, int node);
int func_0203ae54();
void func_0203a9d8(void *param_1);
void func_020390b0(void *p);
void func_0203900c(void *p, s32 v);
void func_0203ac30(u32 *p);
s32 func_0203ac50(s32 *p);
int func_0203ac18(int param_1);
void func_0203af34(u32 *p, u32 a, u32 b, u32 c, u16 d);

void func_0203ac8c(s32 *p, s32 a, s32 b)
{
    p[0] = func_0203ac50(p);
    p[1] = a;
    p[3] = b;
    p[2] = 0;
}

void func_0203acbc(volatile u32 *p) {
    p[1] = 0;
    p[0] = p[1];
    p[3] = 0;
    p[2] = p[3];
}

int func_0203acdc(int param_1,int param_2) {
    if (param_2 == 0) return *(int *)(param_1 + 4);
    return *(int *)(param_2 + *(u16 *)(param_1 + 10));
}

u32 func_0203acf0(void *param_1, int param_2)
{
    if (param_2 == 0) return *(u32 *)param_1;
    return *(u32 *)(param_2 + *(u16 *)((u8 *)param_1+0xa) + 4);
}

void func_0203ad08(void *p, u32 *base)
{
    u16 off=*(u16 *)((u8 *)p+0xa);
    u32 *node=(u32 *)((u8 *)base+off);
    u32 next=node[0];
    if (next==0) {
        *(u32 *)p=node[1];
    } else {
        *(u32 *)(next+off+4)=node[1];
    }
    next=node[1];
    if (next==0) {
        *(u32 *)((u8 *)p+4)=node[0];
    } else {
        *(u32 *)(next+*(u16 *)((u8 *)p+0xa))=node[0];
    }
    node[0]=0;
    node[1]=0;
    ((u16 *)p)[4]--;
}

void func_0203ad78(u32 *p, u32 *node, u32 *replacement)
{
    u32 off;
    u16 *count;
    if(node==0) { func_0203ae54((int)p,(int)replacement); return; }
    if(node==(u32 *)p[0]) { func_0203adec((int)p,(int)replacement); return; }
    off=*(u16 *)((u8 *)p+0xa);
    count=(u16 *)((u8 *)p+8);
    {
        u32 following=*(u32 *)((u8 *)node+off);
        *(u32 *)((u8 *)replacement+off)=following;
        *(u32 *)((u8 *)replacement+off+4)=(u32)node;
        *(u32 *)((u8 *)following+off+4)=(u32)replacement;
        *(u32 *)((u8 *)node+*(u16 *)((u8 *)p+0xa))=(u32)replacement;
    }
    *count=*count+1;
}



typedef struct { void *prev; void *next; } FndLink_0203adec;
typedef struct { void *head; void *tail; u16 count; u16 offset; } FndList_0203adec;
static inline FndLink_0203adec *GetLink_0203adec(FndList_0203adec *list, void *obj)
{
    return (FndLink_0203adec *)((u32)obj + list->offset);
}

#pragma opt_propagation off
void func_0203adec(int p, int node)
{
  unsigned long new_var;
  if ((*((int *) p)) == 0)
  {
    func_0203aec0((u32 *) p, (u32 *) node);
    return;
  }
  {
    u32 *item = (u32 *) (node + (*((u16 *) (p + 0xa))));
    item[0] = 0;
    new_var = 0xFF;
    item[1] = *((u32 *) p);
    *((u32 *) ((*((u32 *) (p & new_var))) + (*((u16 *) (p + 0xa))))) = node;
    *((u32 *) p) = node;
    ++(*((u16 *) (p + 8)));
  }
}
#pragma opt_propagation reset
int func_0203ae54(int p, int node)
{
    u32 off;
    if (*(int *)p == 0) { return func_0203aec0((u32 *)p,(u32 *)node); }
    off=*(u16 *)(p+0xa);
    *(u32 *)(node+off)=*(u32 *)(p+4);
    *(u32 *)(node+off+4)=0;
    *(u32 *)(*(int *)(p+4)+*(u16 *)(p+0xa)+4)=(u32)node;
    *(u32 *)(p+4)=node;
    return ++*(u16 *)(p+8);
}

int func_0203aec0(u32 *p, u32 *node)
{
  volatile int pad;
  u32 off = *((u16 *) (((u8 *) p) + 0xa));
  u32 *item = (u32 *) (((u8 *) node) + off);
  u16 *new_var;
  item[0] = (item[1] = 0);
  p[1] = (p[0] = (u32) node);
  item[1] = 0;
  *((u16 *) (8 + ((u8 *) p))) = *new_var;
  off = *((u16 *) (((u8 *) p) + 8));
  if (!p)
  {
    new_var = &(*((u16 *) (((u8 *) p) + 8)));
  }
  *((u16 *) (((u8 *) p) + 8)) = off;
  *((u16 *) (((u8 *) p) + 8)) = off + 1;
  pad = 0;
  return (int) p;
}

void func_0203af00(u32 *p, u16 x)
{
    p[0] = 0;
    p[1] = 0;
    *(u16 *)((u8 *)p + 8) = 0;
    *(u16 *)((u8 *)p + 0xa) = x;
}

void func_0203af18(void *p)
{
    void *q = (void *)func_0203afc8(p);
    func_0203ad08(q, p);
}

void func_0203af34(u32 *p, u32 a, u32 b, u32 c, u16 d)
{
  int new_var;
  int new_var5;
  u32 *new_var4;
  u32 new_var2;
  u32 *new_var3;
  volatile u32 *w;
  new_var4 = (u32 *) data_020919b8;
  p[7] = c;
  p[6] = b;
  new_var2 = *new_var4;
  p[8] = 0;
  p[0] = a;
  w = &p[8];
  *w = (*w) & (~0xffu);
  new_var5 = 0xff;
  new_var = (*w = (*w) | (d & new_var5));
  func_0203af00(p + 3, 4);
  if (new_var2 == 0)
  {
    func_0203af00((u32 *) data_020919bc, 4);
    *(new_var3 = (u32 *) data_020919b8) = 1;
  }
  func_0203ae54(new_var = func_0203afc8(p), (int)p);
}
