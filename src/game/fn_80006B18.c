/* fn_80006B18 near-miss draft, wave-16 reland iteration (lane w16-r80006608; wave-15
   draft + two decode fixes; row-396 salvage pattern, UNREGISTERED). DOL fn .text
   0x80006B18-0x80006E8C, 884B (0x374). This draft's trial4 object is SIZE-EXACT 884B;
   first diff +0x0c; all 166 remaining word diffs are register-home assignments
   (.verify/w16-r80006608/fn_80006B18_trial4.txt; worktree .verify is pruned at merge).
   Wave-16 decode fixes over the wave-15 draft (both incorporated here):
   - fn_80010B78 RETURNS (int) of its float arg (fctiwz + lwz r3,0x14(r31) before blr),
     NOT void, and NOT the buf pointer: the wave-13 decode misread post-call r3 as buf.
     The DOL switch uses the return value: case 0 subf r23,r3,r29 = p1 - ret, case 2 =
     p1 - ret/2 (signed /2 fixup); off = p1 (mr r23,r29) is hoisted above the call so
     off is live ACROSS the call in a callee-saved reg and the default case is empty.
     Prototype changed to int fn_80010B78(char*, int, float); this also removed the
     +16B switch-region surplus (obj recomputed buf per case and set the default
     in-branch).
   - lbl_80367140 is read DIRECTLY as the context pointer (g = lbl_80367140, one sda21
     load into the pointer value); the old g = *(char**)lbl_80367140 added a spurious
     *(g+0) deref at all three sites (+12B, exactly the trial3 surplus). It is an 8B
     .sbss object at 0x80367140 whose first word is the pointer; every other reader
     (render_80006E8C.s and parked asm) lwz's it directly too.
   - The .sdata2 dance literal is the EXTERNAL lbl_80368B88 (2^52+2^31), shared with
     the render_80006E8C.s site at 0x80008D38. An explicit
     (double)(unsigned)(x ^ 0x80000000) - lbl_80368B88 spelling compiles to fsub+frsp
     (double-typed), NOT the DOL's fsubs; only mwcc's builtin (float) conversion emits
     the fsubs dance with a LOCAL 8B literal. Carve route mapped: shrink
     data_80368B60.c to .sdata2 0x80368B60-0x80368B88, move its configure.py
     Object line (currently ~line 1424, AFTER this TU's line ~529) before this TU so
     the .sdata2 link order puts this TU's literal at 0x80368B88, and register a new
     game/data_80368B90.s tail unit for .sdata2 0x80368B90-0x80368EA8 (162 labels,
     referenced by many other units' asm; slice from the auto fragment
     build/GFEE01/asm/game/data_80368B60.s).
   REMAINING WALL (row-909 class): register-home assignment only, size already exact.
   obj homes: len r6 (=pad's dead param home), digits r8, buf r3 (=p1's), magic r4
   (=p2's), magic-low r9, half r7, i r9, p r10, off r22 vs DOL: len r8, digits r9
   (fresh volatiles), buf r6 (=pad's), magic r3 (=p1's), magic-low r5 (=mode's),
   half r4 (=p2's), i r7 (=value's), p r10, off r23. First diff +0x0c prologue order:
   dol li r9,0 before stw r0,0x54(r1), obj stw first - a consequence of len's home,
   since li r6,0 cannot hoist above clrlwi. r0,r6,24 (anti-dependence on pad's r6)
   while the DOL's li r8,0/li r9,0 hoist freely. The obj colors len into pad's dead
   param home where the DOL colors it into a fresh volatile while pad is still live.
   Next lever: an allocator-context mechanism outside the row-909 dead classes
   (declaration order, register qualification, load-site spelling all measured dead)
   that makes len/digits color before pad's death, or an allocator-context neighbor
   TU that pre-colors r6-r9.
   WAVE-17 (lane w17-r80006608) three further dead classes, each reproducing the
   IDENTICAL 884B object with 166 word diffs, first diff +0x0c (artifact
   .verify/w17-r80006608/fn_80006B18_trial_v18.txt, pruned at merge; every variant
   byte-identical to the wave-16 trial4 object):
   - V-a asm-block register-local def (register int len; asm { li len, 0 }, row-983
     form): the asm def does NOT pin the home and does not stop the sink - the li
     still emits as li r6,0 at +0x014, after clrlwi.
   - V-b init-at-declaration (int len = 0; int digits = 0; in the decl block,
     assignments removed): identical object.
   - V-c sink-block candidate: sign stores spelled buf[len] on the pad!=0 path
     (len==0 dominates, folds to buf[0], semantics unchanged) to make len live
     across pad's death and block the dead-store sink: identical object, the fold
     removes the use before liveness.
   WAVE-17 refined root cause: the obj's allocator colors digits FIRST (r8, while
   pad is live) and len SECOND, after pad's clrlwi death, into pad's freed r6; the
   DOL colors len first (fresh r8) then digits (r9), both while pad is live. The
   home choice drives the schedule (li r6,0 is anti-dependent on clrlwi r0,r6,24),
   so def-form spellings cannot break the cycle. Second-order divergence any len
   fix must also explain: DOL reuses mode's r5 for magic-low and p2's r4 for half
   where the obj takes fresh r9 (magic-low) and value's r7 (half), and off lands
   r23 (DOL) vs r22 (obj) in the stmw window. */

extern void* lbl_80367140;
extern char lbl_80366DA4;

int fn_80010B78(char* str, int a, float f);

void fn_80006B18(int p1, int p2, int mode, unsigned char pad, int value) {
    char buf[16];
    char* p;
    char c;
    char* src;
    char* dst;
    char* f4;
    char* g;
    char* s;
    int len;
    int digits;
    int half;
    int i;
    int n;
    int off;
    int ret;
    unsigned int w;

    len = 0;
    digits = 0;
    if (pad != 0) {
        if (value < 0) {
            value *= -1;
            buf[0] = '-';
        } else {
            buf[0] = '+';
        }
        len = 1;
    } else if (value < 0) {
        buf[0] = '-';
        buf[1] = '-';
        buf[2] = 0;
        goto tail;
    }

    p = buf + len;
    do {
        *p++ = '0' + value % 10;
        digits++;
        value /= 10;
    } while (value != 0);

    half = digits >> 1;
    p = buf + len;
    for (i = 0; i < half; i++) {
        c = *p;
        *p = buf[len + digits - 1 - i];
        buf[len + digits - 1 - i] = c;
        p++;
    }
    buf[len + digits] = 0;

tail:
    g = lbl_80367140;
    s = *(char**)(g + 0xC);
    off = p1;
    ret = fn_80010B78(buf, -1, *(float*)(*(char**)(s + 0x4) + 0x1C));
    switch (mode) {
    case 0:
        off = p1 - ret;
        break;
    case 2:
        off = p1 - ret / 2;
        break;
    }

    g = lbl_80367140;
    s = *(char**)(g + 0xC);
    *(float*)(*(char**)(s + 0x4) + 0x10) = (float)off;
    *(float*)(*(char**)(s + 0x4) + 0x14) = (float)p2;

    g = lbl_80367140;
    s = *(char**)(g + 0xC);
    f4 = *(char**)(s + 0x4);
    src = buf;
    if (buf == 0) {
        src = &lbl_80366DA4;
    }
    n = 1;
    while (*src++ != 0) {
        n++;
    }
    src -= n;
    w = (n + 3) & ~3;
    if (w > 0xD4) {
        w = 0xD4;
    }

    dst = *(char**)(g + 0x8);
    *(char**)(g + 0x8) = dst + w;
    while (*src != 0) {
        *dst++ = *src++;
    }
    *dst = 0;

    *(unsigned char*)(f4 + 5) += (unsigned char)w;
    *(unsigned char*)(f4 + 0x18) = *(unsigned char*)(f4 + 0xC);
    *(unsigned char*)(f4 + 0x19) = *(unsigned char*)(f4 + 0xD);
    *(unsigned char*)(f4 + 0x1A) = *(unsigned char*)(f4 + 0xE);
    *(unsigned char*)(f4 + 0x1B) = *(unsigned char*)(f4 + 0xF);
}
