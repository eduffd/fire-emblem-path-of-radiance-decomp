/* PARKED (asm2c-t8): full semantic recovery, 210 word diffs @ v2 (1312B vs
 * 1328B), NOT registered - the unit is still fn_8024A780.s. Shape-level the
 * trial object matches the DOL: identical switch tree, all three loop bodies
 * instruction-for-instruction, the dead unk28!=-1 check retained, the
 * stfd+psq_st double-save prologue and _savegpr_27 byte-identical, fmuls /
 * fdivs op-59 forms from the implicit int->double spellings. Remaining gaps:
 * (a) register-coloring basin - DOL colors r27=volume r28=i r29=entry
 *     r30=a4 r31=(u8)sel/mode, the object swaps the a4/a5 and i/entry
 *     assignments throughout (param mr order + allocator state);
 * (b) default path addressing - DOL reads/writes unk00 via indexed
 *     lfsx/stfsx and forms entry+0x28 / entry+0x2c pointer addis, object
 *     uses displacement forms.
 * Walls that block landing (see DECISIONS row dated 2026-10-15
 * "fn_8024A780 decode + park (asm2c-t8)"):
 *
 * 1. Literal ownership: the int->double conversions emit mwcc's 0x4330
 *    magic and each TU materializes its own anonymous .sdata2 copy of 2^52
 *    (lbl_8036C1F8), growing the DOL by 8 bytes -> relink FAIL. Same wall as
 *    the rows dated 2026-10-13 "literal-ownership wall", 2026-10-14 rows
 *    "fn_80257940 landing..." / "GROUP-CONVERSION EXPERIMENT (asm2c-t4)"
 *    (pool re-carve is the proven unblock) and the 2026-10-15 t7 row.
 *
 * 2. The prologue needs the Gekko PS double-save (stfd f31,0x40(r1) +
 *    psq_st f31,0x48(r1),0,0). Probes show that form IS reachable from C:
 *    one f32 live across a call plus nonvolatile GPR saves reproduces it
 *    (/tmp/t8/pG.o: dbe10030 f3e10038), so this is not a hard wall.
 *
 * fn_8024A780: apply a volume/target update to channels of lbl_8034C324
 * (32 x 0x30 Channel records, shared with mov_8024ACB0.c).
 *   volume (r3): 0-127 scale, val = lbl_8036C1D0 * (u8)volume
 *   a2     (r4): count = a2 & 0xffff; if nonzero, fn_8026146C(&count)
 *                transforms it (fade denominator)
 *   sel    (r5): channel selector; 0xff/0xfc hit entry types
 *                {0,1}/{2,3}; 0xfd/0xfe/0xfa/0xfb hit type == 0/1/2/3;
 *                anything else is a single channel index
 *   a4     (r6): stored to every hit entry's unk2C
 *   a5     (r7): stored to the single path's unk28 (-1 = none); the loops
 *                store -1, making their embedded dispatch dead code (the
 *                DOL keeps the check + calls anyway; spelled to match)
 * Each hit entry: unk2C = a4; unk28 set; if count: unk08 = old unk00,
 * unk04 = val, unk0C = lbl_8036C1E0, unk10 = lbl_8036C20C / count;
 * else unk04 = unk00 = val and, when unk28 != -1, dispatch on unk2C
 * (1: fn_80244D64(unk28), 2: fn_80244AE8(unk28), 3: fn_80245290(unk28,0,0)
 * - r3 reuse from the != -1 check load explains the bare bl forms).
 * lbl_803689A0 bit (entry index) is set for every processed entry.
 */
#include "thpmovie.h"

typedef struct Channel {
    f32 unk00; f32 unk04; f32 unk08; f32 unk0C; f32 unk10; f32 unk14;
    f32 unk18; f32 unk1C; f32 unk20; f32 unk24;
    u32 unk28;         /* 0x28 - -1 = none */
    u8 unk2C;          /* 0x2C */
    u8 unk2D;          /* 0x2D - entry type */
} Channel;             /* size 0x30 */

extern Channel lbl_8034C324[32];   /* .bss */
extern u32 lbl_803689A0;           /* .sbss - bitmask */
extern f32 lbl_8036C1D0;           /* .sdata2 - 1/127 */
extern f32 lbl_8036C1E0;           /* .sdata2 */
extern f32 lbl_8036C20C;           /* .sdata2 */

void fn_8026146C(u32* count);
void fn_80244D64(u32 key);
void fn_80244AE8(u32 key);
void fn_80245290(u32 key, u32 a, u32 b);

void fn_8024A780(u32 volume, u32 a2, u32 sel, u32 a4, s32 a5)
{
    u32 count = a2 & 0xffff;
    u8 mode;
    Channel* entry;
    f32 val;
    u32 i;

    if (count != 0) {
        fn_8026146C(&count);
    }

    switch ((u8)sel) {
    case 0xff:
        val = lbl_8036C1D0 * (u8)volume;
        for (i = 0, entry = lbl_8034C324; i < 0x20; i++, entry++) {
            if (entry->unk2D == 0 || entry->unk2D == 1) {
                entry->unk2C = a4;
                entry->unk28 = -1;
                if (count != 0) {
                    entry->unk08 = entry->unk00;
                    entry->unk04 = val;
                    entry->unk0C = lbl_8036C1E0;
                    entry->unk10 = lbl_8036C20C / count;
                } else {
                    entry->unk04 = val;
                    entry->unk00 = val;
                    if (entry->unk28 != -1) {
                        switch (entry->unk2C) {
                        case 1:
                            fn_80244D64(entry->unk28);
                            break;
                        case 2:
                            fn_80244AE8(entry->unk28);
                            break;
                        case 3:
                            fn_80245290(entry->unk28, 0, 0);
                            break;
                        }
                    }
                }
                lbl_803689A0 |= 1 << i;
            }
        }
        return;
    case 0xfc:
        val = lbl_8036C1D0 * (u8)volume;
        for (i = 0, entry = lbl_8034C324; i < 0x20; i++, entry++) {
            if (entry->unk2D == 2 || entry->unk2D == 3) {
                entry->unk2C = a4;
                entry->unk28 = -1;
                if (count != 0) {
                    entry->unk08 = entry->unk00;
                    entry->unk04 = val;
                    entry->unk0C = lbl_8036C1E0;
                    entry->unk10 = lbl_8036C20C / count;
                } else {
                    entry->unk04 = val;
                    entry->unk00 = val;
                    if (entry->unk28 != -1) {
                        switch (entry->unk2C) {
                        case 1:
                            fn_80244D64(entry->unk28);
                            break;
                        case 2:
                            fn_80244AE8(entry->unk28);
                            break;
                        case 3:
                            fn_80245290(entry->unk28, 0, 0);
                            break;
                        }
                    }
                }
                lbl_803689A0 |= 1 << i;
            }
        }
        return;
    case 0xfd:
        mode = 0;
        break;
    case 0xfe:
        mode = 1;
        break;
    case 0xfa:
        mode = 2;
        break;
    case 0xfb:
        mode = 3;
        break;
    default: {
        entry = &lbl_8034C324[(u8)sel];
        entry->unk2C = a4;
        entry->unk28 = a5;
        if (count != 0) {
            f32 v = lbl_8036C1D0 * (u8)volume;
            entry->unk08 = entry->unk00;
            entry->unk04 = v;
            entry->unk0C = lbl_8036C1E0;
            entry->unk10 = lbl_8036C20C / count;
        } else {
            f32 v = lbl_8036C1D0 * (u8)volume;
            entry->unk04 = v;
            entry->unk00 = v;
            if (entry->unk28 != -1) {
                switch (entry->unk2C) {
                case 1:
                    fn_80244D64(entry->unk28);
                    break;
                case 2:
                    fn_80244AE8(entry->unk28);
                    break;
                case 3:
                    fn_80245290(entry->unk28, 0, 0);
                    break;
                }
            }
        }
        lbl_803689A0 |= 1 << (u8)sel;
        return;
    }
    }

    val = lbl_8036C1D0 * (u8)volume;
    for (i = 0, entry = lbl_8034C324; i < 0x20; i++, entry++) {
        if (entry->unk2D == mode) {
            entry->unk2C = a4;
            entry->unk28 = -1;
            if (count != 0) {
                entry->unk08 = entry->unk00;
                entry->unk04 = val;
                entry->unk0C = lbl_8036C1E0;
                entry->unk10 = lbl_8036C20C / count;
            } else {
                entry->unk04 = val;
                entry->unk00 = val;
                if (entry->unk28 != -1) {
                    switch (entry->unk2C) {
                    case 1:
                        fn_80244D64(entry->unk28);
                        break;
                    case 2:
                        fn_80244AE8(entry->unk28);
                        break;
                    case 3:
                        fn_80245290(entry->unk28, 0, 0);
                        break;
                    }
                }
            }
            lbl_803689A0 |= 1 << i;
        }
    }
}
