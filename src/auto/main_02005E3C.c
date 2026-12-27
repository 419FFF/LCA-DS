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
void func_020062d8(unsigned char *p, unsigned int value);
void func_0200657c(unsigned char *p, unsigned int value);
extern u32 data_020400f4[];

u32 func_02005e3c(u8 *param_1)
{
    typedef struct {
        u32 arc;
        u32 own;
        u32 pos;
    } DirPos;
    typedef struct {
        u32 arc;
        u32 id;
    } FileId;
    typedef struct {
        DirPos dir;
        u32 is_directory;
        u32 name_len;
        u8 name[128];
    } DirEntry;
    u8 *path = *(u8 **)(param_1 + 0x38);
    u32 find_directory = *(u32 *)(param_1 + 0x3c);
    DirEntry entry;
    int is_directory;
    int len;

    func_020063d8(param_1, 2);
    for (; *path != 0; path += (*path != 0) ? 1 : 0) {
        len = 0;
        while (is_directory = path[len], is_directory != 0 && (is_directory != '/' && is_directory != '\\')) {
            len++;
        }
        if (is_directory != 0 || find_directory != 0) {
            is_directory = 1;
        }
        if (len == 0) {
            return 1;
        }
        if (*path == '.') {
            if (len == 1) {
                path += 1;
                continue;
            } else if ((len == 2) & (path[1] == '.')) {
                if (*(u16 *)(param_1 + 0x20) != 0) {
                    func_020062d8(param_1, *(u32 *)(param_1 + 0x28));
                }
                path += 2;
                continue;
            }
        }
        if (len > 0x7f) {
            return 1;
        }
        *(DirEntry **)(param_1 + 0x2c) = &entry;
        *(u32 *)(param_1 + 0x30) = 0;
        do {
            if (func_020063d8(param_1, 3) != 0) {
                return 1;
            }
        } while (is_directory != entry.is_directory || len != entry.name_len ||
                 func_02006274(path, entry.name, len) != 0);
        if (is_directory != 0) {
            *(DirPos *)(param_1 + 0x2c) = entry.dir;
            path += len;
            func_020063d8(param_1, 2);
        } else {
            if (find_directory != 0) {
                return 1;
            }
            **(FileId **)(param_1 + 0x40) = *(FileId *)&entry.dir;
            return 0;
        }
    }
    if (find_directory == 0) {
        return 1;
    }
    **(DirPos **)(param_1 + 0x40) = *(DirPos *)(param_1 + 0x1c);
    return 0;
}
