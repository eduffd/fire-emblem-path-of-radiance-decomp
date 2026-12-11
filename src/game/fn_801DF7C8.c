/* fn_801DF7C8 (408B, .text 0x801DF7C8-0x801DF960) carved from
   game/monster_801DF600.s. The fn_801DF600 seed-init twin minus the
   loader tail: card arrives as arg0 (mr r30, r3 - no sda21 read at
   all), the same proven fn_801E4380 seed band (u64 seed,
   CARDGetSerialNo/OSGetTime/VIGetRetraceCount*0x7b), the same
   u16 font == 1 gate + u8 OSGetLanguage switch cascade, and the
   same zero burst (0xAC/0xA8/0xA4/0xA0/0x40 = 0, 0x48 = 1) in DOL
   order; callee-saves are r30/r31 only (card + lang). The seed
   extraction goes through nested-block temps: a pointer store
   (card->seed_lo) cannot be proven non-aliasing with the
   stack-resident seed, so a direct second extraction reloads
   (the global-struct sibling fn_801E4380 forwards instead). */

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;
typedef unsigned long long u64;

typedef struct {
    /* 0x00 */ u8 pad00[0x40];
    /* 0x40 */ u32 f40;
    /* 0x44 */ u32 f44;
    /* 0x48 */ u32 f48;
    /* 0x4c */ u32 f4c;
    /* 0x50 */ u32 f50;
    /* 0x54 */ u8 pad54[0x0c];
    /* 0x60 */ u8 f60;
    /* 0x61 */ u8 pad61[0x0f];
    /* 0x70 */ u32 magic1;
    /* 0x74 */ u32 magic2;
    /* 0x78 */ u32 seed_hi;
    /* 0x7c */ u32 seed_lo;
    /* 0x80 */ u16 f80;
    /* 0x82 */ u8 pad82[0x1e];
    /* 0xa0 */ u32 fA0;
    /* 0xa4 */ u32 fA4;
    /* 0xa8 */ u32 fA8;
    /* 0xac */ u32 fAC;
    /* 0xb0 */ u8 fB0;
    /* 0xb1 */ u8 fB1;
    /* 0xb2 */ u8 fB2;
    /* 0xb3 */ u8 fB3;
    /* 0xb4 */ u8 lang;
    /* 0xb5 */ u8 padB5[0x02];
    /* 0xb7 */ u8 fB7;
} Card;

extern s32 CARDGetSerialNo(void *, u64 *);
extern u64 OSGetTime(void);
extern u32 VIGetRetraceCount(void);
extern u32 OSGetFontEncode(void);
extern u32 OSGetLanguage(void);
extern void memset(void *, s32, u32);

void fn_801DF7C8(Card *card) {
    u64 seed;
    u16 font;
    u8 lang;

    memset(card, 0, 0x2000);
    card->magic1 = 0x53595346;
    card->magic2 = 0x20050201;
    seed = 0;
    CARDGetSerialNo(0, &seed);
    seed += OSGetTime();
    seed += VIGetRetraceCount() * 0x7b;
    {
        u32 lo = (u32)seed;
        u32 hi = (u32)(seed >> 32);
        card->seed_lo = lo;
        card->seed_hi = hi;
    }
    card->f80 = 0;
    card->fB0 = 0;
    card->fB1 = 0;
    card->fB2 = 0x40;
    card->fB3 = 0;
    font = OSGetFontEncode();
    if (font == 1) {
        lang = 0;
    } else {
        switch ((u8)OSGetLanguage()) {
        case 0:
            lang = 1;
            break;
        case 1:
            lang = 2;
            break;
        case 2:
            lang = 3;
            break;
        case 3:
            lang = 4;
            break;
        case 4:
            lang = 5;
            break;
        case 5:
            lang = 1;
            break;
        }
    }
    card->lang = lang;
    card->fB7 = 0;
    memset(&card->pad82[0], 0, 0x1e);
    memset(&card->padB5[0], 0, 2);
    card->fAC = 0;
    card->fA8 = 0;
    card->fA4 = 0;
    card->fA0 = 0;
    card->f40 = 0;
    card->f48 = 1;
}