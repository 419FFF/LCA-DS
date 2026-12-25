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

typedef struct { int v; } Word_0203b1b4;

typedef struct Sub_0203b1b4 {
    int unk_0;
    int current;
    int head;
} Sub_0203b1b4;

typedef struct {
    u8 pad_0[0x18];
    int value;
    u8 pad_1c[8];
    Sub_0203b1b4 sub;
} List_0203b1b4;

static inline void initSub_0203b1b4(Sub_0203b1b4 *s, int v) {
    s->unk_0 = v;
    s->head = 0;
}

static inline Sub_0203b1b4 *getSub_0203b1b4(List_0203b1b4 *l) {
    return &l->sub;
}

static inline void writeInt_0203b1b4(int *a, int v) {
    *a = v;
}

static inline void initP_0203b1b4(int p) {
    int *q = (int *)(p + 0x24);
    q[0] = *(int *)(p + 0x18);
    q[2] = 0;
}

static inline Sub_0203b1b4 *subPtr_0203b1b4(int p) {
    return (Sub_0203b1b4 *)(p + 0x24);
}

static inline int initList_0203b1b4(List_0203b1b4 *l) {
    int *q = (int *)((char *)l + 0x24);
    q[0] = l->value;
    q[2] = 0;
    return 0;
}

extern int func_02012624(int);
extern int func_0203b184(int);
int func_0203b1b4(int p);

extern int func_0203b2c8();

#pragma optimization_level 2
typedef struct { int unk_0; int unk_4; int unk_8; } Unk0203b1b4;

static inline void func_0203b1b4_set(Unk0203b1b4 *d, int a, int c) {
    d->unk_0 = a;
    d->unk_8 = c;
}

#pragma opt_lifetimes off
#pragma opt_dead_assignments off
int func_0203b1b4(int p) {
    int *q = (int *)(p + 0x20);
    *++q = *(int *)(p + 0x18);
    q[2] = 0;
    return 0;
}
#pragma opt_dead_assignments reset
#pragma opt_lifetimes reset
