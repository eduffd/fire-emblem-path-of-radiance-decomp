/* fn_80089680 + fn_800898E4 + fn_80089948 + fn_80089970 over .text
   0x80089680-0x80089980 (768B) in ONE all-C TU: the wave-19/21 masked-exact band
   body, plus the three functions game/800898E4_band.c already lands, merged so
   that one bias pool serves the whole band.

   STATUS: UNREGISTERED PARK. The spelling is done. This TU compiles .text 0x300
   = the whole claim range with no padding (its four functions come out at
   +0x000/0x264/0x2c8/0x2f0 in the object, exactly the DOL spacing), it emits
   .sdata2 0x8 = one 4330000000000000 pool literal and nothing else, and it is
   masked-exact over all 192 words: 39 differing words of 192, all 39 on object
   relocations, 0 FIXED-word diffs (.verify/w22-m80089680/v_merged/o2dol.txt +
   masked_check2.txt, object 9be18bb397a2c7a9706e6df0046ddcb004f58cef). What
   blocks it is the claim graph, not the C. Wave-23 re-attest in a fresh
   worktree: object 42f5d9b7cbb0671ef2cc2e6f87c0105b05856f10, same 39 of 192
   masked / 0 fixed, and its .text disassembly and its whole relocation table
   diff empty against 9be18bb3 (.verify/w23-m80089680b/base_bank/ +
   base_bank_vs_w22v_merged_{disasm,relocs}.txt), so the sha difference is a
   .comment file offset, not a byte of the claim.

   WHY MERGED: the band's (float)int dance lowers to `lfd f3, <pool>@sda21(r0)`
   against a TU-local 8-byte pool literal 4330000000000000 (rows 674/726), and in
   the DOL that pool is lbl_803696C0 at .sdata2 0x803696C0 — the exact home
   game/80089A28_band.c already owns for its own dance pool (its `lfd f4,
   lbl_803696C0@sda21(r0)` at 0x80089AE8 and 0x80089B64). Two units cannot own
   one byte (single-occupancy law), and a C dance can only reach its bias through
   a pool of its own, so the band and 80089A28 can share that literal only inside
   one TU (rows 1033/1042 option 1). Merging the landed 800898E4 functions in was
   this wave's requirement for that: .text 0x800898E4-0x80089980 sits between the
   band and 80089980, so the merged TU's .text is contiguous over the whole band.

   WHAT THIS WAVE LANDED (the prerequisite rows 1033 named): the .sdata2
   0x80369688-0x80369690 bias double lbl_80369688 moved off the landed
   game/80089980_band.c onto the data-only owner game/data_80369690.c, whose asm
   readers now name it across objects (the landed 8019E8B0_band.c / lbl_8036AF78
   form). That deletes the whole cycle class row 1033 measured for every unit
   whose .text starts below 0x80089980 (80089680 -> 800898E4 -> 80089980 ->
   data_80369690): 80089980_band.c now emits no .sdata2 of its own. configure.py
   rc 0, ninja rc 0 with the seal intact, dol_check.py --relink PASS 0 differing
   bytes of 0x2A5DC0 (.verify/w22-m80089680/step1_{configure,ninja,dolcheck}.txt).

   THE TWO CLAIM SHAPES PROBED, both reverted in this lane, both recorded:
   - Band takes the pool home, landed 80089A28 keeps it: configure.py rc 1 —
     "overlapping claimed regions: game/80089680_band.c .sdata2
     0x803696C0-0x803696C8 overlaps game/80089A28_band.c .sdata2
     0x803696C0-0x803696C8 / fix: adjust the claim bounds so each region tiles
     exactly (one owner per byte)" (.verify/w22-m80089680/claims/configure.A.txt).
     That is now the FIRST wall, where wave 21 hit the dtk-split link-order cycle
     one step later (row 1033's claim probes): the cycle is gone, the single
     occupancy at that one 8-byte home is all that is left.
   - Nobody claims 0x803696C0, so this TU and 80089A28 each carry their own pool:
     configure.py exits 0 (the carve check owns .fn and .ctors rows, not .sdata2
     gaps), ninja links, and the DOL drifts — CHECK failed, expected
     9d00d7d407750b82cb1cfccc56f8aa8a89cc8851, computed
     56169d122beabcb48ffcefa53ae61704376fcc9e, and dol_check.py --relink FAIL:
     14,478 differing bytes, sec14 size 14528 vs 14496, bss 0x802A51C0+0xC7384 vs
     +0xC7374 (.verify/w22-m80089680/claims/{configure.B.txt,ninja.B.txt,dolcheck.B.txt}).
     Two pools cannot both sit at 0x803696C0, and shifting one moves every later
     .sdata2 address in the image.

   MEASURED DEAD, this wave:
   - Extern-bias all-C dance. Reading the bias as an extern double in C, by hand:
     mwcc lowers it to fsub + frsp, never the DOL's single fsubs, and the two
     packed locals allocate at 0x0c and push mtx to 0x1c: .text 0x26c against the
     DOL's 0x264, 96 fixed-word diffs of 121
     (.verify/w22-m80089680/v_dance1/{o2dol,masked_check}.txt). The pool is not
     just a placement fact, it is what makes the instruction sequence right.
   - The full-range merge. One C TU over .text 0x80089680-0x80089ED8 also has to
     carry 80089980's two bias functions, whose exact words need a TU-local
     4330000080000000 pool (rows 947/959) that this DOL puts at 0x80369688 —
     0x38 away from 0x803696C0, so one TU's .sdata2 would need 0x38 of padding no
     compiler emits — and its asm blocks need the -opt level=4,noschedule tier,
     which on this band takes the fixed-word count 0 -> 37 (row 1033, and the
     tier is per-TU so it would cover the band). Both directions are measured.
   - Asm-biasing game/80089A28_band.c so it gives up the pool home (wave 23 lane
     w23-m80089680b, whose DECISIONS row carries the artifacts). The pool side
     works: the operand `lfd f4, -0x74A0(r2)` (home VMA minus _SDA2_BASE_
     0x80370B60) compiles to the DOL's own word c8828b60 with no relocation, no
     symbol and no claim, and the TU then emits 0 bytes of .sdata2, so its
     .sdata2 0x803696C0-0x803696C8 claim can drop and this TU can take the home.
     The C half cannot survive it, measured twice at the two dance sites
     (0x80089AE8, 0x80089B64): the dance-as-asm shape costs 256 fixed-word diffs
     of 300 with .text 0x4c0 against the DOL's 0x4b0 and the frame 0xb0 -> 0xd0,
     and a control block that writes two words the DOL already has at 0x80089A8C
     (`li r0, 2` then `sth r0, 0x32(r31)`) and hands no value back to C still
     recolours the whole function: 159 raw of 300, 114 FIXED, .text 0x4b0 and
     frame 0xb0 unchanged. mwcc treats an asm block's register operands as
     taken and re-homes the surrounding C, and this TU's exactness IS that
     colouring, so row 1033's asm wall is a class wall, not a band wall.

   NEXT LEVERS. (1) The 80089A28 asm-bias lever that wave 22 named is DONE and
   DEAD, see the game/80089A28_band.c bullet under MEASURED DEAD above. The one
   sub-shape never measured anywhere is an asm block that names no GPR at all
   (FPRs plus r1/r2 only) and may leave mwcc's colouring alone; a dance pack is
   GPR work, so it cannot rescue this band, it only decides whether a future
   all-C TU may carry an asm site at all. (2) Take the whole band at once with
   this body: the minimum claim shape is .text 0x80089680-0x80089980 + .sdata2
   0x803696C0-0x803696C8 with game/monster_80089680.s and game/800898E4_band.c
   both retired, which is shape A above. It needed lever (1) or an 80089A28 that
   gives up the home, both now measured dead, and the only shape with one pool
   shared by both dances is the full-range merge over .text 0x80089680-0x80089ED8,
   measured dead the same way. No unmeasured route is left that keeps every .text
   range separate: the band waits on a mechanism that lets an asm block live
   inside a large C function without mwcc re-homing its registers, which nothing
   in the repo has (rows 969/1033/this lane).
   (3) Re-run every measure from a worktree: copy band.sh and masked_check2.py
   out of the orchestrate campaign store (evidence/w23-80089680b/, wave-23 copy;
   evidence/w22-80089680/ has the wave-22 original) into the new lane's .verify,
   point band.sh's WT= line at the lane worktree, then
     bash .verify/<lane>/band.sh <tag> <src.c> 80089680 80089980 monster_80089680
     python3 -I .verify/<lane>/masked_check2.py <band.o> 80089680 80089980 <o2dol.txt>
   masked_check.py (wave 21) indexes each diff word's printed +OFFSET against the
   range base; tools/o2dol.py prints those offsets per function, so on a range
   holding more than one unit it reads tail diffs back into the first unit's slot
   map and reports spurious fixed diffs (6 on this range). masked_check2.py takes
   the function base from o2dol's own headers and classifies against the object's
   R_PPC_* relocations instead of dtk's annotation text; both scripts agree
   (0 fixed) on the single-function 612B range.
*/

typedef struct {
    unsigned char pad[0x32];
    unsigned short f32;
    unsigned short f34;
    unsigned short f36;
    float f38;
    float f3c;
    union {
        unsigned int f40;
        struct { unsigned char pad40[3]; unsigned char f43; } b;
    } u40;
    unsigned char pad44[0x10];
    void *f54;
} T674EC;

typedef struct {
    unsigned char pad[0x48];
    void *tex;
} T48;

typedef union {
    unsigned char u8;
    unsigned short u16;
    float f32;
} PPCWGPipe;

volatile PPCWGPipe GXWGFifo : (0xCC008000);

extern T674EC *lbl_803674EC;

extern const float lbl_80369690;
extern const float lbl_80369694;
extern const float lbl_80369698;
extern const float lbl_8036969C;
extern const float lbl_803696A0;
extern const float lbl_803696A4;
extern const float lbl_803696BC;
extern void fn_80202B3C(void*, float, float, float, float, float, float);
extern void GXSetProjection(void*, int);
extern void BuildTranslationMatrix(void*, float, float, float);
extern void GXLoadPosMtxImm(void*, int);
extern void GXSetCurrentMtx(int);
extern void GXSetViewport(float, float, float, float, float, float);
extern void GXSetChanMatColor(int, void*);
extern void GXClearVtxDesc(void);
extern void GXSetVtxDesc(int, int);
extern void GXSetVtxAttrFmt(int, int, int, int, int);
extern void GXSetNumTexGens(int);
extern void GXSetTevOp(int, int);
extern void GXSetTevOrder(int, int, int, int);
extern void GXSetNumTevStages(int);
extern void GXSetNumChans(int);
extern void GXSetChanCtrl(int, int, int, int, int, int, int);
extern void GXSetBlendMode(int, int, int, int);
extern void GXSetZMode(int, int, int);
extern void GXBegin(int, int, int);

extern void GXSetTexCopySrc(int left, int top, int wd, int ht);
extern void GXSetTexCopyDst(int wd, int ht, int fmt, int scale);
extern void GXCopyTex(void *dest, int clear);
extern void GXPixModeSync(void);
extern void GXInvalidateTexAll(void);

void fn_80089680(T674EC *arg)
{
    unsigned int col;
    float mtx[16];
    T674EC *p;

    p = arg;
    if (p->f34 >= p->f36) {
        p->f32 = p->f32 & 0xFFFE;
        p->f32 = p->f32 | 2;
        p->u40.b.f43 = (unsigned char)(lbl_803696BC * p->f3c);
    }
    if (p->f32 & 1) {
        float t;
        p->f34 = p->f34 + 1;
        t = (float)p->f34 / (float)p->f36;
        p->u40.b.f43 = (unsigned char)(lbl_803696BC * (p->f38 + t * (p->f3c - p->f38)));
    }
    if (p->u40.b.f43 != 0) {
        fn_80202B3C(mtx, lbl_80369690, lbl_80369694, lbl_80369690, lbl_80369698, lbl_80369690, lbl_8036969C);
        GXSetProjection(mtx, 1);
        BuildTranslationMatrix(mtx, lbl_80369690, lbl_80369690, lbl_803696A0);
        GXLoadPosMtxImm(mtx, 0);
        GXSetCurrentMtx(0);
        GXSetViewport(lbl_80369690, lbl_80369690, lbl_80369698, lbl_80369694, lbl_80369690, lbl_803696A4);
        col = p->u40.f40;
        GXSetChanMatColor(4, &col);
        GXClearVtxDesc();
        GXSetVtxDesc(9, 1);
        GXSetVtxAttrFmt(0, 9, 1, 3, 0);
        GXSetNumTevStages(1);
        GXSetTevOp(0, 4);
        GXSetTevOrder(0, 0xff, 0xff, 4);
        GXSetNumTexGens(0);
        GXSetNumChans(1);
        GXSetChanCtrl(4, 0, 0, 0, 0, 0, 2);
        GXSetBlendMode(1, 4, 5, 0);
        GXSetZMode(0, 3, 0);
        GXBegin(0x98, 0, 4);
        GXWGFifo.u16 = 0;
        GXWGFifo.u16 = 0;
        GXWGFifo.u16 = 0;
        GXWGFifo.u16 = 0x260;
        GXWGFifo.u16 = 0;
        GXWGFifo.u16 = 0;
        GXWGFifo.u16 = 0;
        GXWGFifo.u16 = 0x1c0;
        GXWGFifo.u16 = 0;
        GXWGFifo.u16 = 0x260;
        GXWGFifo.u16 = 0x1c0;
        GXWGFifo.u16 = 0;
    }
}

void fn_800898E4(void *arg)
{
    T48 *p;
    p = *(T48 **)((char *)arg + 0x54);
    GXSetTexCopySrc(0, 0, 0x260, 0x1c0);
    GXSetTexCopyDst(0x260, 0x1c0, 4, 0);
    GXCopyTex(p->tex, 0);
    GXPixModeSync();
    GXInvalidateTexAll();
}

int fn_80089948(void)
{
    if (lbl_803674EC->f32 == 1 || lbl_803674EC->f32 == 3) {
        return 1;
    }
    return 0;
}

void fn_80089970(void)
{
    lbl_803674EC->f32 = 0;
}
