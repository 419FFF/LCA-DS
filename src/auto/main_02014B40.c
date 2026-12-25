/* 11 functions from 0x02014174 to 0x02014EE0 (main), found by ds-decomp. */
#include "common.h"

typedef struct { u32 x; u32 y; } Pair_02014dd4;

int func_02014b40(const u8 *s1, const u8 *s2) {
    int c1, c2, n;
    u32 w1, w2;
    c1 = *s1;
    c2 = *s2;
    if ((c1 - c2) != 0) return c1 - c2;
    n = (u32)s1 & 3;
    if (((u32)s2 & 3) == n) {
        if (n != 0) {
            if (c1 == 0) return 0;
            n = 3 - n;
            while (n != 0) {
                c1 = *++s1;
                c2 = *++s2;
                if (c1 - c2 != 0) return c1 - c2;
                if (c1 == 0) return 0;
                n--;
            }
            s1++;
            s2++;
        }
        w1 = *(u32 *)s1;
        w2 = *(u32 *)s2;
        while (((w1 + 0xfefefeff) & 0x80808080) == 0) {
            if (w1 != w2) goto tail;
            s1 += 4;
            s2 += 4;
            w1 = *(u32 *)s1;
            w2 = *(u32 *)s2;
        }
        if (w1 != w2) {
            s1--;
            s2--;
        }
    }
tail:
    c1 = *s1;
    c2 = *s2;
    if (c1 - c2 != 0) return c1 - c2;
    if (c1 == 0) return 0;
    do {
        c1 = *++s1;
        c2 = *++s2;
        if (c1 - c2 != 0) return c1 - c2;
    } while (c1 != 0);
    return 0;
}
