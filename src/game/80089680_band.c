/* fn_80089680 band (.text 0x80089680-0x800898E4, 612B) carved from
   game/monster_80089680.s — PRESERVED UNREGISTERED, unit stays asm.
   Wave-21 (lane w21-m80089680) re-measured the wave-19 body below with the
   wave-20 knob harness and the wave-20 data-home mechanism. It is still the
   strongest spelling this band has: MASKED-EXACT over the whole claim, object
   .text exact at 0x264, 0 fixed-word diffs of the 121 words the linker does not
   touch, all 32 pre-link differing words on relocation slots
   (.verify/w21-m80089680/bank_base/o2dol.txt: 32 raw of 153;
   .verify/w21-m80089680/bank_base/masked_check.txt rc 0). Do not register: one
   of those 32 slots is this TU's own bias pool literal and it has no home.

   THE WALL, re-verified this wave on the post-wave-20 claim graph. The band's
   int->float dance loads its 4330000000000000 bias double at 0x800896F4, DOL
   word C8 62 8B 60 = sda21 disp -0x74A0 against _SDA2_BASE_ 0x80370B60, which
   addresses .sdata2 0x803696C0 and nothing else (disp<->address is a bijection,
   so "another home" is closed arithmetically — wave 19's
   .verify/w19-m80089680/census_bias.txt). mwcc GC/2.7 feeds that load from a C
   expression only through the TU's own synthesized pool literal (row 674), so a
   C dance means owning .sdata2 0x803696C0-0x803696C8, and wave 18 granted that
   8-byte home to the registered, relink-proven game/80089A28_band.c, whose own
   pool sits there (row 1006). Two probes this wave, both reverted:
     claim it while 80089A28_band.c keeps it — configure.py rc 1,
       "overlapping claimed regions: game/80089680_band.c .sdata2
        0x803696C0-0x803696C8 overlaps game/80089A28_band.c .sdata2
        0x803696C0-0x803696C8" (.verify/w21-m80089680/claim_probe_both.txt):
       one owner per byte, the single-occupancy law.
     give the home to this TU only (80089A28_band.c's .sdata2 line dropped) —
       configure.py rc 0, so the ordering wall is NOT a configure validation;
       ninja fails one step later at dtk split (.verify/w21-m80089680/
       claim_probe_ninja.txt): "Cyclic dependency encountered while resolving
       link order: game/80089680_band.c -> game/800898E4_band.c ->
       game/80089980_band.c -> game/data_80369690.c". Row 982's cycle is intact
       after wave 20 retitled the 0x80369688-0x80369690 claim off
       game/monster_80089980.s onto game/80089980_band.c: that C TU now plays the
       mixed-unit role (its .text 0x80089980 is after this band's, its .sdata2
       0x80369688 is before the home this band wants).

   WHAT THE WAVE-20 MECHANISM MOVED. The define-and-load route does dissolve the
   home requirement, and the addend half of row 726's premise is refuted for
   inline asm: mwcc GC/2.7 inline asm CAN name a foreign in-link sdata2 label
   with a nonzero addend. Probe (.verify/w21-m80089680/probeA.c,
   probeA.disasm.txt): the operand `lfd f3, lbl_803696BC+4(r0)` compiles to
   object word c8600000 plus one R_PPC_EMB_SDA21 (type 109) against lbl_803696BC
   with addend 0x4 — byte-for-byte the form src/game/monster_80089680.s line 39
   already carries at this very site and that mwldeppc is link-proven to fill to
   C8 62 8B 60 (rows 599/683). lbl_803696BC is defined by game/data_80369690.c,
   so no data surgery, no new claim, and the TU then emits NO .sdata2 at all. A
   plain `lfd f4, lbl_803696C0(r0)` also emits the reloc, but lbl_803696C0 has no
   definition in the link (row 715: symbols.txt pins are inert), so the addend
   form is the only spelling. Wave 19's probe-A-equivalent never ran: its dead
   list only ever tried sym@sda21 syntax and C address spellings.
   A bare asm block with no memory side effect is dropped by mwcc (probe A v1
   compiled to a lone 4-byte blr; asm volatile is not honoured, row 1015) — the
   block needs frame stores, exactly like the landed game/80089980_band.c.

   THE NEW WALL: an inline-asm block in this TU costs the C half of the same
   function its register colours. The band's masked-exactness comes from mwcc's
   global colouring of the whole function, and any asm block shifts it. Measured,
   all counts from o2dol --diff-out artifacts (row 690) and masked_check.py:
     v1 bank body, branch 2's dance as one asm block, three named dance-temp
       locals: 55 fixed-word diffs of 121 at -O4,p (a7ebaf0e8bf8), 58 at
       -opt level=4,noschedule and at -schedule off (both compile to one object
       cd3a90fbbfcf) — v1_base/, v1_optnosched/, v1_schedoff/
     v2 same with the temps as one unsigned long long pun[3]: 55 fixed (45e5fb27)
     v3 v2 with branch 1's conversion tail asm'd too: 39 fixed (e4775f93d461)
     v5 no named temps: the dance and branch 1's tail asm'd with the DOL's raw
       frame offsets, frame pinned by sizing the address-taken mtx array to
       float mtx[22] (col@0x8, mtx@0xc, stwu r1,-0x70(r1), r31@0x6c, lr@0x74 all
       exact — the frame is then a function-shape fact, not a spill fact):
       32 fixed at -O4,p (551d7963961e), 30 at -opt level=4,noschedule
       (bfa5ece31c28), 32 at -proc 750 (7f1eea495f9e, same diff offsets, so
       -proc 750 moves the object but not the verdict, as row 1018 found)
     probeB the bank body with ONE two-word raw-register asm block inserted at
       the GXSetChanMatColor argument store: the function stops being this
       function at all — .text falls to 0x258 with two extra object functions,
       115 fixed of 121 (c179d0a4374f) — the poison is not proportional to block
       size, so "make the asm smaller" is not a route
   FRAME ALLOCATION, useful beyond this band: naming the dance temps cannot put
   them where the DOL has them. Three unsigned long long scalars AND one
   unsigned long long pun[3], both declared after mtx, allocate BELOW the 64-byte
   mtx array (pun at 0x10-0x27, mtx pushed to 0x28, frame 0x80) — v1/v2/v3
   compile.txt. The DOL's pun homes 0x50/0x58/0x60 sit above mtx and only
   mwcc's own anonymous expression temps land there; the frame is pinned instead
   by the oversized-array trick (v5) and the offsets written raw in asm.
   KNOBS ON THIS BAND RUN THE OTHER WAY FROM WAVE 20: on this pure-C body
   -opt level=4,noschedule REGRESSES the bank from 0 to 37 fixed-word diffs
   (bank_nosched/, 3a3dea268250), because the DOL's fmr argument copies at
   +0110/+0134 and the epilogue load order at +0250/+0254 are scheduler
   products. So a mixed body has no clean knob: the C regions need the scheduler
   ON (v5 at baseline: the scheduler pulls this band's two sda21 loads above
   their dependent defs, 7 reordered words at +006c/+0070/+0078/+008c/+0090/
   +0094/+0098), and OFF it costs the four scheduler-produced words above.
   v5's residual map at -opt level=4,noschedule, the best mixed shape measured:
   +0014 +0018 +001c (branch-1 compare temps r6/r5 vs the DOL's r3/r0), +0058
   +005c (branch-2 test temp r5 vs r0), +00cc +00d0 +0148 +014c +0154 (branch-3
   entry and the colour-word temps), +0110 +0134 (the two fmr copies), +0210
   through +024c (all 16 fifo-burst words: instruction ORDER identical to the
   DOL, only the homes shifted — zero r8 vs r5, base r7 vs r4, 0x260 r6 vs r3,
   0x1c0 r5 vs r0), +0250 +0254 (epilogue reload order).

   BODY FACTS the masked-exact spelling depends on, beyond what the body itself
   shows: p in r31 from +010, frame 0x70, lr 0x74, r31 0x6c, col at 0x8, mtx at
   0xc, pun pairs 0x50/0x54, 0x58/0x5c, 0x60/0x64. mtx must be declared float
   mtx[16] — float mtx[12]
   comes out 0x10 short of the frame; the colour byte is at struct offset 0x43,
   NOT 0x47, so the body overlays it with a union over f40 (the wave-15 bank put
   it at 0x47 and missed every store); lbl_803696BC is read lazily in each branch,
   not hoisted; this band has exactly one GXSetVtxAttrFmt(0,9,1,3,0) — wave 15's
   second call was a transcription error; the fifo operands here are all integer
   constants, so wave 18's implicit float->u16 fifo lever does not apply to this
   band. Wave 19's own dead spellings: v1 (the wave-15 bank as written) 103
   fixed-word diffs, v2 (mtx[16] only) 99, v3/v4 (this body) 0. Wave 19's full
   bank header: fleet/w19-m80089680:src/game/80089680_band.c, body copy at
   .verify/w21-m80089680/w19_bank_band.c.

   NEXT LEVERS. (1) The merged-TU route, unchanged from wave 19 and still the
   only all-C path: mwcc dedups the bias pool per TU (game/80089A28_band.c
   carries one 8-byte literal for its two bias sites), so ONE C TU over .text
   0x80089680-0x80089ED8 serves this band's dance and its sibling's from one pool
   at 0x803696C0. Prerequisite this wave made explicit: the .sdata2
   0x80369688-0x80369690 claim has to come off game/80089980_band.c and move to a
   data-only owner (extend game/data_80369690.c down to 0x80369688, or a new
   data_80369688.c), because that TU's .sdata2 now anchors the cycle; its asm
   readers then resolve lbl_80369688 as an extern and the object it emits keeps
   the same words. That move alone does NOT land this split-out band: single
   occupancy at 0x803696C0 still blocks it while game/80089A28_band.c keeps its
   pool there. (2) The cheap-but-ugly variant the cycle break opens: this TU
   defines the bias double at 0x803696C0 and game/80089A28_band.c asm-loads it by
   name, which moves the colour poison measured above onto a landed 1200B TU —
   worse risk, and its dance has two sites (0x80089AE8, 0x80089B64) against this
   band's one. (3) If a mixed spelling is ever taken up again, start from v5
   (.verify/w21-m80089680/v5.c) at -opt level=4,noschedule, 30 fixed words, and
   attack the 16-word fifo-burst colour block first: order is already right, so
   it is one allocation decision, and row 1006's implicit float->u16 fifo lesson
   is the only recorded lever that has ever moved homes of that class.
   Re-run this wave's measures from the worktree (the .verify tree is pruned at
   merge; the copy under the orchestrate evidence store keeps the objects):
     bash .verify/w21-m80089680/band.sh <tag> <src.c> [mwcc knobs]
     python3 -I .verify/w21-m80089680/masked_check.py \
       build/GFEE01/asm/game/monster_80089680.s 80089680 800898E4 <o2dol.txt>
     python3 -I .verify/w21-m80089680/diffview.py \
       build/GFEE01/asm/game/monster_80089680.s 80089680 800898E4 <o2dol.txt>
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

typedef union {
    unsigned char u8;
    unsigned short u16;
    float f32;
} PPCWGPipe;

volatile PPCWGPipe GXWGFifo : (0xCC008000);

extern const float lbl_80369690;
extern const float lbl_80369694;
extern const float lbl_80369698;
extern const float lbl_8036969C;
extern const float lbl_803696A0;
extern const float lbl_803696A4;
extern const float lbl_803696BC;
extern void fn_80202B3C(void*, float, float, float, float, float, float);
extern void GXSetProjection(void*, int);
extern void fn_80202540(void*, float, float, float);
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
        fn_80202540(mtx, lbl_80369690, lbl_80369690, lbl_803696A0);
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
