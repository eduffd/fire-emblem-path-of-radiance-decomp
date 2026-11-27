/* PARKED, UNREGISTERED kit for the fn_80252460..fn_80253298 0x104 flag-set
 * family (15 members, 260B each). Do not wire into configure.py: this shape
 * sits on the row-1405 zero-coalesce wall. Best measured: 260B == 260B,
 * 14 raw word diffs, ALL register renames - the DOL coalesces var_r6 (the
 * if-path zero passed as fn_8025FFC8 arg4) into the u64 mask pair's hi word
 * (pair (lo r5, hi r6), li r6,0 at +0xc serving mask-hi, both compare xors,
 * and var_r6), while every tried spelling splits the zero (own li in a
 * different register, +4B) or leaves var_r6 undefined. Per-sibling data
 * (row 1405 lists fn_80252668 onward; these two measured from the .s):
 *   fn_80252460 mask 0x80000, fn_8025FFC8 state states[0] (0x224), f220 |= 1
 *   fn_80252564 mask 0x10000, states[1] (0x248), f220 |= 2
 * Sibling body is otherwise identical; swap the mask immediate and the two
 * per-sibling values. 8 fresh variants burned lane w29e (see DECISIONS). */
#include <dolphin/types.h>

/* THPRun fields touched by the fn_80252460..fn_80253298 series:
 * full struct (stride 0x458) is decoded in mov_8024FACC.c. pack(4) keeps
 * the u64 flag pair at 0x114 (the DOL reads it as two lwz words). */
#pragma pack(4)
typedef struct THPRun {
    u8 pad0[0x114];
    u64 f114;                   /* 0x114: u64 flag pair (hi word @0x114, lo @0x118) */
    u8 pad11C[0x220 - 0x11C];
    u32 f220;                   /* 0x220: flag bitmask, OR'd after fn_8025FFC8 */
    u8 states[15][0x24];        /* 0x224 + i*0x24: per-channel state */
} THPRun;
#pragma pack()

typedef struct FamP2 {
    u32 f0;
    u32 f4;
    u8 f6;
    u8 f7;
} FamP2;

void fn_8025FFC8(void* state, u8 a, s32 val, s32 x, s32 nz);

void fn_80252460(THPRun* run, FamP2* a2)
{
	s32 x = 0;
	s32 val;

	if ((run->f114 & 0x80000) == 0) {
		run->f114 |= 0x80000;
	} else {
		x = (u8)a2->f4;
	}

	val = (s32)(a2->f0 & 0xFFFF0000) / 100;
	if (val < 0) {
		val -= ((s8)(a2->f4 >> 16) << 8) / 100;
	} else {
		val += ((s8)(a2->f4 >> 16) << 8) / 100;
	}

	fn_8025FFC8(run->states, (u8)a2->f0, val, x, (a2->f4 & 0xFF) != 0);
	run->f220 |= 1;
}
