/* 9 functions from 0x020128D4 to 0x02013350 (main), found by ds-decomp. */
#include "common.h"

void func_02012970();
typedef u32 Ret_02012a50;
Ret_02012a50 func_02012a50();
u32 func_02012ac4();

/* A parsed printf conversion specification. */
typedef struct {
    u8 justification; /* 0 left, 1 right, 2 zero fill */
    u8 sign;          /* 0 only minus, 1 plus, 2 space */
    u8 hasPrecision;
    u8 alternate;     /* '#' */
    u8 argSize;       /* 1 hh, 2 h, 3 l, 4 j, 5 z, 6 t, 7 ll, 8 L, 9 wide */
    u8 conversion;
    int width;
    int precision;
} PrintFormat;

/* writes `length` characters of `text` to the output `arg`; 0 on failure */
typedef void *(*WriteProc)(void *arg, const u8 *text, u32 length);

#define NEXT_ARG(args, type) (*(type *)((args += sizeof(type)) - sizeof(type)))

extern u16 data_02047690[]; /* L"" */
extern u8 data_02047694[];  /* "" */

extern u8 *func_02014b04(const u8 *text, int c);
extern int func_02014db8(const u8 *text);
extern u8 *func_020143d8(const u8 *fmt, int *args, PrintFormat *out);
extern u8 *func_02014174(int num, u8 *buff, PrintFormat format);
extern u8 *func_02013e8c(s64 num, u8 *buff, PrintFormat format);
extern u8 *func_02013350(double num, u8 *buff, PrintFormat format);
extern u8 *func_02013ad8(double num, u8 *buff, PrintFormat format);
extern int func_02012804(u8 *out, const u16 *text, u32 length);
extern u8 *func_0201290c(const u8 *text, int c, u32 length);

int func_02012b14(WriteProc write, void *arg, const u8 *fmt, int args)
{
    typedef struct { u32 w[2]; } Half;
    typedef struct { u32 w[3]; } Tail;
    int length;
    int written = 0;
    int fieldWidth;
    const u8 *p = fmt;
    const u8 *spec;
    PrintFormat format;
    int num;
    s64 longNum;
    double real;
    u8 buff[512];
    u8 *text;
    u8 fill = ' ';

    while (*p) {
        if (!(spec = func_02014b04(p, '%'))) {
            length = func_02014db8(p);
            written += length;
            if (length && !write(arg, p, length)) {
                return -1;
            }
            break;
        }
        length = spec - p;
        written += length;
        if (length && !write(arg, p, length)) {
            return -1;
        }
        p = func_020143d8(spec, &args, &format);

        switch (format.conversion) {
        case 'd':
        case 'i':
            if (format.argSize == 3) {
                num = NEXT_ARG(args, long);
            } else if (format.argSize == 7) {
                longNum = NEXT_ARG(args, s64);
            } else if (format.argSize == 4) {
                num = NEXT_ARG(args, s64);
            } else if (format.argSize == 5) {
                num = NEXT_ARG(args, u32);
            } else if (format.argSize == 6) {
                num = NEXT_ARG(args, long);
            } else {
                num = NEXT_ARG(args, int);
            }
            if (format.argSize == 2) {
                num = (s16)num;
            }
            if (format.argSize == 1) {
                num = (s8)num;
            }
            if (format.argSize == 7) {
                if (!(text = ((u8 *(*)())func_02013e8c)(longNum, buff + 512, *(u32 *)&format, *(Tail *)((u32 *)&format + 1)))) {
                    goto error;
                }
            } else {
                if (!(text = ((u8 *(*)())func_02014174)(num, buff + 512, ((Half *)&format)[0], ((Half *)&format)[1]))) {
                    goto error;
                }
            }
            length = buff + 511 - text;
            break;
        case 'o':
        case 'u':
        case 'x':
        case 'X':
            if (format.argSize == 3) {
                num = NEXT_ARG(args, u32);
            } else if (format.argSize == 7) {
                longNum = NEXT_ARG(args, s64);
            } else if (format.argSize == 4) {
                num = NEXT_ARG(args, s64);
            } else if (format.argSize == 5) {
                num = NEXT_ARG(args, u32);
            } else if (format.argSize == 6) {
                num = NEXT_ARG(args, long);
            } else {
                num = NEXT_ARG(args, u32);
            }
            if (format.argSize == 2) {
                num = (u16)num;
            }
            if (format.argSize == 1) {
                num = (u8)num;
            }
            if (format.argSize == 7) {
                if (!(text = ((u8 *(*)())func_02013e8c)(longNum, buff + 512, *(u32 *)&format, *(Tail *)((u32 *)&format + 1)))) {
                    goto error;
                }
            } else {
                if (!(text = ((u8 *(*)())func_02014174)(num, buff + 512, ((Half *)&format)[0], ((Half *)&format)[1]))) {
                    goto error;
                }
            }
            length = buff + 511 - text;
            break;
        case 'f':
        case 'F':
        case 'e':
        case 'E':
        case 'g':
        case 'G':
            if (format.argSize == 8) {
                real = NEXT_ARG(args, long double);
            } else {
                real = NEXT_ARG(args, double);
            }
            if (!(text = ((u8 *(*)())func_02013350)(real, buff + 512, *(u32 *)&format, *(Tail *)((u32 *)&format + 1)))) {
                goto error;
            }
            length = buff + 511 - text;
            break;
        case 'a':
        case 'A':
            if (format.argSize == 8) {
                real = NEXT_ARG(args, long double);
            } else {
                real = NEXT_ARG(args, double);
            }
            if (!(text = ((u8 *(*)())func_02013ad8)(real, buff + 512, *(u32 *)&format, *(Tail *)((u32 *)&format + 1)))) {
                goto error;
            }
            length = buff + 511 - text;
            break;
        case 's':
            if (format.argSize == 9) {
                u16 *wide = NEXT_ARG(args, u16 *);

                if (wide == 0) {
                    wide = data_02047690;
                }
                if (func_02012804(buff, wide, 512) < 0) {
                    goto error;
                }
                text = buff;
            } else {
                text = NEXT_ARG(args, u8 *);
            }
            if (text == 0) {
                text = data_02047694;
            }
            if (format.alternate) {
                length = *text++;
                if (format.hasPrecision && length > format.precision) {
                    length = format.precision;
                }
            } else if (format.hasPrecision) {
                u8 *stop;

                length = format.precision;
                stop = func_0201290c(text, 0, length);
                if (stop != 0) {
                    length = stop - text;
                }
            } else {
                length = func_02014db8(text);
            }
            break;
        case 'n':
            text = NEXT_ARG(args, u8 *);
            switch (format.argSize) {
            case 0:
                *(int *)text = written;
                break;
            case 2:
                *(s16 *)text = written;
                break;
            case 3:
                *(long *)text = written;
                break;
            case 7:
                *(s64 *)text = written;
                break;
            }
            continue;
        case 'c':
            text = buff;
            *text = NEXT_ARG(args, int);
            length = 1;
            break;
        case '%':
            text = buff;
            *text = '%';
            length = 1;
            break;
        case 0xff:
        default:
        error:
            length = func_02014db8(spec);
            written += length;
            if (length && !write(arg, spec, length)) {
                return -1;
            }
            return written;
        }

        fieldWidth = length;
        if (format.justification != 0) {
            fill = format.justification == 2 ? '0' : ' ';
            if ((*text == '+' || *text == '-' || *text == ' ') && fill == '0') {
                if (!write(arg, text, 1)) {
                    return -1;
                }
                text += 1;
                length--;
            }
            while (fieldWidth < format.width) {
                if (!write(arg, &fill, 1)) {
                    return -1;
                }
                fieldWidth++;
            }
        }
        if (length && !write(arg, text, length)) {
            return -1;
        }
        if (format.justification == 0) {
            while (fieldWidth < format.width) {
                u8 blank = ' ';

                if (!write(arg, &blank, 1)) {
                    return -1;
                }
                fieldWidth++;
            }
        }
        written += fieldWidth;
    }
    return written;
}
