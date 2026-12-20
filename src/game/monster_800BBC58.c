/* game/monster_800BBC58.c whole-unit asm->C conversion (predicate campaign).
   4 fn(s): fn_800BBC58, fn_800BBCFC, fn_800BBD20, fn_800BBD44; 68 instructions; 5 local label(s).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_800227F8(...);
extern unsigned char lbl_802B14E4[];
extern unsigned char lbl_802CA518[];

asm void fn_800BBC58(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    clrlwi. r3, r3, 24
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    beq LBBC8C
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r4, r0, r4
    b LBBC90
    LBBC8C:
    li r4, 0x0
    LBBC90:
    cmplwi r4, 0x0
    beq LBBCA4
    lwz r0, 0x188(r4)
    cmplwi r0, 0x0
    bne LBBCAC
    LBBCA4:
    li r3, 0x0
    b LBBCE8
    LBBCAC:
    lis r3, lbl_802CA518@ha
    lwz r4, 0x18c(r4)
    addi r3, r3, lbl_802CA518@l
    bl fn_800227F8
    lis r3, lbl_802CA518@ha
    slwi r0, r31, 1
    addi r3, r3, lbl_802CA518@l
    addis r3, r3, 0x1
    add r3, r3, r0
    lhz r0, 0x4214(r3)
    extsh r0, r0
    cmpwi r0, 0x7530
    mr r3, r0
    ble LBBCE8
    li r3, -0x1
    LBBCE8:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BBCFC(...) {
    nofralloc
    lis r5, lbl_802CA518@ha
    extsb r0, r4
    addi r4, r5, lbl_802CA518@l
    extsb r3, r3
    add r3, r4, r3
    slwi r0, r0, 6
    add r3, r3, r0
    lbz r3, 0x200d(r3)
    blr
}

asm void fn_800BBD20(...) {
    nofralloc
    lis r5, lbl_802CA518@ha
    extsb r0, r4
    addi r4, r5, lbl_802CA518@l
    extsb r3, r3
    add r3, r4, r3
    slwi r0, r0, 6
    add r3, r3, r0
    lbz r3, 0x100d(r3)
    blr
}

asm void fn_800BBD44(...) {
    nofralloc
    lis r5, lbl_802CA518@ha
    extsb r0, r4
    addi r4, r5, lbl_802CA518@l
    extsb r3, r3
    add r3, r4, r3
    slwi r0, r0, 6
    add r3, r3, r0
    lbz r3, 0xd(r3)
    blr
}
