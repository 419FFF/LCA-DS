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

int func_020063d8(void *p, int param_2) {
    FileHandle *file = (FileHandle *)p;
    int ret;
    u32 bit = 1 << param_2;
    FileArchive *arc = file->arc;

    if (IsFileSync(file) != 0) {
        *(u32 *)(s32)(s64)(s32)&arc->flag |= 0x200;
    } else {
        *(u32 *)(s32)(s64)(s32)&arc->flag |= 0x100;
    }
    if (arc->procMask & bit) {
        ret = arc->proc(file, param_2);
        switch (ret) {
        case 0:
        case 1:
        case 4:
            file->error = ret;
            break;
        case 8:
            *(u32 *)(s32)(s64)(s32)&arc->procMask &= ~bit;
            ret = 7;
            break;
        }
    } else {
        ret = 7;
    }
    if (ret == 7) {
        ret = ((int (*)(void *))data_020400f4[param_2])(file);
    }
    if (ret == 6) {
        if (IsFileSync(file) != 0) {
            int state = func_02003ffc();
            while (IsArchiveSync(arc) != 0) {
                func_02002a78(&arc->queue);
            }
            ret = file->error;
            func_02004010((void *)state);
        }
    } else if (IsFileSync(file) == 0) {
        *(u32 *)(u32)(u64)(u32)&arc->flag &= ~0x100;
        func_0200657c((u8 *)file, ret);
    } else {
        *(u32 *)(u32)(u64)(u32)&arc->flag &= ~0x200;
        file->error = ret;
    }
    return ret;
}
