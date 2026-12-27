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
typedef struct {
    u32 name; /* up to three packed characters */
} Archive;

typedef struct {
    Archive *arc;
    u16 own_id;
    u16 index;
    u32 pos;
} DirPos;

typedef struct {
    union {
        DirPos dir;
        struct {
            Archive *arc;
            u32 id;
        } file;
    } u;
    u32 is_directory;
    u32 name_len;
    u8 name[128];
} DirEntry;

typedef struct {
    u8 *buf;
    u32 buf_len;
    u16 total_len;
    u16 dir_id;
} PathInfo;

typedef struct {
    u8 unk_0x0[8];
    Archive *arc;
    u32 flags;
    u8 unk_0x10[0xc];
    union {
        DirPos dir;
        u32 file_id;
    } prop;
    u32 parent;
    union {
        struct {
            DirEntry *entry;
            u32 skip_name;
        } read;
        PathInfo path;
        u32 words[6];
    } arg;
} File;

void func_020062d8(File *p, u32 value);
int func_020071f4(void *p);
int func_02004588(const void *src, void *dst, u32 size);
extern u8 data_020473ac[];
void func_0200657c(unsigned char *p, unsigned int value);
extern u32 data_020400f4[];
u32 func_02005a7c(File *p) {
    Archive *arc = p->arc;
    PathInfo *info = &p->arg.path;
    DirEntry entry;
    File file;
    u32 dir_id;
    u32 file_id;

    func_020071f4(&file);
    file.arc = p->arc;
    if (((p->flags & 0x20) ? 1 : 0) != 0) {
        dir_id = p->prop.dir.own_id;
        file_id = 0x10000;
    } else {
        file_id = p->prop.file_id;
        if (info->total_len != 0) {
            dir_id = info->dir_id;
        } else {
            u32 pos = 0;
            u32 num = 0;
            dir_id = 0x10000;
            do {
                func_020062d8(&file, pos);
                if (pos == 0) {
                    num = file.parent;
                }
                file.arg.read.entry = &entry;
                file.arg.read.skip_name = 1;
                while (func_020063d8(&file, 3) == 0) {
                    if (entry.is_directory == 0 && entry.u.file.id == file_id) {
                        dir_id = file.prop.dir.own_id;
                        break;
                    }
                }
            } while (dir_id == 0x10000 && ++pos < num);
        }
    }
    if (dir_id == 0x10000) {
        info->total_len = 0;
        return 1;
    }
    if (info->total_len == 0) {
        u32 id;
        u32 len = 0;

        if (arc->name <= 0xff) {
            len += 1;
        } else if (arc->name <= 0xff00) {
            len += 2;
        } else {
            len += 3;
        }
        len += 2;
        if (file_id != 0x10000) {
            len += entry.name_len;
        }
        id = dir_id;
        if (id != 0) {
            func_020062d8(&file, id);
            do {
                func_020062d8(&file, file.parent);
                file.arg.read.entry = &entry;
                file.arg.read.skip_name = 1;
                while (func_020063d8(&file, 3) == 0) {
                    if (entry.is_directory != 0 && entry.u.dir.own_id == id) {
                        len += entry.name_len + 1;
                        break;
                    }
                }
                id = file.prop.dir.own_id;
            } while (id != 0);
        }
        info->total_len = len + 1;
        info->dir_id = dir_id;
    }
    {
        u8 *dst = info->buf;
        u32 total;
        u32 pos;
        u32 len;

        if (dst == 0) {
            return 0;
        }
        total = info->total_len;
        if (info->buf_len < total) {
            return 1;
        }
        pos = 0;
        if (arc->name <= 0xff) {
            len = 1;
        } else if (arc->name <= 0xff00) {
            len = 2;
        } else {
            len = 3;
        }
        func_02004588(arc, dst + pos, len);
        pos += len;
        func_02004588(data_020473ac, dst + pos, 2);
        func_020062d8(&file, dir_id);
        if (file_id != 0x10000) {
            u32 n;
            file.arg.read.entry = &entry;
            file.arg.read.skip_name = 0;
            while (func_020063d8(&file, 3) == 0) {
                if (entry.is_directory == 0 && entry.u.file.id == file_id) {
                    break;
                }
            }
            n = entry.name_len + 1;
            func_02004588(entry.name, dst + total - n, n);
            total -= n;
        } else {
            (dst + total)[-1] = 0;
            total -= 1;
        }
        if (dir_id != 0) {
            do {
                func_020062d8(&file, file.parent);
                file.arg.read.entry = &entry;
                file.arg.read.skip_name = 0;
                (dst + total)[-1] = '/';
                total -= 1;
                while (func_020063d8(&file, 3) == 0) {
                    if (entry.is_directory != 0 && entry.u.dir.own_id == dir_id) {
                        u32 n = entry.name_len;
                        func_02004588(entry.name, dst + total - n, n);
                        total -= n;
                        break;
                    }
                }
                dir_id = file.prop.dir.own_id;
            } while (dir_id != 0);
        }
    }
    return 0;
}
