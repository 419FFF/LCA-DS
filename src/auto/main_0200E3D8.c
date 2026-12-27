/* 13 functions from 0x0200D6E8 to 0x0200E45C (main), found by ds-decomp. */
#include "common.h"

void func_02004588(void *, void *, int);
code *UNRECOVERED_JUMPTABLE;

extern u16 data_02078754;
extern u16 data_02040118[3];
extern u32 data_0200dfb4;

extern void func_0200e214(u8 *, u32 *, u32 *, u32 *);
extern void func_02004588(void *, void *, int);

void func_0200e3d8(int *out, int src, u32 *mode) {
    u32 tmp[2];
    u32 *o;
    int i;
    void *hdr = (void *)(src + 0x160);
    mode = (u32 *)data_02040118;
    tmp[0] = 0x22c0000;
    out[0] = *(int *)(src + 0x24);
    out[1] = *(int *)(src + 0x34);
    o = (u32 *)(out + 3);
    for (i = 0; i < 3; i++) {
        func_0200e214((u8 *)src, mode, o, tmp);
        o += 4;
        mode++;
    }
    func_02004588(hdr, out + 15, 0x88);
}

