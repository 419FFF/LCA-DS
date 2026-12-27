/* 19 functions from 0x02005A7C to 0x02006A24 (main), found by ds-decomp. */
#include "common.h"

void func_0200631c(void *, void *, unsigned int);
int func_020063d8(void *, int);
extern int func_02006c98(void *a, void *b, int c, void *d);
extern int func_02006c6c(void *a, void *b, int c, void *d);
void func_0200673c(void *param_1, int param_2);

int func_02003ffc(void);
void func_02004010(void *);
void func_02002a78(void *);
void func_020062d8(unsigned char *p, unsigned short value);
void func_0200657c(unsigned char *p, unsigned int value);
extern u32 data_020400f4[];

void func_0200631c(void *argp, void *out, unsigned int size)
{
    unsigned int *args = (unsigned int *)argp;
    unsigned char *obj = (unsigned char *)args[0];
    int result;
    *(unsigned int *)(u32)(u64)(u32)(obj + 0x10) |= 0x200;
    result = ((int (*)(void *, void *, unsigned int, unsigned int))*(unsigned int *)(obj + 0x44))(obj, out, args[1], size);
    switch (result) {
    case 0:
    case 1:
        *(unsigned int *)(s32)(s64)(s32)(obj + 0x10) &= ~0x200;
        break;
    case 6: {
        int s = func_02003ffc();
        while ((*(volatile unsigned int *)(obj + 0x10) & 0x200) ? 1 : 0) {
            func_02002a78((void *)(obj + 0xc));
        }
        func_02004010((void *)s);
        break;
    }
    }
    *(unsigned int *)(u32)(u64)(u32)(args + 1) += size;
}

typedef struct {
    u8 unk_00[0xc];
    u32 queue;                          /* 0x0c */
    volatile u32 flag;                  /* 0x10 */
    u8 unk_14[0x34];
    int (*proc)(void *file, int cmd);   /* 0x48 */
    u32 procMask;                       /* 0x4c */
} FileArchive;

typedef struct {
    u8 unk_00[8];
    FileArchive *arc;                   /* 0x08 */
    u32 stat;                           /* 0x0c */
    u8 unk_10[4];
    int error;                          /* 0x14 */
} FileHandle;

static inline int IsFileSync(FileHandle *file)
{
    return (file->stat & 4) ? 1 : 0;
}

static inline void SetBits(volatile u32 *word, u32 bits)
{
    *word |= bits;
}

static inline void ClearBits(volatile u32 *word, u32 bits)
{
    *word &= ~bits;
}

static inline int IsArchiveSync(FileArchive *arc)
{
    return (arc->flag & 0x200) ? 1 : 0;
}

extern u32 data_020400f4[];
void func_0200657c(unsigned char *p, unsigned int value);
