/* UNREGISTERED preserved near-miss draft for game/monster_801B9818.s fn_801B9818
   (.text 0x801B9818-0x801B9978, 352B), wave-15 lane w15-m801b77f0.
   NOT registered in configure.py; the .s and its split row are untouched.
   Compiled with the game cflags via a /tmp trial script; o2dol vs DOL
   fn_801B9818 measured the loop and tail structurally right with these
   residue classes (first diffs +0x050 onward, trial object
   /tmp/w15trial/fn_801B9818.o, worktree .verify pruned at merge):

   - DECODE: obj = fn_8013BC10(&lbl_8027C698[0xdf], &lbl_8027C698[0xec]);
     fill sth 0xe8@0xc, sth 0x148@0x8, sth 0x38@0xa, stb 1@0x24; then
     while (m44(obj, i) != 0) { a = m44(obj, i); m50(a, 2); m58(a, 3); i++; }
     where m44 = vtbl at *(obj+4) method +0x44 (called TWICE per iteration:
     the while-condition call result is discarded and the body re-calls,
     mwcc does not CSE calls), m50 = *(a+0) vtbl +0x50, m58 = +0x58; then
     fn_80024398(obj, arg, 0); res = fn_8013FF94(arg, 0x82, 0);
     strlen(&lbl_8027C698[0xf7]) (row-971 split-asm recipe site);
     fn_800C96F8(res + 0x3c, &lbl_8027C698[0xf7], len);
     res2 = fn_8013FF94(arg, -0x1000, 0); if (res2) fn_801658DC(res2, &lbl_8027C698[0xf8]).
     DOL register homes: arg r31, obj r30, i r29, a r28, strlen-site
     pointer r3 (base r4), frame 0x20 saving r28-r31.

   - TRIAL v1 residue (inline-helper spelling, helpers call44/call50/call58
     with register-qualified params and register TMethod locals):
     (1) the inline-function boundary parks the m44 call result in r0
         (mr r0,r3 / mr r29,r0) where the DOL keeps it in r3 across the
         m50 vtbl load (lwz r12,0x0(r3) then mr r28,r3) - the m50/m58
         calls must be spelled with DIRECT asm blocks at the assignment
         site so the result never crosses a return boundary;
     (2) i and a homes are swapped (trial i r28 / a r29, DOL i r29 / a
         r28) - trial declared a before i and the allocator is reverse
         declaration order (row 969), so declare i first;
     (3) the condition compare emits cmpwi where the DOL has cmplwi - the
         method type must return unsigned int;
     (4) the split-asm strlen pointer landed in r4 (mr r3,r4 before the
         call) where the DOL computes addi r3,r4,lbl@l / addi r3,r3,0xf7
         with the base in r4 - the register local s must take r3.
     Loop layout (entry b to the bottom condition, bne back to body) and
     the head/tail instruction streams already match. */

typedef int (*TMethod)(void*, int);

extern void* fn_8013BC10(const char* arg0, const char* arg1);
extern void fn_80024398(void* arg0, void* arg1, int arg2);
extern unsigned int fn_8013FF94(void* arg0, int arg1, int arg2);
extern unsigned int strlen(const char* arg0);
extern void fn_800C96F8(void* arg0, void* arg1, int arg2);
extern void fn_801658DC(unsigned int arg0, void* arg1);

extern char lbl_8027C698[];

static inline int call44(register void* obj, int i) {
    register TMethod method;
    asm { lwz r12, 0x4(obj); lwz method, 0x44(r12); }
    return method(obj, i);
}

static inline void call50(register void* a, int x) {
    register TMethod method;
    asm { lwz r12, 0x0(a); lwz method, 0x50(r12); }
    method(a, x);
}

static inline void call58(register void* a, int x) {
    register TMethod method;
    asm { lwz r12, 0x0(a); lwz method, 0x58(r12); }
    method(a, x);
}

void fn_801B9818(void* arg) {
    register char* obj;
    register char* s;
    char* a;
    int i;
    unsigned int res;
    unsigned int len;

    obj = (char*)fn_8013BC10(lbl_8027C698 + 0xdf, lbl_8027C698 + 0xec);
    *(short*)(obj + 0xc) = 0xe8;
    *(short*)(obj + 0x8) = 0x148;
    *(short*)(obj + 0xa) = 0x38;
    *(char*)(obj + 0x24) = 1;
    i = 0;
    while (call44(obj, i) != 0) {
        a = (char*)call44(obj, i);
        call50(a, 2);
        call58(a, 3);
        i++;
    }
    fn_80024398(obj, arg, 0);
    res = fn_8013FF94(arg, 0x82, 0);
    asm { lis s, lbl_8027C698@ha; }
    asm { addi s, s, lbl_8027C698@l; }
    asm { addi s, s, 0xf7; }
    len = strlen(s);
    fn_800C96F8((char*)res + 0x3c, lbl_8027C698 + 0xf7, (int)len);
    res = fn_8013FF94(arg, -0x1000, 0);
    if (res != 0) {
        fn_801658DC(res, lbl_8027C698 + 0xf8);
    }
}
