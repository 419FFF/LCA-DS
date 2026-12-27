/* 11 functions from 0x02014174 to 0x02014EE0 (main), found by ds-decomp. */
#include "common.h"

typedef struct { u32 x; u32 y; } Pair_02014dd4;

/* A parsed printf conversion specification. */
typedef struct {
    u8 justification; /* 0 left, 1 right, 2 zero fill */
    u8 sign;          /* 0 only minus, 1 plus, 2 space */
    u8 hasPrecision;
    u8 alternate;     /* '#' */
    u8 argSize;
    u8 conversion;
    int width;
    int precision;
} PrintFormat;

extern struct { int a, b; struct { char pad[0x6c]; int v; } *p; } data_020751d4;
extern int data_02078990[9], data_020789b4[9];
extern u8 data_02078a64[];
extern int data_02078d8c[7];
extern int func_0200330c(void *p);
extern void func_02003440(void *p);
extern void func_020033cc(void *p);
extern void func_0201227c(void *p);

u8 *func_02014174(int num, u8 *buff, PrintFormat format)
{
    u32 value = num;
    int base;
    int digit;
    int minus = 0;
    u8 *p = buff;
    int digits = 0;

    *--p = 0;
    if (value == 0 && format.precision == 0 && !(format.alternate && format.conversion == 'o')) {
        return p;
    }
    switch (format.conversion) {
    case 'd':
    case 'i':
        base = 10;
        if ((int)value < 0) {
            value = -value;
            minus = 1;
        }
        break;
    case 'o':
        base = 8;
        format.sign = 0;
        break;
    case 'u':
        base = 10;
        format.sign = 0;
        break;
    case 'x':
    case 'X':
        base = 16;
        format.sign = 0;
        break;
    }
    do {
        digit = value % base;
        value = value / base;
        if (digit < 10) {
            digit += '0';
        } else if (format.conversion == 'x') {
            digit += 'a' - 10;
        } else {
            digit += 'A' - 10;
        }
        *--p = digit;
        digits++;
    } while (value != 0);
    if (base == 8 && format.alternate && *p != '0') {
        *--p = '0';
        digits++;
    }
    if (format.justification == 2) {
        format.precision = format.width;
        if (minus || format.sign) {
            format.precision--;
        }
        if (base == 16 && format.alternate) {
            format.precision -= 2;
        }
    }
    if (buff - p + format.precision > 509) {
        return 0;
    }
    while (digits < format.precision) {
        *--p = '0';
        digits++;
    }
    if (base == 16 && format.alternate) {
        *--p = format.conversion;
        *--p = '0';
    }
    if (minus) {
        *--p = '-';
    } else if (format.sign == 1) {
        *--p = '+';
    } else if (format.sign == 2) {
        *--p = ' ';
    }
    return p;
}

extern u16 data_0204013c[];
u8 *func_020143d8(u8 *fmt, int *args, PrintFormat *out)
{
    u8 *p = fmt;
    int c;
    int more;
    PrintFormat f;

    f.justification = 1;
    f.sign = 0;
    f.hasPrecision = 0;
    f.alternate = 0;
    f.argSize = 0;
    f.width = 0;
    f.precision = 0;

    if ((c = *++p) == '%') {
        f.conversion = c;
        *out = f;
        return p + 1;
    }

    for (;;) {
        more = 1;
        switch (c) {
        case '-':
            f.justification = 0;
            break;
        case '+':
            f.sign = 1;
            break;
        case ' ':
            if (f.sign != 1) {
                f.sign = 2;
            }
            break;
        case '#':
            f.alternate = 1;
            break;
        case '0':
            if (f.justification != 0) {
                f.justification = 2;
            }
            break;
        default:
            more = 0;
            break;
        }
        if (!more) {
            break;
        }
        c = *++p;
    }

    if (c == '*') {
        *args += 4;
        f.width = *(int *)(*args - 4);
        if (f.width < 0) {
            f.justification = 0;
            f.width = -f.width;
        }
        c = *++p;
    } else {
        while ((c < 0 || c >= 0x80) ? 0 : (data_0204013c[c] & 8)) {
            f.width = f.width * 10 + (c - '0');
            c = *++p;
        }
    }
    if (f.width > 509) {
        f.conversion = 0xff;
        *out = f;
        return p + 1;
    }

    if (c == '.') {
        f.hasPrecision = 1;
        if ((c = *++p) == '*') {
            *args += 4;
            f.precision = *(int *)(*args - 4);
            if (f.precision < 0) {
                f.hasPrecision = 0;
            }
            c = *++p;
        } else {
            while ((c < 0 || c >= 0x80) ? 0 : (data_0204013c[c] & 8)) {
                f.precision = f.precision * 10 + (c - '0');
                c = *++p;
            }
        }
    }

    more = 1;
    switch (c) {
    case 'h':
        f.argSize = 2;
        if (p[1] == 'h') {
            f.argSize = 1;
            c = *++p;
        }
        break;
    case 'l':
        f.argSize = 3;
        if (p[1] == 'l') {
            f.argSize = 7;
            c = *++p;
        }
        break;
    case 'L':
        f.argSize = 8;
        break;
    case 'j':
        f.argSize = 4;
        break;
    case 'z':
        f.argSize = 5;
        break;
    case 't':
        f.argSize = 6;
        break;
    default:
        more = 0;
        break;
    }
    if (more) {
        c = *++p;
    }
    f.conversion = c;

    switch (c) {
    case 'd':
    case 'i':
    case 'u':
    case 'o':
    case 'x':
    case 'X':
        if (f.argSize == 8) {
            f.conversion = 0xff;
        } else if (!f.hasPrecision) {
            f.precision = 1;
        } else if (f.justification == 2) {
            f.justification = 1;
        }
        break;
    case 'f':
    case 'F':
        if (f.argSize == 2 || f.argSize == 4 || f.argSize == 5 || f.argSize == 6 || f.argSize == 7) {
            f.conversion = 0xff;
        } else if (!f.hasPrecision) {
            f.precision = 6;
        }
        break;
    case 'a':
    case 'A':
        if (!f.hasPrecision) {
            f.precision = 13;
        }
        if (f.argSize == 2 || f.argSize == 4 || f.argSize == 5 || f.argSize == 6 || f.argSize == 7
            || f.argSize == 1) {
            f.conversion = 0xff;
        }
        break;
    case 'g':
    case 'G':
        if (f.precision == 0) {
            f.precision = 1;
        }
    case 'e':
    case 'E':
        if (f.argSize == 2 || f.argSize == 4 || f.argSize == 5 || f.argSize == 6 || f.argSize == 7
            || f.argSize == 1) {
            f.conversion = 0xff;
        } else if (!f.hasPrecision) {
            f.precision = 6;
        }
        break;
    case 'p':
        f.conversion = 'x';
        f.alternate = 1;
        f.argSize = 3;
        f.precision = 8;
        break;
    case 'c':
        if (f.argSize == 3) {
            f.argSize = 9;
        } else if (f.hasPrecision || f.argSize != 0) {
            f.conversion = 0xff;
        }
        break;
    case 's':
        if (f.argSize == 3) {
            f.argSize = 9;
        } else if (f.argSize != 0) {
            f.conversion = 0xff;
        }
        break;
    case 'n':
        if (f.argSize == 8) {
            f.conversion = 0xff;
        }
        break;
    default:
        f.conversion = 0xff;
        break;
    }

    *out = f;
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
    if (fn == 1 || (fn == 0 && param_1 == 1)) return 0;
    if (fn == 0) func_0201227c(0);
    ((void (*)(int))fn)(param_1);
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
