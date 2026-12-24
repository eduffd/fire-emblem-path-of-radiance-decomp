/* NEAR-MISS KIT (unregistered): fn_800C9BC4, .text 0x800C9BC4-0x800CA018, 1108B.
   Lane w34a, variant 8 of 8. State: SIZE-EXACT 1108B, in-place path fully
   matched; residual 49 words all in the grow path (volatile assignment).
   DOL homes: arg0=r26 count=r27 value=r28 pos=r29 needed=r30 old=r31
   index=r24 newp=r25 newcap=r29(reuses pos) cap=r4(volatile).
   Matched mechanics: (1) fill loops are counted loops over an unsigned copy
   of arg2 coalesced into the param home - cmplwi r27,0 + srwi. r0,r27,3 ctr
   + andi. r3,r3,7 remainder - arg2 AND the counter must both be unsigned;
   (2) shift loop walks `end` down (no separate s temp - an s=end copy adds
   one mr word), trip = (end+3-pos)>>2 guarded by cmplw end,pos, plus an
   explicit `if (nshift != 0)` guard on the signed-div quotient (nshift
   lives in r3); (3) nshift unsigned + the guard put nshift in r3 and made
   the trip recompute match; (4) int counter (or unsigned counter with int
   arg2) flips the whole saved-home coloring cyclically.
   Residual (grow path only): index*4 temp lands r5, DOL r6 (+264); block A
   s/d/end = r7/r6/r4, DOL r4/r5/r7 (+2f0); block B len re-read r0 vs DOL
   r4, arg2*4 r3 vs DOL r0, tmp r6 vs DOL r5, end r5 vs DOL r4, d r6 vs
   DOL r5 (+388-3ac). Next lever: force the index*4 CSE temp into r6
   (declared-local spelling `off = index * 4` or decl-order permutation),
   then re-check block A/B volatile cascade.
*/
/* fn_800C9BC4 of game/monster_800C9BC4.s: .text 0x800C9BC4-0x800CA018. */

extern int fprintf(void* arg0, const char* arg1, ...);
extern void fn_8022CF78(void);
extern void* HeapAlloc(int arg0);
extern void OperatorDelete(void* arg0);
extern char __files[];
extern char lbl_80270350[];

void fn_800C9BC4(void* arg0, char* arg1, unsigned int arg2, unsigned int* arg3) {
    char* d;
    char* end;
    char* s;
    char* v;
    unsigned int* old;
    unsigned int needed;
    unsigned int cap;
    unsigned int newcap;
    unsigned int* newp;
    int index;
    unsigned int nshift;
    unsigned int n;

    if (arg2 != 0) {
        if (arg2 > 0x3FFFFFFFu || *(unsigned int*)((char*)arg0 + 4) > 0x3FFFFFFFu - arg2) {
            fprintf((char*)__files + 0xa0, lbl_80270350 + 0x136, __files);
            fn_8022CF78();
        }
        needed = *(unsigned int*)((char*)arg0 + 4) + arg2;
        cap = *(unsigned int*)arg0;
        if (needed <= cap) {
            v = (char*)arg3;
            end = *(char**)((char*)arg0 + 8) + *(unsigned int*)((char*)arg0 + 4) * 4;
            nshift = (end - arg1) / 4;
            if (end - (nshift - arg2) * 4 <= (char*)arg3 && (char*)arg3 < end) {
                v = (char*)arg3 + arg2 * 4;
            }
            if (nshift != 0) {
                d = end + arg2 * 4;
                while (end > arg1) {
                    end -= 4;
                    d -= 4;
                    *(unsigned int*)d = *(unsigned int*)end;
                }
            }
            d = arg1;
            n = arg2;
            while (n > 0) {
                *(unsigned int*)d = *(unsigned int*)v;
                d += 4;
                n--;
            }
            *(unsigned int*)((char*)arg0 + 4) = *(unsigned int*)((char*)arg0 + 4) + arg2;
        } else {
            old = *(unsigned int**)((char*)arg0 + 8);
            index = (int)(arg1 - (char*)old) / 4;
            newcap = (cap == 0) ? 1u : cap;
            while (needed > newcap) {
                if (newcap < 0x1FFFFFFFu) {
                    newcap *= 2;
                } else {
                    newcap = 0x3FFFFFFFu;
                }
            }
            newp = HeapAlloc(newcap * 4);
            if (newp == 0) {
                fprintf((char*)__files + 0xa0, lbl_80270350 + 0x7c, __files);
                fn_8022CF78();
            }
            *(unsigned int**)((char*)arg0 + 8) = newp;
            d = *(char**)((char*)arg0 + 8) + index * 4;
            n = arg2;
            while (n > 0) {
                *(unsigned int*)d = *(unsigned int*)arg3;
                d += 4;
                n--;
            }
            if (old != 0) {
                s = (char*)old;
                d = *(char**)((char*)arg0 + 8);
                end = s + index * 4;
                while (s < end) {
                    *(unsigned int*)d = *(unsigned int*)s;
                    s += 4;
                    d += 4;
                }
                d = *(char**)((char*)arg0 + 8) + index * 4 + arg2 * 4;
                end = (char*)old + *(unsigned int*)((char*)arg0 + 4) * 4;
                while (s < end) {
                    *(unsigned int*)d = *(unsigned int*)s;
                    s += 4;
                    d += 4;
                }
                OperatorDelete(old);
            }
            *(unsigned int*)((char*)arg0 + 4) = needed;
            *(unsigned int*)arg0 = newcap;
        }
    }
}
