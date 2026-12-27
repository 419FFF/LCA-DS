/* 4 functions from 0x02013350 to 0x02014174 (main), found by ds-decomp. */
#include "common.h"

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


extern double sub_0801A398(double);
extern int sub_0801A12C(double, double);
extern int sub_0801A0E0(double, double);
extern char *sub_0801C378(void *, double, int, int, int *, char **, char **);

extern char *func_02013ad8(unsigned int a, unsigned int b, int c, unsigned int d, unsigned int e, unsigned int f, int g);

extern u64 func_02018198(u32 a, u32 b, u32 c, u32 d);
extern int func_020181a4(u32 a, u32 b, u32 c, u32 d);

u8 *func_02013e8c(s64 num, u8 *buff, PrintFormat format)
{
    u64 value = num;
    u64 base;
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
        if ((s64)value < 0) {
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

