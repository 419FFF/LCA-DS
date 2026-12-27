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

#pragma opt_propagation off
u32 func_02006058(u8* param_1) {
    typedef struct {
        u32 arc;
        u16 own;
        u16 idx;
        u32 pos;
    } DirPos;
    typedef struct {
        u32 arc;
        u32 id;
        u32 pos;
        u32 is_directory;
        u32 name_len;
        u8 name[128];
    } DirEntry;
    typedef struct {
        u8 pad[8];
        u32 arc;
        u8 pad2[0x10];
        DirPos dir;
        u32 parent;
        DirEntry *entry;
        u32 skip_name;
    } File;
    File *p = (File *)param_1;
    DirEntry *out = p->entry;
    u8 hdr;
    u16 v;
    u32 cur[2];
    cur[0] = p->arc;
    cur[1] = p->dir.pos;
    func_0200631c(cur, &hdr, 1);
    out->name_len = hdr & 0x7f;
    out->is_directory = (hdr >> 7) & 1;
    if (out->name_len == 0) return 1;
    if (p->skip_name != 0) {
        cur[1] += out->name_len;
    } else {
        func_0200631c(cur, out->name, out->name_len);
        out->name[out->name_len] = 0;
    }
    if (out->is_directory != 0) {
        func_0200631c(cur, &v, 2);
        ((DirPos *)out)->arc = p->arc;
        ((DirPos *)out)->own = v & 0xfff;
        ((DirPos *)out)->idx = 0;
        ((DirPos *)out)->pos = 0;
    } else {
        u8 *idx;
        out->arc = p->arc;
        out->id = p->dir.idx;
        idx = (u8 *)p;
        idx -= -0x22;
        (*(u16 *)idx)++;
    }
    p->dir.pos = cur[1];
    return 0;
}
int func_0200616c(u8 *p)
{
    struct T3 { u32 a, b, c; };
    struct Out { u32 off; u16 b; u16 c; } out;
    struct In { u32 obj; u32 ptr; } in;
    u32 obj = *(u32 *)(p + 8);
    u8 *rec = p + 0x2c;

    in.obj = obj;
    in.ptr = *(u32 *)(obj + 0x28) + *(u16 *)(rec + 4) * 8;
    func_0200631c(&in, &out, 8);
    *(struct T3 *)(p + 0x1c) = *(struct T3 *)rec;
    if (*(u16 *)(rec + 6) == 0 && *(u32 *)(rec + 8) == 0) {
        *(u16 *)(p + 0x22) = out.b;
        *(u32 *)(p + 0x24) = *(u32 *)(obj + 0x28) + out.off;
    }
    *(u32 *)(p + 0x28) = out.c & 0xfff;
    return 0;
}
