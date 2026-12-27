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
extern u16 data_0204013c[]; /* character classes; 0x200 is upper case */
extern int func_02017c80(double a, double b); /* a < b */
extern void func_020151c4(DecimalForm *form, double x, DecimalText *d);
extern char *func_02014ce0(char *dst, const char *src);
extern void func_020139a8(u8 *num, s32 n);

static inline int isUpper(int c) {
    if (c < 0 || c >= 0x80) {
        return 0;
    }
    return data_0204013c[c] & 0x200;
}

extern double sub_0801A398(double);
extern int sub_0801A12C(double, double);
extern int sub_0801A0E0(double, double);
extern char *sub_0801C378(void *, double, int, int, int *, char **, char **);
char *func_02013350(double num, char *buff, PrintFormat format)
{
    DecimalText dec;
    DecimalForm form;
    char *p;
    u8 *q;
    int n;
    int digits;
    int sign;
    int intDigits;
    int fracDigits;
    u8 conversion = format.conversion;
    int precision = format.precision;
    u8 alternate = format.alternate;
    u8 signOption = format.sign;

    form.style = 0;
    form.digits = 32;
    func_020151c4(&form, num, &dec);

    q = dec.sig.text + dec.sig.length;
    while (dec.sig.length > 1 && *--q == '0') {
        dec.sig.length--;
        dec.exp++;
    }

    switch (dec.sig.text[0]) {
    case '0':
        dec.exp = 0;
        break;
    case 'I':
        if (func_02017c80(num, 0.0)) {
            p = buff - 5;
            if (isUpper(conversion)) {
                func_02014ce0(p, data_02047698);
            } else {
                func_02014ce0(p, data_020476a0);
            }
        } else {
            p = buff - 4;
            if (isUpper(conversion)) {
                func_02014ce0(p, data_020476a8);
            } else {
                func_02014ce0(p, data_020476ac);
            }
        }
        return p;
    case 'N':
        if (dec.sign) {
            p = buff - 5;
            if (isUpper(conversion)) {
                func_02014ce0(p, data_020476b0);
            } else {
                func_02014ce0(p, data_020476b8);
            }
        } else {
            p = buff - 4;
            if (isUpper(conversion)) {
                func_02014ce0(p, data_020476c0);
            } else {
                func_02014ce0(p, data_020476c4);
            }
        }
        return p;
    }

    dec.exp += dec.sig.length - 1;
    p = buff;
    *--p = 0;

    switch (conversion) {
    case 'g':
    case 'G':
        if (dec.sig.length > precision) {
            func_020139a8((u8 *)&dec, precision);
        }
        if (dec.exp < -4 || dec.exp >= precision) {
            if (alternate) {
                precision--;
            } else {
                precision = dec.sig.length - 1;
            }
            if (conversion == 'g') {
                conversion = 'e';
            } else {
                conversion = 'E';
            }
            goto exponential;
        }
        if (alternate) {
            precision -= dec.exp + 1;
        } else if ((precision = dec.sig.length - (dec.exp + 1)) < 0) {
            precision = 0;
        }
        goto fixed;

    case 'e':
    case 'E':
    exponential:
        if (dec.sig.length > precision + 1) {
            func_020139a8((u8 *)&dec, precision + 1);
        }
        n = dec.exp;
        sign = '+';
        if (n < 0) {
            n = -n;
            sign = '-';
        }
        for (digits = 0; n || digits < 2; digits++) {
            *--p = n % 10 + '0';
            n /= 10;
        }
        *--p = sign;
        *--p = conversion;
        if (buff - p + precision > 509) {
            return 0;
        }
        if (dec.sig.length < precision + 1) {
            for (n = precision + 1 - dec.sig.length + 1; --n;) {
                *--p = '0';
            }
        }
        for (n = dec.sig.length, q = dec.sig.text + dec.sig.length; --n;) {
            *--p = *--q;
        }
        if (precision || alternate) {
            *--p = '.';
        }
        *--p = dec.sig.text[0];
        if (dec.sign) {
            *--p = '-';
        } else if (signOption == 1) {
            *--p = '+';
        } else if (signOption == 2) {
            *--p = ' ';
        }
        break;

    case 'f':
    case 'F':
    fixed:
        if ((fracDigits = dec.sig.length - dec.exp - 1) < 0) {
            fracDigits = 0;
        }
        if (fracDigits > precision) {
            func_020139a8((u8 *)&dec, dec.sig.length - (fracDigits - precision));
            if ((fracDigits = dec.sig.length - dec.exp - 1) < 0) {
                fracDigits = 0;
            }
        }
        if ((intDigits = dec.exp + 1) < 0) {
            intDigits = 0;
        }
        if (intDigits + fracDigits > 509) {
            return 0;
        }
        q = dec.sig.text + dec.sig.length;
        for (n = 0; n < precision - fracDigits; n++) {
            *--p = '0';
        }
        for (n = 0; n < fracDigits && n < dec.sig.length; n++) {
            *--p = *--q;
        }
        for (; n < fracDigits; n++) {
            *--p = '0';
        }
        if (precision || alternate) {
            *--p = '.';
        }
        if (intDigits) {
            for (n = 0; n < intDigits - dec.sig.length; n++) {
                *--p = '0';
            }
            for (; n < intDigits; n++) {
                *--p = *--q;
            }
        } else {
            *--p = '0';
        }
        if (dec.sign) {
            *--p = '-';
        } else if (signOption == 1) {
            *--p = '+';
        } else if (signOption == 2) {
            *--p = ' ';
        }
        break;
    }
    return p;
}

void func_020139a8(u8 *num, s32 n)
{
  u8 *d;
  u8 *q;
  u8 *r;
  int carry;
  u8 c;
  if (n < 0)
  {
    zero:
    *((s16 *) (num + 2)) = 0;
    num[4] = 1;
    num[5] = '0';
    return;
  }
  if (n >= num[4])
  {
    return;
  }
  d = num + 5;
  q = d + n + 1;
  c = *--q - '0';
  if (c == 5)
  {
    r = d + num[4];
    while (--r > q && *r == '0')
      ;
    carry = (r == q) ? (q[-1] & 1) : 1;
  }
  else
  {
    carry = c > 5;
  }
  while (n != 0)
  {
    c = *--q - '0' + carry;
    carry = c > 9;
    if (carry || c == 0)
    {
      n--;
    }
    else
    {
      *q = c + '0';
      break;
    }
  }
  if (carry)
  {
    *((s16 *) (num + 2)) += 1;
    num[4] = 1;
    num[5] = '1';
    return;
  }
  if (n == 0)
  {
    goto zero;
  }
  num[4] = n;
}

