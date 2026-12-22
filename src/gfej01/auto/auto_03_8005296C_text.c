extern void fn_8005296C(...);
extern void fn_80052988(...);
extern void fn_80052994(...);
extern void fn_800529A0(...);
extern void fn_800529B8(...);
extern void fn_80052A0C(...);
extern void fn_80052A28(...);
extern void fn_80052AA4(...);
extern void fn_800056CC(...);
extern void fn_8000A358(...);
extern void fn_8000BED0(...);
extern void fn_8000C090(...);
extern void fn_8000CAC0(...);
extern void fn_80142AC4(...);
extern void fn_80142C10(...);
extern unsigned char lbl_80264A5C;
extern unsigned char lbl_802804C0;
extern unsigned char lbl_802804E8;

asm void fn_8005296C(...) {
    nofralloc
    lwz r4, 0x30(r3)
    stfs f1, 0xc(r4)
    lwz r4, 0x30(r3)
    stfs f2, 0x10(r4)
    lwz r3, 0x30(r3)
    stfs f3, 0x14(r3)
    blr
}

asm void fn_80052988(...) {
    nofralloc
    lwz r3, 0x30(r3)
    stw r4, 0x34(r3)
    blr
}

asm void fn_80052994(...) {
    nofralloc
    lwz r3, 0x30(r3)
    stw r4, 0x30(r3)
    blr
}

asm void fn_800529A0(...) {
    nofralloc
    lwz r5, 0x18(r3)
    lwz r0, 0x0(r4)
    cmplw r5, r0
    bnelr
    stw r3, 0x4(r4)
    blr
}

asm void fn_800529B8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, fn_80052A0C@ha
    lis r5, lbl_802804E8@ha
    stw r0, 0x14(r1)
    li r0, 0x0
    addi r4, r4, fn_80052A0C@l
    sth r3, 0x8(r1)
    addi r3, r5, lbl_802804E8@l
    addi r5, r1, 0x8
    stw r0, 0xc(r1)
    bl fn_8000A358
    lwz r3, 0xc(r1)
    cmplwi r3, 0x0
    beq L_800529F8
    b L_800529FC
    L_800529F8:
    li r3, 0x0
    L_800529FC:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80052A0C(...) {
    nofralloc
    lwz r5, 0x30(r3)
    lhz r6, 0x0(r4)
    lhz r0, 0x0(r5)
    cmplw r6, r0
    bnelr
    stw r3, 0x4(r4)
    blr
}

asm void fn_80052A28(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802804E8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802804E8@l
    bl fn_8000BED0
    lis r3, lbl_802804E8@ha
    addi r3, r3, lbl_802804E8@l
    bl fn_8000C090
    cmplwi r3, 0x0
    bne L_80052A7C
    bl fn_80142C10
    clrlwi. r0, r3, 24
    bne L_80052A7C
    bl fn_80142AC4
    lis r3, lbl_80264A5C@ha
    addi r3, r3, lbl_80264A5C@l
    addi r3, r3, 0x11e
    crclr 6
    bl fn_800056CC
    b L_80052A94
    L_80052A7C:
    lis r3, lbl_802804C0@ha
    li r4, 0x4
    addi r3, r3, lbl_802804C0@l
    bl fn_8000CAC0
    li r0, 0x0
    stw r0, 0x60(r3)
    L_80052A94:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80052AA4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802804E8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802804E8@l
    bl fn_8000C090
    neg r0, r3
    or r0, r0, r3
    srwi r3, r0, 31
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
