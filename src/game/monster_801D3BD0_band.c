/* Preserved near-miss for game/fn_801D3BD0.s: .text 0x801D3BD0-0x801D3C88.
   UNREGISTERED park (wave 11 lane w11-m801d2fdc, rows 938/943/944; wave 13
   lane w13-m801d2fdc updated the body to the row-944 v30 spelling).
   fn_801D3C88 has landed separately as game/fn_801D3C88.c and is no longer
   part of this preserve.

   This file holds the row-944 v30 spelling: size-exact 184B against the DOL
   with exactly 1 real word diff at +0x30, where the DOL keeps mr r31,r30
   (a copy of i's register home) and every copy spelling tried folds to
   li r31,0. Wave 13 burned the 3-variant opaque-copy-source cap (row 952):
   asm{li i,0;} write + C copy, asm{li i,0;} + asm{or zero,i,i;}, and
   extended asm("li %0, 0" : "=r"(i)) + C copy ALL still fold, because mwcc
   value-tracks register-qualified locals through asm-block writes and
   extended-asm output operands. An opaque-at-def copy source must be
   non-constant data flow outside the function, not an asm construct.

   Wave 13 register-once-found checklist (rows 938/944): register int hi is
   a dead lis target that takes volatile r3 without poisoning; the lbl_80299C58
   call-arg materialization keeps lis r3/addi r3 at its DOL slot; the
   p+8 / obj+8 / obj+0xC zero tests need void* pointer compares (cmplwi) and
   obj[0x5A] an unsigned char base (lbz, no extsb). */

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
