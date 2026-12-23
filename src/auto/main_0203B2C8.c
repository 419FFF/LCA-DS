/* 31 functions from 0x0203AA84 to 0x0203B9CC (main), found by ds-decomp. */
#include "common.h"
extern u8 data_020914a8[1296];
extern const s16 data_0203fd20[128];
extern u8 data_020919b8[];
extern u8 data_020919bc[];


void func_0203adec(int p, int node);
int func_0203ae54();
void func_0203a9d8(void *param_1);
void func_020390b0(void *p);
void func_0203900c(void *p, s32 v);
void func_0203ac30(u32 *p);
s32 func_0203ac50(s32 *p);
int func_0203ac18(int param_1);
void func_0203af34(u32 *p, u32 a, u32 b, u32 c, u16 d);

extern int func_02012624(int);
extern int func_0203b184(int);

typedef struct {
    int width;
    int height;
    int unk_8;
    int data;
} Chunk_0203b2c8;

typedef struct {
    char unk_0[0x18];
    int width;
    int height;
    int unk_20;
    Chunk_0203b2c8 chunk;
} Obj_0203b2c8;

int func_0203b2c8(int p, int a, int b) {
    Obj_0203b2c8 *obj = (Obj_0203b2c8 *)p;
    Chunk_0203b2c8 *chunk = &obj->chunk;
    ((void (*)(Obj_0203b2c8 *, u32, int *, int, int))func_0203af34)(obj, 0x46524d48, &chunk->data, a, b);
    chunk->width = obj->width;
    chunk->height = obj->height;
    chunk->unk_8 = 0;
    return (int)obj;
}

extern u32 data_020919cc;
extern u32 data_020919d0[4];
void func_0203b318(u8 *param_1, u8 *param_2, u32 param_3)
{
    u8 bVar6;
    u8 bVar3;
    u16 uVar2;
    u8 uVar8;

    uVar2 = *(u16 *)param_1;
    bVar6 = param_1[4];
    bVar3 = param_1[2];
    *(u32 *)(param_2 + 0x90) = param_1[3];
    uVar8 = bVar6 & 0xf;
    if (uVar8 == 3) {
        if (uVar2 == 0x1ff) {
            *(u16 *)(param_2 + 0x68) = uVar2;
        }
    }
    if (bVar3 != 0) {
        *(u32 *)(param_2 + 0x18) = bVar3;
    }
    *(u32 *)(param_2 + 0x4c) = 0xffffffff;
    *(u16 *)(param_2 + 0x58) = 0;
    if (bVar6 != 4) {
        *(u16 *)(param_2 + 0x58) = 0;
    }
    (void)param_3;
}
void func_0203af34(u32 *p, u32 a, u32 b, u32 c, u16 d);
