/*
 * monster_801D3D3C_gen.c -- wave-22 (lane w22-m801d3d3c) register-model body-set probe TU; the
 *   body is wave 21's accepted body with the two generator fixes of lever 5: the indirect-jump
 *   successors installed BEFORE the CFG, and the folded switch range guard.
 * NOT REGISTERED, NOT A CLAIM: 0x801D3D3C-0x801D8840 stays in game/monster_801D3D3C.s.
 *
 * What this is
 *   The whole 19,204B / 4,801-word body of fn_801D3D3C transliterated mechanically from the
 *   tracked .s by gen_full.py (lane bank), then compiled unregistered with the wave-17 flags
 *   recipe. Wave 18 built the body set (DECISIONS row 1007); wave 19 applied the two levers
 *   that row names; wave 20 worked wall 2 of that row's cost order (DECISIONS rows 1007/1013);
 *   wave 21 probed wall 3 (loop rotation), found it dead, and landed wall 5's crclr half
 *   (lever 4 below); wave 22 took the jump-table lever DECISIONS row 1035 names and found the
 *   fault was in the generator's own CFG, not in the switch spelling (lever 5, wall 6). Each wave
 *   re-measures the committed body first, so every figure below is a
 *   delta on a reproduction rather than on a memory:
 *     1. far globals -- the ones outside the sda21 window, reached in the .s by
 *        `lis r,r,sym@ha` + `addi r,r,sym@l` -- are declared `extern char sym[N]`, with N from
 *        config/GFEE01/symbols.txt, and referenced by array decay, the way the landed
 *        src/game/fn_801D3C88.c line 4 spells it. Declared `extern int` and addressed as
 *        `(char*)&sym`, mwcc emits the sda21 short form instead of the DOL's pair:
 *        bank/addr_probe2.c shows the declaration, not the expression, is what decides. Three
 *        far globals here -- lbl_8027E258 (0x50), lbl_80330708 (0x578), lbl_80331FB8 (0x48)
 *        = 166 of the DOL's 195 lis. The displacement stays folded after the index add, which
 *        is the DOL's own order.
 *     2. the rotate/insert mask value when mb > me. mask_mb_me covered PPC bits 0..mb-1
 *        instead of mb..31, so the 18 sites of `rlwinm r,r,0,31,29` (mask 0xFFFFFFFD, a flag
 *        clear `& ~2`) were transliterated as `& 0x7FFFFFFF`. bank/maskcheck.py now rebuilds
 *        the mask from the PPC bit-number rule (bit 0 = MSB, mb > me wraps) at all 103
 *        mask-bearing sites of the .s and reports 0 mismatches against the closed form.
 *     3. wave 20 -- wall 2, the addressing form, turned out to be a TYPE-SHAPE wall: what
 *        decides the emitted form is where the cast sits, not what the local is declared.
 *        The generator now runs under PTR_MODE=2 (bank/accept.sh): a value the .s uses as an
 *        address carries pointer-ness through the expression model, so the `(char*)` cast sits
 *        at the value's DEFINITION and the load/store uses are bare pointer arithmetic, and a
 *        NAMED register home whose definition is an address materialization is declared
 *        `char *` too. bank/form_probe2.c and bank/form_probe3.c (two compiles) show
 *        `(char*)t + K` at the use emitting `addi idx,K / lhax base,idx` even when `t` is
 *        declared `char *`, while `t + K` over that same char* temp emits the DOL's
 *        `add base,idx / lha K(base) / rlwinm / sth K(base)`; inlining the cast with no temp
 *        goes indexed again, so the address value must be materialized in a pointer-typed
 *        local. That is also why wave 19's form variant measured nothing: see the lever note.
 *     4. wave 21 -- wall 5's crclr half, closed by a DECLARATION. All three `bl sprintf` sites in
 *        the .s carry `crclr cr1eq` as their last insn before the branch, machine word 4CC63182,
 *        and mwcc GC/2.7 emits that marker only through a VARIADIC PROTOTYPE: an unprototyped
 *        `extern int sprintf();` emits nothing there, and a prototype that passes a double emits
 *        `crset` instead (bank/form_probe5.c, one compile, both cases side by side). gen_full.py
 *        now reads the marker off the .s itself (a cr1 clear/set whose next insn is a bl) and
 *        prototypes that callee from a fixed-parameter table -- the fixed/variadic split is a
 *        source fact, not a machine-code fact -- so a variadic callee the table does not cover
 *        lands in the generator's unsupported list instead of silently costing three words.
 *        crclr is now 3/3, and the emitted word is 4CC63182 at all three sites, the same word
 *        the .s prints (bank/insn_word_diff.txt: the instruction stream of this object against
 *        wave 20's differs by those 3 words plus branch displacements). One caveat for the reader
 *        of the figures below: the wave-20 measurement stack renders the .s's `crclr cr1eq` and
 *        objdump's `crclr 4*cr1+eq` as two different operand tokens, so on THAT stack this body
 *        still prints LCS 4,251 with 3 more probe-extra words; bank/measure_canon.py normalizes the
 *        CR field and scores the match, where the same body prints 4,254.
 *     5. wave 22 -- the jump-table lever, whose premise was WRONG in a way that hid a real
 *        generator bug. Row 1035's next named lever reads: "the DOL builds that table itself at
 *        801D82F0 with lis / addi / lwzx / mtctr / bctr, so the body's switch spelling is not what
 *        the DOL is doing". That
 *        sequence IS mwcc GC/2.7's own switch lowering, and this body already emitted it word for
 *        word before wave 22 touched anything (bank/probe_dis_ptxhv.txt, objdump -dr of the wave-21
 *        object: lis/slwi/addi/lwzx/mtctr/bctr at object offsets 0x44f0-0x4534). What was broken was
 *        one line of ordering in gen_full.py: SWITCH_TARGETS -- the indirect-jump successors, read
 *        off the unit's own jumptable data -- was installed AFTER the CFG, the liveness pass, and
 *        the per-register live-range union-find had all been computed, and the
 *        `install_overrides()` pass that patched it could not reach those passes. So the jump edges
 *        never entered the CFG: the six case bodies at 801D8308-801D8344 were unreachable from the
 *        generator's own model, each carried a singleton r31 live range (rv31_801D8308 ...
 *        rv31_801D8344) instead of merging into the frame-base range, the body declared those six as
 *        uninitialized `int` locals used as pointers, and mwcc put the frame base in r24 where the
 *        DOL keeps it in r31. bank/gen_dbg31.py is the instrumented generator that prints exactly
 *        that: block 801D82D4's successor set is the tail only, and six `COMP (reg=31, ...)` rows
 *        stand alone. Installing the successors before the CFG and deleting install_overrides
 *        outright makes the CFG complete (459 blocks, 0 unreachable, 0 without a predecessor),
 *        merges r31 into rv31_801D3D3C, and is the whole of the stream-LCS gain below.
 *        The second fix is one word: the generator emitted the DOL's switch range guard
 *        (`cmplwi r0,0x6 / bgt tail` at 801D82E8-EC) AND the switch statement's own `default:`, so
 *        mwcc printed two identical `bgt` where the DOL has one. The guard now folds when its target
 *        is the fn tail and the rest of the same block builds a jumptable (gen_full.py report
 *        counter `switch_guard_folded`: 1). That is what w22a and w22b differ by: one probe word
 *        (4,772 -> 4,771), 1 plain / 5 canon / 5 canon_jt diff words, and no stream-LCS change at
 *        all (bank/blockmap_w22a*.txt against bank/blockmap_w22b*.txt). No alternative C spelling of
 *        a switch table was needed and none was tried: 0 of this wave's 10 trial compiles went to
 *        switch spellings, and only 3 were used at all.
 *
 * The register model (what makes the frame and the prologue come out right)
 *   one C label per .s label, statements in .s instruction order, an explicit goto for every
 *   explicit b; per-register CFG liveness over the .s; ONE named local per *connected* register
 *   live range (the DOL's register homes), everything else inlined as an expression, with
 *   materialization forced for call results and multiply-used values; @sda21(r0) refs become
 *   direct global reads/writes and keep the `&sym` spelling (that IS the DOL's short form);
 *   small-data booleans and cntlzw idioms keep their spellings. The frame comes out exact:
 *   stwu r1,-0x80(r1), stw r0,0x84(r1), stmw r24,0x60(r1), lmw r24.
 *
 * Measured result (bank/blockmap_w22b.txt; every figure here is what that artifact prints)
 *   probe object 4,771 words against the DOL's 4,801 in .text: 550 DOL words absent from the probe
 *   stream, 520 probe words the DOL does not have. It compiles rc=0 (GC/2.7, row-1002 flags) with
 *   10 'not initialized before being used' warnings, all path-dependent live-ins, down from 16 on
 *   the wave-21 body (bank/compile_tu_w22b.txt, bank/compile_tu_ptxhv.txt): the CFG fix reaches exactly six of them, one per
 *   unreachable case body -- the compile log names each one rv31_801D8308 ... rv31_801D8344.
 *   Alignment-free measure over the whole .text word stream (branch targets opaque): longest
 *   common in-order word subsequence 4,251 of 4,801 DOL words. The wave-19 body, regenerated at
 *   PTR_MODE=0 in wave 20, comes back byte-identical to the committed source (sha1
 *   cc07ff3513d71ffc3d6db5f08638ea46f64d49bb = the sha1 bank/recheck_final.txt records) and
 *   measures 4,115 of 4,801 with 4,792 probe words and 161 word-identical blocks
 *   (bank/blockmap_base.txt): the wave-19 chain over the wave-18 baseline (3,803, row 1013) is
 *   intact, and wave 20 buys +136 LCS words over that reproduction.
 *   Paired DOL/probe blocks 410, DOL blocks with no probe partner 49, extra probe blocks 0,
 *   word-identical blocks 169, diff words 1,954 over 241 blocks with diffs.
 *   Two aligners, difflib anchor (bank/blockmap_w22b.txt) and Needleman-Wunsch over the block edit
 *   distance (bank/blockmap_w22b_dp.txt): exact blocks 169 vs 174, shape-exact-homes-differ 31 vs 53,
 *   diff words 1,954 vs 1,358, of which 606 vs 430 sit in DOL blocks the aligner could not pair at all.
 *   The stream LCS above is the headline; the per-block tables are diagnostics, and this wave the
 *   two disagree, so the reason is worth having. Under difflib every diff-word class is at or
 *   below its wave-19 value except `mnem` -2 and `mixed` +5, while under the DP aligner the
 *   total moves 1,272 -> 1,358 even though its exact blocks move 166 -> 174 and its unpaired charge
 *   466 -> 430, because its `mnem` class alone grows +99.
 *   Pointer-ness changes which instruction carries the folded add and which is an mr copy, so a
 *   position-by-position aligner charges a mnemonic difference at words the alignment-free stream
 *   now matches. The alignment-free multiset difference (bank/miss_w22b.txt) moves with the headline:
 *   646 -> 517 DOL words the probe never emits at all.
 *   Wave 22's third model, and the two effects must be read apart because one of them is not a
 *   body change at all. Over the UNCHANGED wave-21 body, PROBE_JT=1 moves no probe word and no
 *   stream LCS (4,248 -> 4,248, exactly what an alignment-free measure must do) and nothing but
 *   the pairing: DOL blocks with no probe partner 10 -> 4, their word charge 100 -> 44, exact
 *   blocks 236 -> 237, diff words 1,057 -> 1,005 -- the identical object measured under the two
 *   rules (bank/blockmap_w21body_canon.txt, bank/blockmap_w21body_canon_jt.txt). Over THIS body under that same rule the region becomes
 *   visible case body by
 *   case body and six of them go word-exact: exact blocks 237 -> 243, shape-exact-homes-differ 83 ->
 *   77, diff words 1,005 -> 994, stream LCS 4,248 -> 4,254, probe words 4,772 -> 4,771. The unpaired set
 *   under this
 *   model is 4 blocks / 44 words, all named by address in the next section, seeded by 7 probe
 *   jump-table starts read out of .rela.data (bank/blockmap_w22b_canon_jt.txt).
 *     family                blocks     exact (DP aligner) diff words
 *     branchy-body             170        81           81        905
 *     leaf-store                89        33           35        455
 *     straight-body             65         8            8        351
 *     straight-call-body        32        14           14        214
 *     tree-node                 52        31           34         29
 *     call-leaf                  2         2            2          0
 *   Mnemonic histogram, largest deltas (bank/mnem_hist_w22b.txt):
 *     mr       DOL  178  probe  213  +35
 *     subi     DOL   23  probe    0  -23
 *     lhax     DOL   10  probe    2  -8
 *     lis      DOL  195  probe  189  -6
 *     beq      DOL  252  probe  248  -4
 *     clrlwi   DOL   19  probe   15  -4
 *     clrlwi.  DOL   12  probe    8  -4
 *     srwi     DOL    7  probe    3  -4
 *   Wave-18's two largest deltas, lis -166 / li +162 / addi -137, are closed: lis is now
 *   195/189 and li 803/800.
 *
 * Wall accounting after wave 22
 *   1. far-global address materialization: CLEARED by the array-decay declaration -- the
 *      three far globals now emit 189 of the DOL's 195 `lis`, stream LCS 3,803 -> 4,097,
 *      word-identical blocks 129 -> 161 (bank/blockmap_fararray.txt, bank/mnem_hist_fararray.txt).
 *   1b. the mb > me mask value: CLEARED -- stream LCS 4,097 -> 4,115, `rlwinm` now 18/18
 *      (bank/blockmap_mask.txt, bank/mnem_hist_mask.txt, bank/maskcheck_after.txt; the wave-19
 *      endpoint is the reproduction in bank/blockmap_base.txt).
 *   2. addressing form: PARTIALLY CLEARED by wave 20's type-shape lever, at one generator knob.
 *      The DOL keeps the struct displacement in the load/store offset field -- `mulli r0,r27,76 /
 *      add r4,r31,r0 / lha r0,436(r4) / rlwinm r0,r0,0,31,29 / sth r0,436(r4)` -- where wave 19
 *      folded it into an index. Carrying pointer-ness to the USE site (a `char *` definition plus
 *      bare pointer arithmetic, and `char *` on the 9 named homes whose definition is an address
 *      materialization, out of 101 pointer-typed locals in the body: gen_full.py PTR_MODE=2 with
 *      bank/ptr_homes_mode1.txt) puts it back. DOL / this probe / wave-19 probe: lha 155 153 125,
 *      lhax 10 2 40, sth 63 63 25, sthx 0 0 38, add 93 91 63, addi 621 623 664, mr 178 213 211, and
 *      subi flat at 23 0 0 (measured dead, see the lever note below). Stream LCS 4,115 -> 4,251,
 *      word-identical blocks 161 -> 169, whole-stream multiset difference 646 -> 517
 *      (bank/blockmap_w22b.txt).
 *   2b. what the lever did not reach, and why: OPEN -- the residue is the register-home wall
 *      (wall 4), not a spelling wall. A third spelling that keeps the folded index at the operands
 *      whose .s site really is indexed (`mulli r4,r0,76 / addi r0,r4,436 / lhax r0,r31,r0`;
 *      PTR_MODE=3) changes nothing at all: its two block-map artifacts differ from the PTR_MODE=1
 *      pair on one line each, the object path, and its multiset-difference artifact is
 *      byte-identical (bank/blockmap_ptxi.txt vs bank/blockmap_ptx.txt, bank/miss_ptxi.txt vs
 *      bank/miss_ptx.txt). Retyping the homes the OTHER way round -- every local that appears as a
 *      memory operand's base, bank/ptr_homes_baseuse.txt, 20 names -- measures negative (stream
 *      LCS 4,115 -> 4,066): a `char *` base local forces the displaced form at sites where the DOL
 *      itself is indexed, which bank/form_probe3.c p11/p12 show directly. The merged list of both
 *      kinds measures 4,142. So the left-over addressing words are the wrong *homes*, not the wrong
 *      type: mr 178/213 still, and 175 regs-only diff words.
 *   3. loop rotation: MEASURED DEAD this wave, and the premise behind the unpaired-block count
 *      was a measurement rule, not a code shape. bank/rot.py rewrote ONE family, the 10 loops whose
 *      latch is an `addi r,r,0x4C` over the 76-byte record array at lbl_8027E258+0x1b4 (of the 39
 *      back-edge loops in the unit only 3 contain an unpaired block at all, bank/loops_ptxh.txt),
 *      into both rotations, do/while and hoisted while/do, with a soundness guard (the latch is the
 *      label's only goto, and the body carries no nested label, goto, or return). Both objects come
 *      back with ZERO differing instructions against the accepted one, in .text and in .data, and
 *      every figure identical (bank/rot_object_compare.txt, bank/blockmap_rot_do.txt,
 *      bank/blockmap_rot_while.txt): -O4,p puts the test back where the .s has it. Nothing went
 *      family-wide.
 *      What DID move the block model is measure.py's own pairing rule. It starts a probe block only
 *      at a CONDITIONAL-branch target, while the DOL side starts one at every .L label, so the
 *      DOL's join labels (targets of an unconditional b) can never pair with a probe block.
 *      bank/measure_sym.py starts a probe block at those too, and 39 of the 49 blocks that had no
 *      partner pair: word-identical blocks 169 -> 236, diff words 1,954 -> 1,055, of which 100 words in 10
 *      blocks stay unpaired. The stream LCS does not move at all (4,251), which is what an
 *      alignment-free measure should do: the whole wall-3 residue picture was an alignment rule.
 *   4. register homes over the repeated 76-byte-stride family: 31 blocks are word-exact up
 *      to GPR numbering (DP aligner: 53) -- `and. r0,r29,r0` vs `and. r0,r28,r0`, `cmpw r27,r0`
 *      vs `cmpw r28,r0`, `lha r0,[r4+436]` vs `lha r0,[r24+436]`; the artifact's diff-word class
 *      table counts 175 regs-only words against 135 value-only and 56 mixed. Under the corrected
 *      block model (bank/blockmap_w22b_canon.txt) that wall does not shrink -- it just stops being tangled with an
 *      alignment artifact: 250 regs-only words against mnem 502, len 180, value-only 99, mixed 21,
 *      and 100 words in the 10 still-unpaired blocks.
 *   5. CLOSED on its crclr half by lever 4: the 3 sprintf varargs sites now emit the DOL's
 *      call marker (3 -> 3) at the same machine word, which the wave-20 stack cannot see (LCS
 *      stays 4,251 there, 4,254 once the CR field is normalized in bank/measure_canon.py). Its cntlzw
 *      half stays open: 2 of the 3 idioms print a different word (3 -> 1); bank/form_probe5.c
 *      p5-p10 show the C shapes that do reproduce them, which needs per-site generator work, not a
 *      knob. The alignment-free multiset difference over this
 *      probe (bank/miss_w22b.txt) leaves 517 DOL words it never emits, 129 fewer than wave 19's body
 *      left there. The head of that list is now walls 4 and 2b verbatim -- homes first, and
 *      `lha r0,[r4+436]` down from 25 because wall 2 now emits that word itself:
 *        x28  and. r0 r29 r0
 *        x20  lha r0 [r4+436]
 *        x19  rlwinm. r0 r28 I:0 I:23 I:23
 *        x17  rlwinm. r0 r28 I:0 I:22 I:22
 *        x15  subi r0 r3 I:1
 *   6. the jump-table switch region: CLOSED by lever 5, and the row-1035 premise behind it is
 *      refuted. The DOL's table IS a compiler-generated switch table, and this body already emitted
 *      the DOL's own lowering: the dispatch block 801D82D4 is 13 words -- `lbz r0,0x11(r31) / extsb
 *      / mulli r0,r0,0x34 / add r3,r31,r0 / lha r0,0x84(r3) / cmplwi r0,0x6 / bgt .L_801D882C / lis
 *      r3,jumptable_80299D20@ha / slwi r0,r0,2 / addi r3,r3,jumptable_80299D20@l / lwzx r0,r3,r0 /
 *      mtctr r0 / bctr` -- and both the wave-21 and the wave-22 probe object print that
 *      sequence (bank/probe_dis_ptxhv.txt, bank/
 *      probe_dis_w22b.txt). No computed-goto, static-array, or hand-built-table spelling was ever
 *      needed; the region was unreachable in the generator's own CFG. The six case bodies at
 *      801D8308/8314/8320/832C/8338/8344 are three words each, `li r0,K / stw r0,0(r31) / b tail`,
 *      and the wave-21 body missed every one of them by exactly ONE word: the frame base --
 *      `stw r0,0(r24)` against the DOL's `stw r0,0(r31)`. Diff words per block under this model
 *      (`-` = word-exact, so the block is not in the artifact's first-diff table at all):
 *     DOL block    wave 21    wave 22
 *     801D82D4          10          5
 *     801D8308           1          -
 *     801D8314           1          -
 *     801D8320           1          -
 *     801D832C           1          -
 *     801D8338           1          -
 *     801D8344           1          -
 *     801D8350           2          2
 *     801D83B4           4          4
 *      The two other table targets stay in the first-diff table and are unchanged by this wave:
 *      801D8350 (25 words, 2 diffs, `lbz r4,[r31+20]` against the probe's `lbz r0,[r31+20]`) and
 *      801D83B4 (19 words, 4 diffs, the same class) -- wall 4 in both, not wall 6.
 *      One landing constraint for whoever claims this range, since it is not a .text fact: the
 *      DOL's table is not in this object. Its 7 words are 28 bytes at .data:0x80299D20
 *      (config/GFEE01/symbols.txt line 12473: size 0x1C, scope local), emitted from
 *      game/data_8028D40C.s, while both probe objects emit their own 7-entry table into their own
 *      .data (7 R_PPC_ADDR32 relocs with addends `fn_801D3D3C + 0x4550 ... 0x4a78`,
 *      bank/readelf_r_w22b.txt). Those 28 bytes are outside the .text stream every figure above is
 *      measured on, so nothing here says whether they match, and a claim has to tile that table into
 *      the data object that owns it before the switch half of this unit can land.
 *
 * Wall 2's lever, VALIDATED in wave 20 (bank/form_probe2.c + bank/form_probe3.c, two compiles)
 *   One idiom, four spellings, and the wave-19 read of the evidence was wrong in a way that
 *   hid the lever for a wave. Same C shape at one 76-byte-stride site; what decides the emitted
 *   form is the declared type of the address value AND the cast at the use, independently:
 *     char *t = (char*)(base + (idx * 76)); ...*(unsigned short *)(t + 0x1b4)...     -> the DOL's
 *        own shape: mulli / add base,idx / lha 436(base) / rlwinm / sth 436(base)   (p1, p2, p6,
 *        p13: multi-def across a branch is fine, two displacements 0x1be/0x1c0 are fine)
 *     int t = base + (idx * 76); ...*(unsigned short *)((char *)t + 0x1b4)...        -> wave-19:
 *        addi idx,436 / lhax base,idx / sthx base,idx                               (p4, p5)
 *     char *t declared, but the cast left written at the use                        -> STILL lhax:
 *        the declaration and the definition decide nothing on their own (p3, p7). That is the
 *        premise wave 19 attacked: bank/gen_body_form.c, its rejected form variant, retypes 16
 *        temp declarations and drops the (int) at their definitions, and still writes
 *        `(char*)t_... + K` at 150 cast-at-use sites -- the accepted body writes 0 -- so row 1013's
 *        'making the temporary address homes pointer-typed ... is reverted, addressing counts
 *        unchanged' measured a body that never reached the knob at all.
 *     no temp at all: *(unsigned short *)((char *)(base + (idx * 76)) + 0x1b4)...  -> lhax
 *        again, so the address value has to be MATERIALIZED in a pointer-typed local (p9, p10).
 *   Two further facts the generator has to respect: a `char *` BASE local retypes the wrong sites
 *   -- p11 vs p12, `char *b31` + index int gives `lha 436(base)` where the DOL says `lhax` -- and
 *   mwcc refuses an implicit int <-> char * conversion, so every definition into a char * local
 *   needs an explicit (char *) and every int-context use of one needs (int). gen_full.py carries
 *   that as one P() value wrapper (a pointer-typed expression) consulted at the def, at the use,
 *   and in the declaration, with no hand edits in the body.
 *
 * Next named lever: the register homes (wall 4); then wall 5's cntlzw half by site
 *   Two levers are closed, and both leave a reusable probe behind: bank/rot.py rewrites any
 *   filter-selected loop family into either rotation behind a soundness guard (wall 3 -- dead in two
 *   compiles), and bank/gen_dbg31.py prints a block's successor set and every live-range component,
 *   which is how wave 22 found the CFG bug behind wall 6; run a unit through it before anyone probes
 *   a code shape, since unreachable blocks and singleton live ranges are visible there directly.
 *   What is left under this wave's model (bank/blockmap_w22b_canon_jt.txt) is 950 diff words over 212 paired blocks
 *   plus 44 words in 4 unpaired blocks, and that set is small enough to name by address:
 *   801D4ABC/16, 801D4AFC/5, 801D5E60/1, 801D5E64/22 --
 *   exactly the two pairs wave 21 named, unchanged. Read the number before attacking it:
 *   of those 44 words this probe never emits only 6 at all (miss.py's per-word DOL site listings,
 *   counted against the block ranges, bank/miss_w22b.txt): 38 of them are words this object does print, at
 *   other positions, so those four blocks are largely an alignment residue. The real residue is
 *   wall 4 verbatim: 254 regs-only words against mnem 497, value-only 98, mixed 21, len 124, and the
 *   never-emitted head is homes in the list above -- `and. r0,r29,r0`, `lha r0,[r4+436]`,
 *   `rlwinm. r0,r28,...`, `extsb r4,r4`, `add r3,r31,r3`. Then wall 5's cntlzw half, which needs
 *   per-site generator work (bank/form_probe5.c p5-p10 bank the C shapes that do reproduce them),
 *   not a knob. Measured dead and NOT re-probed by this wave: `subi` (23/0, bank/form_probe4.c,
 *   row 1019), loop rotation (row 1035), and retyping the use-side homes
 *   (bank/ptr_homes_baseuse.txt, negative in wave 20).
 *
 * First diffs, biggest blocks (difflib-aligned; wN = word index within the block)
 *   DOL addr  family                dW   dIns   pIns  first differing word (DOL | probe)
 *   801D5B6C branchy-body          46     11     46  w0   DOL mr r4 r25 | PRB lis r3 S:lbl_8027E258
 *   801D77A4 leaf-store            45      3     48  w3   DOL - - | PRB lis r3 S:lbl_80331FB8
 *   801D4F3C leaf-store            33      3     33  w0   DOL li r0 I:6 | PRB lis r3 S:lbl_8027E258
 *   801D4AB8 leaf-store            32      1     32  w0   DOL mr r24 r3 | PRB lis r3 S:lbl_8027E258
 *   801D6FE8 branchy-body          31     31     10  w0   DOL lbz r0 [r31+18] | PRB lbz r0 [r31+20]
 *   801D6F20 branchy-body          30     30     12  w0   DOL lbz r0 [r31+18] | PRB lis r3 I:1024
 *   801D829C branchy-body          30     14     31  w0   DOL lbz r0 [r31+21] | PRB lbz r0 [r31+17]
 *   801D6FC8 straight-body         29      8     29  w0   DOL lbz r4 [r31+18] | PRB lbz r0 [r31+18]
 *   801D7C30 leaf-store            29      3     29  w0   DOL sth r3 [r4+126] | PRB sth r24 [r25+126]
 *   801D6F04 straight-body         28      7     28  w0   DOL lbz r4 [r31+18] | PRB lbz r0 [r31+18]
 *   801D4578 straight-call-body    25     21     28  w0   DOL lis r3 S:lbl_80330708 | PRB mr r3 r25
 *   801D5818 branchy-body          25     31     29  w2   DOL mulli r4 r0 I:76 | PRB mulli r0 r0 I:76
 *   801D62C4 branchy-body          25     31     29  w2   DOL mulli r4 r0 I:76 | PRB mulli r0 r0 I:76
 *   801D69D4 branchy-body          25     31     29  w2   DOL mulli r4 r0 I:76 | PRB mulli r0 r0 I:76
 *   801D6BBC branchy-body          25     31     29  w2   DOL mulli r4 r0 I:76 | PRB mulli r0 r0 I:76
 *   801D82D4 straight-body         25     13     25  w0   DOL lbz r0 [r31+17] | PRB li r0 I:1005
 *
 * Park state: the .s unit still owns the range; no split, no Object() entry, no
 *   registration, nothing of this TU reaches the link.
 *
 * Reproduce (bank: /Users/edufd/code/fire-emblem-decomp/.claude/worktrees/w22-m801d3d3c/.verify/w22-m801d3d3c)
 *   every bank/<file> path above names a file in that directory
 *   accept.sh [ptxhv]              THE accepted pipeline (wave 20 addressing + wave 21
 *                                  variadic prototype): pass 1 generates at
 *                                  PTR_MODE=1 and writes bank/ptr_homes_mode1.txt, pass 2
 *                                  generates at PTR_MODE=2 reading that list, then run.sh
 *                                  measures and write_tu.py rewrites this TU from the
 *                                  artifacts, then the echo prints the two headline
 *                                  artifact figures (wave-19 reproduction vs accepted)
 *   gen.sh <variant>               gen_full.py over the tracked .s -> gen_body_<variant>.c;
 *                                  PTR_MODE=0|1|2|3 picks the addressing-form spelling
 *                                  (0 = the wave-19 body, byte-identical to the committed
 *                                  one), and PTR_HOMES_FILE / PTR_HOMES_OUT / PTR_BASE_OUT
 *                                  read, write and dump the register-home lists
 *   compile.sh <body.c> <name>.o    the wave-17 GC/2.7 -O4,p recipe, unregistered
 *   run.sh <variant> <body.c>       compile + measure + measure_dp + measure_sym +
 *                                  measure_canon + measure_canon(PROBE_JT=1) + hist + miss
 *                                  artifacts, all written under this bank
 *   recheck.sh <variant>            compile the COMMITTED TU and prove its .text/.data are
 *                                  the measured object's bytes, and that it re-measures the
 *                                  same figures the header prints
 *   measure.py <name>.o <out.txt>    difflib block map and the alignment-free stream LCS
 *   measure_dp.py <name>.o <out.txt> Needleman-Wunsch sensitivity pass
 *   measure_sym.py / measure_canon.py  measure.py with the join-label pairing rule fixed (a
 *                                  probe block also starts at a target of an unconditional b, as
 *                                  every .L label does on the DOL side), and on top of that a
 *                                  CR-field normalization so `crclr cr1eq` and
 *                                  `crclr 4*cr1+eq` -- one machine word, 4CC63182 -- compare
 *                                  equal. The headline stays measure.py's, for continuity with
 *                                  rows 1013/1019; these two are the diagnostic models.
 *   PROBE_JT=1 measure_canon.py     and on top of that (wave 22) seed probe block starts from
 *                                  the switch table: readelf -rW the object, take the
 *                                  R_PPC_ADDR32 addends in .rela.data (bank/readelf_r_w22b.txt
 *                                  shows the 7 entries; the DOL side already seeds its starts
 *                                  from the jumptable's own .s data), and start a probe block at
 *                                  each. run.sh emits both models, so the rule and the body are
 *                                  never confused in one artifact: blockmap_<v>_canon.txt is
 *                                  wave 21's model, blockmap_<v>_canon_jt.txt this one.
 *   hist.py / miss.py / subs.py      histogram, whole-stream multiset difference, mnemonic
 *                                  substitution map; maskcheck.py checks the mask semantics
 *   probes: addr_probe.c/_2.c (far-global declaration), form_probe.c (wave-19's addressing
 *                                  probe), form_probe2.c/_3.c (the addressing-form matrix:
 *                                  type at the def vs cast at the use vs no temp vs a char *
 *                                  base), form_probe4.c (six subi spellings, all dead),
 *                                  form_probe5.c (the variadic-prototype CR-marker rule, plus the
 *                                  subfic/cntlzw/srwi and cntlzw/srwi boolean shapes), loops.py
 *                                  (back-edge inventory over the .s, cross-referenced against a
 *                                  block map's unpaired rows), rot.py (loop-rotation rewrite of
 *                                  one filter-selected family, modes as-is/do/while);
 *                                  wave-22 helpers: gen_dbg31.py (gen_full.py instrumented to
 *                                  print one block's successor set and every live-range
 *                                  component -- the six singleton `COMP (reg=31, ...)` rows and
 *                                  801D82D4's missing jump edge are what showed the wall-6 CFG
 *                                  bug), s_range.py (the tracked .s lines in a hex address
 *                                  window, FE9_ROOT), probe_dis.sh (powerpc-eabi-objdump -dr of
 *                                  a bank object, -> probe_dis_<variant>.txt)
 *   write_tu.py <gen_body.c> <blockmap.txt> <blockmap_dp.txt> <mnem_hist.txt> <out.c>
 *                                  [miss.txt] regenerates this whole TU, header figures and
 *                                  all, from the artifacts named there plus this bank's
 *                                  blockmap_base.txt / mnem_hist_base.txt / miss_base.txt,
 *                                  which are the wave-19 body's own measurements
 *   measured variants: committed + fararray + mask + final + form (wave 19), base (wave-19
 *                                  body regenerated at PTR_MODE=0 in wave 20, byte-identical),
 *                                  ptx (mode 1), ptxi (mode 3), ptxh (mode 2 + def-side
 *                                  homes: ACCEPTED), ptxb (mode 2 + use-side homes),
 *                                  ptxm (mode 2 + both lists), rot_do / rot_while (the wall-3
 *                                  rotation probe over the 0x4C-stride family, byte-identical
 *                                  object: dead), ptxhv (ptxh + the variadic prototype: the
 *                                  ACCEPTED wave-21 body, and the variant every *_sym /
 *                                  *_canon artifact here is measured over; the two wave-21 canon
 *                                  artifacts this header measures its deltas against are banked
 *                                  a second time as blockmap_w21body_canon.txt / _canon_jt.txt,
 *                                  because wave 22 edited gen_full.py itself and a re-run of
 *                                  `accept.sh ptxhv` would now regenerate the WAVE-22 body under
 *                                  that name), w22a (the CFG fix alone: stream LCS 4,245 ->
 *                                  4,251, the switch blocks paired but still off by the
 *                                  frame-base word each), w22b (+ the folded switch range
 *                                  guard: ACCEPTED)
 */
/* GENERATED by gen_full.py from src/game/monster_801D3D3C.s (wave-19 lane
   w19-m801d3d3c). UNREGISTERED register-model probe: one C label per .s label,
   statements in .s order, one named local per register live range (list below),
   everything else expression-inlined. Far (outside-sda21) globals are declared
   extern char sym[N] and reached by array decay; @sda21 globals stay extern
   scalars addressed with &sym. See the block map below after measuring.
   PTR_MODE=2 (addressing-form experiment: 0 = wave-19 spelling; 1 = the address
   values carry pointer-ness, so the (char*) cast sits at the definition and the
   load/store uses are bare pointer arithmetic; 2 = 1 plus char*-typed named homes;
   3 = 1 but an operand the .s spells INDEXED keeps the folded int spelling).
   CALLEE PROTOTYPES: a callee the .s marks variadic (a cr1 clear/set as the last insn
   before its bl) is declared `extern int f(int, int, ...);`, not unprototyped: mwcc
   only emits the DOL's `crclr cr1eq` call marker through a variadic prototype.
   registers with named locals: rv0_801D3D3C, rv3_801D3D3C, rv24_801D3D3C, rv25_801D3D3C, rv28_801D3D3C, rv29_801D3D3C, rvself, rv31_801D3D3C, rv3_801D4344, rv24_801D4418, rv25_801D4418, rv26_801D4418, rv28_801D44B4, rv0_801D45CC, rv26_801D4868, rv27_801D4868, rv0_801D49A0, rv3_801D4A38, rv24_801D517C, rv25_801D517C, rv29_801D51A4, rv27_801D53E8, rv24_801D5568, rv25_801D5568, rv3_801D5704, rv27_801D5704, rv26_801D59A4, rv27_801D59A4, rv0_801D5B00, rv26_801D5BF8, rv27_801D5BF8, rv0_801D5D3C, rv3_801D5DD4, rv24_801D6004, rv25_801D6004, rv26_801D6020, rv3_801D61B0, rv27_801D61B0, rv24_801D6480, rv25_801D6480, rv24_801D66DC, rv25_801D66DC, rv24_801D67D8, rv25_801D67D8, rv3_801D68C0, rv27_801D68C0, rv3_801D6AA8, rv27_801D6AA8, rv3_801D6ED4, rv27_801D6ED4, rv3_801D7064, rv24_801D72C0, rv25_801D72C0, rv27_801D740C, rv24_801D7720, rv25_801D7720, rv27_801D79C8, rv5_801D7C20, rv3_801D7C30, rv4_801D7C30, rv24_801D7C74, rv25_801D7C74, rv24_801D7E14, rv27_801D7E14, rv5_801D8168, rv3_801D8178, rv4_801D8178, rv5_801D81D4, rv3_801D81E4, rv4_801D81E4, rv5_801D8280, rv3_801D8290, rv4_801D8290, rv26_801D83B4, rv27_801D83B4, rv0_801D8574, rv26_801D861C, rv27_801D861C, rv0_801D8740
*/
extern char lbl_8027E258[0x50];
extern char lbl_80330708[0x578];
extern char lbl_80331FB8[0x48];
extern int lbl_80367240;
extern int lbl_803682E0;
extern int lbl_803682E8;
extern signed char lbl_803682EC;
extern int lbl_803682F0;
extern int fn_80006160();
extern int fn_80006220();
extern int fn_8000C188();
extern int fn_8000E0E4();
extern int fn_8008A290();
extern int fn_800D3590();
extern int fn_800E99E4();
extern int fn_800EB774();
extern int fn_801475FC();
extern int fn_8014D2B0();
extern int fn_801D8840();
extern int fn_801D8854();
extern int fn_801D888C();
extern int fn_801D8894();
extern int fn_801D88B0();
extern int fn_801D88B8();
extern int fn_801D8C0C();
extern int fn_801D8C64();
extern int fn_801D8D58();
extern int fn_801D8D68();
extern int fn_801D8D78();
extern int fn_801D8E08();
extern int fn_801D8E18();
extern int fn_801DBD84();
extern int fn_801DBEA8();
extern int fn_801DBFF8();
extern int fn_801DC070();
extern int fn_801DC0CC();
extern int fn_801DC10C();
extern int fn_801DC150();
extern int fn_801DDBA8();
extern int fn_801DDDE8();
extern int fn_801DE0EC();
extern int fn_801DE338();
extern int fn_801DE350();
extern int fn_801DE358();
extern int fn_801DE360();
extern int fn_801DE368();
extern int fn_801DE370();
extern int fn_801DE378();
extern int fn_801DE3BC();
extern int fn_801DE3C4();
extern int fn_801DE3D0();
extern int fn_801DF5D8();
extern int fn_801E00EC();
extern int fn_801E080C();
extern int fn_801E0B48();
extern int fn_801E1018();
extern int fn_801E1440();
extern int fn_801E1498();
extern int fn_801E2014();
extern int fn_801E21EC();
extern int fn_801E2594();
extern int fn_801E3118();
extern int fn_801E323C();
extern int fn_801E33F4();
extern int sprintf(int, int, ...);

void fn_801D3D3C(int arg0)
{
    int rv0_801D3D3C;
    int rv0_801D45CC;
    int rv0_801D49A0;
    int rv0_801D5B00;
    int rv0_801D5D3C;
    int rv0_801D8574;
    int rv0_801D8740;
    int rv3_801D3D3C;
    int rv3_801D4344;
    char * rv3_801D4A38;
    char * rv3_801D5704;
    char * rv3_801D5DD4;
    char * rv3_801D61B0;
    char * rv3_801D68C0;
    char * rv3_801D6AA8;
    char * rv3_801D6ED4;
    int rv3_801D7064;
    int rv3_801D7C30;
    int rv3_801D8178;
    int rv3_801D81E4;
    int rv3_801D8290;
    int rv4_801D7C30;
    int rv4_801D8178;
    int rv4_801D81E4;
    int rv4_801D8290;
    int rv5_801D7C20;
    int rv5_801D8168;
    int rv5_801D81D4;
    int rv5_801D8280;
    int rv24_801D3D3C;
    char * rv24_801D4418;
    int rv24_801D517C;
    int rv24_801D5568;
    char * rv24_801D6004;
    int rv24_801D6480;
    int rv24_801D66DC;
    int rv24_801D67D8;
    int rv24_801D72C0;
    int rv24_801D7720;
    int rv24_801D7C74;
    int rv24_801D7E14;
    int rv25_801D3D3C;
    int rv25_801D4418;
    int rv25_801D517C;
    int rv25_801D5568;
    int rv25_801D6004;
    int rv25_801D6480;
    int rv25_801D66DC;
    int rv25_801D67D8;
    int rv25_801D72C0;
    int rv25_801D7720;
    int rv25_801D7C74;
    int rv26_801D4418;
    int rv26_801D4868;
    int rv26_801D59A4;
    int rv26_801D5BF8;
    int rv26_801D6020;
    int rv26_801D83B4;
    int rv26_801D861C;
    int rv27_801D4868;
    int rv27_801D53E8;
    int rv27_801D5704;
    int rv27_801D59A4;
    int rv27_801D5BF8;
    int rv27_801D61B0;
    int rv27_801D68C0;
    int rv27_801D6AA8;
    int rv27_801D6ED4;
    int rv27_801D740C;
    int rv27_801D79C8;
    int rv27_801D7E14;
    int rv27_801D83B4;
    int rv27_801D861C;
    int rv28_801D3D3C;
    int rv28_801D44B4;
    int rv29_801D3D3C;
    int rv29_801D51A4;
    int rvself;
    int rv31_801D3D3C;
    int t_801D3D78;
    int t_801D4308;
    char * t_801D4468;
    int t_801D4474;
    int t_801D4484;
    int t_801D4490;
    int t_801D4494;
    char * t_801D4588;
    int t_801D4590;
    int t_801D45A0;
    int t_801D45AC;
    int t_801D45B0;
    char * t_801D4610;
    char * t_801D46CC;
    int t_801D46D0;
    char * t_801D4798;
    int t_801D4804;
    int t_801D4890;
    int t_801D4894;
    int t_801D4898;
    int t_801D489C;
    int t_801D4A94;
    int t_801D4AC8;
    char * t_801D4BF8;
    char * t_801D4C38;
    int t_801D4CC8;
    char * t_801D4DFC;
    int t_801D4E84;
    char * t_801D5070;
    int t_801D5074;
    char * t_801D50B8;
    int t_801D50BC;
    int t_801D51A8;
    int t_801D51C4;
    int t_801D51E0;
    int t_801D5210;
    int t_801D5248;
    int t_801D5278;
    int t_801D52A8;
    int t_801D52E4;
    int t_801D5304;
    int t_801D5330;
    int t_801D5334;
    int t_801D5338;
    int t_801D5340;
    char * t_801D5348;
    int t_801D5350;
    char * t_801D5380;
    char * t_801D5404;
    int t_801D543C;
    int t_801D5440;
    int t_801D5444;
    char * t_801D5450;
    char * t_801D546C;
    char * t_801D54BC;
    int t_801D5500;
    int t_801D5504;
    int t_801D5508;
    char * t_801D5514;
    char * t_801D5530;
    int t_801D55F4;
    int t_801D55F8;
    int t_801D55FC;
    char * t_801D5608;
    int t_801D5610;
    char * t_801D563C;
    char * t_801D567C;
    char * t_801D5724;
    int t_801D5758;
    char * t_801D576C;
    int t_801D5778;
    int t_801D577C;
    char * t_801D5794;
    char * t_801D57E8;
    int t_801D5820;
    char * t_801D5834;
    int t_801D5840;
    int t_801D5844;
    char * t_801D585C;
    int t_801D58D4;
    int t_801D5958;
    int t_801D59A4;
    char * t_801D59B8;
    int t_801D5A08;
    int t_801D5A54;
    int t_801D5BC4;
    int t_801D5C24;
    int t_801D5E3C;
    int t_801D5E74;
    int t_801D5EC8;
    int t_801D5F64;
    int t_801D5F7C;
    int t_801D60AC;
    int t_801D60B0;
    int t_801D60B4;
    char * t_801D60C0;
    int t_801D60C8;
    char * t_801D60F4;
    char * t_801D6128;
    char * t_801D61D0;
    int t_801D6204;
    char * t_801D6218;
    int t_801D6224;
    int t_801D6228;
    char * t_801D6240;
    char * t_801D6294;
    int t_801D62CC;
    char * t_801D62E0;
    int t_801D62EC;
    int t_801D62F0;
    char * t_801D6308;
    int t_801D6380;
    int t_801D63EC;
    int t_801D650C;
    int t_801D6510;
    int t_801D6514;
    char * t_801D6520;
    int t_801D6528;
    char * t_801D6554;
    int t_801D65C8;
    int t_801D677C;
    char * t_801D6788;
    char * t_801D67C0;
    int t_801D6838;
    int t_801D683C;
    int t_801D6840;
    char * t_801D684C;
    char * t_801D6868;
    char * t_801D68E0;
    int t_801D6914;
    char * t_801D6928;
    int t_801D6934;
    int t_801D6938;
    char * t_801D6950;
    char * t_801D69A4;
    int t_801D69DC;
    char * t_801D69F0;
    int t_801D69FC;
    int t_801D6A00;
    char * t_801D6A18;
    int t_801D6A84;
    char * t_801D6AC8;
    int t_801D6AFC;
    char * t_801D6B10;
    int t_801D6B1C;
    int t_801D6B20;
    char * t_801D6B38;
    char * t_801D6B8C;
    int t_801D6BC4;
    char * t_801D6BD8;
    int t_801D6BE4;
    int t_801D6BE8;
    char * t_801D6C00;
    int t_801D6C84;
    int t_801D6CAC;
    int t_801D6CE0;
    int t_801D6CEC;
    int t_801D6D04;
    int t_801D6DAC;
    int t_801D6E08;
    char * t_801D6E14;
    char * t_801D6E44;
    char * t_801D6E6C;
    char * t_801D6EF4;
    int t_801D6F28;
    char * t_801D6F3C;
    int t_801D6F48;
    int t_801D6F4C;
    char * t_801D6F64;
    char * t_801D6FB8;
    int t_801D6FF0;
    char * t_801D7004;
    int t_801D7010;
    int t_801D7014;
    char * t_801D702C;
    int t_801D70EC;
    int t_801D7190;
    int t_801D71A8;
    int t_801D71D0;
    int t_801D7204;
    int t_801D7220;
    int t_801D7288;
    int t_801D7334;
    int t_801D7338;
    int t_801D733C;
    char * t_801D7348;
    int t_801D7350;
    char * t_801D737C;
    char * t_801D73A4;
    char * t_801D7428;
    int t_801D745C;
    int t_801D7460;
    int t_801D7464;
    char * t_801D7470;
    char * t_801D748C;
    char * t_801D74DC;
    int t_801D7514;
    int t_801D7518;
    int t_801D751C;
    char * t_801D7528;
    char * t_801D7544;
    int t_801D75E0;
    int t_801D76B0;
    int t_801D76D4;
    int t_801D76EC;
    int t_801D7780;
    int t_801D77CC;
    int t_801D77E4;
    int t_801D77F4;
    int t_801D780C;
    int t_801D781C;
    int t_801D7834;
    int t_801D7844;
    int t_801D7880;
    int t_801D7898;
    int t_801D789C;
    int t_801D78A0;
    int t_801D78A8;
    char * t_801D78B8;
    int t_801D78C0;
    char * t_801D78F0;
    char * t_801D79E4;
    int t_801D7A1C;
    int t_801D7A20;
    int t_801D7A24;
    char * t_801D7A30;
    char * t_801D7A4C;
    char * t_801D7AA8;
    int t_801D7AEC;
    int t_801D7AF0;
    int t_801D7AF4;
    char * t_801D7B00;
    char * t_801D7B1C;
    int t_801D7D10;
    int t_801D7D14;
    int t_801D7D18;
    char * t_801D7D24;
    int t_801D7D2C;
    char * t_801D7D58;
    char * t_801D7D8C;
    char * t_801D7E34;
    char * t_801D7E6C;
    int t_801D7E90;
    int t_801D7E94;
    int t_801D7E98;
    char * t_801D7EA4;
    char * t_801D7EC0;
    char * t_801D7F14;
    char * t_801D7F50;
    int t_801D7F74;
    int t_801D7F78;
    int t_801D7F7C;
    char * t_801D7F88;
    char * t_801D7FA4;
    int t_801D801C;
    int t_801D8088;
    int t_801D811C;
    int t_801D8124;
    int t_801D814C;
    int t_801D8234;
    int t_801D823C;
    int t_801D8264;
    int t_801D82E4;
    int t_801D8384;
    int t_801D846C;
    int t_801D8654;    char buf0[8];
    char buf8[0x28];
    char buf30[0x30];

    rvself = ((int)arg0);
    rv31_801D3D3C = (*(int*)((char*)rvself + 0x30));
    rv28_801D3D3C = (fn_800D3590((lbl_80367240)));
    rv29_801D3D3C = (fn_801DE370((lbl_80367240)));
    if ((((int)(signed char)((signed char)lbl_803682EC))) != 0) goto L_801D3D84;
    t_801D3D78 = 0x1;
    lbl_803682E8 = t_801D3D78;
    *(unsigned char*)&lbl_803682EC = (unsigned char)t_801D3D78;
L_801D3D84:
    rv0_801D3D3C = (*(int*)((char*)rv31_801D3D3C));
    if (rv0_801D3D3C == 0x1a1) goto L_801D6C80;
    if (rv0_801D3D3C >= 0x1a1) goto L_801D4064;
    if (rv0_801D3D3C == 0x71) goto L_801D58C4;
    if (rv0_801D3D3C >= 0x71) goto L_801D3F10;
    if (rv0_801D3D3C == 0x1c) goto L_801D4E98;
    if (rv0_801D3D3C >= 0x1c) goto L_801D3E68;
    if (rv0_801D3D3C == 0xd) goto L_801D4B10;
    if (rv0_801D3D3C >= 0xd) goto L_801D3E10;
    if (rv0_801D3D3C == 0x6) goto L_801D46A4;
    if (rv0_801D3D3C >= 0x6) goto L_801D3DE8;
    if (rv0_801D3D3C == 0x3) goto L_801D4344;
    if (rv0_801D3D3C >= 0x3) goto L_801D3DDC;
    if (rv0_801D3D3C == 0x0) goto L_801D4300;
    goto L_801D882C;
L_801D3DDC:
    if (rv0_801D3D3C >= 0x5) goto L_801D4664;
    goto L_801D882C;
L_801D3DE8:
    if (rv0_801D3D3C == 0xa) goto L_801D4868;
    if (rv0_801D3D3C >= 0xa) goto L_801D3E04;
    if (rv0_801D3D3C == 0x8) goto L_801D4790;
    if (rv0_801D3D3C >= 0x8) goto L_801D47C4;
    goto L_801D4708;
L_801D3E04:
    if (rv0_801D3D3C >= 0xc) goto L_801D882C;
    goto L_801D4A38;
L_801D3E10:
    if (rv0_801D3D3C == 0x14) goto L_801D4D5C;
    if (rv0_801D3D3C >= 0x14) goto L_801D3E44;
    if (rv0_801D3D3C == 0x11) goto L_801D4C70;
    if (rv0_801D3D3C >= 0x11) goto L_801D3E38;
    if (rv0_801D3D3C == 0xf) goto L_801D4B90;
    if (rv0_801D3D3C >= 0xf) goto L_801D4C24;
    goto L_801D4B50;
L_801D3E38:
    if (rv0_801D3D3C >= 0x13) goto L_801D4CDC;
    goto L_801D4CBC;
L_801D3E44:
    if (rv0_801D3D3C == 0x19) goto L_801D4DDC;
    if (rv0_801D3D3C >= 0x19) goto L_801D3E5C;
    if (rv0_801D3D3C >= 0x18) goto L_801D4D9C;
    goto L_801D882C;
L_801D3E5C:
    if (rv0_801D3D3C >= 0x1b) goto L_801D4E78;
    goto L_801D4E28;
L_801D3E68:
    if (rv0_801D3D3C == 0x32) goto L_801D517C;
    if (rv0_801D3D3C >= 0x32) goto L_801D3EC8;
    if (rv0_801D3D3C == 0x23) goto L_801D4FCC;
    if (rv0_801D3D3C >= 0x23) goto L_801D3EA4;
    if (rv0_801D3D3C == 0x1f) goto L_801D882C;
    if (rv0_801D3D3C >= 0x1f) goto L_801D3E98;
    if (rv0_801D3D3C >= 0x1e) goto L_801D4F48;
    goto L_801D882C;
L_801D3E98:
    if (rv0_801D3D3C >= 0x21) goto L_801D882C;
    goto L_801D4F94;
L_801D3EA4:
    if (rv0_801D3D3C == 0x2d) goto L_801D5054;
    if (rv0_801D3D3C >= 0x2d) goto L_801D3EBC;
    if (rv0_801D3D3C == 0x28) goto L_801D500C;
    goto L_801D882C;
L_801D3EBC:
    if (rv0_801D3D3C >= 0x2f) goto L_801D882C;
    goto L_801D50F4;
L_801D3EC8:
    if (rv0_801D3D3C == 0x64) goto L_801D5568;
    if (rv0_801D3D3C >= 0x64) goto L_801D3EEC;
    if (rv0_801D3D3C == 0x3c) goto L_801D5398;
    if (rv0_801D3D3C >= 0x3c) goto L_801D882C;
    if (rv0_801D3D3C == 0x37) goto L_801D5368;
    goto L_801D882C;
L_801D3EEC:
    if (rv0_801D3D3C == 0x6a) goto L_801D5660;
    if (rv0_801D3D3C >= 0x6a) goto L_801D3F04;
    if (rv0_801D3D3C >= 0x69) goto L_801D5624;
    goto L_801D882C;
L_801D3F04:
    if (rv0_801D3D3C == 0x6e) goto L_801D5894;
    goto L_801D882C;
L_801D3F10:
    if (rv0_801D3D3C == 0xdc) goto L_801D6400;
    if (rv0_801D3D3C >= 0xdc) goto L_801D3FC8;
    if (rv0_801D3D3C == 0x87) goto L_801D5FD8;
    if (rv0_801D3D3C >= 0x87) goto L_801D3F74;
    if (rv0_801D3D3C == 0x78) goto L_801D5EBC;
    if (rv0_801D3D3C >= 0x78) goto L_801D3F5C;
    if (rv0_801D3D3C == 0x75) goto L_801D5B98;
    if (rv0_801D3D3C >= 0x75) goto L_801D3F50;
    if (rv0_801D3D3C == 0x73) goto L_801D592C;
    if (rv0_801D3D3C >= 0x73) goto L_801D59A4;
    goto L_801D882C;
L_801D3F50:
    if (rv0_801D3D3C >= 0x77) goto L_801D5DD4;
    goto L_801D5BF8;
L_801D3F5C:
    if (rv0_801D3D3C == 0x82) goto L_801D5F48;
    if (rv0_801D3D3C >= 0x82) goto L_801D882C;
    if (rv0_801D3D3C == 0x7d) goto L_801D5ED8;
    goto L_801D882C;
L_801D3F74:
    if (rv0_801D3D3C == 0xd2) goto L_801D6340;
    if (rv0_801D3D3C >= 0xd2) goto L_801D3FA4;
    if (rv0_801D3D3C == 0xcd) goto L_801D60DC;
    if (rv0_801D3D3C >= 0xcd) goto L_801D3F98;
    if (rv0_801D3D3C == 0xc8) goto L_801D6004;
    goto L_801D882C;
L_801D3F98:
    if (rv0_801D3D3C >= 0xcf) goto L_801D882C;
    goto L_801D610C;
L_801D3FA4:
    if (rv0_801D3D3C == 0xd6) goto L_801D882C;
    if (rv0_801D3D3C >= 0xd6) goto L_801D3FBC;
    if (rv0_801D3D3C >= 0xd5) goto L_801D6370;
    goto L_801D882C;
L_801D3FBC:
    if (rv0_801D3D3C >= 0xd8) goto L_801D882C;
    goto L_801D63D8;
L_801D3FC8:
    if (rv0_801D3D3C == 0x145) goto L_801D6654;
    if (rv0_801D3D3C >= 0x145) goto L_801D401C;
    if (rv0_801D3D3C == 0x136) goto L_801D65BC;
    if (rv0_801D3D3C >= 0x136) goto L_801D4004;
    if (rv0_801D3D3C == 0x131) goto L_801D653C;
    if (rv0_801D3D3C >= 0x131) goto L_801D3FF8;
    if (rv0_801D3D3C == 0x12c) goto L_801D6480;
    goto L_801D882C;
L_801D3FF8:
    if (rv0_801D3D3C >= 0x133) goto L_801D882C;
    goto L_801D656C;
L_801D4004:
    if (rv0_801D3D3C == 0x140) goto L_801D663C;
    if (rv0_801D3D3C >= 0x140) goto L_801D882C;
    if (rv0_801D3D3C == 0x13b) goto L_801D65DC;
    goto L_801D882C;
L_801D401C:
    if (rv0_801D3D3C == 0x196) goto L_801D67D8;
    if (rv0_801D3D3C >= 0x196) goto L_801D404C;
    if (rv0_801D3D3C == 0x193) goto L_801D6730;
    if (rv0_801D3D3C >= 0x193) goto L_801D4040;
    if (rv0_801D3D3C == 0x190) goto L_801D66DC;
    goto L_801D882C;
L_801D4040:
    if (rv0_801D3D3C >= 0x195) goto L_801D67A8;
    goto L_801D882C;
L_801D404C:
    if (rv0_801D3D3C == 0x19f) goto L_801D6C38;
    if (rv0_801D3D3C >= 0x19f) goto L_801D882C;
    if (rv0_801D3D3C == 0x19a) goto L_801D6A50;
    goto L_801D882C;
L_801D4064:
    if (rv0_801D3D3C == 0x2e9) goto L_801D7BA4;
    if (rv0_801D3D3C >= 0x2e9) goto L_801D41C8;
    if (rv0_801D3D3C == 0x25d) goto L_801D7364;
    if (rv0_801D3D3C >= 0x25d) goto L_801D4128;
    if (rv0_801D3D3C == 0x201) goto L_801D70DC;
    if (rv0_801D3D3C >= 0x201) goto L_801D40E0;
    if (rv0_801D3D3C == 0x1f8) goto L_801D882C;
    if (rv0_801D3D3C >= 0x1f8) goto L_801D40B8;
    if (rv0_801D3D3C == 0x1f4) goto L_801D6D68;
    if (rv0_801D3D3C >= 0x1f4) goto L_801D40AC;
    if (rv0_801D3D3C == 0x1a4) goto L_801D6CE0;
    goto L_801D882C;
L_801D40AC:
    if (rv0_801D3D3C >= 0x1f7) goto L_801D6DBC;
    goto L_801D882C;
L_801D40B8:
    if (rv0_801D3D3C == 0x1fe) goto L_801D7064;
    if (rv0_801D3D3C >= 0x1fe) goto L_801D40D4;
    if (rv0_801D3D3C == 0x1fa) goto L_801D6E5C;
    if (rv0_801D3D3C >= 0x1fa) goto L_801D882C;
    goto L_801D6E2C;
L_801D40D4:
    if (rv0_801D3D3C >= 0x200) goto L_801D70C4;
    goto L_801D882C;
L_801D40E0:
    if (rv0_801D3D3C == 0x20d) goto L_801D7204;
    if (rv0_801D3D3C >= 0x20d) goto L_801D4110;
    if (rv0_801D3D3C == 0x208) goto L_801D7184;
    if (rv0_801D3D3C >= 0x208) goto L_801D4104;
    if (rv0_801D3D3C == 0x203) goto L_801D7144;
    goto L_801D882C;
L_801D4104:
    if (rv0_801D3D3C == 0x20a) goto L_801D71A4;
    goto L_801D882C;
L_801D4110:
    if (rv0_801D3D3C == 0x258) goto L_801D72C0;
    if (rv0_801D3D3C >= 0x258) goto L_801D882C;
    if (rv0_801D3D3C == 0x212) goto L_801D72A4;
    goto L_801D882C;
L_801D4128:
    if (rv0_801D3D3C == 0x2bc) goto L_801D7720;
    if (rv0_801D3D3C >= 0x2bc) goto L_801D418C;
    if (rv0_801D3D3C == 0x269) goto L_801D7698;
    if (rv0_801D3D3C >= 0x269) goto L_801D4168;
    if (rv0_801D3D3C == 0x262) goto L_801D757C;
    if (rv0_801D3D3C >= 0x262) goto L_801D4158;
    if (rv0_801D3D3C >= 0x25f) goto L_801D882C;
    goto L_801D7394;
L_801D4158:
    if (rv0_801D3D3C == 0x267) goto L_801D75A0;
    if (rv0_801D3D3C >= 0x267) goto L_801D75E0;
    goto L_801D882C;
L_801D4168:
    if (rv0_801D3D3C == 0x26c) goto L_801D76C4;
    if (rv0_801D3D3C >= 0x26c) goto L_801D4180;
    if (rv0_801D3D3C >= 0x26b) goto L_801D882C;
    goto L_801D76A4;
L_801D4180:
    if (rv0_801D3D3C == 0x28a) goto L_801D7700;
    goto L_801D882C;
L_801D418C:
    if (rv0_801D3D3C == 0x2d0) goto L_801D7B60;
    if (rv0_801D3D3C >= 0x2d0) goto L_801D41B0;
    if (rv0_801D3D3C == 0x2c6) goto L_801D7908;
    if (rv0_801D3D3C >= 0x2c6) goto L_801D882C;
    if (rv0_801D3D3C == 0x2c1) goto L_801D78D8;
    goto L_801D882C;
L_801D41B0:
    if (rv0_801D3D3C == 0x2e4) goto L_801D7B90;
    if (rv0_801D3D3C >= 0x2e4) goto L_801D882C;
    if (rv0_801D3D3C == 0x2d5) goto L_801D7B74;
    goto L_801D882C;
L_801D41C8:
    if (rv0_801D3D3C == 0x357) goto L_801D815C;
    if (rv0_801D3D3C >= 0x357) goto L_801D4270;
    if (rv0_801D3D3C == 0x325) goto L_801D7D40;
    if (rv0_801D3D3C >= 0x325) goto L_801D4228;
    if (rv0_801D3D3C == 0x2f8) goto L_801D7BF0;
    if (rv0_801D3D3C >= 0x2f8) goto L_801D4204;
    if (rv0_801D3D3C == 0x2f3) goto L_801D7BD4;
    if (rv0_801D3D3C >= 0x2f3) goto L_801D882C;
    if (rv0_801D3D3C == 0x2ee) goto L_801D7BC0;
    goto L_801D882C;
L_801D4204:
    if (rv0_801D3D3C == 0x320) goto L_801D7C20;
    if (rv0_801D3D3C >= 0x320) goto L_801D421C;
    if (rv0_801D3D3C == 0x2fd) goto L_801D7C04;
    goto L_801D882C;
L_801D421C:
    if (rv0_801D3D3C >= 0x322) goto L_801D882C;
    goto L_801D7C74;
L_801D4228:
    if (rv0_801D3D3C == 0x32f) goto L_801D8074;
    if (rv0_801D3D3C >= 0x32f) goto L_801D4258;
    if (rv0_801D3D3C == 0x32a) goto L_801D7FDC;
    if (rv0_801D3D3C >= 0x32a) goto L_801D424C;
    if (rv0_801D3D3C >= 0x327) goto L_801D882C;
    goto L_801D7D70;
L_801D424C:
    if (rv0_801D3D3C == 0x32d) goto L_801D800C;
    goto L_801D882C;
L_801D4258:
    if (rv0_801D3D3C == 0x352) goto L_801D8118;
    if (rv0_801D3D3C >= 0x352) goto L_801D882C;
    if (rv0_801D3D3C == 0x334) goto L_801D809C;
    goto L_801D882C;
L_801D4270:
    if (rv0_801D3D3C == 0x3de) goto L_801D8280;
    if (rv0_801D3D3C >= 0x3de) goto L_801D42C4;
    if (rv0_801D3D3C == 0x3a7) goto L_801D8224;
    if (rv0_801D3D3C >= 0x3a7) goto L_801D42AC;
    if (rv0_801D3D3C == 0x389) goto L_801D81B8;
    if (rv0_801D3D3C >= 0x389) goto L_801D42A0;
    if (rv0_801D3D3C == 0x384) goto L_801D8168;
    goto L_801D882C;
L_801D42A0:
    if (rv0_801D3D3C == 0x3a2) goto L_801D81D4;
    goto L_801D882C;
L_801D42AC:
    if (rv0_801D3D3C == 0x3bb) goto L_801D8274;
    if (rv0_801D3D3C >= 0x3bb) goto L_801D882C;
    if (rv0_801D3D3C == 0x3b6) goto L_801D8230;
    goto L_801D882C;
L_801D42C4:
    if (rv0_801D3D3C == 0x3ed) goto L_801D83B4;
    if (rv0_801D3D3C >= 0x3ed) goto L_801D42E8;
    if (rv0_801D3D3C == 0x3e8) goto L_801D8350;
    if (rv0_801D3D3C >= 0x3e8) goto L_801D882C;
    if (rv0_801D3D3C == 0x3e3) goto L_801D82D4;
    goto L_801D882C;
L_801D42E8:
    if (rv0_801D3D3C == 0x3f7) goto L_801D87D8;
    if (rv0_801D3D3C >= 0x3f7) goto L_801D882C;
    if (rv0_801D3D3C == 0x3f2) goto L_801D861C;
    goto L_801D882C;
L_801D4300:
    t_801D4308 = ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x11)));
    fn_801DBD84(rvself);
    *(unsigned char*)((char*)rv31_801D3D3C + 0x11) = t_801D4308;
    fn_801E2594((int)(&lbl_803682F0));
    fn_801E3118((int)(&lbl_803682F0), rvself, ((((0x1 - (*(unsigned char*)((char*)rv31_801D3D3C + 0x10)))) == 0)));
    *(int*)((char*)rv31_801D3D3C) = 0x3;
    goto L_801D882C;
L_801D4344:
    rv3_801D4344 = fn_800EB774(rv3_801D4344);
    if (rv3_801D4344 == -0x6) goto L_801D43E8;
    if (rv3_801D4344 >= -0x6) goto L_801D4390;
    if (rv3_801D4344 == -0x41) goto L_801D43D0;
    if (rv3_801D4344 >= -0x41) goto L_801D4378;
    if (rv3_801D4344 == -0x80) goto L_801D464C;
    if (rv3_801D4344 < -0x80) goto L_801D4658;
    if (rv3_801D4344 >= -0x42) goto L_801D440C;
    goto L_801D4658;
L_801D4378:
    if (rv3_801D4344 == -0xd) goto L_801D43E8;
    if (rv3_801D4344 >= -0xd) goto L_801D4658;
    if (rv3_801D4344 >= -0x3f) goto L_801D4658;
    goto L_801D4640;
L_801D4390:
    if (rv3_801D4344 == -0x2) goto L_801D43DC;
    if (rv3_801D4344 >= -0x2) goto L_801D43AC;
    if (rv3_801D4344 == -0x4) goto L_801D4400;
    if (rv3_801D4344 >= -0x4) goto L_801D43C4;
    goto L_801D43F4;
L_801D43AC:
    if (rv3_801D4344 == 0x0) goto L_801D4418;
    if (rv3_801D4344 >= 0x0) goto L_801D4658;
    *(int*)((char*)rv31_801D3D3C) = 0x0;
    goto L_801D882C;
L_801D43C4:
    *(int*)((char*)rv31_801D3D3C) = 0x5;
    goto L_801D882C;
L_801D43D0:
    *(int*)((char*)rv31_801D3D3C) = 0xD;
    goto L_801D882C;
L_801D43DC:
    *(int*)((char*)rv31_801D3D3C) = 0xE;
    goto L_801D882C;
L_801D43E8:
    *(int*)((char*)rv31_801D3D3C) = 0xF;
    goto L_801D882C;
L_801D43F4:
    *(int*)((char*)rv31_801D3D3C) = 0x18;
    goto L_801D882C;
L_801D4400:
    *(int*)((char*)rv31_801D3D3C) = 0x19;
    goto L_801D882C;
L_801D440C:
    *(int*)((char*)rv31_801D3D3C) = 0x1E;
    goto L_801D882C;
L_801D4418:
    if (((unsigned)(*(unsigned char*)((char*)rv31_801D3D3C + 0x10)) == (unsigned)0x1)) goto L_801D44B4;
    rv24_801D4418 = (buf30);
    rv26_801D4418 = 0x0;
    rv25_801D4418 = 0x0;
L_801D4430:
    if (((unsigned)(fn_801DC10C(rv25_801D4418)) == (unsigned)0x0)) goto L_801D445C;
    rv26_801D4418 = (rv26_801D4418 + 0x1);
    *(int*)((rv24_801D4418)) = (((int)((unsigned)(fn_801DE368((fn_801DC10C(rv25_801D4418)))) & 0xFFu)));
    rv24_801D4418 = (char*)((int)rv24_801D4418 + 0x4);
L_801D445C:
    rv25_801D4418 = (rv25_801D4418 + 0x1);
    if (rv25_801D4418 < 0x5) goto L_801D4430;
    t_801D4468 = (buf30);
    t_801D4474 = (rv26_801D4418 + 0x1);
    *(int*)((t_801D4468) + (((int)((unsigned)rv26_801D4418 << 2)))) = 0x1;
    t_801D4484 = (rv26_801D4418 + 0x2);
    *(int*)((t_801D4468) + (((int)((unsigned)t_801D4474 << 2)))) = 0x20;
    t_801D4490 = 0x63;
    t_801D4494 = (rv26_801D4418 + 0x3);
    *(int*)((t_801D4468) + (((int)((unsigned)t_801D4484 << 2)))) = t_801D4490;
    *(int*)((t_801D4468) + (((int)((unsigned)t_801D4494 << 2)))) = -1;
    fn_801DE0EC((int)t_801D4468, rvself, t_801D4490);
    goto L_801D45CC;
L_801D44B4:
    rv28_801D44B4 = 0x0;
    rv24_801D4418 = (buf8);
    rv25_801D4418 = rv28_801D44B4;
L_801D44C0:
    if (((unsigned)(fn_801DC10C(rv25_801D4418)) == (unsigned)0x0)) goto L_801D44EC;
    rv28_801D44B4 = (rv28_801D44B4 + 0x1);
    *(int*)((rv24_801D4418)) = (((int)((unsigned)(fn_801DE368((fn_801DC10C(rv25_801D4418)))) & 0xFFu)));
    rv24_801D4418 = (char*)((int)rv24_801D4418 + 0x4);
L_801D44EC:
    rv25_801D4418 = (rv25_801D4418 + 0x1);
    if (rv25_801D4418 < 0x5) goto L_801D44C0;
    if ((((((int)((unsigned)(fn_801DE3D0((int)lbl_80330708)) & 0xFFu))) - 0x2)) < 0x1) goto L_801D4538;
    *(int*)((buf8) + (((int)((unsigned)rv28_801D44B4 << 2)))) = (((((int)((unsigned)(fn_801DE3D0((int)lbl_80330708)) & 0xFFu))) - 0x2));
    rv28_801D44B4 = (rv28_801D44B4 + 0x1);
L_801D4538:
    if ((((((int)((unsigned)(fn_801DE3D0((int)lbl_80330708)) & 0xFFu))) - 0x1)) < 0x1) goto L_801D4578;
    *(int*)((buf8) + (((int)((unsigned)rv28_801D44B4 << 2)))) = (((((int)((unsigned)(fn_801DE3D0((int)lbl_80330708)) & 0xFFu))) - 0x1));
    rv28_801D44B4 = (rv28_801D44B4 + 0x1);
L_801D4578:
    t_801D4588 = (buf8);
    t_801D4590 = (rv28_801D44B4 + 0x1);
    *(int*)((t_801D4588) + (((int)((unsigned)rv28_801D44B4 << 2)))) = (((int)((unsigned)(fn_801DE3D0((int)lbl_80330708)) & 0xFFu)));
    t_801D45A0 = (rv28_801D44B4 + 0x2);
    *(int*)((t_801D4588) + (((int)((unsigned)t_801D4590 << 2)))) = 0x20;
    t_801D45AC = 0x63;
    t_801D45B0 = (rv28_801D44B4 + 0x3);
    *(int*)((t_801D4588) + (((int)((unsigned)t_801D45A0 << 2)))) = t_801D45AC;
    *(int*)((t_801D4588) + (((int)((unsigned)t_801D45B0 << 2)))) = -1;
    fn_801DE0EC((int)t_801D4588, rvself, t_801D45AC);
L_801D45CC:
    rv0_801D45CC = (*(unsigned char*)((char*)rv31_801D3D3C + 0x10));
    if (rv0_801D45CC == 0x1) goto L_801D4600;
    if (rv0_801D45CC >= 0x1) goto L_801D45E8;
    if (rv0_801D45CC >= 0x0) goto L_801D45F4;
    goto L_801D882C;
L_801D45E8:
    if (rv0_801D45CC >= 0x3) goto L_801D882C;
    goto L_801D460C;
L_801D45F4:
    *(int*)((char*)rv31_801D3D3C) = 0x32;
    goto L_801D882C;
L_801D4600:
    *(int*)((char*)rv31_801D3D3C) = 0x258;
    goto L_801D882C;
L_801D460C:
    t_801D4610 = (lbl_80331FB8);
    *(unsigned char*)((char*)rv31_801D3D3C + 0x10) = 0x0;
    if (((((int)((unsigned)(fn_801E33F4((int)lbl_80331FB8)) & 0xFFu)))) == 0) goto L_801D4634;
    *(int*)((char*)rv31_801D3D3C) = 0x2BC;
    goto L_801D882C;
L_801D4634:
    *(int*)((char*)rv31_801D3D3C) = 0x32;
    goto L_801D882C;
L_801D4640:
    *(int*)((char*)rv31_801D3D3C) = 0x23;
    goto L_801D882C;
L_801D464C:
    *(int*)((char*)rv31_801D3D3C) = 0x28;
    goto L_801D882C;
L_801D4658:
    *(int*)((char*)rv31_801D3D3C) = 0x5;
    goto L_801D882C;
L_801D4664:
    fn_801475FC((int)(lbl_8027E258 + 0x290), 0x64);
    fn_801DDBA8((rv31_801D3D3C + 0x330), (int)(lbl_8027E258 + 0x2A4), 0x0, 0x1, 0x0);
    *(int*)((char*)rv31_801D3D3C) = 0x6;
    goto L_801D882C;
L_801D46A4:
    if (((unsigned)(*(unsigned char*)((char*)rv31_801D3D3C + 0x10)) != (unsigned)0x1)) goto L_801D46BC;
    *(int*)((char*)rv31_801D3D3C) = 0x2D;
    goto L_801D882C;
L_801D46BC:
    t_801D46CC = (lbl_8027E258);
    t_801D46D0 = (fn_8000E0E4((int)(lbl_8027E258 + 0x2CD)));
    sprintf((rv31_801D3D3C + 0x1A), (int)(lbl_8027E258 + 0x2B2), (fn_8000E0E4((int)(lbl_8027E258 + 0x2C3), (int)t_801D46CC)), t_801D46D0);
    *(int*)((char*)rv31_801D3D3C) = 0x7;
L_801D4708:
    if (((((int)((unsigned)rv28_801D3D3C & 0x100u)))) == 0) goto L_801D4740;
    fn_801DE3C4((rv31_801D3D3C + 0x330));
    *(int*)((char*)rv31_801D3D3C) = 0x8;
    fn_801475FC((int)(lbl_8027E258 + 0x2D4), 0x64);
    *(unsigned char*)((char*)rv31_801D3D3C + 0x1a) = 0x0;
    goto L_801D882C;
L_801D4740:
    if (((((int)((unsigned)rv28_801D3D3C & 0x200u)))) == 0) goto L_801D882C;
    fn_8008A290(0x3, 0xFA);
    if (((unsigned)(*(unsigned char*)((char*)rv31_801D3D3C + 0x10)) == (unsigned)0x1)) goto L_801D4768;
    fn_80006220(0x1B);
L_801D4768:
    fn_8000C188(rvself);
    fn_801E2594((int)(&lbl_803682F0));
    fn_801475FC((int)(lbl_8027E258 + 0x2E4), 0x64);
    goto L_801D882C;
L_801D4790:
    t_801D4798 = (lbl_8027E258);
    fn_801DC150((int)(t_801D4798 + 0x2F4), 0x1, 0x1, 0x0, (int)(t_801D4798 + 0x2D4), 0x0, rvself);
    *(int*)((char*)rv31_801D3D3C) = 0x9;
    goto L_801D882C;
L_801D47C4:
    if ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x14)))) != 0) goto L_801D4834;
    *(int*)((char*)rv31_801D3D3C) = 0xA;
    fn_801DDBA8((rv31_801D3D3C + 0x330), (fn_8000E0E4((int)(lbl_8027E258 + 0x307))), 0x1, 0x0, 0x1);
    t_801D4804 = (rv31_801D3D3C + 0x330);
    *(unsigned char*)((char*)rv31_801D3D3C + 0x14) = 0x0;
    fn_801DE3BC(t_801D4804, ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x14))));
    fn_801D8E18((rv31_801D3D3C + 0x52E), (*(short*)((char*)rv31_801D3D3C + 0x33e)), (*(short*)((char*)rv31_801D3D3C + 0x340)), 0x0, 0x1);
    goto L_801D882C;
L_801D4834:
    fn_8008A290(0x3, 0xFA);
    if (((unsigned)(*(unsigned char*)((char*)rv31_801D3D3C + 0x10)) == (unsigned)0x1)) goto L_801D4854;
    fn_80006220(0x1B);
L_801D4854:
    fn_8000C188(rvself);
    fn_801E2594((int)(&lbl_803682F0));
    goto L_801D882C;
L_801D4868:
    rv27_801D4868 = (*(unsigned char*)((char*)rv31_801D3D3C + 0x14));
    rv26_801D4868 = 0x0;
    rv27_801D4868 = ((int)(signed char)rv27_801D4868);
    if (((((int)((unsigned)rv28_801D3D3C & 0x100u)))) == 0) goto L_801D48C8;
    fn_801475FC((int)(lbl_8027E258 + 0x318), 0x64);
    t_801D4890 = (*(unsigned char*)((char*)rv31_801D3D3C + 0x14));
    t_801D4894 = 0xB;
    t_801D4898 = 0x0;
    t_801D489C = (rv31_801D3D3C + 0x330);
    *(unsigned char*)((char*)rv31_801D3D3C + 0x18) = t_801D4890;
    *(int*)((char*)rv31_801D3D3C) = t_801D4894;
    *(unsigned char*)((char*)rv31_801D3D3C + 0x19) = t_801D4898;
    fn_801DE3C4(t_801D489C, t_801D4894, t_801D4890);
    fn_801D8E08((rv31_801D3D3C + 0x52E));
    fn_801DDDE8(0x5, rvself);
    goto L_801D882C;
L_801D48C8:
    if (((((int)((unsigned)rv28_801D3D3C & 0x200u)))) == 0) goto L_801D4914;
    fn_801475FC((int)(lbl_8027E258 + 0x2E4), 0x64);
    fn_8008A290(0x3, 0xFA);
    if (((unsigned)(*(unsigned char*)((char*)rv31_801D3D3C + 0x10)) == (unsigned)0x1)) goto L_801D4904;
    fn_80006220(0x1B);
L_801D4904:
    fn_8000C188(rvself);
    fn_801E2594((int)(&lbl_803682F0));
L_801D4914:
    if ((((rv29_801D3D3C & (((0x100 << 16)) + 0x1)))) == 0) goto L_801D4958;
    *(unsigned char*)((char*)rv31_801D3D3C + 0x14) = (((*(unsigned char*)((char*)rv31_801D3D3C + 0x14)) - 0x1));
    if ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x14)))) >= 0) goto L_801D4944;
    *(unsigned char*)((char*)rv31_801D3D3C + 0x14) = 0x0;
L_801D4944:
    if (rv27_801D4868 == ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x14)))) goto L_801D4958;
    rv26_801D4868 = 0x1;
L_801D4958:
    if ((((rv29_801D3D3C & (((0x200 << 16)) + 0x2)))) == 0) goto L_801D49A0;
    *(unsigned char*)((char*)rv31_801D3D3C + 0x14) = ((*(unsigned char*)((char*)rv31_801D3D3C + 0x14)) + 0x1);
    if (((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x14))) <= 0x2) goto L_801D498C;
    *(unsigned char*)((char*)rv31_801D3D3C + 0x14) = 0x2;
L_801D498C:
    if (rv27_801D4868 == ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x14)))) goto L_801D49A0;
    rv26_801D4868 = 0x1;
L_801D49A0:
    rv0_801D49A0 = (((int)((unsigned)rv26_801D4868 & 0xFFu)));
    if (((unsigned)rv0_801D49A0 != (unsigned)0x1)) goto L_801D882C;
    fn_801475FC((int)(lbl_8027E258 + 0x328), 0x64);
    rv0_801D49A0 = (*(unsigned char*)((char*)rv31_801D3D3C + 0x14));
    rv0_801D49A0 = ((int)(signed char)rv0_801D49A0);
    if (rv0_801D49A0 == 0x1) goto L_801D49F8;
    if (rv0_801D49A0 >= 0x1) goto L_801D49E0;
    if (rv0_801D49A0 >= 0x0) goto L_801D49EC;
    goto L_801D4A0C;
L_801D49E0:
    if (rv0_801D49A0 >= 0x3) goto L_801D4A0C;
    goto L_801D4A04;
L_801D49EC:
    rv25_801D3D3C = (*(short*)((char*)rv31_801D3D3C + 0x33e));
    rv24_801D3D3C = (*(short*)((char*)rv31_801D3D3C + 0x340));
    goto L_801D4A0C;
L_801D49F8:
    rv25_801D3D3C = (*(short*)((char*)rv31_801D3D3C + 0x342));
    rv24_801D3D3C = (*(short*)((char*)rv31_801D3D3C + 0x344));
    goto L_801D4A0C;
L_801D4A04:
    rv25_801D3D3C = (*(short*)((char*)rv31_801D3D3C + 0x346));
    rv24_801D3D3C = (*(short*)((char*)rv31_801D3D3C + 0x348));
L_801D4A0C:
    fn_801D8D78((rv31_801D3D3C + 0x52E), rv25_801D3D3C, rv24_801D3D3C, 0x0, 0x1);
    fn_801DE3BC((rv31_801D3D3C + 0x330), ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x14))));
    goto L_801D882C;
L_801D4A38:
    rv3_801D4A38 = (lbl_80331FB8);
    rv0_801D3D3C = (*(unsigned char*)((char*)rv31_801D3D3C + 0x18));
    rv3_801D4A38 = (char*)(((int)((unsigned)(fn_801DE360((int)rv3_801D4A38)) & 0xFFu)));
    rv3_801D4A38 = (char*)0;
    rv0_801D3D3C = ((int)(signed char)rv0_801D3D3C);
    rv3_801D4A38 = (char*)(((int)((unsigned)(int)rv3_801D4A38 >> 5)));
    if (rv0_801D3D3C == 0x1) goto L_801D4A94;
    if (rv0_801D3D3C >= 0x1) goto L_801D4A70;
    if (rv0_801D3D3C >= 0x0) goto L_801D4A7C;
    goto L_801D4ABC;
L_801D4A70:
    if (rv0_801D3D3C >= 0x3) goto L_801D4ABC;
    goto L_801D4AA8;
L_801D4A7C:
    rv3_801D4A38 = (char*)0x3;
    if (((((int)((unsigned)(int)rv3_801D4A38 & 0xFFu)))) == 0) goto L_801D4A8C;
    rv3_801D4A38 = (char*)0x0;
L_801D4A8C:
    rv24_801D3D3C = (int)rv3_801D4A38;
    goto L_801D4ABC;
L_801D4A94:
    t_801D4A94 = (((int)((unsigned)(int)rv3_801D4A38 & 0xFFu)));
    rv24_801D3D3C = (((int)((unsigned)((((-t_801D4A94)) | t_801D4A94)) >> 31)));
    goto L_801D4ABC;
L_801D4AA8:
    rv3_801D4A38 = (char*)0x1;
    if (((((int)((unsigned)(int)rv3_801D4A38 & 0xFFu)))) == 0) goto L_801D4AB8;
    rv3_801D4A38 = (char*)0x2;
L_801D4AB8:
    rv24_801D3D3C = (int)rv3_801D4A38;
L_801D4ABC:
    t_801D4AC8 = ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x19)));
    fn_801E1440((int)(&lbl_803682F0), rv24_801D3D3C, (((int)((unsigned)((((-t_801D4AC8)) | t_801D4AC8)) >> 31))));
    fn_8008A290(0x3, 0xFA);
    if (((unsigned)(*(unsigned char*)((char*)rv31_801D3D3C + 0x10)) == (unsigned)0x1)) goto L_801D4AFC;
    fn_80006220(0x1A);
L_801D4AFC:
    fn_8000C188(rvself);
    fn_801E2594((int)(&lbl_803682F0));
    goto L_801D882C;
L_801D4B10:
    fn_801475FC((int)(lbl_8027E258 + 0x290), 0x64);
    fn_801DDBA8((rv31_801D3D3C + 0x330), (int)(lbl_8027E258 + 0x344), 0x0, 0x1, 0x0);
    *(int*)((char*)rv31_801D3D3C) = 0x6;
    goto L_801D882C;
L_801D4B50:
    fn_801475FC((int)(lbl_8027E258 + 0x290), 0x64);
    fn_801DDBA8((rv31_801D3D3C + 0x330), (int)(lbl_8027E258 + 0x351), 0x0, 0x1, 0x0);
    *(int*)((char*)rv31_801D3D3C) = 0x6;
    goto L_801D882C;
L_801D4B90:
    if (((unsigned)(*(unsigned char*)((char*)rv31_801D3D3C + 0x10)) != (unsigned)0x1)) goto L_801D4BDC;
    fn_801475FC((int)(lbl_8027E258 + 0x290), 0x64);
    fn_801DDBA8((rv31_801D3D3C + 0x330), (int)(lbl_8027E258 + 0x35E), 0x0, 0x1, 0x0);
    *(int*)((char*)rv31_801D3D3C) = 0x2D;
    goto L_801D882C;
L_801D4BDC:
    fn_801475FC((int)(lbl_8027E258 + 0x290), 0x64);
    t_801D4BF8 = (lbl_8027E258);
    fn_801DC150((int)(t_801D4BF8 + 0x36D), 0x1, 0x1, 0x0, (int)(t_801D4BF8 + 0x2D4), 0x1, rvself);
    *(int*)((char*)rv31_801D3D3C) = 0x10;
    goto L_801D882C;
L_801D4C24:
    if ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x14)))) != 0) goto L_801D4C64;
    t_801D4C38 = (lbl_8027E258);
    fn_801DC150((int)(t_801D4C38 + 0x37B), 0x1, 0x1, 0x0, (int)(t_801D4C38 + 0x2D4), 0x0, rvself);
    *(int*)((char*)rv31_801D3D3C) = 0x11;
    goto L_801D882C;
L_801D4C64:
    *(int*)((char*)rv31_801D3D3C) = 0x14;
    goto L_801D882C;
L_801D4C70:
    if ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x14)))) != 0) goto L_801D4CB0;
    fn_800E99E4(rvself);
    fn_801DDBA8((rv31_801D3D3C + 0x330), (int)(lbl_8027E258 + 0x38A), 0x0, 0x0, 0x0);
    *(int*)((char*)rv31_801D3D3C) = 0x12;
    goto L_801D882C;
L_801D4CB0:
    *(int*)((char*)rv31_801D3D3C) = 0x14;
    goto L_801D882C;
L_801D4CBC:
    fn_801DE3C4((rv31_801D3D3C + 0x330));
    t_801D4CC8 = rvself;
    *(int*)((char*)rv31_801D3D3C) = 0x13;
    fn_801DDDE8(0x5, t_801D4CC8);
    goto L_801D882C;
L_801D4CDC:
    if ((fn_800EB774()) != 0x0) goto L_801D4D1C;
    fn_801DC150((int)(lbl_8027E258 + 0x39A), 0x0, 0x0, 0x0, 0x0, 0x0, rvself);
    *(int*)((char*)rv31_801D3D3C) = 0x0;
    goto L_801D882C;
L_801D4D1C:
    fn_801475FC((int)(lbl_8027E258 + 0x290), 0x64);
    fn_801DDBA8((rv31_801D3D3C + 0x330), (int)(lbl_8027E258 + 0x3AB), 0x0, 0x1, 0x0);
    *(int*)((char*)rv31_801D3D3C) = 0x6;
    goto L_801D882C;
L_801D4D5C:
    fn_801475FC((int)(lbl_8027E258 + 0x290), 0x64);
    fn_801DDBA8((rv31_801D3D3C + 0x330), (int)(lbl_8027E258 + 0x3BC), 0x0, 0x1, 0x0);
    *(int*)((char*)rv31_801D3D3C) = 0x6;
    goto L_801D882C;
L_801D4D9C:
    fn_801475FC((int)(lbl_8027E258 + 0x290), 0x64);
    fn_801DDBA8((rv31_801D3D3C + 0x330), (int)(lbl_8027E258 + 0x3CB), 0x0, 0x1, 0x0);
    *(int*)((char*)rv31_801D3D3C) = 0x6;
    goto L_801D882C;
L_801D4DDC:
    if (((unsigned)(*(unsigned char*)((char*)rv31_801D3D3C + 0x10)) != (unsigned)0x1)) goto L_801D4DF4;
    *(int*)((char*)rv31_801D3D3C) = 0x23;
    goto L_801D882C;
L_801D4DF4:
    t_801D4DFC = (lbl_8027E258);
    fn_801DC150((int)(t_801D4DFC + 0x3D5), 0x1, 0x0, 0x0, (int)(t_801D4DFC + 0x2D4), 0x0, rvself);
    *(int*)((char*)rv31_801D3D3C) = 0x1A;
    goto L_801D882C;
L_801D4E28:
    if ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x14)))) != 0) goto L_801D4E6C;
    fn_801E323C((int)(&lbl_803682F0), rvself);
    fn_801DDBA8((rv31_801D3D3C + 0x330), (int)(lbl_8027E258 + 0x3E3), 0x0, 0x0, 0x0);
    *(int*)((char*)rv31_801D3D3C) = 0x1B;
    goto L_801D882C;
L_801D4E6C:
    *(int*)((char*)rv31_801D3D3C) = 0x8;
    goto L_801D882C;
L_801D4E78:
    fn_801DE3C4((rv31_801D3D3C + 0x330));
    t_801D4E84 = rvself;
    *(int*)((char*)rv31_801D3D3C) = 0x1C;
    fn_801DDDE8(0x5, t_801D4E84);
    goto L_801D882C;
L_801D4E98:
    if ((fn_800EB774()) != 0x0) goto L_801D4ED8;
    fn_801DC150((int)(lbl_8027E258 + 0x3EF), 0x0, 0x0, 0x0, 0x0, 0x0, rvself);
    *(int*)((char*)rv31_801D3D3C) = 0x0;
    goto L_801D882C;
L_801D4ED8:
    if ((fn_800EB774((fn_801475FC((int)(lbl_8027E258 + 0x290), 0x64)))) != -0x5) goto L_801D4F1C;
    fn_801DDBA8((rv31_801D3D3C + 0x330), (int)(lbl_8027E258 + 0x3CB), 0x0, 0x1, 0x0);
    goto L_801D4F3C;
L_801D4F1C:
    fn_801DDBA8((rv31_801D3D3C + 0x330), (int)(lbl_8027E258 + 0x3FD), 0x0, 0x1, 0x0);
L_801D4F3C:
    *(int*)((char*)rv31_801D3D3C) = 0x6;
    goto L_801D882C;
L_801D4F48:
    fn_801475FC((int)(lbl_8027E258 + 0x290), 0x64);
    fn_801DF5D8((int)(&lbl_803682F0), rvself);
    fn_801DDBA8((rv31_801D3D3C + 0x330), (int)(lbl_8027E258 + 0x40B), 0x0, 0x1, 0x0);
    *(int*)((char*)rv31_801D3D3C) = 0x20;
    goto L_801D882C;
L_801D4F94:
    if (((((int)((unsigned)rv28_801D3D3C & 0x100u)))) == 0) goto L_801D882C;
    fn_801DE3C4((rv31_801D3D3C + 0x330));
    *(int*)((char*)rv31_801D3D3C) = 0x0;
    fn_801475FC((int)(lbl_8027E258 + 0x2D4), 0x64);
    *(unsigned char*)((char*)rv31_801D3D3C + 0x1a) = 0x0;
    goto L_801D882C;
L_801D4FCC:
    fn_801475FC((int)(lbl_8027E258 + 0x290), 0x64);
    fn_801DDBA8((rv31_801D3D3C + 0x330), (int)(lbl_8027E258 + 0x417), 0x0, 0x1, 0x0);
    *(int*)((char*)rv31_801D3D3C) = 0x2D;
    goto L_801D882C;
L_801D500C:
    fn_801475FC((int)(lbl_8027E258 + 0x290), 0x64);
    fn_801DE378((rv31_801D3D3C + 0x330));
    fn_801DDBA8((rv31_801D3D3C + 0x330), (int)(lbl_8027E258 + 0x428), 0x1, 0x1, 0x0);
    *(int*)((char*)rv31_801D3D3C) = 0x6;
    goto L_801D882C;
L_801D5054:
    if (((unsigned)(*(unsigned char*)((char*)rv31_801D3D3C + 0x10)) != (unsigned)0x1)) goto L_801D50A8;
    t_801D5070 = (lbl_8027E258);
    t_801D5074 = (fn_8000E0E4((int)(lbl_8027E258 + 0x43E)));
    sprintf((rv31_801D3D3C + 0x1A), (int)(lbl_8027E258 + 0x2B2), (fn_8000E0E4((int)(lbl_8027E258 + 0x435), (int)t_801D5070)), t_801D5074);
    goto L_801D50EC;
L_801D50A8:
    t_801D50B8 = (lbl_8027E258);
    t_801D50BC = (fn_8000E0E4((int)(lbl_8027E258 + 0x2CD)));
    sprintf((rv31_801D3D3C + 0x1A), (int)(lbl_8027E258 + 0x2B2), (fn_8000E0E4((int)(lbl_8027E258 + 0x435), (int)t_801D50B8)), t_801D50BC);
L_801D50EC:
    *(int*)((char*)rv31_801D3D3C) = 0x2E;
L_801D50F4:
    if (((((int)((unsigned)rv28_801D3D3C & 0x100u)))) == 0) goto L_801D512C;
    fn_801DE3C4((rv31_801D3D3C + 0x330));
    *(int*)((char*)rv31_801D3D3C) = 0x0;
    fn_801475FC((int)(lbl_8027E258 + 0x2D4), 0x64);
    *(unsigned char*)((char*)rv31_801D3D3C + 0x1a) = 0x0;
    goto L_801D882C;
L_801D512C:
    if (((((int)((unsigned)rv28_801D3D3C & 0x200u)))) == 0) goto L_801D882C;
    fn_8008A290(0x3, 0xFA);
    if (((unsigned)(*(unsigned char*)((char*)rv31_801D3D3C + 0x10)) == (unsigned)0x1)) goto L_801D5154;
    fn_80006220(0x1B);
L_801D5154:
    fn_8000C188(rvself);
    fn_801E2594((int)(&lbl_803682F0));
    fn_801475FC((int)(lbl_8027E258 + 0x2E4), 0x64);
    goto L_801D882C;
L_801D517C:
    rv25_801D517C = 0x0;
    rv24_801D517C = rv31_801D3D3C;
L_801D5184:
    fn_801D8D68((rv24_801D517C + 0x7C));
    rv25_801D517C = (rv25_801D517C + 0x1);
    rv24_801D517C = (rv24_801D517C + 0x34);
    if (rv25_801D517C < 0x6) goto L_801D5184;
    rv25_801D517C = 0x0;
    rv24_801D517C = rv31_801D3D3C;
L_801D51A4:
    t_801D51A8 = fn_801D8D58((rv24_801D517C + 0x1B4));
    rv25_801D517C = (rv25_801D517C + 0x1);
    rv24_801D517C = (rv24_801D517C + 0x4C);
    if (rv25_801D517C < 0x5) goto L_801D51A4;
    *(unsigned char*)((char*)rv31_801D3D3C + 0x15) = 0x0;
    t_801D51C4 = fn_801DBFF8(t_801D51A8);
    rv29_801D51A4 = t_801D51C4;
    if (((unsigned)(fn_801DC0CC(t_801D51C4)) == (unsigned)0x0)) goto L_801D5200;
    t_801D51E0 = ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x15)));
    fn_801D8C64(((rv31_801D3D3C + (((t_801D51E0 * 52)) + 0x7C))), t_801D51E0, 0x2);
    *(unsigned char*)((char*)rv31_801D3D3C + 0x15) = ((*(unsigned char*)((char*)rv31_801D3D3C + 0x15)) + 0x1);
L_801D5200:
    if (rv29_801D51A4 < 0x1) goto L_801D5230;
    t_801D5210 = ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x15)));
    fn_801D8C64(((rv31_801D3D3C + (((t_801D5210 * 52)) + 0x7C))), t_801D5210, 0x1);
    *(unsigned char*)((char*)rv31_801D3D3C + 0x15) = ((*(unsigned char*)((char*)rv31_801D3D3C + 0x15)) + 0x1);
L_801D5230:
    if (rv29_801D51A4 < 0x1) goto L_801D5268;
    if (rv29_801D51A4 >= 0x5) goto L_801D5268;
    t_801D5248 = ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x15)));
    fn_801D8C64(((rv31_801D3D3C + (((t_801D5248 * 52)) + 0x7C))), t_801D5248, 0x3);
    *(unsigned char*)((char*)rv31_801D3D3C + 0x15) = ((*(unsigned char*)((char*)rv31_801D3D3C + 0x15)) + 0x1);
L_801D5268:
    if (rv29_801D51A4 < 0x1) goto L_801D5298;
    t_801D5278 = ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x15)));
    fn_801D8C64(((rv31_801D3D3C + (((t_801D5278 * 52)) + 0x7C))), t_801D5278, 0x4);
    *(unsigned char*)((char*)rv31_801D3D3C + 0x15) = ((*(unsigned char*)((char*)rv31_801D3D3C + 0x15)) + 0x1);
L_801D5298:
    if (rv29_801D51A4 == 0x5) goto L_801D52C8;
    t_801D52A8 = ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x15)));
    fn_801D8C64(((rv31_801D3D3C + (((t_801D52A8 * 52)) + 0x7C))), t_801D52A8, 0x0);
    *(unsigned char*)((char*)rv31_801D3D3C + 0x15) = ((*(unsigned char*)((char*)rv31_801D3D3C + 0x15)) + 0x1);
L_801D52C8:
    if (((((int)((unsigned)(fn_801E33F4((int)lbl_80331FB8)) & 0xFFu)))) == 0) goto L_801D5304;
    t_801D52E4 = ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x15)));
    fn_801D8C64(((rv31_801D3D3C + (((t_801D52E4 * 52)) + 0x7C))), t_801D52E4, 0x6);
    *(unsigned char*)((char*)rv31_801D3D3C + 0x15) = ((*(unsigned char*)((char*)rv31_801D3D3C + 0x15)) + 0x1);
L_801D5304:
    t_801D5304 = (*(unsigned char*)((char*)rv31_801D3D3C + 0x11));
    if ((((int)(signed char)t_801D5304)) < 0) goto L_801D5324;
    if (((int)(signed char)t_801D5304) < ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x15)))) goto L_801D532C;
L_801D5324:
    *(unsigned char*)((char*)rv31_801D3D3C + 0x11) = 0x0;
L_801D532C:
    t_801D5330 = 0x37;
    t_801D5334 = 0x0;
    t_801D5338 = rvself;
    t_801D5340 = 0xF;
    t_801D5348 = ((char*)(rv31_801D3D3C + ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x11))) * 52))));
    t_801D5350 = (((int)((unsigned)(*(short*)((t_801D5348) + 0x7c)) | 0x2u)));
    *(unsigned short*)((t_801D5348) + 0x7c) = t_801D5350;
    *(int*)((char*)rv31_801D3D3C) = t_801D5330;
    *(int*)((char*)rv31_801D3D3C + 0x4) = t_801D5334;
    fn_801DDDE8(t_801D5340, t_801D5338, t_801D5330, t_801D5350, (int)t_801D5348);
    goto L_801D882C;
L_801D5368:
    t_801D5380 = ((char*)(rv31_801D3D3C + ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x11))) * 52))));
    fn_801D8E18((rv31_801D3D3C + 0x51A), (*(short*)((t_801D5380) + 0x88)), (*(short*)((t_801D5380) + 0x8a)), 0x1, 0x0);
    *(int*)((char*)rv31_801D3D3C) = 0x3C;
L_801D5398:
    if (((((int)((unsigned)rv28_801D3D3C & 0x100u)))) == 0) goto L_801D53C0;
    *(int*)((char*)rv31_801D3D3C) = 0x3DE;
    fn_801475FC((int)(lbl_8027E258 + 0x2D4), 0x64);
    goto L_801D882C;
L_801D53C0:
    if (((((int)((unsigned)rv28_801D3D3C & 0x200u)))) == 0) goto L_801D53E8;
    *(int*)((char*)rv31_801D3D3C) = 0x384;
    fn_801475FC((int)(lbl_8027E258 + 0x2E4), 0x64);
    goto L_801D882C;
L_801D53E8:
    if ((((rv29_801D3D3C & (((0x800 << 16)) + 0x8)))) == 0) goto L_801D54A0;
    rv27_801D53E8 = ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x11)));
    t_801D5404 = ((char*)(rv31_801D3D3C + ((rv27_801D53E8 * 52))));
    *(unsigned short*)((t_801D5404) + 0x7c) = (((int)((unsigned)(*(short*)((t_801D5404) + 0x7c)) & 0xFFFFFFFDu)));
    *(unsigned char*)((char*)rv31_801D3D3C + 0x11) = (((*(unsigned char*)((char*)rv31_801D3D3C + 0x11)) - 0x1));
    if ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x11)))) >= 0) goto L_801D5438;
    *(unsigned char*)((char*)rv31_801D3D3C + 0x11) = (((*(unsigned char*)((char*)rv31_801D3D3C + 0x15)) - 0x1));
L_801D5438:
    t_801D543C = (rv31_801D3D3C + 0x51A);
    t_801D5440 = 0x1;
    t_801D5444 = 0x0;
    t_801D5450 = ((char*)(rv31_801D3D3C + ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x11))) * 52))));
    *(unsigned short*)((t_801D5450) + 0x7c) = (((int)((unsigned)(*(short*)((t_801D5450) + 0x7c)) | 0x2u)));
    t_801D546C = ((char*)(rv31_801D3D3C + ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x11))) * 52))));
    fn_801D8D78(t_801D543C, (*(short*)((t_801D546C) + 0x88)), (*(short*)((t_801D546C) + 0x8a)), t_801D5440, t_801D5444);
    if (rv27_801D53E8 == ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x11)))) goto L_801D54A0;
    fn_801475FC((int)(lbl_8027E258 + 0x446), 0x64);
L_801D54A0:
    if ((((rv29_801D3D3C & (((0x400 << 16)) + 0x4)))) == 0) goto L_801D882C;
    rv27_801D53E8 = ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x11)));
    t_801D54BC = ((char*)(rv31_801D3D3C + ((rv27_801D53E8 * 52))));
    *(unsigned short*)((t_801D54BC) + 0x7c) = (((int)((unsigned)(*(short*)((t_801D54BC) + 0x7c)) & 0xFFFFFFFDu)));
    *(unsigned char*)((char*)rv31_801D3D3C + 0x11) = ((*(unsigned char*)((char*)rv31_801D3D3C + 0x11)) + 0x1);
    if (((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x11))) <= ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x15))) - 0x1))) goto L_801D54FC;
    *(unsigned char*)((char*)rv31_801D3D3C + 0x11) = 0x0;
L_801D54FC:
    t_801D5500 = (rv31_801D3D3C + 0x51A);
    t_801D5504 = 0x1;
    t_801D5508 = 0x0;
    t_801D5514 = ((char*)(rv31_801D3D3C + ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x11))) * 52))));
    *(unsigned short*)((t_801D5514) + 0x7c) = (((int)((unsigned)(*(short*)((t_801D5514) + 0x7c)) | 0x2u)));
    t_801D5530 = ((char*)(rv31_801D3D3C + ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x11))) * 52))));
    fn_801D8D78(t_801D5500, (*(short*)((t_801D5530) + 0x88)), (*(short*)((t_801D5530) + 0x8a)), t_801D5504, t_801D5508);
    if (rv27_801D53E8 == ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x11)))) goto L_801D882C;
    fn_801475FC((int)(lbl_8027E258 + 0x446), 0x64);
    goto L_801D882C;
L_801D5568:
    fn_801DBEA8(rv31_801D3D3C, 0x0);
    rv24_801D5568 = rv31_801D3D3C;
    *(unsigned char*)((char*)rv31_801D3D3C + 0x12) = -1;
    rv25_801D5568 = 0x0;
L_801D5584:
    fn_801D8D58((rv24_801D5568 + 0x1B4));
    fn_801D8C0C((rv24_801D5568 + 0x1B4), rv25_801D5568);
    rv25_801D5568 = (rv25_801D5568 + 0x1);
    rv24_801D5568 = (rv24_801D5568 + 0x4C);
    if (rv25_801D5568 < 0x5) goto L_801D5584;
    rv25_801D5568 = 0x0;
    rv24_801D5568 = rv31_801D3D3C;
L_801D55B0:
    fn_801D88B8((rv24_801D5568 + 0x1B4), rv31_801D3D3C, 0x0);
    if (((((int)((unsigned)(*(short*)((char*)rv24_801D5568 + 0x1b4)) & 0x4u)))) != 0) goto L_801D55E0;
    if (((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12))) != -0x1) goto L_801D55E0;
    *(unsigned char*)((char*)rv31_801D3D3C + 0x12) = rv25_801D5568;
L_801D55E0:
    rv25_801D5568 = (rv25_801D5568 + 0x1);
    rv24_801D5568 = (rv24_801D5568 + 0x4C);
    if (rv25_801D5568 < 0x5) goto L_801D55B0;
    t_801D55F4 = 0x69;
    t_801D55F8 = rvself;
    t_801D55FC = 0x14;
    t_801D5608 = ((char*)(rv31_801D3D3C + ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12))) * 76))));
    t_801D5610 = (((int)((unsigned)(*(short*)((t_801D5608) + 0x1b4)) | 0x2u)));
    *(unsigned short*)((t_801D5608) + 0x1b4) = t_801D5610;
    *(int*)((char*)rv31_801D3D3C) = t_801D55F4;
    fn_801DDDE8(t_801D55FC, t_801D55F8, t_801D5610, (int)t_801D5608);
    goto L_801D882C;
L_801D5624:
    t_801D563C = ((char*)(rv31_801D3D3C + ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12))) * 76))));
    fn_801D8E18((rv31_801D3D3C + 0x51A), (*(short*)((t_801D563C) + 0x1be)), (*(short*)((t_801D563C) + 0x1c0)), 0x1, 0x0);
    fn_801D88B0((rv31_801D3D3C + 0x5C), 0x0);
    *(int*)((char*)rv31_801D3D3C) = 0x6A;
L_801D5660:
    if (((((int)((unsigned)rv28_801D3D3C & 0x100u)))) == 0) goto L_801D56DC;
    if (((unsigned)(fn_801DC0CC()) == (unsigned)0x0)) goto L_801D56BC;
    t_801D567C = (lbl_8027E258);
    fn_801DC150((int)(t_801D567C + 0x462), 0x1, 0x1, 0x1, (int)(t_801D567C + 0x2D4), 0x0, rvself);
    *(int*)((char*)rv31_801D3D3C) = 0x6E;
    fn_801475FC((int)(lbl_8027E258 + 0x2D4), 0x64);
    goto L_801D882C;
L_801D56BC:
    *(int*)((char*)rv31_801D3D3C) = 0x73;
    fn_801475FC((int)(lbl_8027E258 + 0x2D4), 0x64);
    goto L_801D882C;
L_801D56DC:
    if (((((int)((unsigned)rv28_801D3D3C & 0x200u)))) == 0) goto L_801D5704;
    *(int*)((char*)rv31_801D3D3C) = 0x3B6;
    fn_801475FC((int)(lbl_8027E258 + 0x2E4), 0x64);
    goto L_801D882C;
L_801D5704:
    rv3_801D5704 = (char*)((0x800 << 16));
    if ((((rv29_801D3D3C & (int)((rv3_801D5704 + 0x8))))) == 0) goto L_801D57C8;
    rv3_801D5704 = (char*)0x4;
    rv27_801D5704 = ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12)));
    t_801D5724 = ((char*)(rv31_801D3D3C + ((rv27_801D5704 * 76))));
    *(unsigned short*)((t_801D5724) + 0x1b4) = (((int)((unsigned)(*(short*)((t_801D5724) + 0x1b4)) & 0xFFFFFFFDu)));
L_801D5734:
    *(unsigned char*)((char*)rv31_801D3D3C + 0x12) = (((*(unsigned char*)((char*)rv31_801D3D3C + 0x12)) - 0x1));
    if ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12)))) >= 0) goto L_801D5750;
    *(unsigned char*)((char*)rv31_801D3D3C + 0x12) = (int)rv3_801D5704;
L_801D5750:
    t_801D5758 = ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12))) * 76));
    if (((((int)((unsigned)(*(short*)((char*)rv31_801D3D3C + (t_801D5758 + 0x1B4))) & 0x4u)))) != 0) goto L_801D5734;
    t_801D576C = ((char*)(rv31_801D3D3C + t_801D5758));
    rv3_801D5704 = (char*)(rv31_801D3D3C + 0x51A);
    t_801D5778 = 0x1;
    t_801D577C = 0x0;
    *(unsigned short*)((t_801D576C) + 0x1b4) = (((int)((unsigned)(*(short*)((t_801D576C) + 0x1b4)) | 0x2u)));
    t_801D5794 = ((char*)(rv31_801D3D3C + ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12))) * 76))));
    fn_801D8D78((int)rv3_801D5704, (*(short*)((t_801D5794) + 0x1be)), (*(short*)((t_801D5794) + 0x1c0)), t_801D5778, t_801D577C);
    if (rv27_801D5704 == ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12)))) goto L_801D57C8;
    rv3_801D5704 = (lbl_8027E258);
    rv3_801D5704 = (lbl_8027E258);
    rv3_801D5704 = ((rv3_801D5704 + 0x473));
    fn_801475FC((int)rv3_801D5704, 0x64);
L_801D57C8:
    rv3_801D5704 = (char*)((0x400 << 16));
    if ((((rv29_801D3D3C & (int)((rv3_801D5704 + 0x4))))) == 0) goto L_801D882C;
    rv3_801D5704 = (char*)0x0;
    rv27_801D5704 = ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12)));
    t_801D57E8 = ((char*)(rv31_801D3D3C + ((rv27_801D5704 * 76))));
    *(unsigned short*)((t_801D57E8) + 0x1b4) = (((int)((unsigned)(*(short*)((t_801D57E8) + 0x1b4)) & 0xFFFFFFFDu)));
L_801D57F8:
    *(unsigned char*)((char*)rv31_801D3D3C + 0x12) = ((*(unsigned char*)((char*)rv31_801D3D3C + 0x12)) + 0x1);
    if (((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12))) <= 0x4) goto L_801D5818;
    *(unsigned char*)((char*)rv31_801D3D3C + 0x12) = (int)rv3_801D5704;
L_801D5818:
    t_801D5820 = ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12))) * 76));
    if (((((int)((unsigned)(*(short*)((char*)rv31_801D3D3C + (t_801D5820 + 0x1B4))) & 0x4u)))) != 0) goto L_801D57F8;
    t_801D5834 = ((char*)(rv31_801D3D3C + t_801D5820));
    rv3_801D5704 = (char*)(rv31_801D3D3C + 0x51A);
    t_801D5840 = 0x1;
    t_801D5844 = 0x0;
    *(unsigned short*)((t_801D5834) + 0x1b4) = (((int)((unsigned)(*(short*)((t_801D5834) + 0x1b4)) | 0x2u)));
    t_801D585C = ((char*)(rv31_801D3D3C + ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12))) * 76))));
    fn_801D8D78((int)rv3_801D5704, (*(short*)((t_801D585C) + 0x1be)), (*(short*)((t_801D585C) + 0x1c0)), t_801D5840, t_801D5844);
    if (rv27_801D5704 == ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12)))) goto L_801D882C;
    rv3_801D5704 = (lbl_8027E258);
    rv3_801D5704 = (lbl_8027E258);
    rv3_801D5704 = ((rv3_801D5704 + 0x473));
    fn_801475FC((int)rv3_801D5704, 0x64);
    goto L_801D882C;
L_801D5894:
    if ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x14)))) != 0) goto L_801D58B8;
    fn_801E00EC((int)(&lbl_803682F0), rvself);
    *(int*)((char*)rv31_801D3D3C) = 0x71;
    goto L_801D882C;
L_801D58B8:
    *(int*)((char*)rv31_801D3D3C) = 0x69;
    goto L_801D882C;
L_801D58C4:
    if ((fn_800EB774()) != 0x0) goto L_801D58E4;
    t_801D58D4 = (rv31_801D3D3C + 0x60);
    *(int*)((char*)rv31_801D3D3C) = 0x73;
    fn_801D8894(t_801D58D4);
    goto L_801D882C;
L_801D58E4:
    fn_801475FC((int)(lbl_8027E258 + 0x290), 0x64);
    fn_801DC150((int)(lbl_8027E258 + 0x488), 0x0, 0x0, 0x0, 0x0, 0x1, rvself);
    *(int*)((char*)rv31_801D3D3C) = 0x69;
    goto L_801D882C;
L_801D592C:
    fn_801DDBA8((rv31_801D3D3C + 0x330), (fn_8000E0E4((int)(lbl_8027E258 + 0x307))), 0x1, 0x0, 0x1);
    t_801D5958 = (rv31_801D3D3C + 0x330);
    *(unsigned char*)((char*)rv31_801D3D3C + 0x14) = 0x0;
    fn_801DE3BC(t_801D5958, ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x14))));
    fn_801D8E18((rv31_801D3D3C + 0x52E), (*(short*)((char*)rv31_801D3D3C + 0x33e)), (*(short*)((char*)rv31_801D3D3C + 0x340)), 0x0, 0x1);
    fn_801D88B0((rv31_801D3D3C + 0x5C), 0x66);
    fn_801D888C((rv31_801D3D3C + 0x5C), -9);
    *(int*)((char*)rv31_801D3D3C) = 0x74;
L_801D59A4:
    t_801D59A4 = (*(unsigned char*)((char*)rv31_801D3D3C + 0x14));
    rv26_801D59A4 = 0x0;
    rv27_801D59A4 = ((int)(signed char)t_801D59A4);
    if (((((int)((unsigned)rv28_801D3D3C & 0x100u)))) == 0) goto L_801D5A34;
    t_801D59B8 = (lbl_80331FB8);
    *(unsigned char*)((char*)rv31_801D3D3C + 0x18) = t_801D59A4;
    if (((((int)((unsigned)(fn_801E33F4((int)lbl_80331FB8, t_801D59A4)) & 0xFFu)))) == 0) goto L_801D59F0;
    fn_801475FC((int)(lbl_8027E258 + 0x2D4), 0x64);
    *(int*)((char*)rv31_801D3D3C) = 0x75;
    goto L_801D5A14;
L_801D59F0:
    fn_801475FC((int)(lbl_8027E258 + 0x318), 0x64);
    t_801D5A08 = 0x0;
    *(int*)((char*)rv31_801D3D3C) = 0x77;
    *(unsigned char*)((char*)rv31_801D3D3C + 0x19) = t_801D5A08;
L_801D5A14:
    fn_801DE3C4((rv31_801D3D3C + 0x330));
    fn_801D8E08((rv31_801D3D3C + 0x52E));
    fn_801DDDE8(0x5, rvself);
    goto L_801D882C;
L_801D5A34:
    if (((((int)((unsigned)rv28_801D3D3C & 0x200u)))) == 0) goto L_801D5A74;
    fn_801475FC((int)(lbl_8027E258 + 0x2E4), 0x64);
    t_801D5A54 = (rv31_801D3D3C + 0x330);
    *(int*)((char*)rv31_801D3D3C) = 0x69;
    fn_801DE3C4(t_801D5A54);
    fn_801D8E08((rv31_801D3D3C + 0x52E));
    fn_801DDDE8(0x5, rvself);
L_801D5A74:
    if ((((rv29_801D3D3C & (((0x100 << 16)) + 0x1)))) == 0) goto L_801D5AB8;
    *(unsigned char*)((char*)rv31_801D3D3C + 0x14) = (((*(unsigned char*)((char*)rv31_801D3D3C + 0x14)) - 0x1));
    if ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x14)))) >= 0) goto L_801D5AA4;
    *(unsigned char*)((char*)rv31_801D3D3C + 0x14) = 0x0;
L_801D5AA4:
    if (rv27_801D59A4 == ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x14)))) goto L_801D5AB8;
    rv26_801D59A4 = 0x1;
L_801D5AB8:
    if ((((rv29_801D3D3C & (((0x200 << 16)) + 0x2)))) == 0) goto L_801D5B00;
    *(unsigned char*)((char*)rv31_801D3D3C + 0x14) = ((*(unsigned char*)((char*)rv31_801D3D3C + 0x14)) + 0x1);
    if (((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x14))) <= 0x2) goto L_801D5AEC;
    *(unsigned char*)((char*)rv31_801D3D3C + 0x14) = 0x2;
L_801D5AEC:
    if (rv27_801D59A4 == ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x14)))) goto L_801D5B00;
    rv26_801D59A4 = 0x1;
L_801D5B00:
    rv0_801D5B00 = (((int)((unsigned)rv26_801D59A4 & 0xFFu)));
    if (((unsigned)rv0_801D5B00 != (unsigned)0x1)) goto L_801D882C;
    fn_801475FC((int)(lbl_8027E258 + 0x328), 0x64);
    rv0_801D5B00 = (*(unsigned char*)((char*)rv31_801D3D3C + 0x14));
    rv0_801D5B00 = ((int)(signed char)rv0_801D5B00);
    if (rv0_801D5B00 == 0x1) goto L_801D5B58;
    if (rv0_801D5B00 >= 0x1) goto L_801D5B40;
    if (rv0_801D5B00 >= 0x0) goto L_801D5B4C;
    goto L_801D5B6C;
L_801D5B40:
    if (rv0_801D5B00 >= 0x3) goto L_801D5B6C;
    goto L_801D5B64;
L_801D5B4C:
    rv25_801D3D3C = (*(short*)((char*)rv31_801D3D3C + 0x33e));
    rv24_801D3D3C = (*(short*)((char*)rv31_801D3D3C + 0x340));
    goto L_801D5B6C;
L_801D5B58:
    rv25_801D3D3C = (*(short*)((char*)rv31_801D3D3C + 0x342));
    rv24_801D3D3C = (*(short*)((char*)rv31_801D3D3C + 0x344));
    goto L_801D5B6C;
L_801D5B64:
    rv25_801D3D3C = (*(short*)((char*)rv31_801D3D3C + 0x346));
    rv24_801D3D3C = (*(short*)((char*)rv31_801D3D3C + 0x348));
L_801D5B6C:
    fn_801D8D78((rv31_801D3D3C + 0x52E), rv25_801D3D3C, rv24_801D3D3C, 0x0, 0x1);
    fn_801DE3BC((rv31_801D3D3C + 0x330), ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x14))));
    goto L_801D882C;
L_801D5B98:
    fn_801DDBA8((rv31_801D3D3C + 0x330), (fn_8000E0E4((int)(lbl_8027E258 + 0x49B))), 0x1, 0x0, 0x2);
    t_801D5BC4 = (rv31_801D3D3C + 0x330);
    *(unsigned char*)((char*)rv31_801D3D3C + 0x14) = 0x0;
    fn_801DE3BC(t_801D5BC4, ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x14))));
    fn_801D8E18((rv31_801D3D3C + 0x52E), (*(short*)((char*)rv31_801D3D3C + 0x33e)), (*(short*)((char*)rv31_801D3D3C + 0x340)), 0x0, 0x1);
    *(int*)((char*)rv31_801D3D3C) = 0x76;
L_801D5BF8:
    rv27_801D5BF8 = (*(unsigned char*)((char*)rv31_801D3D3C + 0x14));
    rv26_801D5BF8 = 0x0;
    rv27_801D5BF8 = ((int)(signed char)rv27_801D5BF8);
    if (((((int)((unsigned)rv28_801D3D3C & 0x100u)))) == 0) goto L_801D5C50;
    fn_801475FC((int)(lbl_8027E258 + 0x318), 0x64);
    t_801D5C24 = (rv31_801D3D3C + 0x330);
    *(int*)((char*)rv31_801D3D3C) = 0x77;
    *(unsigned char*)((char*)rv31_801D3D3C + 0x19) = (*(unsigned char*)((char*)rv31_801D3D3C + 0x14));
    fn_801DE3C4(t_801D5C24);
    fn_801D8E08((rv31_801D3D3C + 0x52E));
    fn_801DDDE8(0x5, rvself);
    goto L_801D882C;
L_801D5C50:
    if (((((int)((unsigned)rv28_801D3D3C & 0x200u)))) == 0) goto L_801D5CB0;
    if (((((int)((unsigned)(fn_801E33F4((int)lbl_80331FB8)) & 0xFFu)))) == 0) goto L_801D5C78;
    *(int*)((char*)rv31_801D3D3C) = 0x73;
    goto L_801D5C80;
L_801D5C78:
    *(int*)((char*)rv31_801D3D3C) = 0x69;
L_801D5C80:
    fn_801475FC((int)(lbl_8027E258 + 0x2E4), 0x64);
    fn_801DE3C4((rv31_801D3D3C + 0x330));
    fn_801D8E08((rv31_801D3D3C + 0x52E));
    fn_801DDDE8(0x5, rvself);
L_801D5CB0:
    if ((((rv29_801D3D3C & (((0x100 << 16)) + 0x1)))) == 0) goto L_801D5CF4;
    *(unsigned char*)((char*)rv31_801D3D3C + 0x14) = (((*(unsigned char*)((char*)rv31_801D3D3C + 0x14)) - 0x1));
    if ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x14)))) >= 0) goto L_801D5CE0;
    *(unsigned char*)((char*)rv31_801D3D3C + 0x14) = 0x0;
L_801D5CE0:
    if (rv27_801D5BF8 == ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x14)))) goto L_801D5CF4;
    rv26_801D5BF8 = 0x1;
L_801D5CF4:
    if ((((rv29_801D3D3C & (((0x200 << 16)) + 0x2)))) == 0) goto L_801D5D3C;
    *(unsigned char*)((char*)rv31_801D3D3C + 0x14) = ((*(unsigned char*)((char*)rv31_801D3D3C + 0x14)) + 0x1);
    if (((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x14))) <= 0x1) goto L_801D5D28;
    *(unsigned char*)((char*)rv31_801D3D3C + 0x14) = 0x1;
L_801D5D28:
    if (rv27_801D5BF8 == ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x14)))) goto L_801D5D3C;
    rv26_801D5BF8 = 0x1;
L_801D5D3C:
    rv0_801D5D3C = (((int)((unsigned)rv26_801D5BF8 & 0xFFu)));
    if (((unsigned)rv0_801D5D3C != (unsigned)0x1)) goto L_801D882C;
    fn_801475FC((int)(lbl_8027E258 + 0x328), 0x64);
    rv0_801D5D3C = (*(unsigned char*)((char*)rv31_801D3D3C + 0x14));
    rv0_801D5D3C = ((int)(signed char)rv0_801D5D3C);
    if (rv0_801D5D3C == 0x1) goto L_801D5D94;
    if (rv0_801D5D3C >= 0x1) goto L_801D5D7C;
    if (rv0_801D5D3C >= 0x0) goto L_801D5D88;
    goto L_801D5DA8;
L_801D5D7C:
    if (rv0_801D5D3C >= 0x3) goto L_801D5DA8;
    goto L_801D5DA0;
L_801D5D88:
    rv25_801D3D3C = (*(short*)((char*)rv31_801D3D3C + 0x33e));
    rv24_801D3D3C = (*(short*)((char*)rv31_801D3D3C + 0x340));
    goto L_801D5DA8;
L_801D5D94:
    rv25_801D3D3C = (*(short*)((char*)rv31_801D3D3C + 0x342));
    rv24_801D3D3C = (*(short*)((char*)rv31_801D3D3C + 0x344));
    goto L_801D5DA8;
L_801D5DA0:
    rv25_801D3D3C = (*(short*)((char*)rv31_801D3D3C + 0x346));
    rv24_801D3D3C = (*(short*)((char*)rv31_801D3D3C + 0x348));
L_801D5DA8:
    fn_801D8D78((rv31_801D3D3C + 0x52E), rv25_801D3D3C, rv24_801D3D3C, 0x0, 0x1);
    fn_801DE3BC((rv31_801D3D3C + 0x330), ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x14))));
    goto L_801D882C;
L_801D5DD4:
    rv3_801D5DD4 = (char*)(rv31_801D3D3C + 0x5C);
    fn_801D88B0((int)rv3_801D5DD4, 0x0);
    rv3_801D5DD4 = (lbl_80331FB8);
    rv0_801D3D3C = (*(unsigned char*)((char*)rv31_801D3D3C + 0x18));
    rv3_801D5DD4 = (char*)(((int)((unsigned)(fn_801DE360((int)rv3_801D5DD4)) & 0xFFu)));
    rv3_801D5DD4 = (char*)0;
    rv0_801D3D3C = ((int)(signed char)rv0_801D3D3C);
    rv3_801D5DD4 = (char*)(((int)((unsigned)(int)rv3_801D5DD4 >> 5)));
    if (rv0_801D3D3C == 0x1) goto L_801D5E3C;
    if (rv0_801D3D3C >= 0x1) goto L_801D5E18;
    if (rv0_801D3D3C >= 0x0) goto L_801D5E24;
    goto L_801D5E64;
L_801D5E18:
    if (rv0_801D3D3C >= 0x3) goto L_801D5E64;
    goto L_801D5E50;
L_801D5E24:
    rv3_801D5DD4 = (char*)0x3;
    if (((((int)((unsigned)(int)rv3_801D5DD4 & 0xFFu)))) == 0) goto L_801D5E34;
    rv3_801D5DD4 = (char*)0x0;
L_801D5E34:
    rv24_801D3D3C = (int)rv3_801D5DD4;
    goto L_801D5E64;
L_801D5E3C:
    t_801D5E3C = (((int)((unsigned)(int)rv3_801D5DD4 & 0xFFu)));
    rv24_801D3D3C = (((int)((unsigned)((((-t_801D5E3C)) | t_801D5E3C)) >> 31)));
    goto L_801D5E64;
L_801D5E50:
    rv3_801D5DD4 = (char*)0x1;
    if (((((int)((unsigned)(int)rv3_801D5DD4 & 0xFFu)))) == 0) goto L_801D5E60;
    rv3_801D5DD4 = (char*)0x2;
L_801D5E60:
    rv24_801D3D3C = (int)rv3_801D5DD4;
L_801D5E64:
    t_801D5E74 = ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x19)));
    fn_801E1498((int)(&lbl_803682F0), ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12))), rv24_801D3D3C, (((int)((unsigned)((((-t_801D5E74)) | t_801D5E74)) >> 31))), rvself);
    fn_801DDBA8((rv31_801D3D3C + 0x330), (int)(lbl_8027E258 + 0x4AB), 0x0, 0x0, 0x0);
    *(int*)((char*)rv31_801D3D3C) = 0x78;
    goto L_801D882C;
L_801D5EBC:
    fn_801DE3C4((rv31_801D3D3C + 0x330));
    t_801D5EC8 = rvself;
    *(int*)((char*)rv31_801D3D3C) = 0x7D;
    fn_801DDDE8(0x5, t_801D5EC8);
L_801D5ED8:
    if ((fn_800EB774()) != 0x0) goto L_801D5F00;
    fn_801E21EC((int)(&lbl_803682F0), ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12))));
    *(int*)((char*)rv31_801D3D3C) = 0x82;
    goto L_801D882C;
L_801D5F00:
    fn_801475FC((int)(lbl_8027E258 + 0x290), 0x64);
    fn_801DC150((int)(lbl_8027E258 + 0x4B5), 0x0, 0x0, 0x0, 0x0, 0x1, rvself);
    *(int*)((char*)rv31_801D3D3C) = 0x69;
    goto L_801D882C;
L_801D5F48:
    if ((fn_800EB774()) != 0x0) goto L_801D5F90;
    t_801D5F64 = ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12))) * 76));
    fn_801D8854(((rv31_801D3D3C + (t_801D5F64 + 0x1B4))), (int)(lbl_8027E258 + 0x4C1), t_801D5F64);
    t_801D5F7C = rvself;
    *(int*)((char*)rv31_801D3D3C) = 0x87;
    fn_801DDDE8(0x64, t_801D5F7C);
    goto L_801D882C;
L_801D5F90:
    fn_801475FC((int)(lbl_8027E258 + 0x290), 0x64);
    fn_801DC150((int)(lbl_8027E258 + 0x4D2), 0x0, 0x0, 0x0, 0x0, 0x1, rvself);
    *(int*)((char*)rv31_801D3D3C) = 0x69;
    goto L_801D882C;
L_801D5FD8:
    fn_8008A290(0x3, 0xFA);
    fn_80006220(0x1C);
    fn_80006160(((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12))));
    fn_8000C188(rvself);
    goto L_801D882C;
L_801D6004:
    fn_801DBEA8(rv31_801D3D3C, 0x1);
    rv24_801D6004 = (char*)rv31_801D3D3C;
    *(unsigned char*)((char*)rv31_801D3D3C + 0x12) = -1;
    rv25_801D6004 = 0x0;
L_801D6020:
    fn_801D8D58(((int)rv24_801D6004 + 0x1B4));
    fn_801D8C0C(((int)rv24_801D6004 + 0x1B4), rv25_801D6004);
    rv25_801D6004 = (rv25_801D6004 + 0x1);
    rv24_801D6004 = (char*)((int)rv24_801D6004 + 0x4C);
    if (rv25_801D6004 < 0x5) goto L_801D6020;
    rv25_801D6004 = rv31_801D3D3C;
    rv24_801D6004 = (lbl_80331FB8);
    rv26_801D6020 = 0x0;
L_801D6054:
    fn_801D88B8((rv25_801D6004 + 0x1B4), rv31_801D3D3C, 0x0);
    if (((((int)((unsigned)(*(short*)((char*)rv25_801D6004 + 0x1b4)) & 0x4u)))) == 0) goto L_801D6098;
    if (((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12))) == -0x1) goto L_801D6094;
    if (rv26_801D6020 != (((int)((unsigned)(fn_801DE358((int)rv24_801D6004)) & 0xFFu)))) goto L_801D6098;
L_801D6094:
    *(unsigned char*)((char*)rv31_801D3D3C + 0x12) = rv26_801D6020;
L_801D6098:
    rv26_801D6020 = (rv26_801D6020 + 0x1);
    rv25_801D6004 = (rv25_801D6004 + 0x4C);
    if (rv26_801D6020 < 0x5) goto L_801D6054;
    t_801D60AC = 0xCD;
    t_801D60B0 = rvself;
    t_801D60B4 = 0x14;
    t_801D60C0 = ((char*)(rv31_801D3D3C + ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12))) * 76))));
    t_801D60C8 = (((int)((unsigned)(*(short*)((t_801D60C0) + 0x1b4)) | 0x2u)));
    *(unsigned short*)((t_801D60C0) + 0x1b4) = t_801D60C8;
    *(int*)((char*)rv31_801D3D3C) = t_801D60AC;
    fn_801DDDE8(t_801D60B4, t_801D60B0, t_801D60C8, (int)t_801D60C0);
    goto L_801D882C;
L_801D60DC:
    t_801D60F4 = ((char*)(rv31_801D3D3C + ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12))) * 76))));
    fn_801D8E18((rv31_801D3D3C + 0x51A), (*(short*)((t_801D60F4) + 0x1be)), (*(short*)((t_801D60F4) + 0x1c0)), 0x1, 0x0);
    *(int*)((char*)rv31_801D3D3C) = 0xCE;
L_801D610C:
    if (((((int)((unsigned)rv28_801D3D3C & 0x100u)))) == 0) goto L_801D6188;
    if (((unsigned)(fn_801DC0CC()) == (unsigned)0x0)) goto L_801D6168;
    t_801D6128 = (lbl_8027E258);
    fn_801DC150((int)(t_801D6128 + 0x462), 0x1, 0x1, 0x1, (int)(t_801D6128 + 0x318), 0x0, rvself);
    *(int*)((char*)rv31_801D3D3C) = 0xD2;
    fn_801475FC((int)(lbl_8027E258 + 0x2D4), 0x64);
    goto L_801D882C;
L_801D6168:
    *(int*)((char*)rv31_801D3D3C) = 0xD7;
    fn_801475FC((int)(lbl_8027E258 + 0x318), 0x64);
    goto L_801D882C;
L_801D6188:
    if (((((int)((unsigned)rv28_801D3D3C & 0x200u)))) == 0) goto L_801D61B0;
    *(int*)((char*)rv31_801D3D3C) = 0x3B6;
    fn_801475FC((int)(lbl_8027E258 + 0x2E4), 0x64);
    goto L_801D882C;
L_801D61B0:
    rv3_801D61B0 = (char*)((0x800 << 16));
    if ((((rv29_801D3D3C & (int)((rv3_801D61B0 + 0x8))))) == 0) goto L_801D6274;
    rv3_801D61B0 = (char*)0x4;
    rv27_801D61B0 = ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12)));
    t_801D61D0 = ((char*)(rv31_801D3D3C + ((rv27_801D61B0 * 76))));
    *(unsigned short*)((t_801D61D0) + 0x1b4) = (((int)((unsigned)(*(short*)((t_801D61D0) + 0x1b4)) & 0xFFFFFFFDu)));
L_801D61E0:
    *(unsigned char*)((char*)rv31_801D3D3C + 0x12) = (((*(unsigned char*)((char*)rv31_801D3D3C + 0x12)) - 0x1));
    if ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12)))) >= 0) goto L_801D61FC;
    *(unsigned char*)((char*)rv31_801D3D3C + 0x12) = (int)rv3_801D61B0;
L_801D61FC:
    t_801D6204 = ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12))) * 76));
    if (((((int)((unsigned)(*(short*)((char*)rv31_801D3D3C + (t_801D6204 + 0x1B4))) & 0x4u)))) == 0) goto L_801D61E0;
    t_801D6218 = ((char*)(rv31_801D3D3C + t_801D6204));
    rv3_801D61B0 = (char*)(rv31_801D3D3C + 0x51A);
    t_801D6224 = 0x1;
    t_801D6228 = 0x0;
    *(unsigned short*)((t_801D6218) + 0x1b4) = (((int)((unsigned)(*(short*)((t_801D6218) + 0x1b4)) | 0x2u)));
    t_801D6240 = ((char*)(rv31_801D3D3C + ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12))) * 76))));
    fn_801D8D78((int)rv3_801D61B0, (*(short*)((t_801D6240) + 0x1be)), (*(short*)((t_801D6240) + 0x1c0)), t_801D6224, t_801D6228);
    if (rv27_801D61B0 == ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12)))) goto L_801D6274;
    rv3_801D61B0 = (lbl_8027E258);
    rv3_801D61B0 = (lbl_8027E258);
    rv3_801D61B0 = ((rv3_801D61B0 + 0x473));
    fn_801475FC((int)rv3_801D61B0, 0x64);
L_801D6274:
    rv3_801D61B0 = (char*)((0x400 << 16));
    if ((((rv29_801D3D3C & (int)((rv3_801D61B0 + 0x4))))) == 0) goto L_801D882C;
    rv3_801D61B0 = (char*)0x0;
    rv27_801D61B0 = ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12)));
    t_801D6294 = ((char*)(rv31_801D3D3C + ((rv27_801D61B0 * 76))));
    *(unsigned short*)((t_801D6294) + 0x1b4) = (((int)((unsigned)(*(short*)((t_801D6294) + 0x1b4)) & 0xFFFFFFFDu)));
L_801D62A4:
    *(unsigned char*)((char*)rv31_801D3D3C + 0x12) = ((*(unsigned char*)((char*)rv31_801D3D3C + 0x12)) + 0x1);
    if (((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12))) <= 0x4) goto L_801D62C4;
    *(unsigned char*)((char*)rv31_801D3D3C + 0x12) = (int)rv3_801D61B0;
L_801D62C4:
    t_801D62CC = ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12))) * 76));
    if (((((int)((unsigned)(*(short*)((char*)rv31_801D3D3C + (t_801D62CC + 0x1B4))) & 0x4u)))) == 0) goto L_801D62A4;
    t_801D62E0 = ((char*)(rv31_801D3D3C + t_801D62CC));
    rv3_801D61B0 = (char*)(rv31_801D3D3C + 0x51A);
    t_801D62EC = 0x1;
    t_801D62F0 = 0x0;
    *(unsigned short*)((t_801D62E0) + 0x1b4) = (((int)((unsigned)(*(short*)((t_801D62E0) + 0x1b4)) | 0x2u)));
    t_801D6308 = ((char*)(rv31_801D3D3C + ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12))) * 76))));
    fn_801D8D78((int)rv3_801D61B0, (*(short*)((t_801D6308) + 0x1be)), (*(short*)((t_801D6308) + 0x1c0)), t_801D62EC, t_801D62F0);
    if (rv27_801D61B0 == ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12)))) goto L_801D882C;
    rv3_801D61B0 = (lbl_8027E258);
    rv3_801D61B0 = (lbl_8027E258);
    rv3_801D61B0 = ((rv3_801D61B0 + 0x473));
    fn_801475FC((int)rv3_801D61B0, 0x64);
    goto L_801D882C;
L_801D6340:
    if ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x14)))) != 0) goto L_801D6364;
    fn_801E00EC((int)(&lbl_803682F0), rvself);
    *(int*)((char*)rv31_801D3D3C) = 0xD5;
    goto L_801D882C;
L_801D6364:
    *(int*)((char*)rv31_801D3D3C) = 0xCD;
    goto L_801D882C;
L_801D6370:
    if ((fn_800EB774()) != 0x0) goto L_801D6390;
    t_801D6380 = (rv31_801D3D3C + 0x60);
    *(int*)((char*)rv31_801D3D3C) = 0xD7;
    fn_801D8894(t_801D6380);
    goto L_801D882C;
L_801D6390:
    fn_801475FC((int)(lbl_8027E258 + 0x290), 0x64);
    fn_801DC150((int)(lbl_8027E258 + 0x488), 0x0, 0x0, 0x0, 0x0, 0x1, rvself);
    *(int*)((char*)rv31_801D3D3C) = 0xCD;
    goto L_801D882C;
L_801D63D8:
    fn_801E21EC((int)(&lbl_803682F0), ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12))));
    t_801D63EC = rvself;
    *(int*)((char*)rv31_801D3D3C) = 0xDC;
    fn_801DDDE8(0xA, t_801D63EC);
    goto L_801D882C;
L_801D6400:
    if ((fn_800EB774()) != 0x0) goto L_801D6438;
    fn_8008A290(0x3, 0xFA);
    fn_80006220(0x1C);
    fn_80006160(((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12))));
    fn_8000C188(rvself);
    goto L_801D882C;
L_801D6438:
    fn_801475FC((int)(lbl_8027E258 + 0x290), 0x64);
    fn_801DC150((int)(lbl_8027E258 + 0x4DF), 0x0, 0x0, 0x0, 0x0, 0x1, rvself);
    *(int*)((char*)rv31_801D3D3C) = 0xCD;
    goto L_801D882C;
L_801D6480:
    fn_801DBEA8(rv31_801D3D3C, 0x2);
    rv24_801D6480 = rv31_801D3D3C;
    *(unsigned char*)((char*)rv31_801D3D3C + 0x12) = -1;
    rv25_801D6480 = 0x0;
L_801D649C:
    fn_801D8D58((rv24_801D6480 + 0x1B4));
    fn_801D8C0C((rv24_801D6480 + 0x1B4), rv25_801D6480);
    rv25_801D6480 = (rv25_801D6480 + 0x1);
    rv24_801D6480 = (rv24_801D6480 + 0x4C);
    if (rv25_801D6480 < 0x5) goto L_801D649C;
    rv25_801D6480 = 0x0;
    rv24_801D6480 = rv31_801D3D3C;
L_801D64C8:
    fn_801D88B8((rv24_801D6480 + 0x1B4), rv31_801D3D3C, 0x0);
    if (((((int)((unsigned)(*(short*)((char*)rv24_801D6480 + 0x1b4)) & 0x8u)))) == 0) goto L_801D64F8;
    if (((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12))) != -0x1) goto L_801D64F8;
    *(unsigned char*)((char*)rv31_801D3D3C + 0x12) = rv25_801D6480;
L_801D64F8:
    rv25_801D6480 = (rv25_801D6480 + 0x1);
    rv24_801D6480 = (rv24_801D6480 + 0x4C);
    if (rv25_801D6480 < 0x5) goto L_801D64C8;
    t_801D650C = 0x131;
    t_801D6510 = rvself;
    t_801D6514 = 0x14;
    t_801D6520 = ((char*)(rv31_801D3D3C + ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12))) * 76))));
    t_801D6528 = (((int)((unsigned)(*(short*)((t_801D6520) + 0x1b4)) | 0x2u)));
    *(unsigned short*)((t_801D6520) + 0x1b4) = t_801D6528;
    *(int*)((char*)rv31_801D3D3C) = t_801D650C;
    fn_801DDDE8(t_801D6514, t_801D6510, t_801D6528, (int)t_801D6520);
    goto L_801D882C;
L_801D653C:
    t_801D6554 = ((char*)(rv31_801D3D3C + ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12))) * 76))));
    fn_801D8E18((rv31_801D3D3C + 0x51A), (*(short*)((t_801D6554) + 0x1be)), (*(short*)((t_801D6554) + 0x1c0)), 0x1, 0x0);
    *(int*)((char*)rv31_801D3D3C) = 0x132;
L_801D656C:
    if (((((int)((unsigned)rv28_801D3D3C & 0x100u)))) == 0) goto L_801D6594;
    *(int*)((char*)rv31_801D3D3C) = 0x136;
    fn_801475FC((int)(lbl_8027E258 + 0x318), 0x64);
    goto L_801D882C;
L_801D6594:
    if (((((int)((unsigned)rv28_801D3D3C & 0x200u)))) == 0) goto L_801D882C;
    *(int*)((char*)rv31_801D3D3C) = 0x3B6;
    fn_801475FC((int)(lbl_8027E258 + 0x2E4), 0x64);
    goto L_801D882C;
L_801D65BC:
    fn_801E080C((int)(&lbl_803682F0));
    t_801D65C8 = rvself;
    *(int*)((char*)rv31_801D3D3C) = 0x13B;
    fn_801DDDE8(0xA, t_801D65C8);
    goto L_801D882C;
L_801D65DC:
    if ((fn_800EB774()) != 0x0) goto L_801D65F4;
    *(int*)((char*)rv31_801D3D3C) = 0x140;
    goto L_801D882C;
L_801D65F4:
    fn_801475FC((int)(lbl_8027E258 + 0x290), 0x64);
    fn_801DC150((int)(lbl_8027E258 + 0x4EB), 0x0, 0x0, 0x0, 0x0, 0x1, rvself);
    *(int*)((char*)rv31_801D3D3C) = 0x131;
    goto L_801D882C;
L_801D663C:
    fn_801E00EC((int)(&lbl_803682F0), rvself);
    *(int*)((char*)rv31_801D3D3C) = 0x145;
    goto L_801D882C;
L_801D6654:
    if ((fn_800EB774()) != 0x0) goto L_801D6694;
    fn_801D8894((rv31_801D3D3C + 0x60));
    fn_8008A290(0x3, 0xFA);
    fn_80006220(0x1D);
    fn_80006160(((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12))));
    fn_8000C188(rvself);
    goto L_801D882C;
L_801D6694:
    fn_801475FC((int)(lbl_8027E258 + 0x290), 0x64);
    fn_801DC150((int)(lbl_8027E258 + 0x488), 0x0, 0x0, 0x0, 0x0, 0x1, rvself);
    *(int*)((char*)rv31_801D3D3C) = 0x131;
    goto L_801D882C;
L_801D66DC:
    fn_801DBEA8(rv31_801D3D3C, 0x3);
    rv24_801D66DC = rv31_801D3D3C;
    *(unsigned char*)((char*)rv31_801D3D3C + 0x12) = -1;
    rv25_801D66DC = 0x0;
L_801D66F8:
    fn_801D8D58((rv24_801D66DC + 0x1B4));
    fn_801D8C0C((rv24_801D66DC + 0x1B4), rv25_801D66DC);
    rv25_801D66DC = (rv25_801D66DC + 0x1);
    rv24_801D66DC = (rv24_801D66DC + 0x4C);
    if (rv25_801D66DC < 0x5) goto L_801D66F8;
    fn_801DDDE8(0x14, rvself);
    *(int*)((char*)rv31_801D3D3C) = 0x193;
L_801D6730:
    rv25_801D66DC = 0x0;
    rv24_801D66DC = rv31_801D3D3C;
L_801D6738:
    fn_801D88B8((rv24_801D66DC + 0x1B4), rv31_801D3D3C, 0x0);
    if (((((int)((unsigned)(*(short*)((char*)rv24_801D66DC + 0x1b4)) & 0x4u)))) == 0) goto L_801D6768;
    if (((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12))) != -0x1) goto L_801D6768;
    *(unsigned char*)((char*)rv31_801D3D3C + 0x12) = rv25_801D66DC;
L_801D6768:
    rv25_801D66DC = (rv25_801D66DC + 0x1);
    rv24_801D66DC = (rv24_801D66DC + 0x4C);
    if (rv25_801D66DC < 0x5) goto L_801D6738;
    t_801D677C = (rv31_801D3D3C + 0x52E);
    t_801D6788 = ((char*)(rv31_801D3D3C + ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12))) * 76))));
    *(unsigned short*)((t_801D6788) + 0x1b4) = (((int)((unsigned)(*(short*)((t_801D6788) + 0x1b4)) | 0x2u)));
    fn_801D8E08(t_801D677C, (int)t_801D6788);
    *(int*)((char*)rv31_801D3D3C) = 0x195;
    goto L_801D882C;
L_801D67A8:
    t_801D67C0 = ((char*)(rv31_801D3D3C + ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12))) * 76))));
    fn_801D8E18((rv31_801D3D3C + 0x51A), (*(short*)((t_801D67C0) + 0x1be)), (*(short*)((t_801D67C0) + 0x1c0)), 0x1, 0x0);
    *(int*)((char*)rv31_801D3D3C) = 0x196;
L_801D67D8:
    if (((((int)((unsigned)rv28_801D3D3C & 0x100u)))) == 0) goto L_801D6898;
    rv24_801D67D8 = rv31_801D3D3C;
    *(unsigned char*)((char*)rv31_801D3D3C + 0x13) = -1;
    rv25_801D67D8 = 0x0;
L_801D67F0:
    if (((unsigned)(fn_801DC10C(rv25_801D67D8)) == (unsigned)0x0)) goto L_801D6810;
    *(unsigned short*)((char*)rv24_801D67D8 + 0x1b4) = (((int)((unsigned)(*(short*)((char*)rv24_801D67D8 + 0x1b4)) | 0x4u)));
    goto L_801D6824;
L_801D6810:
    if (((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x13))) != -0x1) goto L_801D6824;
    *(unsigned char*)((char*)rv31_801D3D3C + 0x13) = rv25_801D67D8;
L_801D6824:
    rv25_801D67D8 = (rv25_801D67D8 + 0x1);
    rv24_801D67D8 = (rv24_801D67D8 + 0x4C);
    if (rv25_801D67D8 < 0x5) goto L_801D67F0;
    t_801D6838 = (rv31_801D3D3C + 0x52E);
    t_801D683C = 0x1;
    t_801D6840 = 0x0;
    t_801D684C = ((char*)(rv31_801D3D3C + ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x13))) * 76))));
    *(unsigned short*)((t_801D684C) + 0x1b4) = (((int)((unsigned)(*(short*)((t_801D684C) + 0x1b4)) | 0x2u)));
    t_801D6868 = ((char*)(rv31_801D3D3C + ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x13))) * 76))));
    fn_801D8E18(t_801D6838, (*(short*)((t_801D6868) + 0x1be)), (*(short*)((t_801D6868) + 0x1c0)), t_801D683C, t_801D6840);
    *(int*)((char*)rv31_801D3D3C) = 0x19A;
    fn_801475FC((int)(lbl_8027E258 + 0x2D4), 0x64);
    goto L_801D882C;
L_801D6898:
    if (((((int)((unsigned)rv28_801D3D3C & 0x200u)))) == 0) goto L_801D68C0;
    *(int*)((char*)rv31_801D3D3C) = 0x3B6;
    fn_801475FC((int)(lbl_8027E258 + 0x2E4), 0x64);
    goto L_801D882C;
L_801D68C0:
    rv3_801D68C0 = (char*)((0x800 << 16));
    if ((((rv29_801D3D3C & (int)((rv3_801D68C0 + 0x8))))) == 0) goto L_801D6984;
    rv3_801D68C0 = (char*)0x4;
    rv27_801D68C0 = ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12)));
    t_801D68E0 = ((char*)(rv31_801D3D3C + ((rv27_801D68C0 * 76))));
    *(unsigned short*)((t_801D68E0) + 0x1b4) = (((int)((unsigned)(*(short*)((t_801D68E0) + 0x1b4)) & 0xFFFFFFFDu)));
L_801D68F0:
    *(unsigned char*)((char*)rv31_801D3D3C + 0x12) = (((*(unsigned char*)((char*)rv31_801D3D3C + 0x12)) - 0x1));
    if ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12)))) >= 0) goto L_801D690C;
    *(unsigned char*)((char*)rv31_801D3D3C + 0x12) = (int)rv3_801D68C0;
L_801D690C:
    t_801D6914 = ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12))) * 76));
    if (((((int)((unsigned)(*(short*)((char*)rv31_801D3D3C + (t_801D6914 + 0x1B4))) & 0x4u)))) == 0) goto L_801D68F0;
    t_801D6928 = ((char*)(rv31_801D3D3C + t_801D6914));
    rv3_801D68C0 = (char*)(rv31_801D3D3C + 0x51A);
    t_801D6934 = 0x1;
    t_801D6938 = 0x0;
    *(unsigned short*)((t_801D6928) + 0x1b4) = (((int)((unsigned)(*(short*)((t_801D6928) + 0x1b4)) | 0x2u)));
    t_801D6950 = ((char*)(rv31_801D3D3C + ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12))) * 76))));
    fn_801D8D78((int)rv3_801D68C0, (*(short*)((t_801D6950) + 0x1be)), (*(short*)((t_801D6950) + 0x1c0)), t_801D6934, t_801D6938);
    if (rv27_801D68C0 == ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12)))) goto L_801D6984;
    rv3_801D68C0 = (lbl_8027E258);
    rv3_801D68C0 = (lbl_8027E258);
    rv3_801D68C0 = ((rv3_801D68C0 + 0x473));
    fn_801475FC((int)rv3_801D68C0, 0x64);
L_801D6984:
    rv3_801D68C0 = (char*)((0x400 << 16));
    if ((((rv29_801D3D3C & (int)((rv3_801D68C0 + 0x4))))) == 0) goto L_801D882C;
    rv3_801D68C0 = (char*)0x0;
    rv27_801D68C0 = ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12)));
    t_801D69A4 = ((char*)(rv31_801D3D3C + ((rv27_801D68C0 * 76))));
    *(unsigned short*)((t_801D69A4) + 0x1b4) = (((int)((unsigned)(*(short*)((t_801D69A4) + 0x1b4)) & 0xFFFFFFFDu)));
L_801D69B4:
    *(unsigned char*)((char*)rv31_801D3D3C + 0x12) = ((*(unsigned char*)((char*)rv31_801D3D3C + 0x12)) + 0x1);
    if (((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12))) <= 0x4) goto L_801D69D4;
    *(unsigned char*)((char*)rv31_801D3D3C + 0x12) = (int)rv3_801D68C0;
L_801D69D4:
    t_801D69DC = ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12))) * 76));
    if (((((int)((unsigned)(*(short*)((char*)rv31_801D3D3C + (t_801D69DC + 0x1B4))) & 0x4u)))) == 0) goto L_801D69B4;
    t_801D69F0 = ((char*)(rv31_801D3D3C + t_801D69DC));
    rv3_801D68C0 = (char*)(rv31_801D3D3C + 0x51A);
    t_801D69FC = 0x1;
    t_801D6A00 = 0x0;
    *(unsigned short*)((t_801D69F0) + 0x1b4) = (((int)((unsigned)(*(short*)((t_801D69F0) + 0x1b4)) | 0x2u)));
    t_801D6A18 = ((char*)(rv31_801D3D3C + ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12))) * 76))));
    fn_801D8D78((int)rv3_801D68C0, (*(short*)((t_801D6A18) + 0x1be)), (*(short*)((t_801D6A18) + 0x1c0)), t_801D69FC, t_801D6A00);
    if (rv27_801D68C0 == ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12)))) goto L_801D882C;
    rv3_801D68C0 = (lbl_8027E258);
    rv3_801D68C0 = (lbl_8027E258);
    rv3_801D68C0 = ((rv3_801D68C0 + 0x473));
    fn_801475FC((int)rv3_801D68C0, 0x64);
    goto L_801D882C;
L_801D6A50:
    if (((((int)((unsigned)rv28_801D3D3C & 0x100u)))) == 0) goto L_801D6A78;
    *(int*)((char*)rv31_801D3D3C) = 0x19F;
    fn_801475FC((int)(lbl_8027E258 + 0x2D4), 0x64);
    goto L_801D882C;
L_801D6A78:
    if (((((int)((unsigned)rv28_801D3D3C & 0x200u)))) == 0) goto L_801D6AA8;
    t_801D6A84 = (rv31_801D3D3C + 0x52E);
    *(int*)((char*)rv31_801D3D3C) = 0x193;
    fn_801D8E08(t_801D6A84);
    fn_801475FC((int)(lbl_8027E258 + 0x2E4), 0x64);
    goto L_801D882C;
L_801D6AA8:
    rv3_801D6AA8 = (char*)((0x800 << 16));
    if ((((rv29_801D3D3C & (int)((rv3_801D6AA8 + 0x8))))) == 0) goto L_801D6B6C;
    rv3_801D6AA8 = (char*)0x4;
    rv27_801D6AA8 = ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x13)));
    t_801D6AC8 = ((char*)(rv31_801D3D3C + ((rv27_801D6AA8 * 76))));
    *(unsigned short*)((t_801D6AC8) + 0x1b4) = (((int)((unsigned)(*(short*)((t_801D6AC8) + 0x1b4)) & 0xFFFFFFFDu)));
L_801D6AD8:
    *(unsigned char*)((char*)rv31_801D3D3C + 0x13) = (((*(unsigned char*)((char*)rv31_801D3D3C + 0x13)) - 0x1));
    if ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x13)))) >= 0) goto L_801D6AF4;
    *(unsigned char*)((char*)rv31_801D3D3C + 0x13) = (int)rv3_801D6AA8;
L_801D6AF4:
    t_801D6AFC = ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x13))) * 76));
    if (((((int)((unsigned)(*(short*)((char*)rv31_801D3D3C + (t_801D6AFC + 0x1B4))) & 0x4u)))) != 0) goto L_801D6AD8;
    t_801D6B10 = ((char*)(rv31_801D3D3C + t_801D6AFC));
    rv3_801D6AA8 = (char*)(rv31_801D3D3C + 0x52E);
    t_801D6B1C = 0x1;
    t_801D6B20 = 0x0;
    *(unsigned short*)((t_801D6B10) + 0x1b4) = (((int)((unsigned)(*(short*)((t_801D6B10) + 0x1b4)) | 0x2u)));
    t_801D6B38 = ((char*)(rv31_801D3D3C + ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x13))) * 76))));
    fn_801D8D78((int)rv3_801D6AA8, (*(short*)((t_801D6B38) + 0x1be)), (*(short*)((t_801D6B38) + 0x1c0)), t_801D6B1C, t_801D6B20);
    if (rv27_801D6AA8 == ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x13)))) goto L_801D6B6C;
    rv3_801D6AA8 = (lbl_8027E258);
    rv3_801D6AA8 = (lbl_8027E258);
    rv3_801D6AA8 = ((rv3_801D6AA8 + 0x473));
    fn_801475FC((int)rv3_801D6AA8, 0x64);
L_801D6B6C:
    rv3_801D6AA8 = (char*)((0x400 << 16));
    if ((((rv29_801D3D3C & (int)((rv3_801D6AA8 + 0x4))))) == 0) goto L_801D882C;
    rv3_801D6AA8 = (char*)0x0;
    rv27_801D6AA8 = ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x13)));
    t_801D6B8C = ((char*)(rv31_801D3D3C + ((rv27_801D6AA8 * 76))));
    *(unsigned short*)((t_801D6B8C) + 0x1b4) = (((int)((unsigned)(*(short*)((t_801D6B8C) + 0x1b4)) & 0xFFFFFFFDu)));
L_801D6B9C:
    *(unsigned char*)((char*)rv31_801D3D3C + 0x13) = ((*(unsigned char*)((char*)rv31_801D3D3C + 0x13)) + 0x1);
    if (((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x13))) <= 0x4) goto L_801D6BBC;
    *(unsigned char*)((char*)rv31_801D3D3C + 0x13) = (int)rv3_801D6AA8;
L_801D6BBC:
    t_801D6BC4 = ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x13))) * 76));
    if (((((int)((unsigned)(*(short*)((char*)rv31_801D3D3C + (t_801D6BC4 + 0x1B4))) & 0x4u)))) != 0) goto L_801D6B9C;
    t_801D6BD8 = ((char*)(rv31_801D3D3C + t_801D6BC4));
    rv3_801D6AA8 = (char*)(rv31_801D3D3C + 0x52E);
    t_801D6BE4 = 0x1;
    t_801D6BE8 = 0x0;
    *(unsigned short*)((t_801D6BD8) + 0x1b4) = (((int)((unsigned)(*(short*)((t_801D6BD8) + 0x1b4)) | 0x2u)));
    t_801D6C00 = ((char*)(rv31_801D3D3C + ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x13))) * 76))));
    fn_801D8D78((int)rv3_801D6AA8, (*(short*)((t_801D6C00) + 0x1be)), (*(short*)((t_801D6C00) + 0x1c0)), t_801D6BE4, t_801D6BE8);
    if (rv27_801D6AA8 == ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x13)))) goto L_801D882C;
    rv3_801D6AA8 = (lbl_8027E258);
    rv3_801D6AA8 = (lbl_8027E258);
    rv3_801D6AA8 = ((rv3_801D6AA8 + 0x473));
    fn_801475FC((int)rv3_801D6AA8, 0x64);
    goto L_801D882C;
L_801D6C38:
    fn_801E0B48((int)(&lbl_803682F0), ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12))), ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x13))), rvself);
    fn_801DDBA8((rv31_801D3D3C + 0x330), (int)(lbl_8027E258 + 0x4FB), 0x0, 0x0, 0x0);
    *(int*)((char*)rv31_801D3D3C) = 0x1A1;
    goto L_801D882C;
L_801D6C80:
    t_801D6C84 = fn_801DE3C4((rv31_801D3D3C + 0x330));
    *(int*)((char*)rv31_801D3D3C) = 0x1A4;
    if ((fn_800EB774(t_801D6C84)) != 0x0) goto L_801D6CD0;
    t_801D6CAC = ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x13))) * 76));
    fn_801D8854(((rv31_801D3D3C + (t_801D6CAC + 0x1B4))), (int)(lbl_8027E258 + 0x4C1), t_801D6CAC);
    fn_801DDDE8(0x64, rvself);
    goto L_801D882C;
L_801D6CD0:
    fn_801DDDE8(0x5, rvself);
    goto L_801D882C;
L_801D6CE0:
    t_801D6CE0 = fn_800EB774();
    if (t_801D6CE0 != 0x0) goto L_801D6D20;
    t_801D6CEC = fn_801DBFF8(t_801D6CE0);
    if (t_801D6CEC < 0x1) goto L_801D6D14;
    if (t_801D6CEC >= 0x5) goto L_801D6D14;
    t_801D6D04 = 0x193;
    *(unsigned char*)((char*)rv31_801D3D3C + 0x12) = -1;
    *(int*)((char*)rv31_801D3D3C) = t_801D6D04;
    goto L_801D882C;
L_801D6D14:
    *(int*)((char*)rv31_801D3D3C) = 0x3B6;
    goto L_801D882C;
L_801D6D20:
    fn_801475FC((int)(lbl_8027E258 + 0x290), 0x64);
    fn_801DC150((int)(lbl_8027E258 + 0x506), 0x0, 0x0, 0x0, 0x0, 0x1, rvself);
    *(int*)((char*)rv31_801D3D3C) = 0x193;
    goto L_801D882C;
L_801D6D68:
    fn_801DBEA8(rv31_801D3D3C, 0x4);
    rv24_801D3D3C = rv31_801D3D3C;
    *(unsigned char*)((char*)rv31_801D3D3C + 0x12) = -1;
    rv25_801D3D3C = 0x0;
L_801D6D84:
    fn_801D8D58((rv24_801D3D3C + 0x1B4));
    fn_801D8C0C((rv24_801D3D3C + 0x1B4), rv25_801D3D3C);
    rv25_801D3D3C = (rv25_801D3D3C + 0x1);
    rv24_801D3D3C = (rv24_801D3D3C + 0x4C);
    if (rv25_801D3D3C < 0x5) goto L_801D6D84;
    t_801D6DAC = rvself;
    *(int*)((char*)rv31_801D3D3C) = 0x1F7;
    fn_801DDDE8(0x14, t_801D6DAC);
L_801D6DBC:
    rv25_801D3D3C = 0x0;
    rv24_801D3D3C = rv31_801D3D3C;
L_801D6DC4:
    fn_801D88B8((rv24_801D3D3C + 0x1B4), rv31_801D3D3C, 0x0);
    if (((((int)((unsigned)(*(short*)((char*)rv24_801D3D3C + 0x1b4)) & 0x4u)))) == 0) goto L_801D6DF4;
    if (((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12))) != -0x1) goto L_801D6DF4;
    *(unsigned char*)((char*)rv31_801D3D3C + 0x12) = rv25_801D3D3C;
L_801D6DF4:
    rv25_801D3D3C = (rv25_801D3D3C + 0x1);
    rv24_801D3D3C = (rv24_801D3D3C + 0x4C);
    if (rv25_801D3D3C < 0x5) goto L_801D6DC4;
    t_801D6E08 = 0x1F9;
    t_801D6E14 = ((char*)(rv31_801D3D3C + ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12))) * 76))));
    *(unsigned short*)((t_801D6E14) + 0x1b4) = (((int)((unsigned)(*(short*)((t_801D6E14) + 0x1b4)) | 0x2u)));
    *(int*)((char*)rv31_801D3D3C) = t_801D6E08;
    goto L_801D882C;
L_801D6E2C:
    t_801D6E44 = ((char*)(rv31_801D3D3C + ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12))) * 76))));
    fn_801D8E18((rv31_801D3D3C + 0x51A), (*(short*)((t_801D6E44) + 0x1be)), (*(short*)((t_801D6E44) + 0x1c0)), 0x1, 0x0);
    *(int*)((char*)rv31_801D3D3C) = 0x1FA;
L_801D6E5C:
    if (((((int)((unsigned)rv28_801D3D3C & 0x100u)))) == 0) goto L_801D6EAC;
    t_801D6E6C = (lbl_8027E258);
    fn_801DC150((int)(t_801D6E6C + 0x512), 0x1, 0x1, 0x1, (int)(t_801D6E6C + 0x2D4), 0x0, rvself);
    *(int*)((char*)rv31_801D3D3C) = 0x1FE;
    fn_801475FC((int)(lbl_8027E258 + 0x2D4), 0x64);
    goto L_801D882C;
L_801D6EAC:
    if (((((int)((unsigned)rv28_801D3D3C & 0x200u)))) == 0) goto L_801D6ED4;
    *(int*)((char*)rv31_801D3D3C) = 0x3B6;
    fn_801475FC((int)(lbl_8027E258 + 0x2E4), 0x64);
    goto L_801D882C;
L_801D6ED4:
    rv3_801D6ED4 = (char*)((0x800 << 16));
    if ((((rv29_801D3D3C & (int)((rv3_801D6ED4 + 0x8))))) == 0) goto L_801D6F98;
    rv3_801D6ED4 = (char*)0x4;
    rv27_801D6ED4 = ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12)));
    t_801D6EF4 = ((char*)(rv31_801D3D3C + ((rv27_801D6ED4 * 76))));
    *(unsigned short*)((t_801D6EF4) + 0x1b4) = (((int)((unsigned)(*(short*)((t_801D6EF4) + 0x1b4)) & 0xFFFFFFFDu)));
L_801D6F04:
    *(unsigned char*)((char*)rv31_801D3D3C + 0x12) = (((*(unsigned char*)((char*)rv31_801D3D3C + 0x12)) - 0x1));
    if ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12)))) >= 0) goto L_801D6F20;
    *(unsigned char*)((char*)rv31_801D3D3C + 0x12) = (int)rv3_801D6ED4;
L_801D6F20:
    t_801D6F28 = ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12))) * 76));
    if (((((int)((unsigned)(*(short*)((char*)rv31_801D3D3C + (t_801D6F28 + 0x1B4))) & 0x4u)))) == 0) goto L_801D6F04;
    t_801D6F3C = ((char*)(rv31_801D3D3C + t_801D6F28));
    rv3_801D6ED4 = (char*)(rv31_801D3D3C + 0x51A);
    t_801D6F48 = 0x1;
    t_801D6F4C = 0x0;
    *(unsigned short*)((t_801D6F3C) + 0x1b4) = (((int)((unsigned)(*(short*)((t_801D6F3C) + 0x1b4)) | 0x2u)));
    t_801D6F64 = ((char*)(rv31_801D3D3C + ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12))) * 76))));
    fn_801D8D78((int)rv3_801D6ED4, (*(short*)((t_801D6F64) + 0x1be)), (*(short*)((t_801D6F64) + 0x1c0)), t_801D6F48, t_801D6F4C);
    if (rv27_801D6ED4 == ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12)))) goto L_801D6F98;
    rv3_801D6ED4 = (lbl_8027E258);
    rv3_801D6ED4 = (lbl_8027E258);
    rv3_801D6ED4 = ((rv3_801D6ED4 + 0x473));
    fn_801475FC((int)rv3_801D6ED4, 0x64);
L_801D6F98:
    rv3_801D6ED4 = (char*)((0x400 << 16));
    if ((((rv29_801D3D3C & (int)((rv3_801D6ED4 + 0x4))))) == 0) goto L_801D882C;
    rv3_801D6ED4 = (char*)0x0;
    rv27_801D6ED4 = ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12)));
    t_801D6FB8 = ((char*)(rv31_801D3D3C + ((rv27_801D6ED4 * 76))));
    *(unsigned short*)((t_801D6FB8) + 0x1b4) = (((int)((unsigned)(*(short*)((t_801D6FB8) + 0x1b4)) & 0xFFFFFFFDu)));
L_801D6FC8:
    *(unsigned char*)((char*)rv31_801D3D3C + 0x12) = ((*(unsigned char*)((char*)rv31_801D3D3C + 0x12)) + 0x1);
    if (((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12))) <= 0x4) goto L_801D6FE8;
    *(unsigned char*)((char*)rv31_801D3D3C + 0x12) = (int)rv3_801D6ED4;
L_801D6FE8:
    t_801D6FF0 = ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12))) * 76));
    if (((((int)((unsigned)(*(short*)((char*)rv31_801D3D3C + (t_801D6FF0 + 0x1B4))) & 0x4u)))) == 0) goto L_801D6FC8;
    t_801D7004 = ((char*)(rv31_801D3D3C + t_801D6FF0));
    rv3_801D6ED4 = (char*)(rv31_801D3D3C + 0x51A);
    t_801D7010 = 0x1;
    t_801D7014 = 0x0;
    *(unsigned short*)((t_801D7004) + 0x1b4) = (((int)((unsigned)(*(short*)((t_801D7004) + 0x1b4)) | 0x2u)));
    t_801D702C = ((char*)(rv31_801D3D3C + ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12))) * 76))));
    fn_801D8D78((int)rv3_801D6ED4, (*(short*)((t_801D702C) + 0x1be)), (*(short*)((t_801D702C) + 0x1c0)), t_801D7010, t_801D7014);
    if (rv27_801D6ED4 == ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12)))) goto L_801D882C;
    rv3_801D6ED4 = (lbl_8027E258);
    rv3_801D6ED4 = (lbl_8027E258);
    rv3_801D6ED4 = ((rv3_801D6ED4 + 0x473));
    fn_801475FC((int)rv3_801D6ED4, 0x64);
    goto L_801D882C;
L_801D7064:
    if ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x14)))) != 0) goto L_801D70B8;
    rv3_801D7064 = fn_801DC0CC(rv3_801D7064);
    if (((unsigned)rv3_801D7064 == (unsigned)0x0)) goto L_801D7088;
    fn_801DE350((fn_801DC0CC(rv3_801D7064)));
    goto L_801D708C;
L_801D7088:
    rv3_801D7064 = 0xFF;
L_801D708C:
    if (((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12))) != (((int)((unsigned)rv3_801D7064 & 0xFFu)))) goto L_801D70AC;
    *(int*)((char*)rv31_801D3D3C) = 0x200;
    goto L_801D882C;
L_801D70AC:
    *(int*)((char*)rv31_801D3D3C) = 0x203;
    goto L_801D882C;
L_801D70B8:
    *(int*)((char*)rv31_801D3D3C) = 0x1F7;
    goto L_801D882C;
L_801D70C4:
    fn_801E00EC((int)(&lbl_803682F0), rvself);
    *(int*)((char*)rv31_801D3D3C) = 0x201;
    goto L_801D882C;
L_801D70DC:
    if ((fn_800EB774()) != 0x0) goto L_801D70FC;
    t_801D70EC = (rv31_801D3D3C + 0x60);
    *(int*)((char*)rv31_801D3D3C) = 0x203;
    fn_801D8894(t_801D70EC);
    goto L_801D882C;
L_801D70FC:
    fn_801475FC((int)(lbl_8027E258 + 0x290), 0x64);
    fn_801DC150((int)(lbl_8027E258 + 0x488), 0x0, 0x0, 0x0, 0x0, 0x1, rvself);
    *(int*)((char*)rv31_801D3D3C) = 0x1F7;
    goto L_801D882C;
L_801D7144:
    fn_801DDBA8((rv31_801D3D3C + 0x330), (int)(lbl_8027E258 + 0x523), 0x0, 0x0, 0x0);
    fn_801E1018((int)(&lbl_803682F0), ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12))), rvself);
    *(int*)((char*)rv31_801D3D3C) = 0x208;
    goto L_801D882C;
L_801D7184:
    fn_801DE3C4((rv31_801D3D3C + 0x330));
    t_801D7190 = rvself;
    *(int*)((char*)rv31_801D3D3C) = 0x20A;
    fn_801DDDE8(0x5, t_801D7190);
    goto L_801D882C;
L_801D71A4:
    t_801D71A8 = fn_801D8E08((rv31_801D3D3C + 0x51A));
    *(int*)((char*)rv31_801D3D3C) = 0x20D;
    if ((fn_800EB774(t_801D71A8)) != 0x0) goto L_801D71F4;
    t_801D71D0 = ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12))) * 76));
    fn_801D8854(((rv31_801D3D3C + (t_801D71D0 + 0x1B4))), (int)(lbl_8027E258 + 0x52F), t_801D71D0);
    fn_801DDDE8(0x64, rvself);
    goto L_801D882C;
L_801D71F4:
    fn_801DDDE8(0x5, rvself);
    goto L_801D882C;
L_801D7204:
    t_801D7204 = fn_800EB774();
    if (t_801D7204 != 0x0) goto L_801D723C;
    if ((fn_801DBFF8(t_801D7204)) < 0x1) goto L_801D7230;
    t_801D7220 = 0x1F7;
    *(unsigned char*)((char*)rv31_801D3D3C + 0x12) = -1;
    *(int*)((char*)rv31_801D3D3C) = t_801D7220;
    goto L_801D882C;
L_801D7230:
    *(int*)((char*)rv31_801D3D3C) = 0x3B6;
    goto L_801D882C;
L_801D723C:
    fn_801475FC((int)(lbl_8027E258 + 0x290), 0x64);
    if ((fn_801DBFF8((fn_801DC150((int)(lbl_8027E258 + 0x544), 0x0, 0x0, 0x0, 0x0, 0x1, rvself)))) < 0x1) goto L_801D7298;
    t_801D7288 = 0x1F7;
    *(unsigned char*)((char*)rv31_801D3D3C + 0x12) = -1;
    *(int*)((char*)rv31_801D3D3C) = t_801D7288;
    goto L_801D882C;
L_801D7298:
    *(int*)((char*)rv31_801D3D3C) = 0x3B6;
    goto L_801D882C;
L_801D72A4:
    if (((((int)((unsigned)rv28_801D3D3C & 0x100u)))) == 0) goto L_801D882C;
    fn_801DE3C4((rv31_801D3D3C + 0x330));
    *(int*)((char*)rv31_801D3D3C) = 0x1F7;
    goto L_801D882C;
L_801D72C0:
    fn_801DBEA8(rv31_801D3D3C, 0x5);
    *(unsigned char*)((char*)rv31_801D3D3C + 0x12) = (fn_801DE358((int)lbl_80331FB8));
    rv24_801D72C0 = rv31_801D3D3C;
    rv25_801D72C0 = 0x0;
L_801D72E4:
    fn_801D8D58((rv24_801D72C0 + 0x1B4));
    fn_801D8C0C((rv24_801D72C0 + 0x1B4), rv25_801D72C0);
    rv25_801D72C0 = (rv25_801D72C0 + 0x1);
    rv24_801D72C0 = (rv24_801D72C0 + 0x4C);
    if (rv25_801D72C0 < 0x5) goto L_801D72E4;
    rv25_801D72C0 = 0x0;
    rv24_801D72C0 = rv31_801D3D3C;
L_801D7310:
    fn_801D88B8((rv24_801D72C0 + 0x1B4), rv31_801D3D3C, 0x0);
    rv25_801D72C0 = (rv25_801D72C0 + 0x1);
    rv24_801D72C0 = (rv24_801D72C0 + 0x4C);
    if (rv25_801D72C0 < 0x5) goto L_801D7310;
    t_801D7334 = 0x25D;
    t_801D7338 = rvself;
    t_801D733C = 0x14;
    t_801D7348 = ((char*)(rv31_801D3D3C + ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12))) * 76))));
    t_801D7350 = (((int)((unsigned)(*(short*)((t_801D7348) + 0x1b4)) | 0x2u)));
    *(unsigned short*)((t_801D7348) + 0x1b4) = t_801D7350;
    *(int*)((char*)rv31_801D3D3C) = t_801D7334;
    fn_801DDDE8(t_801D733C, t_801D7338, t_801D7350, (int)t_801D7348);
    goto L_801D882C;
L_801D7364:
    t_801D737C = ((char*)(rv31_801D3D3C + ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12))) * 76))));
    fn_801D8E18((rv31_801D3D3C + 0x51A), (*(short*)((t_801D737C) + 0x1be)), (*(short*)((t_801D737C) + 0x1c0)), 0x1, 0x0);
    *(int*)((char*)rv31_801D3D3C) = 0x25E;
L_801D7394:
    if (((((int)((unsigned)rv28_801D3D3C & 0x100u)))) == 0) goto L_801D73E4;
    t_801D73A4 = (lbl_8027E258);
    fn_801DC150((int)(t_801D73A4 + 0x552), 0x1, 0x1, 0x1, (int)(t_801D73A4 + 0x318), 0x0, rvself);
    *(int*)((char*)rv31_801D3D3C) = 0x262;
    fn_801475FC((int)(lbl_8027E258 + 0x2D4), 0x64);
    goto L_801D882C;
L_801D73E4:
    if (((((int)((unsigned)rv28_801D3D3C & 0x200u)))) == 0) goto L_801D740C;
    *(int*)((char*)rv31_801D3D3C) = 0x28A;
    fn_801475FC((int)(lbl_8027E258 + 0x2E4), 0x64);
    goto L_801D882C;
L_801D740C:
    if ((((rv29_801D3D3C & (((0x800 << 16)) + 0x8)))) == 0) goto L_801D74C0;
    rv27_801D740C = ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12)));
    t_801D7428 = ((char*)(rv31_801D3D3C + ((rv27_801D740C * 76))));
    *(unsigned short*)((t_801D7428) + 0x1b4) = (((int)((unsigned)(*(short*)((t_801D7428) + 0x1b4)) & 0xFFFFFFFDu)));
    *(unsigned char*)((char*)rv31_801D3D3C + 0x12) = (((*(unsigned char*)((char*)rv31_801D3D3C + 0x12)) - 0x1));
    if ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12)))) >= 0) goto L_801D7458;
    *(unsigned char*)((char*)rv31_801D3D3C + 0x12) = 0x4;
L_801D7458:
    t_801D745C = (rv31_801D3D3C + 0x51A);
    t_801D7460 = 0x1;
    t_801D7464 = 0x0;
    t_801D7470 = ((char*)(rv31_801D3D3C + ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12))) * 76))));
    *(unsigned short*)((t_801D7470) + 0x1b4) = (((int)((unsigned)(*(short*)((t_801D7470) + 0x1b4)) | 0x2u)));
    t_801D748C = ((char*)(rv31_801D3D3C + ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12))) * 76))));
    fn_801D8D78(t_801D745C, (*(short*)((t_801D748C) + 0x1be)), (*(short*)((t_801D748C) + 0x1c0)), t_801D7460, t_801D7464);
    if (rv27_801D740C == ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12)))) goto L_801D74C0;
    fn_801475FC((int)(lbl_8027E258 + 0x473), 0x64);
L_801D74C0:
    if ((((rv29_801D3D3C & (((0x400 << 16)) + 0x4)))) == 0) goto L_801D882C;
    rv27_801D740C = ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12)));
    t_801D74DC = ((char*)(rv31_801D3D3C + ((rv27_801D740C * 76))));
    *(unsigned short*)((t_801D74DC) + 0x1b4) = (((int)((unsigned)(*(short*)((t_801D74DC) + 0x1b4)) & 0xFFFFFFFDu)));
    *(unsigned char*)((char*)rv31_801D3D3C + 0x12) = ((*(unsigned char*)((char*)rv31_801D3D3C + 0x12)) + 0x1);
    if (((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12))) <= 0x4) goto L_801D7510;
    *(unsigned char*)((char*)rv31_801D3D3C + 0x12) = 0x0;
L_801D7510:
    t_801D7514 = (rv31_801D3D3C + 0x51A);
    t_801D7518 = 0x1;
    t_801D751C = 0x0;
    t_801D7528 = ((char*)(rv31_801D3D3C + ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12))) * 76))));
    *(unsigned short*)((t_801D7528) + 0x1b4) = (((int)((unsigned)(*(short*)((t_801D7528) + 0x1b4)) | 0x2u)));
    t_801D7544 = ((char*)(rv31_801D3D3C + ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12))) * 76))));
    fn_801D8D78(t_801D7514, (*(short*)((t_801D7544) + 0x1be)), (*(short*)((t_801D7544) + 0x1c0)), t_801D7518, t_801D751C);
    if (rv27_801D740C == ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12)))) goto L_801D882C;
    fn_801475FC((int)(lbl_8027E258 + 0x473), 0x64);
    goto L_801D882C;
L_801D757C:
    if ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x14)))) != 0) goto L_801D7594;
    *(int*)((char*)rv31_801D3D3C) = 0x267;
    goto L_801D882C;
L_801D7594:
    *(int*)((char*)rv31_801D3D3C) = 0x25D;
    goto L_801D882C;
L_801D75A0:
    fn_801E2014((int)(&lbl_803682F0), ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12))), rvself);
    fn_801DDBA8((rv31_801D3D3C + 0x330), (int)(lbl_8027E258 + 0x4AB), 0x0, 0x0, 0x0);
    *(int*)((char*)rv31_801D3D3C) = 0x268;
    goto L_801D882C;
L_801D75E0:
    t_801D75E0 = fn_800EB774();
    if (t_801D75E0 == 0x0) goto L_801D75FC;
    if (t_801D75E0 >= 0x0) goto L_801D7650;
    if (t_801D75E0 == -0x40) goto L_801D7608;
    goto L_801D7650;
L_801D75FC:
    *(int*)((char*)rv31_801D3D3C) = 0x269;
    goto L_801D882C;
L_801D7608:
    fn_801475FC((int)(lbl_8027E258 + 0x290), 0x64);
    fn_801DC150((int)(lbl_8027E258 + 0x417), 0x0, 0x0, 0x0, 0x0, 0x1, rvself);
    *(int*)((char*)rv31_801D3D3C) = 0x25D;
    goto L_801D882C;
L_801D7650:
    fn_801475FC((int)(lbl_8027E258 + 0x290), 0x64);
    fn_801DC150((int)(lbl_8027E258 + 0x4B5), 0x0, 0x0, 0x0, 0x0, 0x1, rvself);
    *(int*)((char*)rv31_801D3D3C) = 0x25D;
    goto L_801D882C;
L_801D7698:
    *(int*)((char*)rv31_801D3D3C) = 0x26A;
    goto L_801D882C;
L_801D76A4:
    fn_801DE3C4((rv31_801D3D3C + 0x330));
    t_801D76B0 = rvself;
    *(int*)((char*)rv31_801D3D3C) = 0x26C;
    fn_801DDDE8(0x5, t_801D76B0);
    goto L_801D882C;
L_801D76C4:
    t_801D76D4 = ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12))) * 76));
    fn_801D8854(((rv31_801D3D3C + (t_801D76D4 + 0x1B4))), (int)(lbl_8027E258 + 0x4C1), t_801D76D4);
    t_801D76EC = rvself;
    *(int*)((char*)rv31_801D3D3C) = 0x28A;
    fn_801DDDE8(0x64, t_801D76EC);
    goto L_801D882C;
L_801D7700:
    fn_8008A290(0x3, 0xFA);
    fn_801E2594((int)(&lbl_803682F0));
    fn_8000C188(rvself);
    goto L_801D882C;
L_801D7720:
    rv25_801D7720 = 0x0;
    rv24_801D7720 = rv31_801D3D3C;
L_801D7728:
    fn_801D8D68((rv24_801D7720 + 0x7C));
    rv25_801D7720 = (rv25_801D7720 + 0x1);
    rv24_801D7720 = (rv24_801D7720 + 0x34);
    if (rv25_801D7720 < 0x6) goto L_801D7728;
    rv25_801D7720 = 0x0;
    rv24_801D7720 = rv31_801D3D3C;
L_801D7748:
    fn_801D8D58((rv24_801D7720 + 0x1B4));
    rv25_801D7720 = (rv25_801D7720 + 0x1);
    rv24_801D7720 = (rv24_801D7720 + 0x4C);
    if (rv25_801D7720 < 0x5) goto L_801D7748;
    rv24_801D7720 = 0x0;
    *(unsigned char*)((char*)rv31_801D3D3C + 0x15) = rv24_801D7720;
L_801D7768:
    if (((unsigned)(fn_801DC070(rv24_801D7720)) == (unsigned)0x0)) goto L_801D77A4;
    t_801D7780 = ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x15)));
    fn_801D8C64(((rv31_801D3D3C + (((t_801D7780 * 52)) + 0x7C))), t_801D7780, 0x8);
    *(unsigned char*)((char*)rv31_801D3D3C + 0x15) = ((*(unsigned char*)((char*)rv31_801D3D3C + 0x15)) + 0x1);
    goto L_801D77B0;
L_801D77A4:
    rv24_801D7720 = (rv24_801D7720 + 0x1);
    if (rv24_801D7720 < 0x5) goto L_801D7768;
L_801D77B0:
    if (((((int)((unsigned)(fn_801E33F4((int)lbl_80331FB8)) & 0xFFu)))) == 0) goto L_801D7864;
    t_801D77CC = ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x15)));
    fn_801D8C64(((rv31_801D3D3C + (((t_801D77CC * 52)) + 0x7C))), t_801D77CC, 0x9);
    t_801D77E4 = 0x7;
    *(unsigned char*)((char*)rv31_801D3D3C + 0x15) = ((*(unsigned char*)((char*)rv31_801D3D3C + 0x15)) + 0x1);
    t_801D77F4 = ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x15)));
    fn_801D8C64(((rv31_801D3D3C + (((t_801D77F4 * 52)) + 0x7C))), t_801D77F4, t_801D77E4);
    t_801D780C = 0xA;
    *(unsigned char*)((char*)rv31_801D3D3C + 0x15) = ((*(unsigned char*)((char*)rv31_801D3D3C + 0x15)) + 0x1);
    t_801D781C = ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x15)));
    fn_801D8C64(((rv31_801D3D3C + (((t_801D781C * 52)) + 0x7C))), t_801D781C, t_801D780C);
    t_801D7834 = 0xB;
    *(unsigned char*)((char*)rv31_801D3D3C + 0x15) = ((*(unsigned char*)((char*)rv31_801D3D3C + 0x15)) + 0x1);
    t_801D7844 = ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x15)));
    fn_801D8C64(((rv31_801D3D3C + (((t_801D7844 * 52)) + 0x7C))), t_801D7844, t_801D7834);
    *(unsigned char*)((char*)rv31_801D3D3C + 0x15) = ((*(unsigned char*)((char*)rv31_801D3D3C + 0x15)) + 0x1);
L_801D7864:
    if ((lbl_803682E0) >= 0x0) goto L_801D7878;
    lbl_803682E0 = 0x0;
L_801D7878:
    t_801D7880 = ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x15)));
    if ((lbl_803682E0) <= t_801D7880) goto L_801D7894;
    lbl_803682E0 = ((t_801D7880 - 0x1));
L_801D7894:
    t_801D7898 = 0x2C1;
    t_801D789C = 0x0;
    t_801D78A0 = rvself;
    *(unsigned char*)((char*)rv31_801D3D3C + 0x12) = (lbl_803682E0);
    t_801D78A8 = 0xF;
    t_801D78B8 = ((char*)(rv31_801D3D3C + ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12))) * 52))));
    t_801D78C0 = (((int)((unsigned)(*(short*)((t_801D78B8) + 0x7c)) | 0x2u)));
    *(unsigned short*)((t_801D78B8) + 0x7c) = t_801D78C0;
    *(int*)((char*)rv31_801D3D3C) = t_801D7898;
    *(int*)((char*)rv31_801D3D3C + 0x4) = t_801D789C;
    fn_801DDDE8(t_801D78A8, t_801D78A0, t_801D7898, t_801D78C0, (int)t_801D78B8);
    goto L_801D882C;
L_801D78D8:
    t_801D78F0 = ((char*)(rv31_801D3D3C + ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12))) * 52))));
    fn_801D8E18((rv31_801D3D3C + 0x51A), (*(short*)((t_801D78F0) + 0x88)), (*(short*)((t_801D78F0) + 0x8a)), 0x1, 0x0);
    *(int*)((char*)rv31_801D3D3C) = 0x2C6;
L_801D7908:
    rv0_801D3D3C = (((int)((unsigned)rv28_801D3D3C & 0x100u)));
    if ((rv0_801D3D3C) == 0) goto L_801D79A0;
    rv0_801D3D3C = (*(unsigned char*)((char*)rv31_801D3D3C + 0x12));
    rv0_801D3D3C = ((int)(signed char)rv0_801D3D3C);
    rv0_801D3D3C = ((rv0_801D3D3C * 52));
    rv0_801D3D3C = (*(short*)(((char*)(rv31_801D3D3C + rv0_801D3D3C)) + 0x84));
    if (rv0_801D3D3C == 0x9) goto L_801D795C;
    if (rv0_801D3D3C >= 0x9) goto L_801D7940;
    if (rv0_801D3D3C == 0x7) goto L_801D7968;
    if (rv0_801D3D3C >= 0x7) goto L_801D7950;
    goto L_801D7988;
L_801D7940:
    if (rv0_801D3D3C == 0xb) goto L_801D7980;
    if (rv0_801D3D3C >= 0xb) goto L_801D7988;
    goto L_801D7974;
L_801D7950:
    *(int*)((char*)rv31_801D3D3C) = 0x320;
    goto L_801D7988;
L_801D795C:
    *(int*)((char*)rv31_801D3D3C) = 0x2E4;
    goto L_801D7988;
L_801D7968:
    *(int*)((char*)rv31_801D3D3C) = 0x2D0;
    goto L_801D7988;
L_801D7974:
    *(int*)((char*)rv31_801D3D3C) = 0x2EE;
    goto L_801D7988;
L_801D7980:
    *(int*)((char*)rv31_801D3D3C) = 0x2F8;
L_801D7988:
    fn_801475FC((int)(lbl_8027E258 + 0x2D4), 0x64);
    goto L_801D882C;
L_801D79A0:
    if (((((int)((unsigned)rv28_801D3D3C & 0x200u)))) == 0) goto L_801D79C8;
    *(int*)((char*)rv31_801D3D3C) = 0x3A2;
    fn_801475FC((int)(lbl_8027E258 + 0x2E4), 0x64);
    goto L_801D882C;
L_801D79C8:
    if ((((rv29_801D3D3C & (((0x800 << 16)) + 0x8)))) == 0) goto L_801D7A8C;
    rv27_801D79C8 = ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12)));
    t_801D79E4 = ((char*)(rv31_801D3D3C + ((rv27_801D79C8 * 52))));
    *(unsigned short*)((t_801D79E4) + 0x7c) = (((int)((unsigned)(*(short*)((t_801D79E4) + 0x7c)) & 0xFFFFFFFDu)));
    *(unsigned char*)((char*)rv31_801D3D3C + 0x12) = (((*(unsigned char*)((char*)rv31_801D3D3C + 0x12)) - 0x1));
    if ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12)))) >= 0) goto L_801D7A18;
    *(unsigned char*)((char*)rv31_801D3D3C + 0x12) = (((*(unsigned char*)((char*)rv31_801D3D3C + 0x15)) - 0x1));
L_801D7A18:
    t_801D7A1C = (rv31_801D3D3C + 0x51A);
    t_801D7A20 = 0x1;
    t_801D7A24 = 0x0;
    t_801D7A30 = ((char*)(rv31_801D3D3C + ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12))) * 52))));
    *(unsigned short*)((t_801D7A30) + 0x7c) = (((int)((unsigned)(*(short*)((t_801D7A30) + 0x7c)) | 0x2u)));
    t_801D7A4C = ((char*)(rv31_801D3D3C + ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12))) * 52))));
    fn_801D8D78(t_801D7A1C, (*(short*)((t_801D7A4C) + 0x88)), (*(short*)((t_801D7A4C) + 0x8a)), t_801D7A20, t_801D7A24);
    if (rv27_801D79C8 == ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12)))) goto L_801D7A80;
    fn_801475FC((int)(lbl_8027E258 + 0x446), 0x64);
L_801D7A80:
    lbl_803682E0 = ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12)));
L_801D7A8C:
    if ((((rv29_801D3D3C & (((0x400 << 16)) + 0x4)))) == 0) goto L_801D882C;
    rv27_801D79C8 = ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12)));
    t_801D7AA8 = ((char*)(rv31_801D3D3C + ((rv27_801D79C8 * 52))));
    *(unsigned short*)((t_801D7AA8) + 0x7c) = (((int)((unsigned)(*(short*)((t_801D7AA8) + 0x7c)) & 0xFFFFFFFDu)));
    *(unsigned char*)((char*)rv31_801D3D3C + 0x12) = ((*(unsigned char*)((char*)rv31_801D3D3C + 0x12)) + 0x1);
    if (((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12))) <= ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x15))) - 0x1))) goto L_801D7AE8;
    *(unsigned char*)((char*)rv31_801D3D3C + 0x12) = 0x0;
L_801D7AE8:
    t_801D7AEC = (rv31_801D3D3C + 0x51A);
    t_801D7AF0 = 0x1;
    t_801D7AF4 = 0x0;
    t_801D7B00 = ((char*)(rv31_801D3D3C + ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12))) * 52))));
    *(unsigned short*)((t_801D7B00) + 0x7c) = (((int)((unsigned)(*(short*)((t_801D7B00) + 0x7c)) | 0x2u)));
    t_801D7B1C = ((char*)(rv31_801D3D3C + ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12))) * 52))));
    fn_801D8D78(t_801D7AEC, (*(short*)((t_801D7B1C) + 0x88)), (*(short*)((t_801D7B1C) + 0x8a)), t_801D7AF0, t_801D7AF4);
    if (rv27_801D79C8 == ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12)))) goto L_801D7B50;
    fn_801475FC((int)(lbl_8027E258 + 0x446), 0x64);
L_801D7B50:
    lbl_803682E0 = ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x12)));
    goto L_801D882C;
L_801D7B60:
    fn_8008A290(0x3, 0xFA);
    *(int*)((char*)rv31_801D3D3C) = 0x2D5;
L_801D7B74:
    fn_80006220(0x21);
    fn_8000C188(rvself);
    fn_801E2594((int)(&lbl_803682F0));
    goto L_801D882C;
L_801D7B90:
    fn_8008A290(0x3, 0xFA);
    *(int*)((char*)rv31_801D3D3C) = 0x2E9;
L_801D7BA4:
    fn_80006220(0x23);
    fn_8000C188(rvself);
    fn_801E2594((int)(&lbl_803682F0));
    goto L_801D882C;
L_801D7BC0:
    fn_8008A290(0x3, 0xFA);
    *(int*)((char*)rv31_801D3D3C) = 0x2F3;
L_801D7BD4:
    fn_80006220(0x22);
    fn_8000C188(rvself);
    fn_801E2594((int)(&lbl_803682F0));
    goto L_801D882C;
L_801D7BF0:
    fn_8008A290(0x3, 0xFA);
    *(int*)((char*)rv31_801D3D3C) = 0x2FD;
L_801D7C04:
    fn_80006220(0x25);
    fn_8000C188(rvself);
    fn_801E2594((int)(&lbl_803682F0));
    goto L_801D882C;
L_801D7C20:
    rv5_801D7C20 = 0x0;
    goto L_801D7C3C;
L_801D7C30:
    *(unsigned short*)((char*)rv4_801D7C30 + 0x7e) = rv3_801D7C30;
    rv5_801D7C20 = (rv5_801D7C20 + 0x1);
L_801D7C3C:
    if (rv5_801D7C20 < ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x15)))) goto L_801D7C30;
    rv3_801D7C30 = (rv31_801D3D3C + 0x51A);
    fn_801D8E08(rv3_801D7C30, rv4_801D7C30, rv5_801D7C20);
    rv3_801D7C30 = (rv31_801D3D3C + 0x52E);
    fn_801D8E08(rv3_801D7C30, rv4_801D7C30, rv5_801D7C20);
    rv4_801D7C30 = rvself;
    *(int*)((char*)rv31_801D3D3C) = 0x321;
    rv3_801D7C30 = 0xF;
    fn_801DDDE8(rv3_801D7C30, rv4_801D7C30, rv5_801D7C20);
    goto L_801D882C;
L_801D7C74:
    fn_801DBEA8(rv31_801D3D3C, 0x8);
    rv24_801D7C74 = rv31_801D3D3C;
    *(unsigned char*)((char*)rv31_801D3D3C + 0x13) = -1;
    rv25_801D7C74 = 0x0;
L_801D7C90:
    fn_801D8D58((rv24_801D7C74 + 0x1B4));
    fn_801D8C0C((rv24_801D7C74 + 0x1B4), rv25_801D7C74);
    rv25_801D7C74 = (rv25_801D7C74 + 0x1);
    rv24_801D7C74 = (rv24_801D7C74 + 0x4C);
    if (rv25_801D7C74 < 0x5) goto L_801D7C90;
    rv25_801D7C74 = 0x0;
    rv24_801D7C74 = rv31_801D3D3C;
L_801D7CBC:
    fn_801D88B8((rv24_801D7C74 + 0x1B4), rv31_801D3D3C, 0x0);
    if (((((int)((unsigned)(*(short*)((char*)rv24_801D7C74 + 0x1b4)) & 0x4u)))) == 0) goto L_801D7CFC;
    if (((((int)((unsigned)(fn_801D8840((rv24_801D7C74 + 0x1B4))) & 0xFFu)))) == 0) goto L_801D7CFC;
    if (((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x13))) != -0x1) goto L_801D7CFC;
    *(unsigned char*)((char*)rv31_801D3D3C + 0x13) = rv25_801D7C74;
L_801D7CFC:
    rv25_801D7C74 = (rv25_801D7C74 + 0x1);
    rv24_801D7C74 = (rv24_801D7C74 + 0x4C);
    if (rv25_801D7C74 < 0x5) goto L_801D7CBC;
    t_801D7D10 = 0x325;
    t_801D7D14 = rvself;
    t_801D7D18 = 0x14;
    t_801D7D24 = ((char*)(rv31_801D3D3C + ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x13))) * 76))));
    t_801D7D2C = (((int)((unsigned)(*(short*)((t_801D7D24) + 0x1b4)) | 0x2u)));
    *(unsigned short*)((t_801D7D24) + 0x1b4) = t_801D7D2C;
    *(int*)((char*)rv31_801D3D3C) = t_801D7D10;
    fn_801DDDE8(t_801D7D18, t_801D7D14, t_801D7D2C, (int)t_801D7D24);
    goto L_801D882C;
L_801D7D40:
    t_801D7D58 = ((char*)(rv31_801D3D3C + ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x13))) * 76))));
    fn_801D8E18((rv31_801D3D3C + 0x51A), (*(short*)((t_801D7D58) + 0x1be)), (*(short*)((t_801D7D58) + 0x1c0)), 0x1, 0x0);
    *(int*)((char*)rv31_801D3D3C) = 0x326;
L_801D7D70:
    if (((((int)((unsigned)rv28_801D3D3C & 0x100u)))) == 0) goto L_801D7DEC;
    if (((unsigned)(fn_801DC0CC()) == (unsigned)0x0)) goto L_801D7DCC;
    t_801D7D8C = (lbl_8027E258);
    fn_801DC150((int)(t_801D7D8C + 0x462), 0x1, 0x1, 0x1, (int)(t_801D7D8C + 0x318), 0x0, rvself);
    *(int*)((char*)rv31_801D3D3C) = 0x32A;
    fn_801475FC((int)(lbl_8027E258 + 0x2D4), 0x64);
    goto L_801D882C;
L_801D7DCC:
    *(int*)((char*)rv31_801D3D3C) = 0x32F;
    fn_801475FC((int)(lbl_8027E258 + 0x318), 0x64);
    goto L_801D882C;
L_801D7DEC:
    if (((((int)((unsigned)rv28_801D3D3C & 0x200u)))) == 0) goto L_801D7E14;
    *(int*)((char*)rv31_801D3D3C) = 0x352;
    fn_801475FC((int)(lbl_8027E258 + 0x2E4), 0x64);
    goto L_801D882C;
L_801D7E14:
    if ((((rv29_801D3D3C & (((0x800 << 16)) + 0x8)))) == 0) goto L_801D7EF4;
    rv24_801D7E14 = 0x4;
    rv27_801D7E14 = ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x13)));
    t_801D7E34 = ((char*)(rv31_801D3D3C + ((rv27_801D7E14 * 76))));
    *(unsigned short*)((t_801D7E34) + 0x1b4) = (((int)((unsigned)(*(short*)((t_801D7E34) + 0x1b4)) & 0xFFFFFFFDu)));
L_801D7E44:
    *(unsigned char*)((char*)rv31_801D3D3C + 0x13) = (((*(unsigned char*)((char*)rv31_801D3D3C + 0x13)) - 0x1));
    if ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x13)))) >= 0) goto L_801D7E60;
    *(unsigned char*)((char*)rv31_801D3D3C + 0x13) = rv24_801D7E14;
L_801D7E60:
    t_801D7E6C = ((char*)(rv31_801D3D3C + ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x13))) * 76))));
    if (((((int)((unsigned)(*(short*)((t_801D7E6C) + 0x1b4)) & 0x4u)))) == 0) goto L_801D7E44;
    if (((((int)((unsigned)(fn_801D8840((int)(t_801D7E6C + 0x1B4))) & 0xFFu)))) == 0) goto L_801D7E44;
    t_801D7E90 = (rv31_801D3D3C + 0x51A);
    t_801D7E94 = 0x1;
    t_801D7E98 = 0x0;
    t_801D7EA4 = ((char*)(rv31_801D3D3C + ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x13))) * 76))));
    *(unsigned short*)((t_801D7EA4) + 0x1b4) = (((int)((unsigned)(*(short*)((t_801D7EA4) + 0x1b4)) | 0x2u)));
    t_801D7EC0 = ((char*)(rv31_801D3D3C + ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x13))) * 76))));
    fn_801D8D78(t_801D7E90, (*(short*)((t_801D7EC0) + 0x1be)), (*(short*)((t_801D7EC0) + 0x1c0)), t_801D7E94, t_801D7E98);
    if (rv27_801D7E14 == ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x13)))) goto L_801D7EF4;
    fn_801475FC((int)(lbl_8027E258 + 0x473), 0x64);
L_801D7EF4:
    if ((((rv29_801D3D3C & (((0x400 << 16)) + 0x4)))) == 0) goto L_801D882C;
    rv24_801D7E14 = 0x0;
    rv27_801D7E14 = ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x13)));
    t_801D7F14 = ((char*)(rv31_801D3D3C + ((rv27_801D7E14 * 76))));
    *(unsigned short*)((t_801D7F14) + 0x1b4) = (((int)((unsigned)(*(short*)((t_801D7F14) + 0x1b4)) & 0xFFFFFFFDu)));
L_801D7F24:
    *(unsigned char*)((char*)rv31_801D3D3C + 0x13) = ((*(unsigned char*)((char*)rv31_801D3D3C + 0x13)) + 0x1);
    if (((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x13))) <= 0x4) goto L_801D7F44;
    *(unsigned char*)((char*)rv31_801D3D3C + 0x13) = rv24_801D7E14;
L_801D7F44:
    t_801D7F50 = ((char*)(rv31_801D3D3C + ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x13))) * 76))));
    if (((((int)((unsigned)(*(short*)((t_801D7F50) + 0x1b4)) & 0x4u)))) == 0) goto L_801D7F24;
    if (((((int)((unsigned)(fn_801D8840((int)(t_801D7F50 + 0x1B4))) & 0xFFu)))) == 0) goto L_801D7F24;
    t_801D7F74 = (rv31_801D3D3C + 0x51A);
    t_801D7F78 = 0x1;
    t_801D7F7C = 0x0;
    t_801D7F88 = ((char*)(rv31_801D3D3C + ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x13))) * 76))));
    *(unsigned short*)((t_801D7F88) + 0x1b4) = (((int)((unsigned)(*(short*)((t_801D7F88) + 0x1b4)) | 0x2u)));
    t_801D7FA4 = ((char*)(rv31_801D3D3C + ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x13))) * 76))));
    fn_801D8D78(t_801D7F74, (*(short*)((t_801D7FA4) + 0x1be)), (*(short*)((t_801D7FA4) + 0x1c0)), t_801D7F78, t_801D7F7C);
    if (rv27_801D7E14 == ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x13)))) goto L_801D882C;
    fn_801475FC((int)(lbl_8027E258 + 0x473), 0x64);
    goto L_801D882C;
L_801D7FDC:
    if ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x14)))) != 0) goto L_801D8000;
    fn_801E00EC((int)(&lbl_803682F0), rvself);
    *(int*)((char*)rv31_801D3D3C) = 0x32D;
    goto L_801D882C;
L_801D8000:
    *(int*)((char*)rv31_801D3D3C) = 0x325;
    goto L_801D882C;
L_801D800C:
    if ((fn_800EB774()) != 0x0) goto L_801D802C;
    t_801D801C = (rv31_801D3D3C + 0x60);
    *(int*)((char*)rv31_801D3D3C) = 0x32F;
    fn_801D8894(t_801D801C);
    goto L_801D882C;
L_801D802C:
    fn_801475FC((int)(lbl_8027E258 + 0x290), 0x64);
    fn_801DC150((int)(lbl_8027E258 + 0x488), 0x0, 0x0, 0x0, 0x0, 0x1, rvself);
    *(int*)((char*)rv31_801D3D3C) = 0x325;
    goto L_801D882C;
L_801D8074:
    fn_801E21EC((int)(&lbl_803682F0), ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x13))));
    t_801D8088 = rvself;
    *(int*)((char*)rv31_801D3D3C) = 0x334;
    fn_801DDDE8(0xA, t_801D8088);
    goto L_801D882C;
L_801D809C:
    if ((fn_800EB774()) != 0x0) goto L_801D80D0;
    fn_8008A290(0x3, 0xFA);
    fn_80006220(0x1E);
    fn_8000C188(rvself);
    fn_801E2594((int)(&lbl_803682F0));
    goto L_801D882C;
L_801D80D0:
    fn_801475FC((int)(lbl_8027E258 + 0x290), 0x64);
    fn_801DC150((int)(lbl_8027E258 + 0x4DF), 0x0, 0x0, 0x0, 0x0, 0x1, rvself);
    *(int*)((char*)rv31_801D3D3C) = 0x325;
    goto L_801D882C;
L_801D8118:
    t_801D811C = 0xC8;
    *(unsigned short*)((char*)rv31_801D3D3C + 0x7e) = 0x190;
    t_801D8124 = (rv31_801D3D3C + 0x51A);
    *(unsigned short*)((char*)rv31_801D3D3C + 0x1b6) = t_801D811C;
    *(unsigned short*)((char*)rv31_801D3D3C + 0x202) = t_801D811C;
    *(unsigned short*)((char*)rv31_801D3D3C + 0x24e) = t_801D811C;
    *(unsigned short*)((char*)rv31_801D3D3C + 0x29a) = t_801D811C;
    *(unsigned short*)((char*)rv31_801D3D3C + 0x2e6) = t_801D811C;
    fn_801D8E08(t_801D8124);
    fn_801D8E08((rv31_801D3D3C + 0x52E));
    t_801D814C = rvself;
    *(int*)((char*)rv31_801D3D3C) = 0x357;
    fn_801DDDE8(0x14, t_801D814C);
L_801D815C:
    *(int*)((char*)rv31_801D3D3C) = 0x2BC;
    goto L_801D882C;
L_801D8168:
    rv5_801D8168 = 0x0;
    goto L_801D8184;
L_801D8178:
    *(unsigned short*)((char*)rv4_801D8178 + 0x7e) = rv3_801D8178;
    rv5_801D8168 = (rv5_801D8168 + 0x1);
L_801D8184:
    if (rv5_801D8168 < ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x15)))) goto L_801D8178;
    rv3_801D8178 = (rv31_801D3D3C + 0x51A);
    fn_801D8E08(rv3_801D8178, rv4_801D8178, rv5_801D8168);
    rv3_801D8178 = (rv31_801D3D3C + 0x52E);
    fn_801D8E08(rv3_801D8178, rv4_801D8178, rv5_801D8168);
    rv3_801D8178 = 0x3;
    rv4_801D8178 = 0xFA;
    fn_8008A290(rv3_801D8178, rv4_801D8178, rv5_801D8168);
    *(int*)((char*)rv31_801D3D3C) = 0x389;
L_801D81B8:
    fn_80006220(0x1B);
    fn_8000C188(rvself);
    fn_801E2594((int)(&lbl_803682F0));
    goto L_801D882C;
L_801D81D4:
    rv5_801D81D4 = 0x0;
    goto L_801D81F0;
L_801D81E4:
    *(unsigned short*)((char*)rv4_801D81E4 + 0x7e) = rv3_801D81E4;
    rv5_801D81D4 = (rv5_801D81D4 + 0x1);
L_801D81F0:
    if (rv5_801D81D4 < ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x15)))) goto L_801D81E4;
    rv3_801D81E4 = (rv31_801D3D3C + 0x51A);
    fn_801D8E08(rv3_801D81E4, rv4_801D81E4, rv5_801D81D4);
    rv3_801D81E4 = (rv31_801D3D3C + 0x52E);
    fn_801D8E08(rv3_801D81E4, rv4_801D81E4, rv5_801D81D4);
    rv4_801D81E4 = rvself;
    *(int*)((char*)rv31_801D3D3C) = 0x3A7;
    rv3_801D81E4 = 0x1E;
    fn_801DDDE8(rv3_801D81E4, rv4_801D81E4, rv5_801D81D4);
L_801D8224:
    *(int*)((char*)rv31_801D3D3C) = 0x0;
    goto L_801D882C;
L_801D8230:
    t_801D8234 = 0xC8;
    *(unsigned short*)((char*)rv31_801D3D3C + 0x7e) = 0x190;
    t_801D823C = (rv31_801D3D3C + 0x51A);
    *(unsigned short*)((char*)rv31_801D3D3C + 0x1b6) = t_801D8234;
    *(unsigned short*)((char*)rv31_801D3D3C + 0x202) = t_801D8234;
    *(unsigned short*)((char*)rv31_801D3D3C + 0x24e) = t_801D8234;
    *(unsigned short*)((char*)rv31_801D3D3C + 0x29a) = t_801D8234;
    *(unsigned short*)((char*)rv31_801D3D3C + 0x2e6) = t_801D8234;
    fn_801D8E08(t_801D823C);
    fn_801D8E08((rv31_801D3D3C + 0x52E));
    t_801D8264 = rvself;
    *(int*)((char*)rv31_801D3D3C) = 0x3BB;
    fn_801DDDE8(0x14, t_801D8264);
L_801D8274:
    *(int*)((char*)rv31_801D3D3C) = 0x0;
    goto L_801D882C;
L_801D8280:
    rv5_801D8280 = 0x0;
    goto L_801D829C;
L_801D8290:
    *(unsigned short*)((char*)rv4_801D8290 + 0x7e) = rv3_801D8290;
    rv5_801D8280 = (rv5_801D8280 + 0x1);
L_801D829C:
    if (rv5_801D8280 < ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x15)))) goto L_801D8290;
    rv3_801D8290 = (rv31_801D3D3C + 0x51A);
    fn_801D8E08(rv3_801D8290, rv4_801D8290, rv5_801D8280);
    rv3_801D8290 = (rv31_801D3D3C + 0x52E);
    fn_801D8E08(rv3_801D8290, rv4_801D8290, rv5_801D8280);
    rv4_801D8290 = rvself;
    *(int*)((char*)rv31_801D3D3C) = 0x3E3;
    rv3_801D8290 = 0xF;
    fn_801DDDE8(rv3_801D8290, rv4_801D8290, rv5_801D8280);
    goto L_801D882C;
L_801D82D4:
    t_801D82E4 = (*(short*)(((char*)(rv31_801D3D3C + ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x11))) * 52)))) + 0x84));
    switch ((unsigned)t_801D82E4) { case 0: goto L_801D8308; case 1: goto L_801D8314; case 2: goto L_801D8320; case 3: goto L_801D832C; case 4: goto L_801D8338; case 5: goto L_801D882C; case 6: goto L_801D8344; default: goto L_801D882C; }
L_801D8308:
    *(int*)((char*)rv31_801D3D3C) = 0x64;
    goto L_801D882C;
L_801D8314:
    *(int*)((char*)rv31_801D3D3C) = 0xC8;
    goto L_801D882C;
L_801D8320:
    *(int*)((char*)rv31_801D3D3C) = 0x12C;
    goto L_801D882C;
L_801D832C:
    *(int*)((char*)rv31_801D3D3C) = 0x190;
    goto L_801D882C;
L_801D8338:
    *(int*)((char*)rv31_801D3D3C) = 0x1F4;
    goto L_801D882C;
L_801D8344:
    *(int*)((char*)rv31_801D3D3C) = 0x2BC;
    goto L_801D882C;
L_801D8350:
    *(int*)((char*)rv31_801D3D3C) = 0x3ED;
    fn_801DDBA8((rv31_801D3D3C + 0x330), (fn_8000E0E4((int)(lbl_8027E258 + 0x561))), 0x1, 0x0, 0x3);
    t_801D8384 = (rv31_801D3D3C + 0x330);
    *(unsigned char*)((char*)rv31_801D3D3C + 0x14) = 0x0;
    fn_801DE3BC(t_801D8384, ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x14))));
    fn_801D8E18((rv31_801D3D3C + 0x52E), (*(short*)((char*)rv31_801D3D3C + 0x33e)), (*(short*)((char*)rv31_801D3D3C + 0x340)), 0x0, 0x1);
    goto L_801D882C;
L_801D83B4:
    rv27_801D83B4 = (*(unsigned char*)((char*)rv31_801D3D3C + 0x14));
    rv0_801D3D3C = (((int)((unsigned)rv28_801D3D3C & 0x100u)));
    rv26_801D83B4 = 0x0;
    rv27_801D83B4 = ((int)(signed char)rv27_801D83B4);
    if ((rv0_801D3D3C) == 0) goto L_801D849C;
    fn_801475FC((int)(lbl_8027E258 + 0x2D4), 0x64);
    rv0_801D3D3C = (*(unsigned char*)((char*)rv31_801D3D3C + 0x14));
    rv0_801D3D3C = ((int)(signed char)rv0_801D3D3C);
    if (rv0_801D3D3C == 0x2) goto L_801D8424;
    if (rv0_801D3D3C >= 0x2) goto L_801D8400;
    if (rv0_801D3D3C == 0x0) goto L_801D840C;
    if (rv0_801D3D3C >= 0x0) goto L_801D8418;
    goto L_801D8438;
L_801D8400:
    if (rv0_801D3D3C >= 0x4) goto L_801D8438;
    goto L_801D8430;
L_801D840C:
    lbl_803682E8 = 0x1;
    goto L_801D8438;
L_801D8418:
    lbl_803682E8 = 0xA;
    goto L_801D8438;
L_801D8424:
    lbl_803682E8 = 0xE;
    goto L_801D8438;
L_801D8430:
    lbl_803682E8 = 0x11;
L_801D8438:
    *(int*)((char*)rv31_801D3D3C) = 0x3F2;
    fn_801DDBA8((rv31_801D3D3C + 0x330), (fn_8000E0E4((int)(lbl_8027E258 + 0x307))), 0x1, 0x0, 0x1);
    t_801D846C = (rv31_801D3D3C + 0x330);
    *(unsigned char*)((char*)rv31_801D3D3C + 0x14) = 0x0;
    fn_801DE3BC(t_801D846C, ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x14))));
    fn_801D8E18((rv31_801D3D3C + 0x52E), (*(short*)((char*)rv31_801D3D3C + 0x33e)), (*(short*)((char*)rv31_801D3D3C + 0x340)), 0x0, 0x1);
    goto L_801D882C;
L_801D849C:
    if (((((int)((unsigned)rv28_801D3D3C & 0x200u)))) == 0) goto L_801D84E8;
    fn_801475FC((int)(lbl_8027E258 + 0x2E4), 0x64);
    fn_8008A290(0x3, 0xFA);
    if (((unsigned)(*(unsigned char*)((char*)rv31_801D3D3C + 0x10)) == (unsigned)0x1)) goto L_801D84D8;
    fn_80006220(0x1B);
L_801D84D8:
    fn_8000C188(rvself);
    fn_801E2594((int)(&lbl_803682F0));
L_801D84E8:
    if ((((rv29_801D3D3C & (((0x100 << 16)) + 0x1)))) == 0) goto L_801D852C;
    *(unsigned char*)((char*)rv31_801D3D3C + 0x14) = (((*(unsigned char*)((char*)rv31_801D3D3C + 0x14)) - 0x1));
    if ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x14)))) >= 0) goto L_801D8518;
    *(unsigned char*)((char*)rv31_801D3D3C + 0x14) = 0x0;
L_801D8518:
    if (rv27_801D83B4 == ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x14)))) goto L_801D852C;
    rv26_801D83B4 = 0x1;
L_801D852C:
    if ((((rv29_801D3D3C & (((0x200 << 16)) + 0x2)))) == 0) goto L_801D8574;
    *(unsigned char*)((char*)rv31_801D3D3C + 0x14) = ((*(unsigned char*)((char*)rv31_801D3D3C + 0x14)) + 0x1);
    if (((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x14))) <= 0x3) goto L_801D8560;
    *(unsigned char*)((char*)rv31_801D3D3C + 0x14) = 0x3;
L_801D8560:
    if (rv27_801D83B4 == ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x14)))) goto L_801D8574;
    rv26_801D83B4 = 0x1;
L_801D8574:
    rv0_801D8574 = (((int)((unsigned)rv26_801D83B4 & 0xFFu)));
    if (((unsigned)rv0_801D8574 != (unsigned)0x1)) goto L_801D882C;
    fn_801475FC((int)(lbl_8027E258 + 0x328), 0x64);
    rv0_801D8574 = (*(unsigned char*)((char*)rv31_801D3D3C + 0x14));
    rv0_801D8574 = ((int)(signed char)rv0_801D8574);
    if (rv0_801D8574 == 0x2) goto L_801D85DC;
    if (rv0_801D8574 >= 0x2) goto L_801D85B8;
    if (rv0_801D8574 == 0x0) goto L_801D85C4;
    if (rv0_801D8574 >= 0x0) goto L_801D85D0;
    goto L_801D85F0;
L_801D85B8:
    if (rv0_801D8574 >= 0x4) goto L_801D85F0;
    goto L_801D85E8;
L_801D85C4:
    rv25_801D3D3C = (*(short*)((char*)rv31_801D3D3C + 0x33e));
    rv24_801D3D3C = (*(short*)((char*)rv31_801D3D3C + 0x340));
    goto L_801D85F0;
L_801D85D0:
    rv25_801D3D3C = (*(short*)((char*)rv31_801D3D3C + 0x342));
    rv24_801D3D3C = (*(short*)((char*)rv31_801D3D3C + 0x344));
    goto L_801D85F0;
L_801D85DC:
    rv25_801D3D3C = (*(short*)((char*)rv31_801D3D3C + 0x346));
    rv24_801D3D3C = (*(short*)((char*)rv31_801D3D3C + 0x348));
    goto L_801D85F0;
L_801D85E8:
    rv25_801D3D3C = (*(short*)((char*)rv31_801D3D3C + 0x34a));
    rv24_801D3D3C = (*(short*)((char*)rv31_801D3D3C + 0x34c));
L_801D85F0:
    fn_801D8D78((rv31_801D3D3C + 0x52E), rv25_801D3D3C, rv24_801D3D3C, 0x0, 0x1);
    fn_801DE3BC((rv31_801D3D3C + 0x330), ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x14))));
    goto L_801D882C;
L_801D861C:
    rv27_801D861C = (*(unsigned char*)((char*)rv31_801D3D3C + 0x14));
    rv26_801D861C = 0x0;
    rv27_801D861C = ((int)(signed char)rv27_801D861C);
    if (((((int)((unsigned)rv28_801D3D3C & 0x100u)))) == 0) goto L_801D8690;
    if ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x518)))) != 0) goto L_801D8678;
    fn_801475FC((int)(lbl_8027E258 + 0x318), 0x64);
    t_801D8654 = (rv31_801D3D3C + 0x330);
    *(int*)((char*)rv31_801D3D3C) = 0x3F7;
    fn_801DE3C4(t_801D8654);
    fn_801D8E08((rv31_801D3D3C + 0x52E));
    fn_801DDDE8(0x5, rvself);
    goto L_801D882C;
L_801D8678:
    fn_801475FC((int)(lbl_8027E258 + 0x577), 0x64);
    goto L_801D882C;
L_801D8690:
    if (((((int)((unsigned)rv28_801D3D3C & 0x200u)))) == 0) goto L_801D86B4;
    fn_801475FC((int)(lbl_8027E258 + 0x2E4), 0x64);
    *(int*)((char*)rv31_801D3D3C) = 0x3E8;
L_801D86B4:
    if ((((rv29_801D3D3C & (((0x100 << 16)) + 0x1)))) == 0) goto L_801D86F8;
    *(unsigned char*)((char*)rv31_801D3D3C + 0x14) = (((*(unsigned char*)((char*)rv31_801D3D3C + 0x14)) - 0x1));
    if ((((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x14)))) >= 0) goto L_801D86E4;
    *(unsigned char*)((char*)rv31_801D3D3C + 0x14) = 0x0;
L_801D86E4:
    if (rv27_801D861C == ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x14)))) goto L_801D86F8;
    rv26_801D861C = 0x1;
L_801D86F8:
    if ((((rv29_801D3D3C & (((0x200 << 16)) + 0x2)))) == 0) goto L_801D8740;
    *(unsigned char*)((char*)rv31_801D3D3C + 0x14) = ((*(unsigned char*)((char*)rv31_801D3D3C + 0x14)) + 0x1);
    if (((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x14))) <= 0x2) goto L_801D872C;
    *(unsigned char*)((char*)rv31_801D3D3C + 0x14) = 0x2;
L_801D872C:
    if (rv27_801D861C == ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x14)))) goto L_801D8740;
    rv26_801D861C = 0x1;
L_801D8740:
    rv0_801D8740 = (((int)((unsigned)rv26_801D861C & 0xFFu)));
    if (((unsigned)rv0_801D8740 != (unsigned)0x1)) goto L_801D882C;
    fn_801475FC((int)(lbl_8027E258 + 0x328), 0x64);
    rv0_801D8740 = (*(unsigned char*)((char*)rv31_801D3D3C + 0x14));
    rv0_801D8740 = ((int)(signed char)rv0_801D8740);
    if (rv0_801D8740 == 0x1) goto L_801D8798;
    if (rv0_801D8740 >= 0x1) goto L_801D8780;
    if (rv0_801D8740 >= 0x0) goto L_801D878C;
    goto L_801D87AC;
L_801D8780:
    if (rv0_801D8740 >= 0x3) goto L_801D87AC;
    goto L_801D87A4;
L_801D878C:
    rv25_801D3D3C = (*(short*)((char*)rv31_801D3D3C + 0x33e));
    rv24_801D3D3C = (*(short*)((char*)rv31_801D3D3C + 0x340));
    goto L_801D87AC;
L_801D8798:
    rv25_801D3D3C = (*(short*)((char*)rv31_801D3D3C + 0x342));
    rv24_801D3D3C = (*(short*)((char*)rv31_801D3D3C + 0x344));
    goto L_801D87AC;
L_801D87A4:
    rv25_801D3D3C = (*(short*)((char*)rv31_801D3D3C + 0x346));
    rv24_801D3D3C = (*(short*)((char*)rv31_801D3D3C + 0x348));
L_801D87AC:
    fn_801D8D78((rv31_801D3D3C + 0x52E), rv25_801D3D3C, rv24_801D3D3C, 0x0, 0x1);
    fn_801DE3BC((rv31_801D3D3C + 0x330), ((int)(signed char)(*(unsigned char*)((char*)rv31_801D3D3C + 0x14))));
    goto L_801D882C;
L_801D87D8:
    fn_801DE338((int)lbl_80331FB8);
    fn_801E1440((int)(&lbl_803682F0), 0x0, 0x0);
    fn_8014D2B0((int)lbl_80330708, (((int)((unsigned)(lbl_803682E8) & 0xFFu))));
    fn_80006220(0xA);
    fn_8008A290(0x3, 0xFA);
    fn_8000C188(rvself);
    fn_801E2594((int)(&lbl_803682F0));
L_801D882C:
    ;
}
