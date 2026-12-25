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
    u8 *p = data_020914a8;
    int i;
    for (i = 0; i < 4; i++) {
        struct { int b0:1; int b1:1; int b2:1; int b3:1; } *fl = (void *)(p + 0x108);
        if (fl->b0) {
            if (*(u32 *)(p + 0x10c) == 0) {
                func_0203a9d8(p);
            } else {
                if (fl->b2 && *(u32 *)(p + 0x110) != 0) {
                    func_020390b0(p);
                    fl->b1 = 1;
                    fl->b2 = 0;
                }
                if (fl->b1) {
                    int v;
                    s16 a;
                    func_0203ac30((u32 *)(p + 0xe0));
                    a = data_0203fd20[*(s32 *)(p + 0x134)];
                    v = func_0203ac50((s32 *)(p + 0xe0));
                    v = data_0203fd20[v >> 8] + a;
                    if (v != *(s32 *)(p + 0x138)) {
                        func_0203900c(p, v);
                        *(s32 *)(p + 0x138) = v;
                    }
                    if (fl->b3 && func_0203ac18((int)(p + 0xe0)) != 0) {
                        func_0203a9d8(p);
                    }
                }
            }
        }
        p += 0x144;
    }
}
