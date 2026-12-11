/* fn_800C35C4 near-miss kit (FIED-13-D6, glm-f resume of glm-e). NOT registered
   in configure.py - reference only, tree byte-neutral without it.
   Best shape: 676B obj vs 672B DOL, 0/1 exact. Everything matches except the
   phase-1 prologue: 1 extra word (mr r5,r30 - the inlined find_slot walk
   pointer materialized fresh from the saved arg0) plus 5-word prologue order
   (cnt=0 init lands after the flag-store lbz instead of first; copy order
   mr r30,r3 before mr r31,r4 instead of reversed; RMW temp takes r3 (arg0's
   dead VR) instead of r4 (arg2's VR, copy-first)).

   MEASURED LAWS ESTABLISHED (probe matrix under wibo GC/2.7, o2dol --diff):
   - Guard shape: `if (p[k] == 0) { return cnt; }` inside the INLINE HELPER
     emits branch-over-jump-body (cmplwi; bne +8; b exit) - the DOL shape.
     Plain-function spellings (==0 goto, !=0 body/else-goto) fold to beq-direct
     and never match. Precedent: fn_800C3D48.c, fn_8014DC04, inlined find_free
     in 8014DA88_band.
   - Flag store: `cnt = 0; f->flag = cnt;` inside the inline helper keeps the
     rlwimi source on cnt's VR (no SCCP fold); the same two statements in a
     plain function fold to a fresh temp (li rX,0) and defer cnt's init.
     Law: bitfield MSB store of expr = lbz; rlwimi rByte, exprVR, 7, 24, 24; stb.
   - Walk coalescing: with ONE helper call + indexed post-use pressure
     (probeW: 4 indexed stores incl. a division), mwcc forwards the helper's
     walk pointer into arg0's VR (r3, no init instruction) and saves arg0
     first (mr r30,r3) - the DOL's phase-1 shape. probeU1 reproduces
     fn_8014DA88 verbatim (li r5,0 first; walk in r3).
   - THE WALL: a SECOND helper call anywhere in the function kills the
     coalescing - probeX (probeW + a second find_free call) emits mr r5,r30
     (fresh walk from the save) for the FIRST call too. fn_800C35C4's DOL has
     TWO scans (phase 1 + phase 3) yet phase-1's walk IS coalesced, so some
     spelling we have not found keeps it under two-call pressure.

   RETRY LEVERS:
   1. Caller shape that preserves first-call coalescing with two helper calls
      present - candidates: calls between the two helper calls (phase-2's
      fn_8001CA2C/fn_8001D580 create pressure; probeX had only stores between);
      a nocse tier probe; the second call passing an explicitly saved base.
   2. Helper variants: single 200-iteration loop with the counter as the index
      (p[cnt*2] - probeH: right offset-load shape, wrong cnt init position);
      struct-typed units pointer (U {w0,w1}, 8B stride) with raw-counter index.
   3. Phase-3 walk is fresh (mr r5,r30) in the DOL and already reproduces; the
      phase-3 spelling in this kit is correct as-is. */
/* fn_800C35C4 (672B, .text 0x800C35C4-0x800C3864) from game/monster_800C30DC_a1.s. */

typedef struct F5 {
    unsigned char pad[5];
    unsigned char flag: 1;
    unsigned char rest: 7;
} F5;

extern void fn_8001C4FC(void* arg0, void* arg1);
extern int fn_8001CA2C(void* arg0);
extern void fn_8001D580(void* arg0);

static inline int find_slot(F5* f, unsigned int* p) {
    int cnt;
    int g;
    int j;
    cnt = 0;
    f->flag = cnt;
    for (g = 0; g < 20; g++) {
        for (j = 0; j < 10; j++) {
            if (p[0] == 0) {
                return cnt;
            }
            p += 2;
            cnt++;
        }
    }
    return -1;
}

void fn_800C35C4(unsigned int* arg0, F5* arg2) {
    int cnt;
    int ok;
    int i;
    int best;
    int min;
    unsigned int* q;
    int v;

    cnt = find_slot(arg2, arg0);
    if (cnt < 0) {
        ok = 0;
    } else {
        fn_8001C4FC((char*)arg0 + cnt * 8, arg2);
        ok = 1;
    }
    if (ok == 0) {
        min = 999999;
        best = -1;
        q = arg0;
        for (i = 0; i < 200; i++) {
            if (*q != 0) {
                v = fn_8001CA2C(q);
                if (min > v) {
                    min = v;
                    best = i;
                }
            }
            q += 2;
        }
        fn_8001D580((char*)arg0 + best * 8);
        cnt = find_slot(arg2, arg0);
        if (cnt >= 0) {
            fn_8001C4FC((char*)arg0 + cnt * 8, arg2);
        }
    }
}
