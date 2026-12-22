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
    volatile s32 *v = p;
    v[0]=func_0203ac50(p);
    v[1]=a;
    v[3]=b;
    v[2]=0;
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
    u8 *q;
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
    q = (u8 *)p + 8;
    *(u16 *)q = *(u16 *)q - 1;
}

void func_0203ad78(u32 *p, u32 *node, u32 *replacement)
{
    u32 off;
    u16 *count;
    if(node==0) { func_0203ae54(p,replacement); return; }
    if((u32 *)node==(u32 *)*(u32 *)p) { func_0203adec((int)p,replacement); return; }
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



void func_0203adec(int p, int node)
{
    u32 off;
    u32 *item;
    u32 *head;
    u16 *count;
    if (*(int *)p == 0) { func_0203aec0((u32 *)p,(u32 *)node); return; }
    count=(u16 *)(p+8);
    off=*(u16 *)(p+0xa);
    head=(u32 *)p;
    item=(u32 *)(node+off);
    item[0]=0;
    item[1]=head[0];
    *(u32 *)(head[0]+off)=node;
    head[0]=node;
    *count=*count+1;
}

int func_0203ae54(int p, int node)
{
    u32 off;
    u16 *cnt;
    if (*(int *)p == 0) { func_0203aec0((u32 *)p,(u32 *)node); return 0; }
    off=*(u16 *)(p+0xa);
    *(u32 *)(node+off)=*(u32 *)(p+4);
    *(u32 *)(node+off+4)=0;
    *(u32 *)(*(int *)(p+4)+*(u16 *)(p+0xa)+4)=(u32)node;
    *(u32 *)(p+4)=node;
    cnt=(u16 *)(p+8);
    *cnt += 1;
    return 0;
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

void func_0203af18(void)
{
    void *p = (void *)0;
    void *q = (void *)func_0203afc8(p);
    func_0203ad08(q, p);
}

void func_0203af34(u32 *p, u32 a, u32 b, u32 c, u16 d)
{
    volatile u32 *w;
    p[0] = a;
    p[6] = b;
    p[7] = c;
    p[8] = 0;
    w = &p[8];
    *w = *w & ~0xffu;
    *w = *w | (d & 0xff);
    func_0203af00(p + 3, 4);
    if (*(u32 *)data_020919b8 == 0) {
        func_0203af00((u32 *)data_020919bc, 4);
        *(u32 *)data_020919b8 = 1;
    }
    func_0203ae54((int)func_0203afc8(p), (int)p);
}
