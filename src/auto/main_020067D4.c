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

extern u32 data_020400f4[];
void func_0200657c(unsigned char *p, unsigned int value);

typedef struct Node660 { int val; struct Node660 *next; struct Node660 *prev; } Node660;
typedef struct { Node660 *head; u16 a; u16 b; int c; } List660;
extern Node660 *data_020770a8;
extern List660 data_020770ac;
int func_02006cc0(int, int);

extern void func_02007258(void *, void *);

struct FileRequest;

typedef struct Archive {
    u8 unk_00[0x10];
    volatile u32 flags;
    u8 unk_14[4];
    struct FileRequest *current;
    u8 unk_1c[0x2c];
    int (*callback)(struct FileRequest *, int);
    u32 callbackMask;
} Archive;

typedef struct FileRequest {
    u8 unk_00[8];
    Archive *archive;
    volatile u32 flags;
    u32 command;
    u32 result;
    u8 queue[8];
} FileRequest;

static inline int Archive_IsBusy(Archive *archive) {
    return (archive->flags & 0x10) ? 1 : 0;
}

static inline int FileRequest_IsSync(FileRequest *request) {
    return (request->flags & 4) ? 1 : 0;
}

#pragma opt_propagation off
int func_020067d4(u8 *param_1, u32 param_2) {
    FileRequest *request = (FileRequest *)param_1;
    Archive *archive = request->archive;
    u32 mask = 1 << param_2;
    u32 token;

    request->command = param_2;
    request->result = 2;
    {
        volatile u32 *flags = (volatile u32 *)request;
        flags -= -3;
        *flags |= 1;
    }
    token = func_02003ffc();
    if (archive->flags & 0x80) {
        func_0200657c(param_1, 3);
        func_02004010((void *)token);
        return 0;
    }
    if (mask & 0x1fc) {
        volatile u32 *flags = (volatile u32 *)request;
        flags -= -3;
        *flags |= 4;
    }
    func_02007258(request, archive->unk_14);
    if (!Archive_IsBusy(archive)) {
        volatile u32 *flags = (volatile u32 *)archive;
        flags -= -4;
        *flags |= 0x10;
        func_02004010((void *)token);
        if (archive->callbackMask & 0x200) {
            archive->callback(request, 9);
        }
        if (!FileRequest_IsSync(request)) {
            func_02006984(param_1);
            return 1;
        }
    } else {
        if (!FileRequest_IsSync(request)) {
            func_02004010((void *)token);
            return 1;
        }
        do {
            func_02002a78(request->queue);
        } while (request != archive->current);
        func_02004010((void *)token);
    }
    return func_0200693c(param_1);
}
