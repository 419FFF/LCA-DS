/* 11 functions from 0x02014174 to 0x02014EE0 (main), found by ds-decomp. */
#include "common.h"

typedef struct { u32 x; u32 y; } Pair_02014dd4;

char *func_02014b04(char *p,int c){
    u8 v = *p;
    if (v != 0) {
        p++;
        if ((u8)v == c) return p - 1;
        do {
            v = *(u8*)p++;
            if (v == 0) break;
        } while (1);
      }
      if (c == 0) return p - 1;
    return 0;
  }
