/* NEAR-MISS KIT (unregistered): fn_800CA18C, .text 0x800CA18C-0x800CA59C, 1040B.
   Lane w39a, variants 1-6 of 8 (inherited draft = v0). State: obj 1036B vs DOL
   1040B (-1 word), 194 of 259 raw words differing, ALL register-coloring plus
   one structurally missing word. Frame map and every statement shape verified
   against the DOL; the wall is the register-allocation basin.

   DOL frame map (stwu -0x90, stmw r22,0x68; locals allocate reverse-decl,
   first-declared -> highest slot):
     0x50/54/58 tmp {cap,len,ptr}   0x4C..0x38 c1..c6 (int homes, &cN arg4)
     0x34/30 b1/a1  0x2C/28 b2/a2  0x24/20 b3/a3  0x1C/18 b4/a4
     0x14/10 b5/a5  0x0C/08 b6/a6  (byte pairs: bN = read-once flag byte read
     UNINITIALIZED via *(char*)&bN, aN = &aN call-arg byte written per call)
   Draft declaration order (tmp, c1..c6, b1,a1 .. b6,a6) reproduces every
   frame slot exactly.

   DOL register colors (saved range r22-r31, all 10 used):
     vec=r28 pos=r29 n=r30 value=r31 (entry mr/or. order n,vec,pos,value)
     end=r27 dist=r26 dest=r25 (not-grow; grow reuses dest=r25 src=r26 end=r27)
     newcap=r22 src3=r23 flags1-4+newp=r24 flag5/flag6=r29 (pos's freed reg)
     needed=r4 (scratch, survives the grow branch, no call in between)
   Obj colors at v6 (cycle [vec,pos,n,value,end,dist,dest] rotated +1):
     vec=r31 pos=r25 n=r26 value=r27 end=r28 dist=r29 dest=r30.

   Matched mechanics (all verified word-exact in v6):
   (1) grow-path ptr must be TWO textual reads: end = ptr + len*12 THEN
       src = ptr. Chained src = ptr; end = src + ... (v0) folds into one
       register and loses the DOL's mr r26, r3 copy word (the -1 word).
       Even split, the obj still folds the CSE load INTO src's home; the DOL
       loads to scratch r3 + mr. Emergent from coloring, not spellable so far.
   (2) grow ternary cap must be a VOLATILE READ into a plain local:
       unsigned vcap = *(volatile unsigned int*)arg0; newcap = vcap ? vcap : 1
       spelling (cap==0)?1:cap. Plain reads CSE with the needed<=cap compare
       load (+06c); a volatile LOCAL (v2) spills a frame slot and shifts tmp
       to 0x54. DOL re-reads arg0->cap at +218 (lwz r3, 0(r28)).
   (3) tail swap guard is (&tmp != arg0) - cmplw r0(&tmp), r28(arg0). The
       draft's arg0 != &tmp emits the reversed cmplw.
   (4) needed = len + n stays a local used by both branches (scratch r4/r5).

   Coloring findings: the 7 long-lived values form the cycle
   [vec,pos,n,value,end,dist,dest] (params in signature order + trio in
   first-read order); source tweaks ROTATE the cycle's starting register
   (v0->v1 grow end/src dataflow split rotated +1) but the DOL's assignment
   is NOT a rotation: its trio sits between value and vec REVERSED
   (value->dest->dist->end->vec) with params at r28-31. Rotation r=4 would
   align all four params exactly (vec=28 pos=29 n=30 value=31) leaving only
   the trio's internal 25-27 order flipped; no knob found that flips the trio
   (grow statement permutations v4/v5 inert, tmp.cap move inert, tail-compare
   fix inert). Knobs burned: grow end/src split (+1 rotation), volatile ternary
   (trio +1, then inert), tmp.cap move (inert), end/src before dest=newp
   (inert), &tmp!=arg0 (inert).

   Next levers: (a) find a knob that reverses the trio's first-read order -
   the DOL reads dest before dist before end, impossible semantically in this
   spelling, so try separate per-path variables (dest/src/end NOT shared
   between the in-place and grow branches, matching the original template's
   per-branch locals) which changes the interference graph wholesale;
   (b) with the trio flipped, rotate to r=4 via another dataflow split.

   W41A RESULT (lane w41a, variants 1-6): the unshare lever (a) is TESTED and
   NEGATIVE as a flip knob. Unshared grow trio (end2/src3/dest3) fixes the
   structure - obj reaches 1040B size-exact and emits the DOL's load-to-
   scratch + mr rX,r3 + add shape, killing the -1 word - and lifts the diff
   194 -> 126 words, but does NOT flip the trio: the in-place cycle segment
   re-rotates by one (end,dist,dest -> dist,dest,end; DOL wants dest,dist,end,
   i.e. one dist/dest swap away) and the grow segment stays fully reversed
   (end2,src3,dest3 vs DOL dest,src,end). The param cascade is untouched
   (pos=r25 n=r26 value=r27 vec=r31 in every variant). Also proven INERT for
   registers: pointer declaration order (frame-slot reverse-decl has no
   register analog), grow statement order (dest3-first), and dest sharing
   (mwcc live-range-splits the shared dest, so {dest shared, end/src per-path}
   colors identically to full unshare); in-place dest=end before dist REGRESSES
   (228 diffs, the dest=end copy folds and the schedule breaks); end-only
   unshare REGRESSES to 1036B (with src shared the load folds again - the mr
   word needs BOTH end and src as grow-local variables). Best known spelling =
   full unshare, 126 words: pure coloring plus one NEW residual class - in all
   six call blocks the obj schedules the stb aN byte store BEFORE the two
   call-arg lwz loads where the DOL puts it after (3-word rotation per block,
   ~18 words) and the grow prologue stores tmp.cap after the len/ptr loads
   where the DOL stores before; both are scheduler choices that may be
   coloring-emergent. Unshare space mapped: {S,S,S}=194d {U,U,U}=126d
   {S,S,U}=194d {U,U,S}=126d (d = diff words, S/U = shared/unshared
   dest,src,end). Remaining lever ideas: a knob that colors dest before the
   params cascade (DOL color order dest,dist,end,vec,pos,n,value vs obj
   pos,n,value,dist,dest,end,vec - same 25-31 window, start moved by 4), then
   the r=4 rotation; consider whether the original is MW-STL template
   instantiation source with per-branch block-scoped locals whose def order
   differs from every spelling tried.
*/

/* fn_800CA18C of game/monster_800CA18C.s: .text 0x800CA18C-0x800CA59C. */

extern int fprintf(void* arg0, const char* arg1, ...);
extern void fn_8022CF78(void);
extern void* HeapAlloc(int arg0);
extern void OperatorDelete(void* arg0);
extern void fn_800CA728(void* arg0, void* arg1, void* arg2, void* arg3, void* arg4);
extern void fn_800CA644(void* arg0, void* arg1, int arg2);
extern void fn_800CA59C(void* arg0, unsigned int arg1, int arg2);
extern void fn_800CA91C(void* arg0);
extern char __files[];
extern char lbl_80270350[];

struct Vec { unsigned int cap; unsigned int len; char* ptr; };

void fn_800CA18C(void* arg0, char* pos, unsigned int n, char* value) {
    struct Vec tmp;
    int c1;
    int c2;
    int c3;
    int c4;
    int c5;
    int c6;
    int b1; int a1;
    int b2; int a2;
    int b3; int a3;
    int b4; int a4;
    int b5; int a5;
    int b6; int a6;
    char* end;
    char* dest;
    char* src;
    char* dest2;
    char* src2;
    char* dest3;
    char* src3;
    char* end2;
    int dist;
    unsigned int off2;
    unsigned int off;
    unsigned int needed;
    unsigned int newcap;
    unsigned int t;
    char* tp;
    char* newp;
    char flag1;
    char flag2;
    char flag3;
    char flag4;
    char flag5;
    char flag6;

    if (n == 0) {
        return;
    }
    if (n > 0x15555555u || *(unsigned int*)((char*)arg0 + 4) > 0x15555555u - n) {
        fprintf((char*)__files + 0xa0, lbl_80270350 + 0x136, __files);
        fn_8022CF78();
    }
    needed = *(unsigned int*)((char*)arg0 + 4) + n;
    if (needed <= *(unsigned int*)arg0) {
        end = *(char**)((char*)arg0 + 8) + *(unsigned int*)((char*)arg0 + 4) * 12;
        dist = (end - pos) / 12;
        if (n > dist) {
            flag1 = *(char*)&b1;
            dest = end;
            while (n > dist) {
                if (dest != 0) {
                    *(unsigned int*)((char*)dest + 4) = *(unsigned int*)((char*)value + 4);
                    *(char*)&a1 = flag1;
                    fn_800CA728(dest, *(char**)((char*)value + 8), *(char**)((char*)value + 8) + *(unsigned int*)value, &c1, &a1);
                }
                *(unsigned int*)((char*)arg0 + 4) = *(unsigned int*)((char*)arg0 + 4) + 1;
                dest += 12;
                n--;
            }
            flag2 = *(char*)&b2;
            src = pos;
            while (src < end) {
                if (dest != 0) {
                    *(unsigned int*)((char*)dest + 4) = *(unsigned int*)((char*)src + 4);
                    *(char*)&a2 = flag2;
                    fn_800CA728(dest, *(char**)((char*)src + 8), *(char**)((char*)src + 8) + *(unsigned int*)src, &c2, &a2);
                }
                *(unsigned int*)((char*)arg0 + 4) = *(unsigned int*)((char*)arg0 + 4) + 1;
                src += 12;
                dest += 12;
            }
        } else {
            flag3 = *(char*)&b3;
            off2 = n * 12;
            dest2 = end;
            src2 = end - off2;
            while (src2 < end) {
                if (dest2 != 0) {
                    *(unsigned int*)((char*)dest2 + 4) = *(unsigned int*)((char*)src2 + 4);
                    *(char*)&a3 = flag3;
                    fn_800CA728(dest2, *(char**)((char*)src2 + 8), *(char**)((char*)src2 + 8) + *(unsigned int*)src2, &c3, &a3);
                }
                *(unsigned int*)((char*)arg0 + 4) = *(unsigned int*)((char*)arg0 + 4) + 1;
                src2 += 12;
                dest2 += 12;
            }
            off = (dist - n) * 12;
            if (end - off <= value && value < end) {
                value += off2;
            }
            fn_800CA644(pos, pos + off, (int)end);
        }
        fn_800CA59C(pos, n, (int)value);
    } else {
        tmp.cap = 0;
        tmp.len = 0;
        tmp.ptr = 0;
        {
            unsigned int vcap = *(volatile unsigned int*)arg0;
            newcap = (vcap == 0) ? 1u : vcap;
        }
        while (needed > newcap) {
            if (newcap < 0xAAAAAAAu) {
                newcap *= 2;
            } else {
                newcap = 0x15555555u;
            }
        }
        newp = HeapAlloc(newcap * 12);
        if (newp == 0) {
            fprintf((char*)__files + 0xa0, lbl_80270350 + 0x7c, __files);
            fn_8022CF78();
        }
        tmp.ptr = newp;
        dest3 = newp;
        end2 = *(char**)((char*)arg0 + 8) + *(unsigned int*)((char*)arg0 + 4) * 12;
        src3 = *(char**)((char*)arg0 + 8);
        tmp.cap = newcap;
        flag4 = *(char*)&b4;
        while (src3 < pos) {
            if (dest3 != 0) {
                *(unsigned int*)((char*)dest3 + 4) = *(unsigned int*)((char*)src3 + 4);
                *(char*)&a4 = flag4;
                fn_800CA728(dest3, *(char**)((char*)src3 + 8), *(char**)((char*)src3 + 8) + *(unsigned int*)src3, &c4, &a4);
            }
            tmp.len = tmp.len + 1;
            src3 += 12;
            dest3 += 12;
        }
        flag5 = *(char*)&b5;
        while (n != 0) {
            if (dest3 != 0) {
                *(unsigned int*)((char*)dest3 + 4) = *(unsigned int*)((char*)value + 4);
                *(char*)&a5 = flag5;
                fn_800CA728(dest3, *(char**)((char*)value + 8), *(char**)((char*)value + 8) + *(unsigned int*)value, &c5, &a5);
            }
            tmp.len = tmp.len + 1;
            dest3 += 12;
            n--;
        }
        flag6 = *(char*)&b6;
        while (src3 < end2) {
            if (dest3 != 0) {
                *(unsigned int*)((char*)dest3 + 4) = *(unsigned int*)((char*)src3 + 4);
                *(char*)&a6 = flag6;
                fn_800CA728(dest3, *(char**)((char*)src3 + 8), *(char**)((char*)src3 + 8) + *(unsigned int*)src3, &c6, &a6);
            }
            tmp.len = tmp.len + 1;
            src3 += 12;
            dest3 += 12;
        }
        if ((void*)&tmp != arg0) {
            t = tmp.cap;
            tmp.cap = *(unsigned int*)arg0;
            *(unsigned int*)arg0 = t;
            tp = tmp.ptr;
            tmp.ptr = *(char**)((char*)arg0 + 8);
            *(char**)((char*)arg0 + 8) = tp;
            t = tmp.len;
            tmp.len = *(unsigned int*)((char*)arg0 + 4);
            *(unsigned int*)((char*)arg0 + 4) = t;
        }
        fn_800CA91C(&tmp);
        if (tmp.ptr != 0) {
            OperatorDelete(tmp.ptr);
        }
    }
}
