/* 4 functions from 0x0203F70C to 0x0203FC1C (main), found by ds-decomp. */
#include "common.h"
typedef struct { void *src; u16 size; u16 unk6; } Entry;
extern u8 data_02078dc8;
extern u16 data_02078df0;
extern Entry *data_02078e0c;
extern u16 data_02078dd4;
extern Entry *data_02078dfc;
extern u8 data_0208b554[512];
extern u8 data_0208b314[128];
extern u8 *data_0208b288;
extern void func_02004588();
extern void func_020013d0();
extern u8 *data_02079a0c;
extern u8 *data_02079a08;
extern u32 data_02073100;
extern void func_020013e8(u32, u32, u32);

void func_0203f9fc(void);
void func_020274b4(void);
void func_0203f5c4(void);
void func_0203f70c(void)
{
    func_020013e8(0xc0, (u32)data_0208b554, 0x400);
    func_020013e8(0xc0, (u32)data_0208b314, 0x80);
    func_020013e8(0, *(u32 *)(data_0208b288 + data_0208b288[0x17] * 0x34 + 0x74), 0x800);
    func_020013e8(0, *(u32 *)(data_0208b288 + data_0208b288[0x17] * 0x34 + 0x78), 0x800);
    func_020013e8(0, *(u32 *)(data_0208b288 + data_0208b288[0x17] * 0x34 + 0x80), 0x800);
    func_020013e8(0, *(u32 *)(data_0208b288 + data_0208b288[0x16] * 0x34 + 0x74), 0x800);
    func_020013e8(0, *(u32 *)(data_0208b288 + data_0208b288[0x16] * 0x34 + 0x78), 0x800);
    func_020013e8(0, *(u32 *)(data_0208b288 + data_0208b288[0x16] * 0x34 + 0x80), 0x800);
    func_020013e8(0, (u32)data_02079a0c, 0x1000);
    func_020013e8(0, (u32)data_02079a08, 0x1000);
    func_020013e8(0, data_02073100, 0x800);
    data_02078dc8 = 0;
    *(volatile u16 *)0x05000000 = 0;
}

typedef struct { s32 x, y; } Position;

typedef struct {
    void *unk0[4];
    Position pos;
    u8 pad18[0x34 - 0x18];
} AreaLayout;

typedef struct {
    u8 pad0[0xC];
    u32 flags;
    u8 pad10[6];
    u8 areaLayout;
    u8 backAreaLayout;
    u8 altAreaLayout;
    u8 backAltAreaLayout;
    u8 pad1A[0x34 - 0x1A];
    Position camera;
    u8 pad3C[0x74 - 0x3C];
    AreaLayout layouts[4];
    u8 pad144[0x15A - 0x144];
    u8 framesSinceRedraw;
} GameState;

#define gGame (*(GameState **)&data_0208b288)

void func_0203f884(void)
{
    GameState *game;
    u8 old = gGame->areaLayout;
    u8 oldAlt;

    if (data_02078dc8 == 0) {
        return;
    }
    gGame->areaLayout = gGame->backAreaLayout;
    gGame->backAreaLayout = old;
    if (!(gGame->flags & 0x10)) {
        if (gGame->framesSinceRedraw >= 5) {
            oldAlt = gGame->altAreaLayout;
            func_0203f9fc();
            gGame->altAreaLayout = gGame->backAltAreaLayout;
            gGame->backAltAreaLayout = oldAlt;
            gGame->framesSinceRedraw = 0;
            game = gGame;
            game->layouts[game->backAltAreaLayout].pos = game->camera;
            game->layouts[game->backAltAreaLayout].pos.x -= 0x18;
            gGame->layouts[gGame->backAltAreaLayout].pos.y -= 0x14;
            gGame->layouts[gGame->backAltAreaLayout].pos.x >>= 4;
            gGame->layouts[gGame->backAltAreaLayout].pos.y >>= 4;
            if (gGame->layouts[gGame->backAltAreaLayout].pos.x < 0) {
                gGame->layouts[gGame->backAltAreaLayout].pos.x = 0;
            }
            if (gGame->layouts[gGame->backAltAreaLayout].pos.y < 0) {
                gGame->layouts[gGame->backAltAreaLayout].pos.y = 0;
            }
        }
        func_020274b4();
    }
    func_0203f5c4();
}

extern u8 *data_02079a0c;
extern u8 *data_02079a08;
