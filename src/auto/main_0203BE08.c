/* 14 functions from 0x0203B9CC to 0x0203C854 (main), found by ds-decomp. */
#include "common.h"

extern const u8 data_02046bf0[32];
extern u32 data_020919cc;
extern u32 data_020919d0;
extern void func_0203bb70(s32 direction, u32 *p, u32 value);
extern void func_0203bbe0(s32 direction, u32 *p, u32 value);
extern void func_0203bb5c(u32 *p);
extern void func_0203d970();
extern void func_0203bcc4();
extern void func_0203bc50();
extern void func_0203bda0();
u8 *func_0203c69c(u8 *obj, u8 *hdr, int flag);

extern s32 func_02012624(s32 value);
extern void func_0203d970(u8 *obj);


extern u32 data_020919c8;
extern u8 data_020919e0[4096];
extern u32 data_02072f40;
extern void func_0203c4f8(void);
extern void func_0203b9cc(void);
extern u32 func_020185ac(u32 value, u32 divisor);

/* one mixer channel; positions and steps are 20.12 fixed point */
typedef struct {
    u8 *data;          /* 0x00 */
    u32 position;      /* 0x04 */
    u32 step;          /* 0x08 */
    u32 end;           /* 0x0c */
    u32 loopOffset;    /* 0x10 */
    u32 loopLength;    /* 0x14 */
    s32 volume;        /* 0x18 */
    u8 unk_1c[4];
    u16 flags;         /* 0x20 */
    u8 unk_22[0x7a];
} Voice;

/* playback state of a module (what data_020919d0 points to) */
typedef struct {
    u8 unk_00[0x20];
    s32 tickLeft;      /* 0x20 */
    s32 tickLength;    /* 0x24 */
    u8 unk_28[4];
    s32 effectLeft;    /* 0x2c */
    s32 effectLength;  /* 0x30 */
    u8 unk_34[0x20];
    Voice voices[25];  /* 0x54 */
    u8 unk_f90[4];
    s32 musicVoices;   /* 0xf94 */
    u8 unk_f98[4];
    s32 voiceCount;    /* 0xf9c */
} Song;

/* what data_020919cc points to */
typedef struct {
    u8 unk_0000[0x50];
    s32 fade;          /* 0x50 */
    u8 unk_0054[0x2354];
    s32 masterVolume;  /* 0x23a8 */
    s32 musicVolume;   /* 0x23ac */
    s32 effectVolume;  /* 0x23b0 */
    u8 unk_23b4[8];
    s16 playing;       /* 0x23bc */
    u8 unk_23be[0x16];
    s32 frameLength;   /* 0x23d4 */
    u8 unk_23d8[0x20];
    s32 useArm7;       /* 0x23f8 */
    u8 unk_23fc[0xc];
    s16 *commandBuffer; /* 0x2408 */
    s32 commandLength; /* 0x240c */
    u8 unk_2410[0x1c];
    u32 commands[1];   /* 0x242c */
} Sound;

#define SONG (*(Song **)&data_020919d0)
#define SOUND (*(Sound **)&data_020919cc)
/* a 32-bit member, reached through its address (keeps the compiler from folding the offset) */
#define MEMBER(type, member) (*(type *)(u32)(u64)(u32)&(member))
#define MEMBER_S(type, member) (*(type *)(u32)(s64)(s32)&(member))

extern void func_0203c428(Voice *voice, s16 *out, s32 count);

typedef void (*MixFunc)(Voice *voice, s16 *out, s32 count, u8 *work);

#pragma cplusplus on
extern "C" void func_0203be08(s16 *buffer, int first, int count);

void func_0203be08(s16 *buffer, int first, int count)
{
    int last;
    int j;
    Voice *voice;
    int n;
    int index;
    int i;
    int done;
    u32 *commands;

    data_020919c8++;
    commands = SOUND->commands;
    done = 0;
    for (i = 0; i < SOUND->frameLength;) {
        n = SOUND->frameLength;
        if (SOUND->playing != 0) {
            if (SONG->tickLeft == 0) {
                func_0203c4f8();
                SONG->tickLeft = SONG->tickLength;
            }
            if (SONG->effectLeft == 0) {
                func_0203b9cc();
                SONG->effectLeft = SONG->effectLength;
            }
            if (SONG->tickLeft < SONG->effectLeft) {
                n = SONG->tickLeft;
            } else {
                n = SONG->effectLeft;
            }
            if (done + n > SOUND->frameLength) {
                n = SOUND->frameLength - done;
            }
        }
        index = 7;
        if (first < SONG->voiceCount) {
            last = count;
            voice = &SONG->voices[first];
            if (first + count > SONG->voiceCount) {
                last = SONG->musicVoices - first;
            }
            for (j = first; j < last; voice++, j++) {
                if (voice->data != 0) {
                    if (SOUND->useArm7 == 0) {
                        if (voice->end > 2) {
                            s32 saved = voice->volume;
                            s32 volume;

                            volume = (saved * SOUND->musicVolume) >> 6;
                            volume = (volume * SOUND->masterVolume) >> 6;
                            volume = (volume * SOUND->fade) >> 6;
                            voice->volume = volume;
                            if (voice->volume < 0) {
                                voice->volume = 0;
                            }
                            if (voice->volume != 0) {
                                if (voice->flags & 1) {
                                    MixFunc mix = (MixFunc)(u32)&data_02072f40;

                                    MEMBER(u32, voice->step) <<= 1;
                                    MEMBER(u32, voice->end) <<= 1;
                                    MEMBER(u32, voice->loopOffset) <<= 1;
                                    MEMBER(u32, voice->loopLength) <<= 1;
                                    mix(voice, buffer, n, data_020919e0);
                                    MEMBER_S(u32, voice->step) >>= 1;
                                    MEMBER_S(u32, voice->end) >>= 1;
                                    MEMBER_S(u32, voice->loopOffset) >>= 1;
                                    MEMBER_S(u32, voice->loopLength) >>= 1;
                                } else {
                                    func_0203c428(voice, buffer, n);
                                }
                            }
                            voice->volume = saved;
                        }
                    } else if (SOUND->useArm7 == 1) {
                        commands[index] = (u32)voice->data + (voice->position >> 12);
                        if (voice->end < 2) {
                            voice->volume = 0;
                        }
                        if (voice->end == 0 || voice->volume == 0) {
                            commands[index + 1] = 0;
                            commands[index + 2] = 0;
                            commands[index + 3] = 0;
                            commands[index + 4] = 0;
                            index += 5;
                        } else {
                            s32 volume = voice->volume;
                            int slot;

                            if (j < SONG->musicVoices) {
                                volume = (volume * SOUND->musicVolume) >> 6;
                                volume = (volume * SOUND->masterVolume) >> 6;
                                volume = (volume * SOUND->fade) >> 6;
                            } else {
                                volume = (volume * SOUND->effectVolume) >> 6;
                                volume = (volume * SOUND->masterVolume) >> 6;
                            }
                            commands[index + 1] = volume;
                            commands[index + 2] = voice->position << 20;
                            commands[index + 3] = voice->step << 20;
                            slot = index + 4;
                            index += 5;
                            commands[slot] = voice->step >> 12;
                        }
                        if (voice->end != 0 && voice->volume != 0) {
                            u32 position = voice->position + voice->step * n;

                            if (position > voice->end - 0x1000) {
                                n -= func_020185ac(position - voice->end, voice->step);
                            }
                        }
                    }
                }
            }
            if (done + n > SOUND->frameLength) {
                n = SOUND->frameLength - done;
            }
            if (SOUND->playing != 0) {
                if (n > SONG->tickLeft) {
                    n = SONG->tickLeft;
                }
                if (n > SONG->effectLeft) {
                    n = SONG->effectLeft;
                }
            }
            if (SOUND->useArm7 == 1 && index != 7) {
                commands[index] = (index - 1) * 4;
                commands[index + 1] = 0xff;
                commands[index + 2] = 0;
                commands[index + 3] = 0;
                commands[index + 4] = 0;
                if (n > 0) {
                    SOUND->commandBuffer = buffer;
                    SOUND->commandLength = n;
                }
                voice = &SONG->voices[first];
                for (j = first; j < last; voice++, j++) {
                    if (voice->end != 0 || voice->volume != 0) {
                        u32 end;
                        u32 position;

                        MEMBER(u32, voice->position) += voice->step * n;
                        end = *(volatile u32 *)&voice->end;
                        position = *(volatile u32 *)&voice->position;
                        if (position >= end) {
                            voice->data += voice->loopOffset;
                            MEMBER(u32, voice->position) -= voice->end;
                            voice->end = voice->loopLength;
                            voice->loopOffset = 0;
                        }
                    }
                }
            }
        }
        buffer += n;
        done += n;
        i += n;
        MEMBER(s32, SONG->tickLeft) -= n;
        MEMBER(s32, SONG->effectLeft) -= n;
    }
}
