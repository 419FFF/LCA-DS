/* 13 functions from 0x0200D6E8 to 0x0200E45C (main), found by ds-decomp. */
#include "common.h"

void func_02004588(void *, void *, int);
code *UNRECOVERED_JUMPTABLE;

extern u16 data_02078754;
extern u16 data_02040118[3];
extern u32 data_0200dfb4;

typedef struct { u32 addr; u32 size; } RomSection;
typedef struct { u32 isArm7 : 1; } SegmentFlags;
typedef struct { u32 dst; u32 src; u32 size; u32 isArm7 : 1; } LoadSegment;

#pragma opt_propagation off
void func_0200e214(u8 *p, u32 *mode, u32 *o, u32 *tmp)
{
    LoadSegment *seg = (LoadSegment *)o;
    SegmentFlags *flags;

    switch (*mode) {
    case 0: {
        RomSection *s = (RomSection *)p;
        s -= -5;
        if (s->addr >= 0x2000000 && s->addr < 0x22c0000 && s->addr + s->size <= 0x22c0000) {
            seg->size = s->size;
            seg->src = s->addr;
            seg->dst = seg->src;
            flags = (SegmentFlags *)seg;
            flags -= -3;
            flags->isArm7 = 0;
        } else {
            func_02004078();
        }
        break;
    }
    case 1: {
        int move;
        int err;
        u32 end;
        u32 base;
        u32 len;
        RomSection *s = (RomSection *)p;
        s -= -7;
        base = s->addr;
        len = s->size;
        end = base + len;
        err = 0;
        move = 0;
        if (base >= 0x2000000 && base < 0x23fe800) {
            if (end > 0x2300000) {
                if (end < 0x23fe800 && len <= 0x40000) {
                    move = 1;
                } else {
                    err = 1;
                }
            }
        } else if (base >= 0x37f8000 && base < 0x380f000) {
            if (end <= 0x380f000) {
                move = 1;
            } else {
                err = 1;
            }
        } else {
            err = 1;
        }
        if (err == 1) {
            func_02004078();
        }
        seg->size = s->size;
        seg->src = s->addr;
        if (!move) {
            seg->dst = seg->src;
        } else {
            seg->dst = *tmp;
            *tmp += seg->size;
        }
        flags = (SegmentFlags *)seg;
        flags -= -3;
        flags->isArm7 = 1;
        break;
    }
    case 2:
        seg->size = 0x160;
        seg->src = 0x27ffe00;
        seg->dst = seg->src;
        flags = (SegmentFlags *)seg;
        flags -= -3;
        flags->isArm7 = 0;
        break;
    }
}
extern void func_0200e214(u8 *, u32 *, u32 *, u32 *);
extern void func_02004588(void *, void *, int);
