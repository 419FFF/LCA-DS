/* 11 functions from 0x02014174 to 0x02014EE0 (main), found by ds-decomp. */
#include "common.h"

typedef struct { u32 x; u32 y; } Pair_02014dd4;

extern struct { int a, b; struct { char pad[0x6c]; int v; } *p; } data_020751d4;
extern int data_02078990[9], data_020789b4[9];
extern u8 data_02078a64[];
extern int data_02078d8c[7];
extern int func_0200330c(void *p);
extern void func_02003440(void *p);
extern void func_020033cc(void *p);
extern void func_0201227c(void *p);

char *func_02014174(int param_1, char *param_2, u32 param_3, u32 param_4, int param_5, int param_6)
{
    u32 uVar1;
    u32 uVar2;
    u32 uVar3;
    char *pcVar4;
    char *pcVar5;
    int unaff_r8;
    char cVar6;
    u32 local_44;
    char local_8;
    char local_7;
    u8 local_3;
    u32 val;
    u32 rem;

    local_44 = 0;
    uVar1 = param_3 >> 0x18;
    local_3 = (u8)(param_4 >> 8);
    local_7 = (char)(param_3 >> 8);
    uVar3 = 0;
    pcVar4 = param_2 - 1;
    *pcVar4 = 0;
    uVar2 = uVar3;
    if (param_1 == 0 && param_6 == 0 && (uVar1 == 0 || (uVar2 = uVar1, local_3 != 0x6f))) {
        return pcVar4;
    }
    if (local_3 < 0x6a) {
        if (local_3 < 0x69) {
            if (local_3 < 0x59) {
                if (local_3 != 0x58) goto L_284;
                goto L_27c;
            }
            if (local_3 != 100) goto L_284;
        }
        if (param_1 < 0) uVar2 = 1;
        unaff_r8 = 10;
        if (param_1 < 0) {
            param_1 = -param_1;
            local_44 = uVar2;
        }
    } else {
        if (local_3 < 0x70) {
            if (local_3 == 0x6f) {
                unaff_r8 = 8;
                local_7 = 0;
            }
            goto L_284;
        }
        if (local_3 > 0x78 || local_3 < 0x75) goto L_284;
        if (local_3 == 0x75) {
            unaff_r8 = 10;
            local_7 = 0;
            goto L_284;
        }
        if (local_3 != 0x78) goto L_284;
L_27c:
        unaff_r8 = 0x10;
        local_7 = 0;
    }
L_284:
    do {
        pcVar5 = pcVar4;
        uVar2 = uVar3;
        rem = (u32)param_1 % (u32)unaff_r8;
        val = (u32)param_1 / (u32)unaff_r8;
        param_1 = val;
        cVar6 = (char)rem;
        if (rem < 10) {
            cVar6 = cVar6 + '0';
        } else if (local_3 == 0x78) {
            cVar6 = cVar6 + 'W';
        } else {
            cVar6 = cVar6 + '7';
        }
        pcVar4 = pcVar5 - 1;
        *pcVar4 = cVar6;
        uVar3 = uVar2 + 1;
    } while (param_1 != 0);
    if (unaff_r8 == 8 && uVar1 != 0 && *pcVar4 != '0') {
        pcVar4 = pcVar5 - 2;
        *pcVar4 = '0';
        uVar3 = uVar2 + 2;
    }
    local_8 = (char)param_3;
    if (local_8 == 2) {
        if (local_44 != 0 || (param_6 = param_5, local_7 != 0)) {
            param_6 = param_5 - 1;
        }
        if (unaff_r8 == 0x10 && uVar1 != 0) {
            param_6 = param_6 - 2;
        }
    }
    if (0x1fd < param_6 + (param_2 - pcVar4)) {
        return 0;
    }
    for (; (int)uVar3 < param_6; uVar3 = uVar3 + 1) {
        pcVar4 = pcVar4 - 1;
        *pcVar4 = '0';
    }
    if (unaff_r8 == 0x10 && uVar1 != 0) {
        pcVar4[-1] = local_3;
        pcVar4 = pcVar4 - 2;
        *pcVar4 = '0';
    }
    if (local_44 == 0) {
        if (local_7 == 1) {
            pcVar4 = pcVar4 - 1;
            *pcVar4 = '+';
        } else if (local_7 == 2) {
            pcVar4 = pcVar4 - 1;
            *pcVar4 = ' ';
        }
    } else {
        pcVar4 = pcVar4 - 1;
        *pcVar4 = '-';
    }
    return pcVar4;
}

u8 *func_020143d8(u8 *fmt, int *args, u32 *out)
{
  return fmt;
}

char *func_02014b04(char *p, int c) {
    u8 v = *p++;
    u8 uc = (u8)c;
    if (v != 0) {
        if (v == uc) return p - 1;
        while ((v = *p++) != 0) {
        }
    }
    if (uc == 0) return p - 1;
    return 0;
}
