#include <dolphin/types.h>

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
extern u8 lbl_8034CB74[];    /* .bss 0x8034CB74: default track table (entries -0x10..) */
u16 fn_80260F18(u32 x, u32 b);
s32 fn_802537F8(THPRun* x, u32 a, u32 b)
{
	u8 idx;
	u32 v;

	if (a != 0) {
		v = (u16)fn_80260F18((u32)x, b);
	} else {
		idx = b & 0x1F;
		if ((b & 0x1F) < 0x10) {
			v = x->tabAC[idx];
		} else {
			v = ((u32 *)((char *)lbl_8034CB74 - 0x40))[idx];
		}
	}
	return (s16)v;
}
