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
void func_0203aa84(void) {
    typedef struct {
        int b0 : 1;
        int b1 : 1;
        int b2 : 1;
        int b3 : 1;
    } Flags;
    typedef struct {
        u8 pad0[0xe0];
        u8 timer[0x28];
        Flags flags;
        u32 unk_10c;
        u32 unk_110;
        u8 pad114[0x20];
        s32 unk_134;
        s32 unk_138;
        u8 pad13c[8];
    } Entry;
    int i;
    int t;
    int v;
    Entry *p = (Entry *)data_020914a8;
    for (i = 0; i < 4; i++, p++) {
        if (p->flags.b0) {
            if (p->unk_10c == 0) {
                func_0203a9d8((void *)p);
            } else {
                if (p->flags.b2 && p->unk_110 != 0) {
                    func_020390b0((void *)p);
                    *(u32 *)(u32)(u64)(u32)&p->flags |= 2;
                    *(u32 *)(u32)(u64)(u32)&p->flags &= ~4;
                }
                if (p->flags.b1) {
                    func_0203ac30((void *)p->timer);
                    t = data_0203fd20[p->unk_134];
                    v = data_0203fd20[func_0203ac50((void *)p->timer) >> 8];
                    v += t;
                    if (v != p->unk_138) {
                        func_0203900c((void *)p, v);
                        p->unk_138 = v;
                    }
                    if (p->flags.b3 && func_0203ac18((int)p->timer) != 0) {
                        func_0203a9d8((void *)p);
                    }
                }
            }
        }
    }
}
