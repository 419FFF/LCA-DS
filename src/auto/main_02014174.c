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

char *func_02014174(int param_1, char *param_2, u32 param_3, u32 param_4, int param_5, int param_6, u32 p7, u32 p8, u32 p9)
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
    switch (local_3) {
    case 0x58:
    case 0x78:
        unaff_r8 = 0x10;
        local_7 = 0;
        break;
    case 0x64:
    case 0x69:
        if (param_1 < 0) uVar2 = 1;
        unaff_r8 = 10;
        if (param_1 < 0) {
            param_1 = -param_1;
            local_44 = uVar2;
        }
        break;
    case 0x6f:
        unaff_r8 = 8;
        local_7 = 0;
        break;
    case 0x75:
        unaff_r8 = 10;
        local_7 = 0;
        break;
    }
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

extern u16 data_0204013c[];
u8 *func_020143d8(u8 *fmt, int *args, u32 *out)
{
    u8 buf[0x14];
    u8 *p = fmt + 1;
    int c;

    buf[0] = 1;
    buf[1] = 0;
    buf[2] = 0;
    buf[3] = 0;
    buf[4] = 0;
    *(int *)(buf + 8) = 0;
    *(int *)(buf + 0xc) = 0;

    if (*p == 0x25) {
        buf[5] = *p;
        out[0] = ((u32 *)buf)[0];
        out[1] = ((u32 *)buf)[1];
        out[2] = ((u32 *)buf)[2];
        out[3] = ((u32 *)buf)[3];
        return p + 1;
    }

    c = *p;
    for (;;) {
        int more = 0;
        if (c == 0x20) {
            buf[1] = 1;
            more = 1;
        } else if (c == 0x23) {
            buf[3] = 1;
            more = 1;
        } else if (c == 0x2b) {
            if (buf[1] != 1) buf[1] = 2;
            more = 1;
        } else if (c == 0x2d) {
            buf[0] = 0;
            more = 1;
        } else if (c == 0x30) {
            if (buf[0] != 0) buf[0] = 2;
            more = 1;
        }
        if (!more) break;
        c = *++p;
    }

    if (c == 0x2a) {
        *args += 4;
        *(int *)(buf + 8) = *(int *)(*args - 4);
        if (*(int *)(buf + 8) < 0) {
            *(int *)(buf + 8) = -*(int *)(buf + 8);
            buf[0] = 0;
        }
        c = *++p;
    }
    while (c < 0x80 && (data_0204013c[c] & 8)) {
        *(int *)(buf + 8) = *(int *)(buf + 8) * 10 + c - 0x30;
        c = *++p;
    }
    if (*(int *)(buf + 8) > 0x1fd) {
        buf[5] = 0xff;
        out[0] = ((u32 *)buf)[0];
        out[1] = ((u32 *)buf)[1];
        out[2] = ((u32 *)buf)[2];
        out[3] = ((u32 *)buf)[3];
        return p + 1;
    }

    if (c == 0x2e) {
        buf[2] = 1;
        c = *++p;
        if (c == 0x2a) {
            *args += 4;
            *(int *)(buf + 0xc) = *(int *)(*args - 4);
            if (*(int *)(buf + 0xc) < 0) buf[2] = 0;
            c = *++p;
        } else {
            while (c < 0x80 && (data_0204013c[c] & 8)) {
                *(int *)(buf + 0xc) = *(int *)(buf + 0xc) * 10 + c - 0x30;
                c = *++p;
            }
        }
    }

    switch (c) {
    case 0x68:
        buf[4] = 2;
        if (p[1] == 0x68) {
            buf[4] = 1;
            c = *++p;
        }
        c = *++p;
        break;
    case 0x6c:
        buf[4] = 3;
        if (p[1] == 0x6c) {
            buf[4] = 7;
            c = *++p;
        }
        c = *++p;
        break;
    case 0x6a:
        buf[4] = 8;
        c = *++p;
        break;
    case 0x4c:
        buf[4] = 4;
        c = *++p;
        break;
    case 0x74:
        buf[4] = 5;
        c = *++p;
        break;
    case 0x7a:
        buf[4] = 6;
        c = *++p;
        break;
    }
    buf[5] = c;

    switch (c) {
    case 0x64:
    case 0x69:
    case 0x6f:
    case 0x75:
    case 0x78:
    case 0x58:
        if (buf[4] == 8) {
            buf[5] = 0xff;
        } else if (buf[2] == 0) {
            *(int *)(buf + 0xc) = 1;
        } else if (buf[0] == 2) {
            buf[0] = 1;
        }
        break;
    case 0x41:
        if (buf[2] == 0) *(int *)(buf + 0xc) = 6;
        break;
    case 0x66:
    case 0x47:
        if (buf[2] == 0) *(int *)(buf + 0xc) = 6;
        break;
    case 0x65:
    case 0x46:
        if (buf[2] == 0) *(int *)(buf + 0xc) = 6;
        break;
    case 0x67:
        if (buf[2] == 0) *(int *)(buf + 0xc) = 1;
        break;
    case 0x63:
        if (buf[4] != 0) buf[5] = 0xff;
        break;
    case 0x70:
        *(int *)(buf + 0xc) = 8;
        break;
    case 0x73:
        if (buf[2] == 0) *(int *)(buf + 0xc) = 1;
        break;
    case 0x6e:
        buf[5] = 0xff;
        break;
    default:
        buf[5] = 0xff;
        break;
    }

    out[0] = ((u32 *)buf)[0];
    out[1] = ((u32 *)buf)[1];
    out[2] = ((u32 *)buf)[2];
    out[3] = ((u32 *)buf)[3];
    return p + 1;
}

int func_020149b4(int param_1) {
    int iVar1;
    int fn;

    if (param_1 < 1 || param_1 > 7) return -1;
    iVar1 = func_0200330c(data_02078a64);
    if (iVar1 == 0) {
        data_02078990[7] = data_020751d4.p->v;
        data_020789b4[7] = 1;
    } else if (data_02078990[7] == data_020751d4.p->v) {
        data_020789b4[7]++;
    } else {
        func_02003440(data_02078a64);
        data_02078990[7] = data_020751d4.p->v;
        data_020789b4[7] = 1;
    }
    fn = data_02078d8c[param_1 - 1];
    if (fn != 1) data_02078d8c[param_1 - 1] = 0;
    if (--data_020789b4[7] == 0) {
        func_020033cc(data_02078a64);
    }
    if (fn != 1 && (fn != 0 || param_1 != 1)) {
        if (fn == 0) func_0201227c(0);
        ((void (*)(int))fn)(param_1);
        return 0;
    }
    return 0;
}

char *func_02014b04(char *p, int c)
{
  u8 v = *p;
  c = (u8) c;
  p++;
  while (v != 0)
  {
    if (v == c)
    {
      return p - 1;
    }
    v = *p++;
  }
  return (c != 0) ? (0) : (p - 1);
}
