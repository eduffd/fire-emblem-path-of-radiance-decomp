/* UNREGISTERED preserved near-miss draft for game/monster_801B9818.s fn_801B9818
   (.text 0x801B9818-0x801B9978, 352B), wave-15 lane w15-m801b77f0.
   NOT registered in configure.py; the .s and its split row are untouched.

   WAVE-16 UPDATE (lane w16-m801b77f0): the four wave-15 levers were applied
   (variant 2, preserved at .verify/w16-m801b77f0/fn_801B9818-v2-source.c in
   this worktree, trial object fn_801B9818-v2.o, diff listing
   fn_801B9818-v2.txt): (1) direct-asm-block call spelling at the m44 body
   assignment site (helper kept for the condition site); (2) i declared
   before a; (3) TMethod returns unsigned int; (4) the strlen site is a
   TWO-local split-asm spelling - register char* b takes lbl@ha (r4) and
   register char* s takes b+lbl@l then +0xf7 (r3) - which reproduces the
   DOL's lis r4/@ha, addi r3,r4,lbl@l, addi r3,r3,0xf7 chain exactly.
   Result: size-exact 352B, 26 raw words of 88 differ, ALL 15 tail words are
   masked reloc slots; the remaining 11 real words are ONE mechanism, the
   vtbl-load float: at every bctrl site the vtbl-pointer load (lwz r12,
   0x4(r30) / 0x0(r3) / 0x0(r28)) schedules as an independent pool item
   ABOVE the arg copies (mr r3,r30 / mr r4,r29), where the DOL keeps it
   INSIDE the call sequence after the args. Tried and dead: direct asm
   blocks, inline helper (v1/v3; the helper also re-parks the body result
   in r0), plain C virtual-call spelling (v4b; the vtbl pointer then takes
   a temp r5 instead of chaining in r12), and volatile-qualified loads (v5,
   identical to v4b). A dependency cannot be created: the load must read
   r30/r3/r28 (DOL register fields) and the copies write only r3/r4, so any
   order-forcing read would add an instruction or change a register field.
   Named wall: mwcc C-mode indirect calls schedule the callee expression's
   non-final loads above the arg materialization; the DOL's shape is C++
   virtual-call codegen that emits the vtbl load inside the call sequence.
   Retry only with a scheduling-control mechanism outside source spelling.

   Wave-15 residue classes (all now fixed except the float):

   - DECODE: obj = fn_8013BC10(&lbl_8027C698[0xdf], &lbl_8027C698[0xec]);
     fill sth 0xe8@0xc, sth 0x148@0x8, sth 0x38@0xa, stb 1@0x24; then
     while (m44(obj, i) != 0) { a = m44(obj, i); m50(a, 2); m58(a, 3); i++; }
     where m44 = vtbl at *(obj+4) method +0x44 (called TWICE per iteration:
     the while-condition call result is discarded and the body re-calls,
     mwcc does not CSE calls), m50 = *(a+0) vtbl +0x50, m58 = +0x58; then
     BuildMenuItems(obj, arg, 0); res = FindWorkValue(arg, 0x82, 0);
     strlen(&lbl_8027C698[0xf7]) (row-971 split-asm recipe site);
     SetString(res + 0x3c, &lbl_8027C698[0xf7], len);
     res2 = FindWorkValue(arg, -0x1000, 0); if (res2) SetObjectText(res2, &lbl_8027C698[0xf8]).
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
extern void BuildMenuItems(void* arg0, void* arg1, int arg2);
extern unsigned int FindWorkValue(void* arg0, int arg1, int arg2);
extern unsigned int strlen(const char* arg0);
extern void SetString(void* arg0, void* arg1, int arg2);
extern void SetObjectText(unsigned int arg0, void* arg1);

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
    BuildMenuItems(obj, arg, 0);
    res = FindWorkValue(arg, 0x82, 0);
    asm { lis s, lbl_8027C698@ha; }
    asm { addi s, s, lbl_8027C698@l; }
    asm { addi s, s, 0xf7; }
    len = strlen(s);
    SetString((char*)res + 0x3c, lbl_8027C698 + 0xf7, (int)len);
    res = FindWorkValue(arg, -0x1000, 0);
    if (res != 0) {
        SetObjectText(res, lbl_8027C698 + 0xf8);
    }
}
