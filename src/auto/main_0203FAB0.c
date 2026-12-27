/* 4 functions from 0x0203F70C to 0x0203FC1C (main), found by ds-decomp. */
#include "common.h"
typedef struct { void *src; u16 size; u16 unk6; } Entry;
extern u8 data_02078dc8;
extern u16 data_02078df0;
extern Entry *data_02078e0c;
extern u16 data_02078dd4;
extern Entry *data_02078dfc;
extern u8 data_0208b554[512];
extern u8 data_0208b314[128];
extern u8 *data_0208b288;
extern void func_02004588();
extern void func_020013d0();

void func_0203f9fc(void);
void func_020274b4(void);
void func_0203f5c4(void);

extern u8 *data_02079a0c;
extern u8 *data_02079a08;

void func_0203fab0(void) {
    u16 off2;
    int j;
    int i;
    u16 off = 0;
    if (data_02078dc8 == 0) return;
    for (i = 0; i < data_02078df0; i++) {
        if (off + data_02078e0c[i].size >= 0x8000) break;
        func_02004588(data_02078e0c[i].src, 0x6400000 + off, data_02078e0c[i].size);
        off += data_02078e0c[i].size;
    }
    off2 = 0;
    for (j = 0; j < data_02078dd4; j++) {
        if (off2 + data_02078dfc[j].size >= 0x8000) break;
        func_02004588(data_02078dfc[j].src, 0x6600000 + off2, data_02078dfc[j].size);
        off2 += data_02078dfc[j].size;
    }
    func_020013d0(3, data_0208b554, 0x7000000, 0x400);
    func_020013d0(3, data_0208b314, 0x7000400, 0x80);
    if (data_0208b288[0x1a] != 5) data_02078dc8 = 0;
}

