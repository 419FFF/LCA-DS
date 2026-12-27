/* 26 functions from 0x02033FAC to 0x02034F30 (main), found by ds-decomp. */
#include "common.h"

extern unsigned char data_0208e8c0[2080];
extern unsigned char data_0208e6c0[512];


extern unsigned short data_020907e4;


extern unsigned char data_0208b268[4];
typedef struct {
    u16 id;
    u16 kind;
    u32 buffer;
} TextCacheEntry;
typedef struct {
    u8 next;
    TextCacheEntry entries[10];
    u32 buffers[10][0x100];
} TextCache;
extern TextCache data_0208bd54[1];
extern unsigned int data_0208e5b8;
extern unsigned int data_0208e5d4;
void func_02034a78(void);
extern unsigned char data_0208b288[4];
extern unsigned short data_0208e5b0;
extern unsigned short data_0208e5ac;

extern unsigned char data_020347d0[10];
extern unsigned char data_020427b8[2048];
extern unsigned char data_02040fb8[2048];
extern unsigned char data_02041fb8[2048];
extern unsigned char data_020464c8[32];
extern unsigned char data_020407b8[2048];
extern unsigned char data_020417b8[2048];
































void func_020341fc(u32 a, u32 b, u32 c, u32 d);
int func_02034638(u16 param_1, u32 param_2);
s16 func_020342d8(char *s);
u8 func_020291b4(char *s);
typedef struct { s32 map; u8 rest[0x30]; } TextLayer;
typedef struct {
    u8 pad[0x17];
    u8 layer;
    u8 pad1[0x80 - 0x18];
    TextLayer layers[4];
    u8 pad2[0x160 - 0x150];
    s32 textMap;
} TextGame;
#define TEXT_GAME (*(TextGame **)data_0208b288)

extern u8 data_020427b8[];
extern u8 data_02040fb8[];
extern u8 data_02041fb8[];
extern u8 data_020464c8[];
extern u8 data_020407b8[];
extern u8 data_020417b8[];
extern u8 data_02042fb8[];
extern u8 data_020464ac[];

extern unsigned char data_020464a4[8];
extern unsigned char data_0208bd58[2];
extern unsigned char data_0208bd5a[2];
extern unsigned char data_0208bd5c[76];
extern unsigned char data_0208bda8[10240];
extern unsigned char data_020481d0[33851];

extern void *memset(void *dst, int value, unsigned long size);
typedef struct {
    volatile u16 id;
    volatile u16 kind;
    u32 buffer;
} CacheEntry_0203474c;

typedef struct {
    u8 next;
    CacheEntry_0203474c entries[10];
    u32 buffers[10][0x100];
} Cache_0203474c;


void func_0203474c(void)
{
    u16 i;

    __clear(data_0208bd54, sizeof(data_0208bd54));
    for (i = 0; i < 10; i++) {
        ((Cache_0203474c *)data_0208bd54)->entries[i].id = ((Cache_0203474c *)data_0208bd54)->entries[i].kind = 0xffff;
    }
    TEXT_GAME->textMap = TEXT_GAME->layers[TEXT_GAME->layer].map;
}

