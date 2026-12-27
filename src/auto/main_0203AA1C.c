/* 36 functions from 0x02039A94 to 0x0203AA84 (main), found by ds-decomp. */
#include "common.h"
typedef struct { u32 lo; u32 hi; } DecompPair8;
typedef struct { void *first; u16 ids[4]; } Func0203a500Item;
typedef struct { u32 b0 : 1; u32 b1 : 1; u32 b2 : 1; } Flags0203a8fc;
extern void func_0203ad08(void *, u32);
typedef struct { s32 b0 : 1; s32 b1 : 1; s32 b2 : 1; s32 b3 : 1; } PlayerFlags;
typedef struct { u8 unk_000[0xe0]; u8 unk_0e0[0x28]; PlayerFlags flags; u8 unk_10c[0x24]; u32 unk_130; } Player;
static inline void clearFlags_0203a8fc(Flags0203a8fc *f) { f->b0 = 0; f->b2 = 0; f->b1 = 0; }
static inline BOOL testFlag_0203a8fc(u32 flags, u32 mask) { return (flags & mask) ? TRUE : FALSE; }
void func_0203a270(u32 a, u32 b, u32 c, u32 d);


extern void func_0203a2e0(u32, u32, u32);
extern void func_02004898(u32, u32);
extern void func_020054a4(u32);

extern u32 data_02091478;
extern u32 data_0209147c[3];
extern u32 data_02091488[3];
extern void func_02006e4c(void *);
extern u32 func_0203acf0(void *, u32);
extern u32 func_02003ffc(void);
extern void func_02004010(u32);
extern void func_0203ae54(void *, u32);

extern void *func_0203a060(u32 *, u32, u32, u32, u32);
extern void func_02039998(void);
extern void func_0203998c(void);
extern void func_02039980(void);
extern int func_02006d24(void *, u32, u32);
extern u32 func_02006d90(void *, u32, u32);

extern void func_020048c4(u32, u32);
extern void func_020054e8(u32);

extern u8 *func_02039a6c(void);
extern u8 *func_020399e8(u32 a, void *b, u8 *c, u32 d);
extern void func_02003530(void *a, u8 *b);

extern void func_02005580(int, int, int);

extern int func_02039bc0(int);
extern int func_020399c0(void *);
extern int func_0203abd8(int, int);
extern int func_0203a5e4(void *, int, int, int, int, int, int, int);
extern void *func_02038ac8(u32, u32, u32);
extern void func_02038abc(void *);
extern void func_02038a8c(void *, void *, u32, void *);
extern void func_02038c0c(u32, u32);
extern void func_02038bdc(u32, u32);
extern void func_02038b84(u32, u32, u32);

static inline void dec_0203a8ac(u32 *p) { *p = *p - 1; }
#pragma optimization_level 1
#pragma peephole on

#pragma optimization_level reset

void func_0203aa1c(Player *player, int fade)
{
    extern void func_0203a9d8(void *);
    extern void func_0203ac8c(void *, int, int);

    if (!player->flags.b1) {
        func_0203a9d8(player);
        return;
    }
    if (fade == 0) {
        func_0203a9d8(player);
        return;
    }
    func_0203ac8c(player->unk_0e0, 0, fade);
    ((PlayerFlags *)(s32)(s64)(s32)&player->flags)->b3 = TRUE;
    player->unk_130 = 0;
}

