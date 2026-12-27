/* 4 functions from 0x02013350 to 0x02014174 (main), found by ds-decomp. */
#include "common.h"

extern double sub_0801A398(double);
extern int sub_0801A12C(double, double);
extern int sub_0801A0E0(double, double);
extern char *sub_0801C378(void *, double, int, int, int *, char **, char **);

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

typedef struct {
    u8 style;
    s16 digits;
} DecimalForm;

typedef struct {
    u8 sign;
    u8 pad;
    s16 exp;
    struct {
        u8 length;
        u8 text[36];
        u8 pad;
    } sig;
} DecimalText;

extern char data_02047698[], data_020476a0[], data_020476a8[], data_020476ac[];
extern char data_020476b0[], data_020476b8[], data_020476c0[], data_020476c4[];
extern char data_020476c8[];
extern double func_02014dfc(double x);
extern void func_020151c4(DecimalForm *form, double x, DecimalText *d);
extern char *func_02014ce0(char *dst, const char *src);
extern char *func_02014174(int num, char *buff, PrintFormat format);

char *func_02013ad8(double num, char *buff, PrintFormat format)
{
    DecimalForm form;
    PrintFormat expFormat;
    DecimalText dec;
    char *p;
    u8 c;
    u8 *b;
    int n;
    int bit;
    int i;
    u32 exponent;
    u8 *q;

    if (format.precision > 509) {
        return 0;
    }
    form.style = 0;
    form.digits = 32;
    func_020151c4(&form, num, &dec);

    if (0.0 == func_02014dfc(num)) {
        p = buff - 6;
        func_02014ce0(p, data_020476c8);
        return p;
    }
    if (dec.sig.text[0] == 'I') {
        if (dec.sign) {
            p = buff - 5;
            if (format.conversion == 'A') {
                func_02014ce0(p, data_02047698);
            } else {
                func_02014ce0(p, data_020476a0);
            }
        } else {
            p = buff - 4;
            if (format.conversion == 'A') {
                func_02014ce0(p, data_020476a8);
            } else {
                func_02014ce0(p, data_020476ac);
            }
        }
        return p;
    }
    if (dec.sig.text[0] == 'N') {
        if (dec.sign) {
            p = buff - 5;
            if (format.conversion == 'A') {
                func_02014ce0(p, data_020476b0);
            } else {
                func_02014ce0(p, data_020476b8);
            }
        } else {
            p = buff - 4;
            if (format.conversion == 'A') {
                func_02014ce0(p, data_020476c0);
            } else {
                func_02014ce0(p, data_020476c4);
            }
        }
        return p;
    }

    expFormat.justification = 1;
    expFormat.sign = 1;
    expFormat.hasPrecision = 0;
    expFormat.alternate = 0;
    expFormat.argSize = 0;
    expFormat.width = 0;
    expFormat.precision = 1;
    expFormat.conversion = 'd';

    q = (u8 *)&num;
    for (i = 0; i < 4; i++) {
        c = q[i];
        q[i] = q[7 - i];
        q[7 - i] = c;
    }
    exponent = ((u8 *)&num)[0] << 25;
    exponent |= ((u8 *)&num)[1] << 17;
    exponent = (exponent >> 21) & 0x7ff;
    p = ((char *(*)(int, char *, PrintFormat))func_02014174)(exponent - 1023, buff, expFormat);
    if (format.conversion == 'a') {
        *--p = 'p';
    } else {
        *--p = 'P';
    }

    b = (u8 *)(s32)(s64)(s32)&num;
    for (n = format.precision, bit = format.precision * 4 + 11; n >= 1; n--, bit -= 4) {
        if (bit < 64) {
            c = b[bit >> 3] >> (7 - (bit & 7));
            if ((bit & ~7) != ((bit - 4) & ~7)) {
                c |= (b[(bit >> 3) - 1] << 8) >> (7 - (bit & 7));
            }
            c &= 0xf;
            if (c < 10) {
                c += '0';
            } else if (format.conversion == 'a') {
                c += 'a' - 10;
            } else {
                c += 'A' - 10;
            }
        } else {
            c = '0';
        }
        *--p = c;
    }

    if (format.precision || format.alternate) {
        *--p = '.';
    }
    *--p = '1';
    if (format.conversion == 'a') {
        *--p = 'x';
    } else {
        *--p = 'X';
    }
    *--p = '0';
    if (dec.sign) {
        *--p = '-';
    } else if (format.sign == 1) {
        *--p = '+';
    } else if (format.sign == 2) {
        *--p = ' ';
    }
    return p;
}

extern u64 func_02018198(u32 a, u32 b, u32 c, u32 d);
extern int func_020181a4(u32 a, u32 b, u32 c, u32 d);