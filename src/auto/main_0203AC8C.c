/* 31 functions from 0x0203AA84 to 0x0203B9CC (main), found by ds-decomp. */
#include "common.h"
extern u8 data_020914a8[1296];
extern const s16 data_0203fd20[128];
extern u8 data_020919b8[];
extern u8 data_020919bc[];


void func_0203adec(int p, int node);
void func_0203ae54(int p, int node);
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
    *(u16 *)(u32)(u64)(u32)((u8 *)p+8) -= 1;
}

typedef struct { void *prev; void *next; } FndLink_0203adec;
typedef struct { void *head; void *tail; u16 count; u16 offset; } FndList_0203adec;
static inline FndLink_0203adec *GetLink_0203adec(FndList_0203adec *list, void *obj)
{
    return (FndLink_0203adec *)((u32)obj + list->offset);
}

void func_0203ad78(u32 *p, u32 *node, u32 *replacement)
{
    FndList_0203adec *list = (FndList_0203adec *)p;

    if (node == 0) {
        func_0203ae54((int)p, (int)replacement);
    } else if (node == list->head) {
        func_0203adec((int)p, (int)replacement);
    } else {
        FndLink_0203adec *link = GetLink_0203adec(list, replacement);
        void *prev = GetLink_0203adec(list, node)->prev;
        FndLink_0203adec *prevLink = GetLink_0203adec(list, prev);

        link->prev = prev;
        link->next = (void *)node;
        prevLink->next = (void *)replacement;
        GetLink_0203adec(list, node)->prev = (void *)replacement;
        *(u16 *)(u32)(u64)(u32)&list->count += 1;
    }
}

void func_0203aec0(u32 *p, u32 *node);

#pragma opt_propagation off
void func_0203adec(int p, int node)
{
    FndList_0203adec *list = (FndList_0203adec *)p;
    FndLink_0203adec *link;
    if (list->head == 0) {
        func_0203aec0((u32 *)p, (u32 *)node);
        return;
    }
    link = GetLink_0203adec(list, (void *)node);
    link->prev = 0;
    link->next = list->head;
    GetLink_0203adec(list, list->head)->prev = (void *)node;
    list->head = (void *)node;
    *(u16 *)(u32)(u64)(u32)&list->count += 1;
}
#pragma opt_propagation reset
void func_0203ae54(int p, int node)
{
    FndList_0203adec *list = (FndList_0203adec *)p;
    FndLink_0203adec *link;
    if (list->head == 0) {
        func_0203aec0((u32 *)p, (u32 *)node);
        return;
    }
    link = GetLink_0203adec(list, (void *)node);
    link->prev = list->tail;
    link->next = 0;
    GetLink_0203adec(list, list->tail)->next = (void *)node;
    list->tail = (void *)node;
    *(u16 *)(u32)(u64)(u32)&list->count += 1;
}

void func_0203aec0(u32 *p, u32 *node)
{
    FndList_0203adec *list = (FndList_0203adec *)p;
    FndLink_0203adec *link = GetLink_0203adec(list, node);
    link->next = 0;
    link->prev = 0;
    list->head = node;
    list->tail = node;
    *(u16 *)(u32)(u64)(u32)&list->count += 1;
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
    p[0] = a;
    p[6] = b;
    p[7] = c;
    p[8] = 0;
    *(volatile u32 *)(u32)(u64)(u32)&p[8] &= ~0xff;
    *(volatile u32 *)(u32)(u64)(u32)&p[8] |= d & 0xff;
    func_0203af00(p + 3, 4);
    if (*(u32 *)data_020919b8 == 0) {
        func_0203af00((u32 *)data_020919bc, 4);
        *(u32 *)data_020919b8 = 1;
    }
    func_0203ae54(func_0203afc8(p), (int)p);
}
