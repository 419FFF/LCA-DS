/* 1 function from 0x0202CB80 to 0x0202D7B8 (main), found by ds-decomp. */
#include "common.h"

extern void func_02001204(int a, int b, int c);
extern void func_0201980c(int obj, int id, int arg);
extern void *func_0201a9cc(void *p);
extern void func_02019954(void *p, u16 v);
extern void func_02033a50(void *p, int v);
extern u8 data_02045f78[];
extern void *data_0208b28c;
extern void *data_0208b290;
extern void *data_0208b288;
extern void *data_02078e18;
void func_0202cb80(int param_1)
{
    u8 *p = (u8 *)param_1;
    u16 keys;
    s16 v;
    s32 *tbl;
    s32 idx;

    idx = p[0x13d] * 6;
    tbl = (s32 *)(data_02045f78 + idx);
    v = *(s16 *)(data_02045f78 + idx);
    keys = *(u16 *)(p + 0xfc);

    if ((keys & 0x1) && p[0x12f] && *(s32 *)(p + 0xa4) == 0) {
        *(void **)data_0208b28c = (void *)data_0208b28c;
        *(s16 *)(p + 0x100) = *(s16 *)((u8 *)tbl + 4);
        p[0x12f] = 0;
        *(s16 *)(p + 0x102) = 0;
        func_02001204(0x32, 0x3f, 0);
    }
    if (p[0x12f] == 0) {
        return;
    }
    if (p[0x130] != 0) {
        return;
    }
    if (keys & 0x2) {
        p[0x130] = 1;
    }
}
