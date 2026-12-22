extern void fn_8019B47C(...);
extern void fn_8019B55C(...);
extern void fn_8019B5B4(...);
extern void fn_8019B604(...);
extern void fn_8019B680(...);
extern void fn_8019B6C0(...);
extern void fn_8019B6E4(...);
extern void fn_8019B70C(...);
extern void fn_8000C158(...);
extern void fn_8000CA70(...);
extern void fn_80013030(...);
extern void fn_800132B4(...);
extern void fn_800BE718(...);
extern void fn_80192BC4(...);
extern void fn_80192BEC(...);
extern void fn_80192D08(...);
extern void fn_80192F00(...);
extern void fn_80192F24(...);
extern void fn_80193634(...);
extern void fn_80193640(...);
extern void fn_8019B770(...);
extern unsigned char lbl_802741DC;
extern unsigned char lbl_80291A78;
extern unsigned char lbl_80364B10;
extern unsigned char lbl_80368A28;
extern unsigned char lbl_80368A30;
extern unsigned char lbl_80369FD8;

asm void fn_8019B47C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802741DC@ha
    lis r3, fn_8019B770@ha
    addi r6, r4, lbl_802741DC@l
    stw r0, 0x14(r1)
    addi r4, r3, fn_8019B770@l
    li r5, 0x5
    addi r3, r6, 0xcf
    bl fn_800132B4
    lis r4, lbl_802741DC@ha
    lis r3, fn_8019B70C@ha
    addi r6, r4, lbl_802741DC@l
    li r5, 0x2
    addi r4, r3, fn_8019B70C@l
    addi r3, r6, 0xe0
    bl fn_800132B4
    lis r4, lbl_802741DC@ha
    lis r3, fn_8019B680@ha
    addi r6, r4, lbl_802741DC@l
    li r5, 0x2
    addi r4, r3, fn_8019B680@l
    addi r3, r6, 0xf0
    bl fn_800132B4
    lis r4, lbl_802741DC@ha
    lis r3, fn_8019B604@ha
    addi r6, r4, lbl_802741DC@l
    li r5, 0x5
    addi r4, r3, fn_8019B604@l
    addi r3, r6, 0x100
    bl fn_800132B4
    lis r4, lbl_802741DC@ha
    lis r3, fn_8019B6E4@ha
    addi r6, r4, lbl_802741DC@l
    li r5, 0x1
    addi r4, r3, fn_8019B6E4@l
    addi r3, r6, 0x110
    bl fn_800132B4
    lis r4, lbl_802741DC@ha
    lis r3, fn_8019B55C@ha
    addi r6, r4, lbl_802741DC@l
    li r5, 0x0
    addi r4, r3, fn_8019B55C@l
    addi r3, r6, 0x122
    bl fn_800132B4
    lis r4, lbl_802741DC@ha
    lis r3, fn_8019B6C0@ha
    addi r6, r4, lbl_802741DC@l
    li r5, 0x0
    addi r4, r3, fn_8019B6C0@l
    addi r3, r6, 0x131
    bl fn_800132B4
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8019B55C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r0, lbl_80364B10(r0)
    clrlwi. r0, r0, 31
    beq L_8019B57C
    li r3, 0x0
    b L_8019B5A4
    L_8019B57C:
    bl fn_80192BEC
    clrlwi. r0, r3, 24
    beq L_8019B5A0
    bl fn_800BE718
    lis r5, lbl_80291A78@ha
    mr r4, r3
    addi r3, r5, lbl_80291A78@l
    bl fn_8000CA70
    bl fn_80013030
    L_8019B5A0:
    li r3, 0x1
    L_8019B5A4:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8019B5B4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r0, lbl_80364B10(r0)
    clrlwi. r0, r0, 31
    beq L_8019B5DC
    bl fn_8000C158
    b L_8019B5F0
    L_8019B5DC:
    bl fn_80192BEC
    clrlwi. r0, r3, 24
    bne L_8019B5F0
    mr r3, r31
    bl fn_8000C158
    L_8019B5F0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8019B604(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r7
    stw r30, 0x18(r1)
    mr r30, r6
    stw r29, 0x14(r1)
    mr r29, r5
    stw r28, 0x10(r1)
    mr r28, r4
    bl fn_80192D08
    lwz r0, lbl_80369FD8(r0)
    addi r4, r1, 0xc
    stw r0, 0x8(r1)
    stb r28, 0x8(r1)
    stb r29, 0x9(r1)
    stb r30, 0xa(r1)
    stb r31, 0xb(r1)
    lwz r0, 0x8(r1)
    stw r0, 0xc(r1)
    bl fn_80192F00
    lwz r0, 0x24(r1)
    li r3, 0x1
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8019B680(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    bl fn_80192D08
    neg r0, r31
    or r0, r0, r31
    srwi r4, r0, 31
    bl fn_80192F24
    lwz r0, 0x14(r1)
    li r3, 0x1
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8019B6C0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_80192BC4
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8019B6E4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_80192D08
    bl fn_80193634
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8019B70C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r4
    bl fn_80192D08
    xoris r4, r31, 0x8000
    lis r0, 0x4330
    stw r4, 0xc(r1)
    lfd f2, lbl_80368A30(r0)
    stw r0, 0x8(r1)
    lfs f0, lbl_80368A28(r0)
    lfd f1, 0x8(r1)
    fsubs f1, f1, f2
    fdivs f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r4, 0x14(r1)
    bl fn_80193640
    lwz r0, 0x24(r1)
    li r3, 0x1
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
