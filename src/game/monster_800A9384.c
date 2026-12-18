/* game/monster_800A9384.s whole-unit conversion (FIED-22 wave-99 lane Q381).
   menu_handler_slots_install (260B .text 0x800A9384-0x800A9488, 65 insns) is
   a nofralloc register-asm static initializer (ptmf.c row-199 recipe; rows
   2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the DOL
   slice in written DOL order, prologue/epilogue/blr included - the scheduler
   never runs over asm-function bodies, so scheduling/register-allocation
   products match by construction. Dance-free per census (0 fsubs): every
   register/float instruction transcribes as a register op. The two
   li-immediate sites (lbl_803677EC/lbl_80366E30) spell la rX, LBL (row
   2185; scalar extern emits the whole-word EMB_SDA21 the MW linker resolves
   to addi rX, r13); the 14 store-only sites (lbl_803677C8..lbl_803677F8,
   .sbss data:4byte) spell named-external int through the plain (r0) form
   (monster_801181F8.c lbl_803679F0 precedent), so this TU emits no
   .sdata2/.sdata of its own and shifts no pool. The 19 lis@ha/addi@l pairs
   read extern unsigned char arrays verbatim (rows 2185/2198); dispatch
   tables and Shift-JIS string blobs stay extern in the shared .data auto
   blob (no double-emit). The 4B .ctors slot 0x80267AC8-0x80267ACC emits in
   C via the TInitFunc section pattern (monster_8010FF90.c monster_view_state_clear
   precedent). Zero indirect sites (no bl/mtctr/bctrl/bctr, no jumptables) in
   this unit.
*/

extern unsigned char lbl_8028459C[];
extern unsigned char lbl_802845E8[];
extern unsigned char lbl_802863BC[];
extern unsigned char lbl_80286664[];
extern unsigned char lbl_8028C850[];
extern unsigned char lbl_8028C9A0[];
extern unsigned char lbl_8028CA20[];
extern unsigned char lbl_8028CA74[];
extern unsigned char lbl_8028CAC8[];
extern unsigned char lbl_8028CB44[];
extern unsigned char lbl_8028CB90[];
extern unsigned char lbl_8028CBDC[];
extern unsigned char lbl_8028CC28[];
extern unsigned char lbl_8028CC74[];
extern unsigned char lbl_8028CCC0[];
extern unsigned char lbl_8028CD0C[];
extern unsigned char lbl_8028CD58[];
extern unsigned char lbl_8028CDA4[];
extern unsigned char lbl_80312AB0[];
extern int lbl_80366E30;
extern int lbl_803677C8;
extern int lbl_803677D0;
extern int lbl_803677D4;
extern int lbl_803677D8;
extern int lbl_803677DC;
extern int lbl_803677E0;
extern int lbl_803677E4;
extern int lbl_803677E8;
extern int lbl_803677EC;
extern int lbl_803677F4;
extern int lbl_803677F8;

asm void menu_handler_slots_install(...) {
    nofralloc
    stwu r1, -0x40(r1)
    lis r5, lbl_8028CD0C@ha
    lis r4, lbl_802845E8@ha
    lis r3, lbl_80312AB0@ha
    stmw r21, 0x14(r1)
    addi r25, r4, lbl_802845E8@l
    addi r30, r3, lbl_80312AB0@l
    lis r4, lbl_8028459C@ha
    addi r8, r4, lbl_8028459C@l
    lis r3, lbl_80286664@ha
    addi r12, r3, lbl_80286664@l
    lis r7, lbl_8028CDA4@ha
    la r9, lbl_803677EC
    lis r4, lbl_8028CCC0@ha
    lis r3, lbl_8028CC74@ha
    lis r31, lbl_8028CC28@ha
    addi r0, r31, lbl_8028CC28@l
    lis r22, lbl_8028CBDC@ha
    lis r23, lbl_8028CB90@ha
    lis r24, lbl_8028CB44@ha
    lis r26, lbl_8028C850@ha
    lis r28, lbl_8028CA74@ha
    lis r29, lbl_8028CA20@ha
    addi r5, r5, lbl_8028CD0C@l
    addi r4, r4, lbl_8028CCC0@l
    addi r3, r3, lbl_8028CC74@l
    addi r22, r22, lbl_8028CBDC@l
    addi r23, r23, lbl_8028CB90@l
    addi r24, r24, lbl_8028CB44@l
    addi r26, r26, lbl_8028C850@l
    stw r25, 0x4(r30)
    addi r28, r28, lbl_8028CA74@l
    addi r29, r29, lbl_8028CA20@l
    la r31, lbl_80366E30
    lis r11, lbl_802863BC@ha
    stw r8, lbl_803677C8(r0)
    addi r21, r7, lbl_8028CDA4@l
    lis r27, lbl_8028CAC8@ha
    stw r12, 0x4(r30)
    addi r7, r11, lbl_802863BC@l
    lis r6, lbl_8028CD58@ha
    lis r10, lbl_8028C9A0@ha
    addi r11, r6, lbl_8028CD58@l
    stw r21, lbl_803677C8(r0)
    addi r8, r27, lbl_8028CAC8@l
    addi r6, r10, lbl_8028C9A0@l
    stw r25, 0x4(r9)
    stw r7, 0x4(r30)
    stw r11, lbl_803677C8(r0)
    stw r5, lbl_803677D0(r0)
    stw r4, lbl_803677D4(r0)
    stw r3, lbl_803677D8(r0)
    stw r0, lbl_803677DC(r0)
    stw r22, lbl_803677E0(r0)
    stw r23, lbl_803677E4(r0)
    stw r24, lbl_803677E8(r0)
    stw r26, lbl_803677EC(r0)
    stw r8, 0x4(r9)
    stw r28, lbl_803677F4(r0)
    stw r29, lbl_803677F8(r0)
    stw r31, 0x0(r30)
    stw r6, 0x4(r30)
    lmw r21, 0x14(r1)
    addi r1, r1, 0x40
    blr
}

typedef void (*TInitFunc)(void);

__declspec(section ".ctors") static TInitFunc sinit_menu_handler_slots_install = (TInitFunc)menu_handler_slots_install;