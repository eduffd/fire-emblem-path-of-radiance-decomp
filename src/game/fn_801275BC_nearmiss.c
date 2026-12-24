/*
 * fn_801275BC (192B, .text 0x801275BC-0x8012767C) near-miss kit.
 * Carved out of game/monster_801275BC.s; NOT registered in configure.py.
 *
 * STATUS: obj 188B vs dol 192B — 4B short, and the 4B is the whole wall.
 * Everything else matched on the first spelling: the eight-fold re-load of
 * lbl_80367240 (one lwz before every store, no CSE across them), the nested
 * `lwz r4, 0(r4)` deref for the six byte stores, the node stores, and the
 * CreateProcInstance prologue. 34 raw differing words of 47, but they are two
 * consequences of one missing word, not two independent gaps.
 *
 * WALL — DEAD CONSTANT MATERIALISATION (single, named).
 *   The DOL emits, at +0x40 (0x801275FC), immediately after
 *   `stb r0, 0x39(r3)` and before the first `lwz r4, lbl_80367240`:
 *       li r3, 0x1
 *   r3 has no consumer anywhere between that word and the epilogue — every
 *   later instruction reads or writes r4 and r5 only. The constant 1 is
 *   materialised into the first-argument register and never used. The object
 *   emits nothing there, so it is 4B short.
 *
 *   The register colour is the SAME wall, not a second one. The DOL loads the
 *   global into r4 (`lwz r4, lbl_80367240` then `stw r5, 0x8(r4)`); the object
 *   loads it into r3. r3 is the register the DOL's dead `li` occupies, so once
 *   the dead materialisation exists the allocator has to put the global
 *   somewhere else and r4 follows. Fix the dead word and the colour comes with
 *   it; do not spend variants chasing r3/r4 on its own.
 *
 * NEXT LEVER (untested): nothing in the tried set produces a dead register
 * materialisation. The plausible origins are an inlined callee whose parameter
 * is unused (mwcc keeps the argument materialisation and drops the body) or a
 * statement whose only consumer was folded away — both need the original's
 * call graph, which the scrambled disc FST does not give up. A `volatile` local
 * will not do it: that is a memory store, not a register materialisation.
 *
 * Type facts used here, all confirmed against landed files:
 *   CreateProcInstance is `void* (void*, int)` (src/game/800894F8_band.c:2).
 *   lbl_80367240 is `void*` (src/game/8009F000_band.c:8, and four more).
 *   lbl_802904C0 is passed by address as the first argument, so `char[]`.
 *   The node from CreateProcInstance: owner void*@0x30, int@0x34, u8@0x38, u8@0x39.
 *   lbl_80367240 points at a block with int@0x4, int@0x8, int@0xC, int@0x10
 *   and a nested pointer@0x0 whose target takes u8@0x2..0x7.
 */

extern void* CreateProcInstance(void* arg0, int arg1);

extern char lbl_802904C0[];
extern void* lbl_80367240;

void fn_801275BC(void* arg0) {
    void* node;

    node = CreateProcInstance(lbl_802904C0, 2);
    *(void**)((char*)node + 0x30) = arg0;
    *(int*)((char*)node + 0x34) = 0;
    *(unsigned char*)((char*)node + 0x38) = 0x10;
    *(unsigned char*)((char*)node + 0x39) = 1;
    *(int*)((char*)lbl_80367240 + 0x8) = 0;
    *(int*)((char*)lbl_80367240 + 0x4) = 0;
    *(int*)((char*)lbl_80367240 + 0xc) = 0;
    *(int*)((char*)lbl_80367240 + 0x10) = 0;
    *(unsigned char*)((char*)(*(void**)lbl_80367240) + 0x2) = 0;
    *(unsigned char*)((char*)(*(void**)lbl_80367240) + 0x3) = 0;
    *(unsigned char*)((char*)(*(void**)lbl_80367240) + 0x4) = 0;
    *(unsigned char*)((char*)(*(void**)lbl_80367240) + 0x5) = 0;
    *(unsigned char*)((char*)(*(void**)lbl_80367240) + 0x6) = 0;
    *(unsigned char*)((char*)(*(void**)lbl_80367240) + 0x7) = 0;
}