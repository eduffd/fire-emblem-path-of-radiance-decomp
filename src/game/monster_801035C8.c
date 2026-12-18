/* game/monster_801035C8.s whole-unit conversion (FIED-22 wave-88 lane Q334).
   1 fn / 384B .text 0x801035C8-0x80103748 + .ctors 0x80267AD4-0x80267AD8
   (4B) emitted through __declspec(section ".ctors") with the explicit cast
   (Q260/Q265/Q300/Q314 precedent gutil_80073E70.c, same shape: asm fn
   defined in the same TU, sinit line casts it). monster_handler_table_install
   is the one non-fn_-named global asm fn and keeps that exact symbol name.
   The fn is a nofralloc register-asm function (ptmf.c row-199 recipe; rows
   2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the DOL
   slice in written DOL order, prologue/epilogue/blr included - the scheduler
   never runs over asm-function bodies, so scheduling/register-allocation
   products match by construction. The unit is dance-free per census (0 fsubs,
   0 float ops, no 48 00 00 04 fillers), so standing order 22 does not fire
   and no extra_cflags are needed. The 22 sbss sda21 labels (lbl_80367920..
   lbl_803679BC, data:4byte) spell extern int scalars with plain (r0) stores;
   the 8 li-immediate sites (lbl_8036792C/934/93C/944/94C/954/95C/9B4) spell
   la rX, LBL (row 2185; monster_801181F8.c lbl_80367A40 extern int
   precedent). The 19 lis@ha/addi@l pairs read extern unsigned char[] arrays
   verbatim (rows 2185/2198). The stmw r14/lmw r14 0x8(r1) frame pair
   transcribes free. Zero bl sites, zero mtctr/bctrl, zero lwzu/psq/addic,
   zero scheduler fillers. This TU emits no .sdata2/.sdata of its own.
*/

extern unsigned char lbl_8028459C[];
extern unsigned char lbl_802845E8[];
extern unsigned char lbl_8028EB7C[];
extern unsigned char lbl_8028EB9C[];
extern unsigned char lbl_8028EBF0[];
extern unsigned char lbl_8028EC6C[];
extern unsigned char lbl_8028ECB8[];
extern unsigned char lbl_8028EE7C[];
extern unsigned char lbl_8028EEC8[];
extern unsigned char lbl_8028EF14[];
extern unsigned char lbl_8028EF60[];
extern unsigned char lbl_8028EFAC[];
extern unsigned char lbl_8028EFF8[];
extern unsigned char lbl_8028F044[];
extern unsigned char lbl_8028F090[];
extern unsigned char lbl_8028F0DC[];
extern unsigned char lbl_8028F128[];
extern unsigned char lbl_8028F174[];
extern unsigned char lbl_8028F1C0[];
extern int lbl_80367920;
extern int lbl_80367924;
extern int lbl_80367928;
extern int lbl_8036792C;
extern int lbl_80367934;
extern int lbl_8036793C;
extern int lbl_80367944;
extern int lbl_8036794C;
extern int lbl_80367954;
extern int lbl_8036795C;
extern int lbl_80367988;
extern int lbl_8036798C;
extern int lbl_80367990;
extern int lbl_80367994;
extern int lbl_80367998;
extern int lbl_8036799C;
extern int lbl_803679A0;
extern int lbl_803679A4;
extern int lbl_803679A8;
extern int lbl_803679AC;
extern int lbl_803679B4;
extern int lbl_803679BC;

asm void monster_handler_table_install(...) {
    nofralloc
    stwu r1, -0x50(r1)
    lis r4, lbl_8028459C@ha
    addi r12, r4, lbl_8028459C@l
    lis r11, lbl_8028F0DC@ha
    stmw r14, 0x8(r1)
    lis r3, lbl_802845E8@ha
    lis r16, lbl_8028F1C0@ha
    lis r22, lbl_8028ECB8@ha
    addi r29, r16, lbl_8028F1C0@l
    addi r24, r3, lbl_802845E8@l
    addi r0, r22, lbl_8028ECB8@l
    la r28, lbl_803679B4
    lis r15, lbl_8028F174@ha
    lis r14, lbl_8028F128@ha
    addi r30, r15, lbl_8028F174@l
    lis r10, lbl_8028F090@ha
    addi r31, r14, lbl_8028F128@l
    lis r9, lbl_8028F044@ha
    lis r8, lbl_8028EFF8@ha
    lis r7, lbl_8028EFAC@ha
    lis r6, lbl_8028EF60@ha
    lis r5, lbl_8028EF14@ha
    lis r4, lbl_8028EEC8@ha
    lis r3, lbl_8028EE7C@ha
    lis r23, lbl_8028EC6C@ha
    lis r25, lbl_8028EB7C@ha
    lis r26, lbl_8028EBF0@ha
    lis r27, lbl_8028EB9C@ha
    addi r10, r10, lbl_8028F090@l
    addi r9, r9, lbl_8028F044@l
    addi r8, r8, lbl_8028EFF8@l
    addi r7, r7, lbl_8028EFAC@l
    addi r6, r6, lbl_8028EF60@l
    addi r5, r5, lbl_8028EF14@l
    addi r4, r4, lbl_8028EEC8@l
    addi r3, r3, lbl_8028EE7C@l
    addi r23, r23, lbl_8028EC6C@l
    addi r25, r25, lbl_8028EB7C@l
    addi r27, r27, lbl_8028EB9C@l
    li r22, 0x4
    addi r11, r11, lbl_8028F0DC@l
    addi r26, r26, lbl_8028EBF0@l
    li r14, 0x0
    la r15, lbl_8036792C
    stw r12, lbl_8036792C(r0)
    li r16, 0x1
    la r17, lbl_80367934
    li r18, 0x2
    stw r12, lbl_80367934(r0)
    la r19, lbl_8036793C
    li r20, 0x3
    la r21, lbl_80367944
    stw r12, lbl_8036793C(r0)
    stw r12, lbl_80367944(r0)
    stw r12, lbl_8036794C(r0)
    stw r12, lbl_80367954(r0)
    stw r12, lbl_8036795C(r0)
    la r12, lbl_8036794C
    stw r24, 0x4(r28)
    stw r29, lbl_80367920(r0)
    li r29, 0x5
    stw r22, 0x4(r12)
    la r12, lbl_80367954
    stw r29, 0x4(r12)
    li r12, 0x6
    stw r11, lbl_8036792C(r0)
    stw r11, lbl_80367934(r0)
    stw r11, lbl_8036793C(r0)
    stw r11, lbl_80367944(r0)
    stw r11, lbl_8036794C(r0)
    stw r11, lbl_80367954(r0)
    stw r11, lbl_8036795C(r0)
    la r11, lbl_8036795C
    stw r30, lbl_80367924(r0)
    stw r31, lbl_80367928(r0)
    stw r14, 0x4(r15)
    stw r16, 0x4(r17)
    stw r18, 0x4(r19)
    stw r20, 0x4(r21)
    stw r12, 0x4(r11)
    stw r10, lbl_80367988(r0)
    stw r9, lbl_8036798C(r0)
    stw r8, lbl_80367990(r0)
    stw r7, lbl_80367994(r0)
    stw r6, lbl_80367998(r0)
    stw r5, lbl_8036799C(r0)
    stw r4, lbl_803679A0(r0)
    stw r3, lbl_803679A4(r0)
    stw r0, lbl_803679A8(r0)
    stw r23, lbl_803679AC(r0)
    stw r25, lbl_803679B4(r0)
    stw r26, 0x4(r28)
    stw r27, lbl_803679BC(r0)
    lmw r14, 0x8(r1)
    addi r1, r1, 0x50
    blr
}

typedef void (*TInitFunc)(void);

__declspec(section ".ctors") static TInitFunc sinit_monster_handler_table_install = (TInitFunc)monster_handler_table_install;