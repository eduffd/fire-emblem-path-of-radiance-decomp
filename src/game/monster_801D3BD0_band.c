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
   copy survives propagation. */

extern char lbl_80299C58[0x1C];
extern char lbl_80299A78[0x1E0];

extern void fn_8000BF00(void*);
extern void fn_8006EDA0(void*);
extern void fn_80161F7C(void);
extern void fn_8000C60C(void*);
extern void fn_800C4588(void*);
extern void fn_801457B4(void);

void fn_801D3BD0(void* arg0)
{
    register int zero;
    register int i;
    register char* p;
    register unsigned char* obj;
    register int hi;

    obj = *(unsigned char**)((char*)arg0 + 0x30);
    fn_8000BF00(lbl_80299C58);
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
        fn_8000C60C(*(void**)(obj + 0xC));
    }
    if (*(void**)(obj + 8) != 0) {
        fn_8006EDA0(obj + 8);
    }
    fn_800C4588(obj);
    *(void**)((char*)arg0 + 0x30) = 0;
    fn_801457B4();
}
