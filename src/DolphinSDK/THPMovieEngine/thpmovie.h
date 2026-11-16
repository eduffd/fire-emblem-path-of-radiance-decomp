#ifndef THPMOVIE_H
#define THPMOVIE_H

#include <dolphin/types.h>
#include <dolphin/os/OSCache.h>

void* memset(void* dst, int val, u32 n);   /* libc builtin, -nodefaults */

/* ---- THPRun: record struct on lists lbl_80368A30 (next@0x44/prev@0x48)
 * and lbl_80368A34 (next@0x3C/prev@0x40). Same layout family as the
 * 0x458-stride records at lbl_803689A8 (u64 at 0x114, fn_80247F94).
 * Fields below 0x458 decoded from batch-4 disasm.
 */
typedef struct THPRun {
    u8 f0;                     /* 0x00 (fn_80257C2C state switch) */
    u8 f1;                     /* 0x01 (fn_80257C04 zeroes) */
    u8 pad2[0x4 - 0x2];
    u32 f4;                    /* 0x04 (fn_80257C2C: rate/count) */
    u32 f8;                    /* 0x08 (fn_80257C2C: samples) */
    s32 fC;                    /* 0x0C (fn_80257C2C: rate<<16) */
    u32 f10;                   /* 0x10 (fn_80257C2C: -(x/y)) */
    u32 f14;                   /* 0x14 */
    u32 f18;                   /* 0x18 (callback arg, fn_8025C99C) */
    u16 f1C;                   /* 0x1C (fn_80257998: fade volume, lhz) */
    u8 pad1E[0x20 - 0x1E];
    u32 f20;                   /* 0x20 (fn_80257D7C: rate input) */
    u8 pad24[0x26 - 0x24];
    u8 f26;                    /* 0x26 (fn_80257C2C gate) */
    u8 pad27[0x34 - 0x27];
    u32 f34;                   /* 0x34 */
    u32 f38;                   /* 0x38 */
    struct THPRun* f3c;        /* 0x3C: next on lbl_80368A34 list */
    struct THPRun* f40;        /* 0x40: prev on lbl_80368A34 list */
    struct THPRun* f44;        /* 0x44: next on lbl_80368A30 list */
    struct THPRun* f48;        /* 0x48: prev on lbl_80368A30 list */
    s32 f4c;                   /* 0x4C: s32 state gate */
    u32 f50;                   /* 0x50 */
    u32 f54;                   /* 0x54 */
    u8 pad58[0x5c - 0x58];
    u32 f5c;                   /* 0x5C */
    u32 f60;                   /* 0x60 */
    u8 pad64[0x68 - 0x64];
    u8 f68;                    /* 0x68 */
    u8 pad69[0x8C - 0x69];
    u8 f8c, f8d;               /* 0x8C, 0x8D */
    u8 pad8E[0x98 - 0x8E];
    u64 f98;                   /* 0x98: u64 stop time (0 none, -1 special) */
    u64 fa0;                   /* 0xA0: u64 */
    u8 padA8[0xDC - 0xA8];
    u32 fDC;                   /* 0xDC: hi of u64 (fDC:fE0) tick counter */
    u32 fE0;                   /* 0xE0: lo of u64 (fDC:fE0) tick counter */
    u32 fE4;                   /* 0xE4: rate (<<5 used) */
    u8 padE8[0xEC - 0xE8];
    u32 fEC;                   /* 0xEC (-1 init) */
    u32 fF0;                   /* 0xF0 (-1 init) */
    u32 fF4;                   /* 0xF4 (u8 used) */
    void* fF8;                 /* 0xF8 */
    void* fFC;                 /* 0xFC */
    u32 f100;                  /* 0x100 */
    u16 f104;                  /* 0x104 */
    u32 f108;                  /* 0x108 (-1 init) */
    u8 f10C;                   /* 0x10C (fn_802567B0: u8 index) */
    u8 f10D;
    u16 f10E;                  /* 0x10E (0x400 init) */
    u32 f110;                  /* 0x110 (0x7530 init) */
    u32 f114;                  /* 0x114: lo of misaligned u64 pair */
    u32 f118;                  /* 0x118: hi of misaligned u64 pair */
    u8 f11C;                   /* 0x11C */
    u8 f11d;                   /* 0x11D */
    u8 f11E, f11F, f120;
    u8 f121;                   /* 0x121: table index (0xFF = unset) */
    u8 f122;                   /* 0x122: table select/index (0xFF = unset) */
    u8 pad123[0x12C - 0x123];
    u16 f12C;                  /* 0x12C (fn_80257444 compare field) */
    u16 f12E;                  /* 0x12E */
    u8 f130;                   /* 0x130 */
    u8 f131;                   /* 0x131 */
    u8 pad132[0x144 - 0x132];
    u8 f144, f145;             /* 0x144/0x145 (fn_802514D0) */
    u8 pad146[0x148 - 0x146];
    u32 f148;                  /* 0x148 (fn_802514D0) */
    u32 f14c;                  /* 0x14C (fn_802514D0) */
    u8 pad150[0x158 - 0x150];
    u32 f158;                  /* 0x158 (fn_8025106C) */
    u8 pad15C[0x174 - 0x15C];
    u32 f174;                  /* 0x174 (fn_8025106C) */
    u8 pad178[0x197 - 0x178];
    u8 f197;                   /* 0x197 (fn_8025106C) */
    u8 pad198[0x214 - 0x198];
    u8 f214, f215, f216, f217; /* 0x214..0x217 */
    u8 f218, f219, f21a, f21b; /* 0x218..0x21B */
    u8 f21c;                   /* 0x21C */
    u8 pad21D[0x220 - 0x21D];
    u32 f220;                  /* 0x220 (fn_8025339C/fn_80253518) */
    u8 pad224[0x440 - 0x224];
    u8 f440, f441, f442;       /* 0x440..0x442 */
    u8 pad443[0x458 - 0x443];
} THPRun;

/* ---- sbss/sdata externs (SDA-relative) ---- */
extern u8 lbl_8034C110[];      /* .bss 0x214 multi-owner; first word = counter */
extern u8* lbl_80368A94;       /* .sbss pointer to 256B buffer */
extern THPRun* lbl_80368A30;   /* list A head (next@0x44) */
extern THPRun* lbl_80368A34;   /* list B head (next@0x3C) */
extern u64 lbl_80368A28;       /* u64 global time (hi word = lbl_80368A2C) */

/* ---- data ---- */
extern u8 lbl_8035B220[];      /* .bss 0x618 (130 x 0xC?) */
extern u8* lbl_803689A8;       /* .sbss: pointer to record array, stride 0x458 */
extern u32 lbl_8029F5F8[128];  /* .data float tables (also f32[]) */
extern u32 lbl_8029F7F8[128];

/* ---- sdata2 constants ---- */
extern f32 lbl_8036C268;
extern f64 lbl_8036C270;       /* 2^52 */
extern f32 lbl_8036C278;

/* ---- 64-bit flag bits of THPRun.f114 pair (lo word 0x118, hi 0x114) ---- */
#define THPF_LO3    0x8ULL                /* lo 0x008 */
#define THPF_LO5    0x20ULL               /* lo 0x020 */
#define THPF_LO18   0x40000ULL            /* lo 0x40000 */
#define THPF_LO2    0x4ULL                /* lo 0x004 */
#define THPF_HI8    0x10000000000ULL      /* hi word 0x100 */
#define THPF_HI10   0x40000000000ULL      /* hi word 0x400 */

/* ---- extern callees (outside batch / SDK) ---- */
void fn_8025539C(THPRun* run);
void fn_80253F6C(THPRun* run);
u32 fn_802616F4(s32 arg);
void fn_80262410(void);
s32 fn_80257998(THPRun* run);
void fn_80249DD0(THPRun* run);

/* ---- fn_802567B0 externs ---- */
extern u8 lbl_80359710[];      /* .data channel table (0x800/0x900/0xa00/0xe00 regions) */
extern u16 lbl_80368A4C;       /* .sdata u16 list head */
extern u8 lbl_80368A4E;        /* .sdata u8 counters */
extern u8 lbl_80368A4F;
extern u8 lbl_80368A50;        /* .sdata u8 current channel */
extern u8 lbl_80368A51;
extern u8 lbl_8035A510[];     /* .data ChanEnt table (fn_80256C14) */
extern u16 lbl_8029F9F8[];    /* .data u16 fade table (fn_80257998 case 3) */

/* ---- fn_802555A0 callees ---- */
void* fn_802506A8(u32 handle);  /* handle lookup: (handle>>16)&0x3FF group, bsearch */
u16 fn_8024B594(u32 a, u32 b);
u32 fn_80256628(u32 arg1, u32 arg2, u32 arg3, u32 arg4);
void fn_80255B20(THPRun* run);
u32 fn_802616F4(s32 arg);
void fn_8025FB74(u32, u32, u32);
void fn_8025FF6C(s32, u32);
u32 fn_80255E9C(THPRun* run, u32 arg2);
void fn_802618E4(s32 arg);
void fn_80256054(THPRun* run, u16 arg2, u32, u32, u32, u32, u32, u32);
void fn_8026171c(u32, u32);
void fn_802567B0(THPRun* run);
void fn_80257668(THPRun* run);

extern u8* lbl_80368A5C;       /* .sbss pointer; +0x60C used by fn_80258AE8 case 1 */

#endif
