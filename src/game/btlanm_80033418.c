/* game/btlanm_80033418.c whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_80033418; 662 instructions; 9 local label(s).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_800056CC(...);
extern void fn_800A8A88(...);
extern unsigned char jumptable_80285490[];
extern unsigned char lbl_80269750[];
extern unsigned char lbl_802B14E4[];

asm void fn_80033418(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80269750@ha
    stw r0, 0x14(r1)
    li r0, 0x0
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_80269750@l
    stw r30, 0x8(r1)
    addi r3, r3, 0x1d
    sth r0, 0x0(r31)
    crxor 6, 6, 6
    bl fn_800056CC
    li r30, 0x0
    L33450:
    lha r0, 0x0(r31)
    slwi r3, r0, 2
    addi r0, r3, 0x4
    lbzx r0, r31, r0
    cmplwi r0, 0x0
    beq L33E40
    add r4, r31, r3
    lbz r3, 0x4(r4)
    subi r0, r3, 0x3
    cmplwi r0, 0x54
    bgt L33E2C
    lis r3, jumptable_80285490@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_80285490@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    lha r0, 0x6(r4)
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    extsb r4, r0
    addi r3, r3, 0x2b
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lha r0, 0x6(r4)
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    extsb r4, r0
    addi r3, r3, 0x51
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lha r0, 0x6(r4)
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    extsb r4, r0
    addi r3, r3, 0x73
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lha r0, 0x6(r4)
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    extsb r4, r0
    addi r3, r3, 0x97
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lha r0, 0x6(r4)
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    extsb r4, r0
    addi r3, r3, 0xbb
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lha r0, 0x6(r4)
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    extsb r4, r0
    addi r3, r3, 0xdf
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lha r0, 0x6(r4)
    extsb. r0, r0
    bne L33574
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    addi r3, r3, 0x103
    crxor 6, 6, 6
    bl fn_800056CC
    L33574:
    lha r0, 0x0(r31)
    slwi r3, r0, 2
    addi r0, r3, 0x6
    lhax r4, r31, r0
    extsb. r0, r4
    ble L335A4
    lis r3, lbl_80269750@ha
    extsb r4, r4
    addi r3, r3, lbl_80269750@l
    addi r3, r3, 0x129
    crxor 6, 6, 6
    bl fn_800056CC
    L335A4:
    lha r0, 0x0(r31)
    slwi r3, r0, 2
    addi r0, r3, 0x6
    lhax r4, r31, r0
    extsb. r0, r4
    bge L33E2C
    lis r3, lbl_80269750@ha
    extsb r0, r4
    addi r3, r3, lbl_80269750@l
    addi r3, r3, 0x147
    neg r4, r0
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    addi r3, r3, 0x169
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    addi r3, r3, 0x18d
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    addi r3, r3, 0x1a7
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    addi r3, r3, 0x1c3
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lha r0, 0x6(r4)
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    extsb r4, r0
    addi r3, r3, 0x1e3
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lha r0, 0x6(r4)
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    extsb r4, r0
    addi r3, r3, 0x209
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lha r0, 0x6(r4)
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    extsb r4, r0
    addi r3, r3, 0x22b
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lha r0, 0x6(r4)
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    extsb r4, r0
    addi r3, r3, 0x24f
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lha r0, 0x6(r4)
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    extsb r4, r0
    addi r3, r3, 0x273
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lha r0, 0x6(r4)
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    extsb r4, r0
    addi r3, r3, 0x297
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lha r0, 0x6(r4)
    extsb. r0, r0
    bne L3371C
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    addi r3, r3, 0x2bb
    crxor 6, 6, 6
    bl fn_800056CC
    L3371C:
    lha r0, 0x0(r31)
    slwi r3, r0, 2
    addi r0, r3, 0x6
    lhax r4, r31, r0
    extsb. r0, r4
    ble L3374C
    lis r3, lbl_80269750@ha
    extsb r4, r4
    addi r3, r3, lbl_80269750@l
    addi r3, r3, 0x2e1
    crxor 6, 6, 6
    bl fn_800056CC
    L3374C:
    lha r0, 0x0(r31)
    slwi r3, r0, 2
    addi r0, r3, 0x6
    lhax r4, r31, r0
    extsb. r0, r4
    bge L33E2C
    lis r3, lbl_80269750@ha
    extsb r0, r4
    addi r3, r3, lbl_80269750@l
    addi r3, r3, 0x2ff
    neg r4, r0
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    addi r3, r3, 0x321
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    addi r3, r3, 0x345
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    addi r3, r3, 0x35f
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    addi r3, r3, 0x387
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    addi r3, r3, 0x3af
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    addi r3, r3, 0x3e1
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    addi r3, r3, 0x3f9
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    addi r3, r3, 0x421
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    addi r3, r3, 0x431
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    addi r3, r3, 0x44b
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    addi r3, r3, 0x465
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    addi r3, r3, 0x47d
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    addi r3, r3, 0x495
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    addi r3, r3, 0x4ad
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    addi r3, r3, 0x4c3
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    addi r3, r3, 0x4d9
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    addi r3, r3, 0x4f3
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    addi r3, r3, 0x50d
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    addi r3, r3, 0x523
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    addi r3, r3, 0x539
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    addi r3, r3, 0x55f
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    addi r3, r3, 0x575
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    addi r3, r3, 0x58f
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    addi r3, r3, 0x5a7
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    addi r3, r3, 0x5bd
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    addi r3, r3, 0x5d5
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    addi r3, r3, 0x5f1
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    addi r3, r3, 0x607
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    addi r3, r3, 0x61d
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    addi r3, r3, 0x633
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    addi r3, r3, 0x64b
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    addi r3, r3, 0x663
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    addi r3, r3, 0x679
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    addi r3, r3, 0x69b
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    addi r3, r3, 0x6c1
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    addi r3, r3, 0x6db
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    addi r3, r3, 0x6ef
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lha r0, 0x6(r4)
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    extsb r4, r0
    addi r3, r3, 0x709
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lha r0, 0x6(r4)
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    extsb r4, r0
    addi r3, r3, 0x729
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lha r0, 0x6(r4)
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    extsb r4, r0
    addi r3, r3, 0x745
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    addi r3, r3, 0x75d
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    addi r3, r3, 0x777
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lha r0, 0x6(r4)
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    extsb r4, r0
    addi r3, r3, 0x791
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lha r0, 0x6(r4)
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    extsb r4, r0
    addi r3, r3, 0x7a2
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    addi r3, r3, 0x7b1
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lha r0, 0x6(r4)
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    extsb r4, r0
    addi r3, r3, 0x7c3
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lha r0, 0x6(r4)
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    extsb r4, r0
    addi r3, r3, 0x7d9
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lha r0, 0x6(r4)
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    extsb r4, r0
    addi r3, r3, 0x7e9
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lha r0, 0x6(r4)
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    extsb r4, r0
    addi r3, r3, 0x7fb
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lha r0, 0x6(r4)
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    extsb r4, r0
    addi r3, r3, 0x80b
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lha r0, 0x6(r4)
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    extsb r4, r0
    addi r3, r3, 0x81d
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lha r0, 0x6(r4)
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    extsb r4, r0
    addi r3, r3, 0x82f
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lha r0, 0x6(r4)
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    extsb r4, r0
    addi r3, r3, 0x841
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lha r0, 0x6(r4)
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    extsb r4, r0
    addi r3, r3, 0x853
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lha r0, 0x6(r4)
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    extsb r4, r0
    addi r3, r3, 0x865
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lha r0, 0x6(r4)
    clrlwi. r3, r0, 24
    beq L33D48
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r3, r0, r4
    b L33D4C
    L33D48:
    li r3, 0x0
    L33D4C:
    lwz r3, 0x188(r3)
    bl fn_800A8A88
    lis r4, lbl_80269750@ha
    addi r5, r4, lbl_80269750@l
    mr r4, r3
    addi r3, r5, 0x877
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lha r0, 0x6(r4)
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    extsb r4, r0
    addi r3, r3, 0x89d
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lha r0, 0x6(r4)
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    extsb r4, r0
    addi r3, r3, 0x8cd
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lha r0, 0x6(r4)
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    extsb r4, r0
    addi r3, r3, 0x8f9
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lha r0, 0x6(r4)
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    extsb r4, r0
    addi r3, r3, 0x927
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lha r0, 0x6(r4)
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    extsb r4, r0
    addi r3, r3, 0x955
    crxor 6, 6, 6
    bl fn_800056CC
    b L33E2C
    lha r0, 0x6(r4)
    lis r3, lbl_80269750@ha
    addi r3, r3, lbl_80269750@l
    extsb r4, r0
    addi r3, r3, 0x983
    crxor 6, 6, 6
    bl fn_800056CC
    L33E2C:
    lha r3, 0x0(r31)
    addi r30, r30, 0x1
    addi r0, r3, 0x1
    sth r0, 0x0(r31)
    b L33450
    L33E40:
    lis r3, lbl_80269750@ha
    mr r4, r30
    addi r3, r3, lbl_80269750@l
    addi r3, r3, 0x9b1
    crxor 6, 6, 6
    bl fn_800056CC
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
