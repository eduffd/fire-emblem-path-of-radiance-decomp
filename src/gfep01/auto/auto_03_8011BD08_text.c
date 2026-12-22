extern void fn_8011BD08(...);
extern void fn_800F28C4(...);
extern void fn_800F2930(...);
extern void fn_80148640(...);
extern void fn_8014DF60(...);
extern unsigned char lbl_8027D8B8;
extern unsigned char lbl_8033A708;
extern unsigned char lbl_803753B0;
extern unsigned char lbl_803754E0;
extern unsigned char lbl_80378588;

asm void fn_8011BD08(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r4, lbl_8033A708@ha
    stw r0, 0x34(r1)
    stmw r27, 0x1c(r1)
    addi r31, r4, lbl_8033A708@l
    mr r27, r3
    li r3, 0x0
    lfs f1, 0x524(r31)
    lfs f0, 0x528(r31)
    fctiwz f1, f1
    lwz r5, lbl_803753B0(r0)
    fctiwz f0, f0
    rlwinm. r0, r5, 0, 27, 27
    stfd f1, 0x8(r1)
    stfd f0, 0x10(r1)
    lwz r4, 0xc(r1)
    lwz r0, 0x14(r1)
    clrlwi r29, r4, 24
    clrlwi r28, r0, 24
    beq L_8011BD68
    rlwinm. r0, r5, 0, 26, 26
    bne L_8011BD68
    li r3, 0x1
    L_8011BD68:
    clrlwi. r0, r3, 24
    bne L_8011BF50
    lwz r3, lbl_803754E0(r0)
    lwz r30, 0xc(r3)
    clrlwi. r0, r30, 31
    beq L_8011BDD8
    lwz r4, 0x30(r27)
    lis r0, 0x4330
    lis r3, lbl_8033A708@ha
    stw r0, 0x10(r1)
    lwz r5, 0x4(r4)
    addi r3, r3, lbl_8033A708@l
    stw r0, 0x8(r1)
    lfd f2, lbl_80378588(r0)
    stw r5, 0x30(r27)
    lbz r4, 0x0(r5)
    lbz r0, 0x1(r5)
    extsb r4, r4
    extsb r0, r0
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0x14(r1)
    stw r0, 0xc(r1)
    lfd f1, 0x10(r1)
    lfd f0, 0x8(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_8014DF60
    L_8011BDD8:
    rlwinm. r0, r30, 0, 28, 28
    beq L_8011BE38
    lwz r4, 0x30(r27)
    lis r0, 0x4330
    lis r3, lbl_8033A708@ha
    stw r0, 0x10(r1)
    lwz r5, 0xc(r4)
    addi r3, r3, lbl_8033A708@l
    stw r0, 0x8(r1)
    lfd f2, lbl_80378588(r0)
    stw r5, 0x30(r27)
    lbz r4, 0x0(r5)
    lbz r0, 0x1(r5)
    extsb r4, r4
    extsb r0, r0
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0x14(r1)
    stw r0, 0xc(r1)
    lfd f1, 0x10(r1)
    lfd f0, 0x8(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_8014DF60
    L_8011BE38:
    rlwinm. r0, r30, 0, 30, 30
    beq L_8011BE98
    lwz r4, 0x30(r27)
    lis r0, 0x4330
    lis r3, lbl_8033A708@ha
    stw r0, 0x10(r1)
    lwz r5, 0x8(r4)
    addi r3, r3, lbl_8033A708@l
    stw r0, 0x8(r1)
    lfd f2, lbl_80378588(r0)
    stw r5, 0x30(r27)
    lbz r4, 0x0(r5)
    lbz r0, 0x1(r5)
    extsb r4, r4
    extsb r0, r0
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0x14(r1)
    stw r0, 0xc(r1)
    lfd f1, 0x10(r1)
    lfd f0, 0x8(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_8014DF60
    L_8011BE98:
    rlwinm. r0, r30, 0, 29, 29
    beq L_8011BEF8
    lwz r4, 0x30(r27)
    lis r0, 0x4330
    lis r3, lbl_8033A708@ha
    stw r0, 0x10(r1)
    lwz r5, 0x10(r4)
    addi r3, r3, lbl_8033A708@l
    stw r0, 0x8(r1)
    lfd f2, lbl_80378588(r0)
    stw r5, 0x30(r27)
    lbz r4, 0x0(r5)
    lbz r0, 0x1(r5)
    extsb r4, r4
    extsb r0, r0
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0x14(r1)
    stw r0, 0xc(r1)
    lfd f1, 0x10(r1)
    lfd f0, 0x8(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_8014DF60
    L_8011BEF8:
    clrlwi. r0, r30, 28
    bne L_8011BF04
    bl fn_800F2930
    L_8011BF04:
    lfs f0, 0x524(r31)
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    extsb r0, r0
    cmpw r29, r0
    bne L_8011BF3C
    lfs f0, 0x528(r31)
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    extsb r0, r0
    cmpw r28, r0
    beq L_8011BF50
    L_8011BF3C:
    lis r3, lbl_8027D8B8@ha
    li r4, 0x64
    addi r3, r3, lbl_8027D8B8@l
    addi r3, r3, 0x31f
    bl fn_80148640
    L_8011BF50:
    bl fn_800F28C4
    lmw r27, 0x1c(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
