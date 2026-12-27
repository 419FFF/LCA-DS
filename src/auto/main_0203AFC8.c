/* 31 functions from 0x0203AA84 to 0x0203B9CC (main), found by ds-decomp. */
#include "common.h"
extern u8 data_020914a8[1296];
extern const s16 data_0203fd20[128];
extern u8 data_020919b8[];
extern u8 data_020919bc[];


static inline void tstPos_0203b0e4(u8 *obj, s32 delta) {
    *(s32 *)(obj + 0x84) += delta;
}

void func_0203adec(int p, int node);
int func_0203ae54();
void func_0203a9d8(void *param_1);
void func_020390b0(void *p);
void func_0203900c(void *p, s32 v);
void func_0203ac30(u32 *p);
s32 func_0203ac50(s32 *p);
int func_0203ac18(int param_1);
void func_0203af34(u32 *p, u32 a, u32 b, u32 c, u16 d);

int func_0203afc8(unsigned int v)
{
    int p=(int)data_020919bc;
    int n=func_0203aff4(p,v);
    if(n) p=n+0xc;
    return p;
}

int func_0203aff4(int p, unsigned int v) {
    int n = func_0203acf0(p, 0);
    while (n != 0) {
        if (*(unsigned int *)(n + 0x18) <= v && v < *(unsigned int *)(n + 0x1c)) {
            int r = func_0203aff4(n + 0xc, v);
            if (r == 0) {
                r = n;
            }
            return r;
        }
        n = func_0203acf0(p, n);
    }
    return 0;
}

/* Frame heap: the allocator follows the common heap header. */
typedef struct {
    void *head;
    void *tail;
} FrameHeap;

static inline u32 GetUIntPtr(const void *ptr) {
    return (u32)ptr;
}

static inline void *AddU32ToPtr(const void *ptr, u32 value) {
    return (void *)(GetUIntPtr(ptr) + value);
}

static inline FrameHeap *GetFrameHeap(void *heap) {
    return (FrameHeap *)AddU32ToPtr(heap, 0x24);
}

static inline u32 RoundUp(u32 value, u32 alignment) {
    return (value + alignment - 1) & ~(alignment - 1);
}

static inline void *RoundUpPtr(const void *ptr, u32 alignment) {
    return (void *)RoundUp(GetUIntPtr(ptr), alignment);
}

static inline u32 GetPtrOffset(const void *start, const void *end) {
    return GetUIntPtr(end) - GetUIntPtr(start);
}

int func_0203b064(int p, int v) {
    u32 *q;
    u32 m, n, e, x;
    v = func_02012624(v);
    q = (u32 *)(s32)(s64)(s32)(p + 0x24);
    m = ~(v - 1);
    n = v - 1;
    e = q[1];
    x = (n + q[0]) & m;
    return x > e ? 0 : e - x;
}


extern int func_02012624(int);
extern int func_0203b184(int);
int func_0203b1b4(int *p);
void func_0203b0a4(void *p, unsigned int v) {
    if ((v & 1) != 0) func_0203b1b4(p);
    if ((v & 2) != 0) func_0203b184((int)p);
}

void func_0203b0e4(int p, int size, int count) {
    int q = p + 0x24;
    if (size == 0) size = 1;
    size = (size + 3) & ~3;
    if (count >= 0) {
        func_0203b248(q, size, count);
        return;
    }
    func_0203b1cc(q, size, -count);
}

void func_0203b12c(void) { func_0203af18(); }

extern int func_0203b2c8();
int func_0203b138(unsigned int p, unsigned int size, int flag) {
    unsigned int end = (size + p) & ~3u;
    unsigned int start = (p + 3) & ~3u;
    unsigned int len;
    if (start > end || (len = end - start) < 0x30) {
        return 0;
    }
    return func_0203b2c8(start, end, flag, len);
}

typedef struct Node_0203b184 {
    int unk_0;
    int unk_4;
    int value;
    struct Node_0203b184 *next;
} Node_0203b184;

typedef struct {
    int unk_0;
    int current;
    Node_0203b184 *head;
} Sub_0203b184;

typedef struct {
    u8 pad_0[0x1c];
    int value;
    int unk_20;
    Sub_0203b184 sub;
} List_0203b184;

int func_0203b184(int p) {
    List_0203b184 *list = (List_0203b184 *)p;
    Node_0203b184 *node;
    Sub_0203b184 *sub = &list->sub;
    int value;
    for (node = sub->head; node != 0; node = node->next) {
        node->value = list->value;
    }
    value = list->value;
    sub->current = value;
    return value;
}

#pragma opt_strength_reduction off
#pragma opt_common_subs off
