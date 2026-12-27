/* 11 functions from 0x02014174 to 0x02014EE0 (main), found by ds-decomp. */
#include "common.h"

typedef struct { u32 x; u32 y; } Pair_02014dd4;

int func_02014b40(const u8 *s1, const u8 *s2) {
    u32 c1, c2, n;
    c1 = *s1;
    c2 = *s2;
    if ((c2 = c1 - c2) != 0) return c2;
    n = (u32)s1 & 3;
    if (((u32)s2 & 3) == n) {
        if (n != 0) {
            if (c1 == 0) return 0;
            for (n = 3 - n; n != 0; n--) {
                u32 a = *++s1;
                u32 b = *++s2;
                if ((b = a - b) != 0) return b;
                if (a == 0) return 0;
            }
            s1++;
            s2++;
        }
        c1 = *(u32 *)s1;
        n = *(u32 *)s2;
        if (((c1 + 0xfefefeff) & 0x80808080) == 0) {
            while (c1 == n) {
                c1 = *(u32 *)(s1 += 4);
                n = *(u32 *)(s2 += 4);
                if ((c1 + 0xfefefeff) & 0x80808080) goto reload;
            }
            s1--;
            s2--;
            goto bytes;
        }
    reload:
        c1 = *s1;
        c2 = *s2;
        if ((c2 = c1 - c2) != 0) return c2;
    }
bytes:
    if (c1 == 0) return 0;
    do {
        u32 a = *++s1;
        u32 b = *++s2;
        if ((b = a - b) != 0) return b;
        c1 = a;
    } while (c1 != 0);
    return 0;
}
