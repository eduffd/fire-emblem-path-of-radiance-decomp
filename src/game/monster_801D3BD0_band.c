/* Preserved near-miss for game/fn_801D3BD0.s: .text 0x801D3BD0-0x801D3C88.
   UNREGISTERED park (wave 11 lane w11-m801d2fdc, rows 938/943/944; wave 13
   lane w13-m801d2fdc updated the body to the row-944 v30 spelling).
   fn_801D3C88 has landed separately as game/fn_801D3C88.c and is no longer
   part of this preserve.

   This file holds the row-944 v30 spelling: size-exact 184B against the DOL
   with exactly 1 real word diff at +0x30, where the DOL keeps mr r31,r30
   (a copy of i's register home) and every copy spelling tried folds to
   li r31,0. Wave 13 burned the 3-variant opaque-copy-source cap (row 956):
   asm{li i,0;} write + C copy, asm{li i,0;} + asm{or zero,i,i;}, and
   extended asm("li %0, 0" : "=r"(i)) + C copy ALL still fold, because mwcc
   value-tracks register-qualified locals through asm-block writes and
   extended-asm output operands. An opaque-at-def copy source must be
   non-constant data flow outside the function, not an asm construct.

   Wave 13 register-once-found checklist (rows 938/944): register int hi is
   a dead lis target that takes volatile r3 without poisoning; the lbl_80299C58
   call-arg materialization keeps lis r3/addi r3 at its DOL slot; the
   p+8 / obj+8 / obj+0xC zero tests need void* pointer compares (cmplwi) and
   obj[0x5A] an unsigned char base (lbz, no extsb).

   Wave 19 findings (lane w19-g801d3bd0, artifacts .verify/w19-g801d3bd0/,
   14 variants v37-v51, DECISIONS row appended): the DOL's mr r31,r30 IS
   emittable verbatim as an explicit-register asm block, but its schedule
   resists every dependence form:
   - v38/v44/v48/v49 `asm { or zero, r30, r30; }` (standalone or fused with
     the addi block, either text order): emits the byte-exact or r31,r30,r30
     (mr encoding), size-exact 184B, but the scheduler floats it ABOVE the
     addi-asm and pushes the C i=0 last -> [or][addi][li], 2 real word diffs
     (the mr and the li swap slots). The scheduler does not connect the asm's
     explicit r30 with i's virtual register, so the or has no dependence.
   - v42 `asm { or zero, r30, p; }`: the named p operand gives the or a
     dependence on p's def, pinning it at +0x30 EXACTLY (schedule solved),
     but the operand appears in the emitted instruction as p's home r29:
     or r31,r30,r29, 1 real word diff. The dependence carrier always
     pollutes the instruction with its own home.
   - v40/v41 `or zero, r30, i` / `or zero, i, r30`: mwcc simplifies
     or(unknown, tracked-0) to the unknown side, coalesces zero with r30,
     deletes the or, and reshuffles all register homes (204B, 43 raw).
   - v37 `asm { mr zero, r30; }`: the mr form is recognized as a register
     copy and folded/coalesced away (204B).
   - v46/v47 `asm { li r30, 0; }` poison write after/before the addi-asm:
     the poison is dead-eliminated at register level, i gets re-homed to r29
     (stmw window shifts to r26), and the C copy STILL folds to li r31,0
     (184B, 29 raw). Explicit-register writes to a register-var home reshape
     the whole allocation; they do not sever C-level constant tracking.
   - v39 `asm { mr r31, r30; }` (fully explicit write): 180B - the compiler
     interprets simple asm at register level, coalesces zero onto r30 and
     stores r30 directly; homes shift to the r26 window.
   - v50 plain literal store `*(int*)(p+8) = 0;` with no zero def (decl
     keeps r31 reserved): rematerializes li r31,0 - a literal never copies.
   - v51 `register volatile int i;` + C copy: volatile register locals get
     MEMORY homes in mwcc (228B, stw/lwz traffic) - not a viable opacity
     mechanism for a register-homed counter.
   CONCLUSION: the copy source must be a value the front-end cannot fold
   whose home is r30 at the copy; every single-instruction source reachable
   from C/asm in this function is either tracked-0 (folds), an explicit
   register (scheduler-invisible, floats), or a named non-i variable
   (pollutes the instruction with its own home). Next lever: find a source
   shape where the stored variable is assigned from a genuinely unknown
   value that lands in r30 - e.g. restructure so the copy source is a
   memory-loaded or call-produced value coalesced into the counter's home,
   or a two-variable chain (q = <unknown>; i = q; zero = i;) whose middle
   copy survives propagation.

   Wave 20 findings (lane w20-g801d3bd0, artifacts .verify/w20-g801d3bd0/,
   8 compiles v52-v53 incl. probes, DECISIONS row appended): the row-956
   lever family and the two-variable chain are measured dead; the named
   next lever resolves to a STRUCTURAL PROOF - at 184B the copy source
   must be r30 (counter home), a scheduler-visible read of the counter
   folds (tracked-0), an uninitialized read has no def so no dependence
   and floats, and the only instruction between li and the copy (the
   addi-asm) writes r29 != r30, so no kill can make the counter unknown
   without moving its home. Measured dead classes:
   - chained assignment zero = i = 0: folds to li r31,0 (probe_a).
   - extended asm("mr %0, %1" : "=r"(zero) : "r"(i)): evaluated, folded
     to remat li r31,0; asm volatile is NOT honored by mwcc GC/2.7
     (probe_b, k4). Unused declared input operands are dropped once the
     text is evaluable - the p-input edge did not pin (k4).
   - copy-before-def zero = i; i = 0;: emits a REAL mr r31,r30 (probe_e!)
     but the scheduler floats it above the addi-asm and sinks the li:
     [lis][mr][addi][li], 2 real word diffs. Bytes right, order wrong.
   - hardcoded source text asm("mr %0, r30" : "=r"(zero) : "r"(i), "r"(p)):
     the text IS opaque to the tracker (store keeps zero's home, k5) but
     the extended asm's presence reshapes allocation (stmw r27 lost,
     homes shift to r28-r31) and zero's home collides with r30, so the
     text instantiates mr r30,r30, a self-copy, and is deleted (k1/k5/k6
     and the registered real TU, 43/46 raw, v53_real_TU_o2dol.txt).
   - TRUE single-block fusion asm{addi p, hi, lbl@l; or zero, r30, r30;}
     still splits for scheduling: the or floats above the addi INSIDE one
     block; also with li i,0 inside the block (v52a/v52b). v44 was a true
     fusion - intra-block text order is not respected.
   - plain-C far-address materialization p = lbl_80299A78; emits
     lis r3 + addi r0,r3 + mr r29,r0 (r0 hop, 188B) - dead on size (probe6).
   - mwcc GC/2.7 grammar: "+r" read-write operand and two extended-asm
     output operands are syntax errors (probe2/probe3).
   Next lever: none identified at this claim size. The DOL order
   [lis][li][addi][mr] requires the mr to have a scheduler-visible
   dependence on the li without a trackable value - no such def exists
   between the li and the copy. Revisit only with a new opacity
   mechanism (a scheduler-visible def of an unknown value homed in r30). */

extern char lbl_80299C58[0x1C];
extern char lbl_80299A78[0x1E0];

extern void DestroyProcInstances(void*);
extern void fn_8006EDA0(void*);
extern void fn_80161F7C(void);
extern void DestroyProcInstance(void*);
extern void HeapFree(void*);
extern void fn_801457B4(void);

void fn_801D3BD0(void* arg0)
{
    register int zero;
    register int i;
    register char* p;
    register unsigned char* obj;
    register int hi;

    obj = *(unsigned char**)((char*)arg0 + 0x30);
    DestroyProcInstances(lbl_80299C58);
    asm { lis hi, lbl_80299A78@ha; }
    i = 0;
    asm { addi p, hi, lbl_80299A78@l; }
    asm { or zero, i, i; }
    for (; i < 0x28; i++) {
        if (*(void**)(p + 8) != 0) {
            fn_8006EDA0(p + 8);
        }
        *(int*)(p + 8) = zero;
        p += 0xC;
    }
    if (obj[0x5A] != 0) {
        fn_80161F7C();
    }
    if (*(void**)(obj + 0xC) != 0) {
        DestroyProcInstance(*(void**)(obj + 0xC));
    }
    if (*(void**)(obj + 8) != 0) {
        fn_8006EDA0(obj + 8);
    }
    HeapFree(obj);
    *(void**)((char*)arg0 + 0x30) = 0;
    fn_801457B4();
}
