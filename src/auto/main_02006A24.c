/* 31 functions from 0x02006A24 to 0x02007A08 (main), found by ds-decomp. */
#include "common.h"

typedef struct { int x, y, z; } V3_7094;
typedef struct { int x; u16 a, b; int z; } T7094;
extern V3_7094 data_020770ac;
extern u32 data_020770b8;
#define name data_020770b8
extern u32 data_020770bc;
extern u32 data_020770c0;
extern u32 data_020770c4[2];
extern u32 data_020770cc[2];
extern int data_020770d4[];
extern int data_020473b0;
extern int func_02002418(void);
extern unsigned int func_0200746c();
extern int func_02007474();
extern int func_0200750c();
extern int func_0200747c(void *a, int op);
extern int func_02007514();

extern int *data_020770a8;
int *func_02006c1c(void);
extern void func_0200657c(void *p, int n);
extern void func_02002a04(void *p);

typedef struct FileCommand {
    u8 unk_00[4];
    struct FileCommand *next;
    struct Archive *archive;
    u32 flags;
    u8 unk_10[8];
    u8 queue[8];
    u8 unk_20[0x24];
} FileCommand;

typedef struct Archive {
    u8 unk_00[0xe];
    u16 queue;
    u32 flags;
    u8 unk_14[4];
    FileCommand *head;
    u8 unk_1c[0x2c];
    int (*callback)(FileCommand *command, int message);
    u32 callbackMask;
} Archive;

static inline int ArchiveHasFlag(volatile const Archive *archive, u32 flag) {
    return (archive->flags & flag) ? 1 : 0;
}

static inline int CommandHasFlag(volatile const FileCommand *command, u32 flag) {
    return (command->flags & flag) ? 1 : 0;
}

#define ARCHIVE_FLAGS(archive) (*(volatile u32 *)(u32)(u64)(u32)&(archive)->flags)
void *func_02006a24(u8 *obj)
{
    Archive *archive = (Archive *)obj;
    FileCommand *command;
    FileCommand *next;
    int state = func_02003ffc();

    if (ArchiveHasFlag(archive, 0x20)) {
        *(volatile u32 *)(s32)(s64)(s32)&archive->flags &= ~0x20;
        for (command = archive->head; command; command = next) {
            next = command->next;
            if (CommandHasFlag(command, 2)) {
                if (archive->head == command) {
                    archive->head = next;
                }
                func_0200657c(command, 3);
                if (!next) {
                    next = archive->head;
                }
            }
        }
    }

    if (!ArchiveHasFlag(archive, 8)) {
        command = archive->head;
        if (command) {
            int starting = !ArchiveHasFlag(archive, 0x10);
            if (starting) {
                ARCHIVE_FLAGS(archive) |= 0x10;
            }
            func_02004010(state);
            if (starting && (archive->callbackMask & 0x200)) {
                archive->callback(command, 9);
            }
            if (!CommandHasFlag(command, 4)) {
                return command;
            }
            func_02002a04(command->queue);
            return 0;
        }
    }

    if (ArchiveHasFlag(archive, 0x10)) {
        ARCHIVE_FLAGS(archive) &= ~0x10;
        if (archive->callbackMask & 0x400) {
            FileCommand message;
            func_020071f4(&message);
            message.archive = archive;
            archive->callback(&message, 10);
        }
    }

    if (ArchiveHasFlag(archive, 0x40)) {
        ARCHIVE_FLAGS(archive) &= ~0x40;
        ARCHIVE_FLAGS(archive) |= 8;
        func_02002a04(&archive->queue);
    }
    func_02004010(state);
    return 0;
}

int *func_02006c1c(void)
{
  int key = func_02006cc0();
  int s = func_02003ffc();
  int *p;
  for (p = (int *)*(u32 *)&data_020770a8; p != 0 && p[0] != key; p = (int *)p[1])
  {
  }
  func_02004010(s);
  return p;
}

int func_02006c6c(void *a, void *b, int c, void *d)
{
    func_02004588(b, (char *)*(char **)((char *)a + 0x1c) + c, d);
    return 0;
}

int func_02006c98(void *a,void *b,int c,void *d){
    func_02004588((char *)*(char **)((char *)a+0x1c)+c,b,d);
    return 0;
}

int func_02006cc0(char *s,int n) {
 unsigned int value=0; int i; int shift;
 if(n<=3) {
  i=0;
  if(n>0) {
   shift=0;
   do {
    unsigned int c=(unsigned char)s[i];
    unsigned int d;
    if(c==0) break;
    d=c-0x41;
    if(d<=0x19) d+=0x61;
    else d+=0x41;
    i++;
    value |= d << shift;
    shift+=8;
   } while(i<n);
  }
 }
 return value;
}

int func_02006d24(int *a,int v,int c){switch(c){case 0:v+=a[8];break;case 1:v+=a[10];break;case 2:v+=a[9];break;default:return 0;} if((unsigned)v<(unsigned)a[8])v=a[8]; if(v>a[9])v=a[9]; a[10]=v; return 1;}

void func_02006d90(int a, int b, int c) {
    func_02007008(a, b, c, 0);
}

typedef struct FileArchive {
    u8 unk_0[0x18];
    struct FileHandle *head;
} FileArchive;

typedef struct FileHandle {
    u8 unk_0[8];
    FileArchive *archive;
    u32 flags;
    u32 unk_10;
    s32 result;
    u8 queue[8];
} FileHandle;

static inline int FileIsBusy(volatile const FileHandle *file) {
    return (file->flags & 1) ? 1 : 0;
}

static inline int FileSucceeded(volatile const FileHandle *file) {
    return (file->result == 0) ? 1 : 0;
}

int func_02006da0(void *a) {
    FileHandle *file = (FileHandle *)a;
    int same = 0;
    int old = func_02003ffc();
    if (FileIsBusy(file)) {
        same = (file->archive->head != file) ? 1 : 0;
        if (same) {
            *(u32 *)(s32)(s64)(s32)&file->flags |= 4;
        }
        do {
            func_02002a78(file->queue);
        } while (FileIsBusy(file));
    }
    func_02004010(old);
    if (same) {
        return func_0200693c(file);
    }
    return FileSucceeded(file);
}

extern const unsigned char _L_02007254;
extern unsigned char data_02077128[24];
typedef struct {
    u32 low : 4;
    u32 state : 2;
    u32 high : 26;
} Flags_02006e4c;
