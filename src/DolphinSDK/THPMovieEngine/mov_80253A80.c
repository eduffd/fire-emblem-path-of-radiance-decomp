/* ==== batch3 structs.h ==== */
#include <dolphin/types.h>
/* ---------- Registry table A (lbl_803502B8, .bss 0x4000) ----------
 * Stride 8, capacity 0x800 (cmplwi r6, 0x800 guards insert).
 * Count lives in lbl_80368A10 (sbss u16).
 * Kept sorted by key; insert does memmove of tail entries up by one.
 * Derived from fn_8024F5E4 (add) / fn_8024F7E8 (remove):
 *   stwx r31,r4,r5   -> ptr at 0x0
 *   sth r30, 0x4(r3) -> key at 0x4
 *   sth 1,   0x6(r3) -> refcount at 0x6
 */
typedef struct RegA {
    void* ptr;   /* 0x00 */
    u16 key;     /* 0x04 */
    u16 count;   /* 0x06 */
} RegA;
#define REGA_MAX 0x800
/* RegA-like table #2, same 8-byte stride, searched with the same comparator */
typedef struct RegA2 {
    void* ptr;   /* 0x00 */
    u16 key;     /* 0x04 */
    u16 count;   /* 0x06 */
} RegA2;
extern RegA lbl_803502B8[REGA_MAX];         /* .bss:0x803502B8 */
extern volatile u16 lbl_80368A10;           /* .sbss count for A (volatile: DOL re-loads on increment) */
/* ---------- Registry table B (lbl_803542B8, .bss 0x600) ----------
 * Stride 0xC, capacity 0x80 (cmplwi r6, 0x80).
 * Count lbl_80368A18 (sbss u16); "current" ptr lbl_80368A14 (sbss u32),
 * set by fn_8024F964 to its arg1 and compared in fn_8024FCA8.
 *   stwx r30,r3,r5  -> records at 0x0 (arg1)
 *   stw r31, 0x4    -> param at 0x4 (arg2)
 *   sth r6,  0x8    -> record count at 0x8 (index of 0xffff sentinel)
 */
typedef struct RegB {
    void* records; /* 0x00 */
    void* param;   /* 0x04 */
    u16 count;     /* 0x08 */
} RegB;
#define REGB_MAX 0x80
extern RegB lbl_803542B8[REGB_MAX];         /* .bss:0x803542B8 */
extern u16 lbl_80368A18;                    /* .sbss count for B */
extern void* lbl_80368A14;                    /* .sbss "current" records ptr for B */
/* Record arrays referenced by RegB: arrays of 0x20-byte records of u16,
 * terminated by a record whose first u16 is 0xffff. Record fields seen:
 *   u16 @0x00 key/id (0xffff = end sentinel)
 *   u16 @0x02 refcount (0 = free, != 0 in use)
 *   u32 @0x04 payload ptr (fn_8024FCA8: rec->f04 + entry->param)
 *   u32 @0x08 written by fn_80262378 call
 *   rest of 0x20 bytes untouched
 */
typedef struct Rec {
    u16 key;     /* 0x00: 0xffff terminates the array */
    u16 count;   /* 0x02: refcount */
    void* f04;   /* 0x04: fn_80250744 splits this: low 24 bits -> out.f10, high 8 -> out.f1C */
    void* f08;   /* 0x08: written by fn_80262378 call */
    void* f0C;   /* 0x0C */
    void* f10;   /* 0x10 */
    void* f14;   /* 0x14 */
    void* f18;   /* 0x18 */
    void* f1C;   /* 0x1C: offset added to lbl_803542B8[i].records */
} Rec;
/* ---------- Registry table C (lbl_803548B8, .bss 0x600) ----------
 * Stride 0xC, capacity 0x80 (cmplwi r7, 0x80 in fn_8024FE1C).
 * Count lbl_80368A08 (sbss u16).
 *   sthx r29,r3,r4 -> key (arg1) at 0x0
 *   sth r31, 0x2   -> count/param (arg2, u16) at 0x2
 *   sth 1,   0x4   -> refcount at 0x4
 *   stw r30, 0x8   -> ptr (arg3) at 0x8
 */
typedef struct RegC {
    u16 key;    /* 0x00 */
    u16 count;  /* 0x02 */
    u16 refs;   /* 0x04 */
              /* 0x06 pad */
    void* ptr;  /* 0x08 */
} RegC;
#define REGC_MAX 0x80
extern RegC lbl_803548B8[REGC_MAX];         /* .bss:0x803548B8 */
extern u16 lbl_80368A08;                    /* .sbss count for C */
/* ---------- SDK-side helpers (same unit, later batches; extern) ---------- */
void fn_8026372C(void); /* lock: ++lbl_80368AFC, on wrap to 0 OSDisableInterrupts */
void fn_802636F4(void); /* unlock: --lbl_80368AFC, on wrap OSRestoreInterrupts */
void fn_80262378(void* out, void* rec_f08, void* param, void* rec_c);
void fn_80262430(void* rec_c, void* f08, void* param);
/* ---------- Resource groups (lbl_80354EB8, .bss 0x800) ----------
 * 512 x 4-byte groups; index = ((handle >> 4) & 0x3FF).
 *   u16 @0x00 count of used ResEntry slots in this group
 *   u16 @0x02 base index of the group's first slot in lbl_803556B8
 * fn_80250128 bumps every group's base > insert point (array insert).
 */
typedef struct ResGroup {
    u16 count;   /* 0x00 */
    u16 base;    /* 0x02 */
} ResGroup;
extern ResGroup lbl_80354EB8[0x200];        /* .bss:0x80354EB8 */
/* ---------- Resource entries (lbl_803556B8) ----------
 * 8-byte slots; lbl_80368A0A (.sbss u16) = total used slots.
 *   void* @0x00 param (arg2 of fn_80250128, stwx)
 *   u16   @0x04 key (low 16 bits of the handle, sth)
 *   u16   @0x06 refcount
 */
typedef struct ResEntry {
    void* f00;   /* 0x00 */
    u16 key;     /* 0x04 */
    u16 refs;    /* 0x06 */
} ResEntry;
extern ResEntry lbl_803556B8[0x400];        /* .bss:0x803556B8 */
extern u16 lbl_80368A0A;                    /* .sbss: total used ResEntry slots */
/* ---------- Lookup side-globals (sbss) ----------
 * lbl_80368A00: u32 -- written by fn_802506A8: (handle >> 16) & 0x3FF
 *   (a second 10-bit handle field above the group index bits 6..15)
 * lbl_80368A04: u32 -- written by fn_802506A8: the group's base index
 * lbl_803689F4: void* -- written by fn_802506A8: raw bsearch result
 * lbl_803689F8: 8-byte search-key struct; u16 key at +4 (fn_80250698
 *   comparator reads +4 of arg1 and arg2). +0..+3 unseen in this batch.
 */
typedef struct ResKey {
    u32 f00;    /* 0x00: unseen */
    u16 key;    /* 0x04 */
    u16 f06;    /* 0x06 */
} ResKey;
extern ResKey lbl_803689F8;                 /* .sbss:0x803689F8 */
extern u32 lbl_80368A00;                    /* .sbss:0x80368A00 */
extern u32 lbl_80368A04;                    /* .sbss:0x80368A04 */
extern void* lbl_803689F4;                  /* .sbss:0x803689F4 */
extern ResKey lbl_803689D8;                 /* .sbss:0x803689D8 (RegA2 lookup key) */
extern void* lbl_803689D4;                  /* .sbss:0x803689D4 (RegA2 search result) */
extern RegA2 lbl_8034EEB8[0x100];           /* .bss:0x8034EEB8 (0x800 / 8) */
extern u16 lbl_80368A0E;                    /* .sbss: count for RegA2 */
/* RegC-like table: 0xC stride, key at +4, count at +6, ptr at +0 */
typedef struct RegAC {
    void* ptr;   /* 0x00 */
    u16 key;     /* 0x04 */
    u16 count;   /* 0x06 */
    u32 f08;     /* 0x08 */
} RegAC;
extern RegAC lbl_8034F6B8[0x100];           /* .bss:0x8034F6B8 (0xC00 / 0xC) */
extern u16 lbl_80368A0C;                    /* .sbss: count for RegAC */
extern RegAC lbl_803596D8;                   /* .bss:0x803596D8 (RegAC lookup key, size 0xC) */
extern void* lbl_803689D0;                  /* .sbss:0x803689D0 (RegAC search result) */
s32 fn_8025093C(ResKey* key, RegAC* entry); /* cmp: key->key - entry->key */
s32 fn_802509C8(void* key, void* entry);    /* cmp: u16 at +0 of each */
extern ResKey lbl_803689E4;                 /* .sbss:0x803689E4 (RegA lookup key) */
extern void* lbl_803689E0;                  /* .sbss:0x803689E0 (RegA search result) */
s32 fn_80250874(ResKey* key, RegA* entry);              /* cmp: key->key - entry->key (RegA) */
s32 fn_80250698(ResKey* key, ResEntry* entry);              /* cmp: key->key - entry->key */
s32 fn_80250734(void* key, void* entry);                    /* cmp: u16 at +0 of each */
void* fn_802612A0(void* key, void* array, s32 count, s32 stride,
                  s32 (*cmp)(void* key, void* entry));      /* binary search, 1-based mid */
/* ---------- Search key + result caches for fn_80250744 ----------
 * lbl_803596B8: 0x20-byte .bss struct; u16 key at +0 (sth'd arg1),
 *   passed as the binary-search key. Rest unseen.
 * lbl_803689F0: raw fn_802612A0 result (Rec* into a record array).
 * lbl_803689EC: the same result + 0xC (the record's param area).
 */
typedef struct SearchKey20 {
    u16 key;        /* 0x00 */
    u8 tail[0x1E];  /* 0x02..0x1F unseen */
} SearchKey20;
extern SearchKey20 lbl_803596B8;            /* .bss:0x803596B8 */
extern SearchKey20 lbl_803596E4;            /* .bss:0x803596E4 (RegC record-array lookup key, u16 at +0) */
/* The record's param area (Rec + 0xC) -- fn_80250744's ep pointer */
typedef struct RecParam {
    void* f00;   /* +0x00: -> out.f00 */
    void* f04;   /* +0x04: low 24 bits -> out.f10, high 8 -> out.f1C */
    void* f08;   /* +0x08: -> out.f14 */
    void* f0C;   /* +0x0C: -> out.f18 */
} RecParam;
extern Rec* lbl_803689F0;                   /* .sbss:0x803689F0 */
extern RecParam* lbl_803689EC;              /* .sbss:0x803689EC */
/* ---------- fn_80250744's out struct (0x20) ---------- */
typedef struct ResOut {
    void* f00;   /* 0x00: ep->f00 = found->f0C */
    void* f04;   /* 0x04: found->f08 */
    void* f08;   /* 0x08: found->f1C ? found->f1C + lbl_803542B8[i].records : 0 */
    void* f0C;   /* 0x0C: 0 */
    u32 f10;     /* 0x10: ep->f04 (found->f10) & 0xFFFFFF00 */
    void* f14;   /* 0x14: ep->f08 (found->f14) */
    void* f18;   /* 0x18: ep->f0C (found->f18) */
    u8 f1C;      /* 0x1C: ep->f04 (found->f10) >> 24 */
    u8 pad[3];
} ResOut;
/* ---------- 0x104 family: work struct ----------
 * UNIFIED with batch 4's THPRun: every FamWork offset (f34, f8C/f8D, f90,
 * f98, fA0, fF4, f114) matches THPRun's layout, and fn_80255B20/fn_802552F8/
 * fn_802554A4 take THPRun*. One struct, stride 0x458, elements of the
 * lbl_803689A8 array.
 */
typedef struct ChanState {
    u8 raw[0x24];               /* layout unknown; passed by address to fn_8025FFC8 */
} ChanState;
typedef struct FamSlot {
    u32 f0;
    u32 f4;
} FamSlot;
#pragma pack(4)
typedef struct THPRun {
    u8 pad0[0x34];
    u32 f34;                    /* 0x34: found resource ptr */
    u32 f38;                    /* 0x38: found ptr + (u16)param*8 */
    u8 pad3C[0x50 - 0x3C];
    u32 f50;                    /* 0x50: slot base (0x50 + idx*4), idx = (cmd>>8)&0xFF */
    u32 f54;                    /* 0x54: slot pair member */
    u32 f58;                    /* 0x58: pending value, moved to f34 on flush */
    u32 f5C;                    /* 0x5C: slot pair member (0x5C + idx*4) */
    u8 pad60[0x64 - 0x60];
    u32 f64;                    /* 0x64: pending value, moved to f38 on flush */
    u8 f68;                     /* 0x68: flush enable */
    u8 pad69[0x6C - 0x69];
    FamSlot slots[4];           /* 0x6C: ring of 8B pairs, index f8D & 3 */
    u8 f8C;                     /* 0x8C: counter, clamped to 4 */
    u8 f8D;                     /* 0x8D: ring index, & 3 */
    u8 pad8E[0x90 - 0x8E];
    u32 f90;                    /* 0x90: pair member (high) */
    u32 f94;                    /* 0x94: pair member (low) */
    u64 f98;                    /* 0x98: u64 pair */
    u32 fA0;                    /* 0xA0: pair member (high) */
    u32 fA4;                    /* 0xA4: pair member (low) */
    u8 padA8a[0xAA - 0xA8];
    u16 fAA;                    /* 0xAA: u16 counter (lhz/sth at 0xAA) */
    u32 tabAC[0x10];            /* 0xAC: 16-entry s32 work table (idx<0x10), global cont. lbl_8034CB74 */
    u32 fEC;                    /* 0xEC (-1 init) */
    u32 fF0;                    /* 0xF0 (-1 init) */
    u32 fF4;                    /* 0xF4: low-8 mask passed to fn_802616F4 */
    void* fF8;                  /* 0xF8 */
    void* fFC;                  /* 0xFC */
    u32 f100;                   /* 0x100 */
    u16 f104;                   /* 0x104 */
    u8 f106;                    /* 0x106: current tag byte (written 0 then tag) */
    u8 pad107;                  /* 0x107 */
    u32 f108;                   /* 0x108 (-1 init) */
    u8 f10C;                    /* 0x10C: byte, inserted at top of (f110>>15) arg */
    u16 f10E;                   /* 0x10E (0x400 init) */
    u32 f110;                   /* 0x110 (0x7530 init) */
    u64 f114;                   /* 0x114: u64 flag pair (hi word @0x114, lo @0x118) */
    u8 f11C;                    /* 0x11C: busy flag (set 1 around fn_802555A0) */
    u8 f11d;                    /* 0x11D: flag, gates fn_8024A674 + 0x80 vol bit */
    u8 f11E, f11F, f120, f121, f122, f123;
    u32 f124;                   /* 0x124: = lbl_803596F0.f00 after fn_80261730 */
    u32 f128;                   /* 0x128: -1 sentinel (addis/cmplwi test) */
    u16 f12C;                   /* 0x12C: u16 key (sth) */
    u16 f12E;                   /* 0x12E: s16 accumulator (lhz/sth, extsh clamp) */
    u8 f130;                    /* 0x130 */
    u8 f131;                    /* 0x131: s8 volume, clamped 0..0x7F */
    u8 f132;                    /* 0x132 */
    u8 f133;                    /* 0x133: (a2->f0>>8)&0xFF (fn_80253694) */
    u16 f134;                   /* 0x134: u16 result of fn_8025FC64 or 0 */
    u8 pad136[0x138 - 0x136];
    u32 f138;                   /* 0x138: fn_8026146C/7C out (fn_80253694) */
    u8 pad13C[0x140 - 0x13C];
    u32 f140;                   /* 0x140: 0 init */
    u8 f144;                    /* 0x144: base-100 |V| high digit */
    u8 f145;                    /* 0x145: base-100 |V| low digit */
    u8 pad146[0x148 - 0x146];
    u32 f148;                   /* 0x148: set from fn_8026146C/7C out */
    u32 f14C;                   /* 0x14C: (V<0) ? f148>>1 : 0 */
    u8 pad150[0x154 - 0x150];
    s16 f154;                   /* 0x154: s16 pitch accumulator */
    u8 pad156[0x158 - 0x156];
    u32 f158;                   /* 0x158: (>>16)&0xFF arg */
    u32 f15C;                   /* 0x15C: alternate pitch source (fn_80251F24) */
    u8 pad160[0x16C - 0x160];
    f32 f16C;                   /* 0x16C: float (stfs), from lbl_8036C264[idx] */
    u16 f170;                   /* 0x170: u16 (idx<<?) */
    u16 f172;                   /* 0x172 */
    u32 f174;                   /* 0x174: (>>16)&0xFF arg */
    u32 f178;                   /* 0x178: (a2->f0 & 0xFF00) << 8 (fn_80251E88) */
    s32 f17C;                   /* 0x17C: ((s8)a2->f4<<16) / d */
    s32 f180;                   /* 0x180: same, fn_80251E88 */
    s32 f184;                   /* 0x184: f174 + ((s8)a2->f4<<16) */
    u32 f188;                   /* 0x188: fn_80251E88 sum */
    u32 f18C;                   /* 0x18C: a2->f0>>16, passed to fn_8026146C */
    u32 f190;                   /* 0x190: same, fn_80251E88 */
    u8 f194;                    /* 0x194: u8 0x80 init */
    u8 f195;                    /* 0x195 */
    u8 f196;                    /* 0x196: u8 flag (neg/or/srwi test) */
    u8 f197;                    /* 0x197: ==0 passed as arg16 */
    u32 f198;                   /* 0x198: (cur - old)/denom, signed divw */
    u32 f19C;                   /* 0x19C: lerped cur (fn_80252058) */
    u32 f1A0;                   /* 0x1A0: old f158 saved across fn_80252058 */
    u32 f1A4;                   /* 0x1A4: ch A value (slwi 16 store) */
    u32 f1A8;                   /* 0x1A8: ch B value */
    u32 f1AC;                   /* 0x1AC: ch A derived (fn_802622F8 << 16) */
    u32 f1B0;                   /* 0x1B0: ch B derived */
    u32 f1B4;                   /* 0x1B4: ch A (f1BC << 16) */
    u32 f1B8;                   /* 0x1B8: ch B (f1BD << 16) */
    u8 f1BC;                    /* 0x1BC: ch A byte */
    u8 f1BD;                    /* 0x1BD: ch B byte */
    u8 pad1BE[0x1C0 - 0x1BE];
    u32 f1C0;                   /* 0x1C0: slot array (+12*idx), f1C4 is +4 */
    u32 f1C4;                   /* 0x1C4 */
    u16 f1C8;                   /* 0x1C8 */
    u16 f1CA;                   /* 0x1CA: 0x7FFF init */
    u32 f1CC;                   /* 0x1CC: slot 1 */
    u32 f1D0;                   /* 0x1D0 */
    u16 f1D4;                   /* 0x1D4 */
    u16 f1D6;                   /* 0x1D6: 0x7FFF init */
    u16 f1D8;                   /* 0x1D8: (2B; slot-2 word is raw stw via case 0x50) */
    u8 f1DA;                    /* 0x1DA: stream[0] */
    u8 f1DB;                    /* 0x1DB: stream[0] copy */
    u16 f1DC;                   /* 0x1DC: 0x2000 init */
    u8 pad1DE[0x1E0 - 0x1DE];
    u32 f1E0;                   /* 0x1E0: stream u32 @+1 */
    u32 f1E4;                   /* 0x1E4: stream u32 @+5 */
    u8 pad1E8[0x214 - 0x1E8];
    u8 f214, f215, f216, f217;  /* 0x214..0x217 */
    u8 f218, f219, f21a, f21b;  /* 0x218..0x21B */
    u8 f21c;                    /* 0x21C */
    u8 pad21D[0x220 - 0x21D];
    u32 f220;                   /* flag bitmask, OR'd after fn_8025FFC8 */
    ChanState states[15];       /* 0x224 + i*0x24, ends 0x440 */
    u8 f440, f441, f442;        /* 0x440: ring count (max 4); 0x442: ring index & 3 */
    u8 pad443;
    u32 f444[4];                /* 0x444: ring of 4 values */
    u16 f454;                   /* 0x454: u16 (0 init) */
    u8 pad456[0x458 - 0x456];
} THPRun;
typedef THPRun FamWork;         /* legacy alias from earlier batch-3 work */
#pragma pack()
extern u32 lbl_80368A28;        /* .sbss 0x80368A28: pair member (f0A0/f090 source) */
extern u32 lbl_80368A2C;        /* .sbss 0x80368A2C: pair member (f0A4/f094 source) */
extern THPRun* lbl_803689A8;    /* .sbss: pointer to THPRun array, stride 0x458 */
u32 fn_802611F8(void);
void fn_8026146C(u32* t08);
u32 fn_802614C4(u32 t08);
void fn_8026147C(u32* t08, FamWork* work);
u32 fn_802616F4(u32 arg);
void fn_802552F8(FamWork* work);
void fn_80255B20(FamWork* work);
void fn_802567B0(FamWork* work);
void* fn_802506A8(u32 handle);
void fn_802554A4(FamWork* work, s32 flag);
void fn_8024A674(THPRun* entry, THPRun* run);
s32 fn_802555A0(u32 p1, u32 p2, u32 p3, u32 p4, s32 p5, u32 p6, u32 p7, u32 p8,
                u8 p9, u8 p10, u16 p11, u16 p12, u8 p13, u8 p14, u8 p15, u32 p16);
typedef struct FamP2 {
    u32 f0;
    u32 f4;
    u8 f6;
    u8 f7;
} FamP2;
extern u8 lbl_80368A20[8];      /* .sbss 0x80368A20: current command. +0: cmd word (u32 via cast),
                                 * +4: arg word (u32 via cast), +6: flag byte. Byte array (not a struct)
                                 * because mwcc GC/2.7 emits sda21 for array/scalar address-of but
                                 * lis/addi for struct address-of; DOL uses li rX, @sda21. */
extern u8 lbl_80368A38;         /* .sbss 0x80368A38: loop iteration counter */
__declspec(section ".sdata2") extern f32 lbl_8036C264;   /* 0x8036C264: f32 scalar (.sdata2) */
void* memset(void* dst, int val, u32 n);
void fn_8025FFC8(void* state, u8 a, s32 val, u8 x, s32 nz);
void fn_80262354(void);
s32 fn_80250B58(THPRun* run, FamP2* a2);
u32 fn_802575A0(THPRun* run);
void fn_80260174(u32 f121, u32 f122, u32 vol);
void fn_8025EEE8(u8 a, u8 b, u32 bits);
void fn_8025F534(u32 a, u8 b, u8 c, u32 d);
u32 fn_8025FC64(u32 a, u8 b, u8 c);
void fn_80247F94(THPRun* run);
extern u64 lbl_8029F3D0[];   /* .data 0x8029F3D0 size 0x20: per-channel u64 masks */
extern u32 lbl_8029F3F0[];   /* .data 0x8029F3F0 size 0x10: per-channel f220/flag bits */
extern u8 lbl_8034D034[];    /* .bss 0x8034D034 size 0x484: 0x90-byte channel states */
extern u8 lbl_8034CBB4[];    /* .bss 0x8034CBB4: 0x90-row channel-state pool */
extern u64 lbl_8029F400[];   /* .data 0x8029F400: per-channel u64 masks */
extern u32 lbl_8029F420[];   /* .data 0x8029F420: per-channel u32 flags */
extern u8 lbl_8034CB74[];    /* .bss 0x8034CB74: default track table (entries -0x10..) */
u16 fn_80260F18(u32 x, u32 b);
void fn_80261014(THPRun* x, u8 sel, s16 val);
extern u8 lbl_8034C110[];       /* 0x8034C110: object with u8 count at +0x210 */
extern void (*lbl_803689AC)(u32 arg, u32 v);  /* .sdata: callback fn ptr */
u32 fn_80255FB0(u32 a);
void fn_8025539C(u32 run);
void fn_80255100(u32 run);
void fn_80256FF0(u32 i);
void* fn_80250884(u16 key);
extern u16 lbl_8029F1B0[];        /* .data 0x8029F1B0: 0x1C, u16 pitch table */
extern ResOut lbl_803596F0;    /* .bss 0x803596F0: fn_80250744 out struct (0x20) */
s32 fn_80250744(u16 key, ResOut* out);
void fn_80261730(u8, u32, ResOut*, u32, u32, u32, u32, u8);
void fn_8025164C(THPRun* run);
void fn_80249E14(THPRun* run);
/* unprototyped call-through decls for dispatcher callees (arity set at call site) */
void fn_80250F18(FamWork* work, FamP2* a2);
void fn_8025106C(THPRun* run, FamP2* a2);
s32 fn_802517EC();
void fn_80251F24(THPRun* run, FamP2* a2);
void fn_80251DEC(THPRun* run, FamP2* a2);
void fn_80252058(THPRun* run, FamP2* a2);
void fn_802512D0(THPRun* run, FamP2* a2);
void fn_80252188(THPRun* run, FamP2* a2);
void fn_80251E88(THPRun* run, FamP2* a2);
s32 fn_80251A44();
void fn_802522C4(THPRun* run, FamP2* a2);
s32 fn_802511F8(THPRun* run, FamP2* a2);
void fn_80253694(THPRun* run, FamP2* a2);
void fn_802514D0(THPRun* run, FamP2* a2);
s32 fn_80250E48();
void fn_80252460(THPRun* run, FamP2* a2);
s32 fn_80252634();
s32 fn_80252774();
s32 fn_80252864();
s32 fn_80252960();
s32 fn_80252A94();
s32 fn_80252BD0();
s32 fn_80252CE8();
s32 fn_80252DC0();
s32 fn_80252EA8();
s32 fn_80252F70();
s32 fn_80253010();
s32 fn_802530A0();
void fn_80253194(THPRun* run, FamP2* a2);
void fn_80253298(THPRun* run, FamP2* a2);
s32 fn_802533D0();
s32 fn_80253480();
void fn_80253518(THPRun* run, FamP2* a2);
void fn_80253860(u32 x, FamP2* a2, u32 b);
s32 fn_80256054();
s32 fn_80257614();
s32 fn_80249D6C();
s32 fn_802618E4();
s32 fn_80260BE4();
s32 fn_802601B0();
u8* fn_8025FF28(u8 a, u8 b);
s32 fn_802607F4();
s32 fn_802622F8();
s32 fn_80261C40();
s32 fn_80261C6C();
s32 fn_8026171C();


/* ---- hoisted decls ---- */

/* ---- fn_80253A80 (fn_80253A80.c) ---- */
void fn_80253A80(u32 x, FamP2* a2, u32 c)
{
	u8 sel1;
	u8 sel2;
	u32 idx;
	s32 v1;
	s32 v2;
	u8 result;

	sel1 = (a2->f0 >> 16) & 0xFF;
	if (((a2->f0 >> 8) & 0xFF) != 0) {
		v1 = fn_80260F18(x, sel1);
	} else {
		idx = sel1 & 0x1F;
		if (idx < 0x10) {
			v1 = ((u32*)((char*)x + 0xAC))[(u8)idx];
		} else {
			v1 = ((u32*)((char*)lbl_8034CB74 - 0x40))[(u8)idx];
		}
	}
	sel2 = a2->f4 & 0xFF;
	if ((a2->f0 >> 24) != 0) {
		v2 = fn_80260F18(x, sel2);
	} else {
		idx = sel2 & 0x1F;
		if (idx < 0x10) {
			v2 = ((u32*)((char*)x + 0xAC))[(u8)idx];
		} else {
			v2 = ((u32*)((char*)lbl_8034CB74 - 0x40))[(u8)idx];
		}
	}
	switch (c & 0xFF) {
	case 0:
		result = ((v2 - v1) == 0);
		break;
	case 1:
		result = (v1 < v2);
		break;
	}
	if (((a2->f4 >> 8) & 0xFF) != 0) {
		result = !result;
	}
	if (result != 0) {
		*(u32*)(x + 0x38) = *(u32*)(x + 0x34) + ((a2->f4 >> 16) << 3);
	}
}

/* ---- fn_80253BCC (fn_80253BCC_EXACT.c) ---- */
void fn_80253BCC(u32 x, FamP2* a2)
{
	u32 c;
	u32 tag;
	u32 v;
	u32 w;
	u32 ret;
	THPRun* entry;
	u8 i;
	u8 idx2;

	c = a2->f4;
	{
		u8 idx = (c >> 8) & 0x1F;
		if (idx < 0x10) {
			v = ((u32*)((char*)x + 0xAC))[idx];
		} else {
			v = ((u32*)((char*)lbl_8034CB74 - 0x40))[idx];
		}
	}
	if (((a2->f0 >> 8) & 0xFF) == 0) {
		tag = a2->f0 >> 16;
		if (tag != 0xFFFF) {
			for (i = 0; i < *(u8*)(lbl_8034C110 + 0x210); i++) {
				entry = (THPRun*)((u8*)lbl_803689A8 + (u8)i * 0x458);
				if (entry->f34 == 0) {
					continue;
				}
				if (tag != entry->f104) {
					continue;
				}
				ret = fn_80255FB0(*(u32*)((char*)entry->fF8 + 8));
				if (ret == -1) {
					continue;
				}
				entry = (THPRun*)((u8*)lbl_803689A8 + (ret & 0xFF) * 0x458);
				if (entry->f440 < 4) {
					entry->f440 = entry->f440 + 1;
					entry->f444[entry->f442] = v;
					entry->f442 = (entry->f442 + 1) & 3;
					if (entry->f68 != 0) {
						if (entry->f58 != 0) {
							entry->f38 = entry->f64;
							entry->f34 = entry->f58;
							entry->f58 = 0;
							fn_8025539C((u32)entry);
						}
					}
				}
			}
		} else {
			if (lbl_803689AC != 0) {
				lbl_803689AC(*(u32*)(*(u32*)(x + 0xF8) + 8), v);
			}
		}
	} else {
		idx2 = c & 0x1F;
		if (idx2 < 0x10) {
			w = ((u32*)((char*)x + 0xAC))[idx2];
		} else {
			w = ((u32*)((char*)lbl_8034CB74 - 0x40))[idx2];
		}
		ret = fn_80255FB0(w);
		if (ret != -1) {
			entry = (THPRun*)((u8*)lbl_803689A8 + (ret & 0xFF) * 0x458);
			if (entry->f440 < 4) {
				entry->f440 = entry->f440 + 1;
				entry->f444[entry->f442] = v;
				entry->f442 = (entry->f442 + 1) & 3;
				if (entry->f68 != 0) {
					if (entry->f58 != 0) {
						entry->f38 = entry->f64;
						entry->f34 = entry->f58;
						entry->f58 = 0;
						fn_8025539C((u32)entry);
					}
				}
			}
		}
	}
}

/* ---- fn_80253E10 (fn_80253E10_EXACT.c) ---- */
void fn_80253E10(THPRun* x, FamP2* a2)
{
	u32 v;
	u8 idx;

	if (((a2->f0 >> 16) & 0xFF) == 0) {
		idx = (a2->f0 >> 8) & 0x1F;
		v = *(u32*)((char*)x->fF8 + 8);
		if (idx < 0x10) {
			*(x->tabAC + idx) = v;
		} else {
			((u32 *)((char *)lbl_8034CB74 - 0x40))[idx] = v;
		}
	} else {
		idx = (a2->f0 >> 8) & 0x1F;
		v = x->f108;
		if (idx < 0x10) {
			*(x->tabAC + idx) = v;
		} else {
			((u32 *)((char *)lbl_8034CB74 - 0x40))[idx] = v;
		}
	}
}

/* ---- fn_80253E90 (fn_80253E90.c) ---- */
void fn_80253E90(THPRun* x, FamP2* a2)
{
	u32 f0;
	s32 hi;
	THPRun* entry;
	u32 i;
	u32 mid;
	u32 flag;

	x->f106 = 0;
	f0 = a2->f0;
	hi = (f0 >> 16) & 0xFF;
	flag = (hi != 0);
	mid = (f0 >> 8) & 0xFF;
	if (mid != 0) {
		for (i = 0; i < *(u8*)(lbl_8034C110 + 0x210); i++) {
			entry = (THPRun*)((u8*)lbl_803689A8 + i * 0x458);
			if (entry->f34 == 0) {
				continue;
			}
			if (entry->f114 & 2) {
				continue;
			}
			if (mid != entry->f106) {
				continue;
			}
			if (flag == 0) {
				fn_80255100((u32)entry);
			} else {
				fn_80256FF0(i);
			}
		}
		x->f106 = mid;
	}
}
