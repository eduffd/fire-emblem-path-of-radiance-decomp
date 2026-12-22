extern void fn_80054884(...);
extern void fn_800056A0(...);
extern void fn_8000CAC0(...);
extern void fn_8000D330(...);
extern void fn_80054D58(...);
extern void fn_80054DA4(...);
extern void fn_80054DFC(...);
extern void fn_80054F0C(...);
extern void fn_80054F14(...);
extern void fn_80054F1C(...);
extern void fn_8005BB74(...);
extern void fn_80142AC4(...);
extern void fn_80142BB0(...);
extern void fn_80142BD0(...);
extern void fn_80142BF0(...);
extern void fn_8022C550(...);
extern unsigned char lbl_80264A5C;
extern unsigned char lbl_802804C0;

asm void fn_80054884(...) {
    nofralloc
    L_80054884:
    stwu r1, -0x160(r1)
    mflr r0
    stw r0, 0x164(r1)
    stw r31, 0x15c(r1)
    mr r31, r4
    stw r30, 0x158(r1)
    stw r29, 0x154(r1)
    bl fn_8000D330
    mr r30, r3
    lis r3, lbl_80264A5C@ha
    addi r5, r3, lbl_80264A5C@l
    lwz r6, 0x0(r30)
    addi r3, r1, 0x108
    addi r4, r5, 0x110
    addi r5, r5, 0x119
    crclr 6
    bl fn_8022C550
    mr r4, r31
    addi r3, r1, 0x108
    bl fn_8005BB74
    lbz r29, 0x5(r30)
    cmpwi r29, 0x0
    beq L_80054928
    mr r3, r29
    bl fn_80142BD0
    clrlwi. r0, r3, 24
    bne L_80054910
    bl fn_80142BF0
    cmpwi r3, 0x10
    blt L_80054908
    li r3, 0x0
    bl fn_800056A0
    bl fn_80142AC4
    L_80054908:
    mr r3, r29
    bl fn_80142BB0
    L_80054910:
    lis r3, lbl_802804C0@ha
    li r4, 0x4
    addi r3, r3, lbl_802804C0@l
    bl fn_8000CAC0
    li r0, 0x708
    stw r0, 0x60(r3)
    L_80054928:
    lwz r3, 0x8(r30)
    cmplwi r3, 0x0
    beq L_80054B54
    bl fn_8000D330
    mr r30, r3
    lis r3, lbl_80264A5C@ha
    addi r5, r3, lbl_80264A5C@l
    lwz r6, 0x0(r30)
    addi r3, r1, 0xc8
    addi r4, r5, 0x110
    addi r5, r5, 0x119
    crclr 6
    bl fn_8022C550
    mr r4, r31
    addi r3, r1, 0xc8
    bl fn_8005BB74
    lbz r29, 0x5(r30)
    cmpwi r29, 0x0
    beq L_800549BC
    mr r3, r29
    bl fn_80142BD0
    clrlwi. r0, r3, 24
    bne L_800549A4
    bl fn_80142BF0
    cmpwi r3, 0x10
    blt L_8005499C
    li r3, 0x0
    bl fn_800056A0
    bl fn_80142AC4
    L_8005499C:
    mr r3, r29
    bl fn_80142BB0
    L_800549A4:
    lis r3, lbl_802804C0@ha
    li r4, 0x4
    addi r3, r3, lbl_802804C0@l
    bl fn_8000CAC0
    li r0, 0x708
    stw r0, 0x60(r3)
    L_800549BC:
    lwz r3, 0x8(r30)
    cmplwi r3, 0x0
    beq L_80054B54
    bl fn_8000D330
    mr r30, r3
    lis r3, lbl_80264A5C@ha
    addi r5, r3, lbl_80264A5C@l
    lwz r6, 0x0(r30)
    addi r3, r1, 0x88
    addi r4, r5, 0x110
    addi r5, r5, 0x119
    crclr 6
    bl fn_8022C550
    mr r4, r31
    addi r3, r1, 0x88
    bl fn_8005BB74
    lbz r29, 0x5(r30)
    cmpwi r29, 0x0
    beq L_80054A50
    mr r3, r29
    bl fn_80142BD0
    clrlwi. r0, r3, 24
    bne L_80054A38
    bl fn_80142BF0
    cmpwi r3, 0x10
    blt L_80054A30
    li r3, 0x0
    bl fn_800056A0
    bl fn_80142AC4
    L_80054A30:
    mr r3, r29
    bl fn_80142BB0
    L_80054A38:
    lis r3, lbl_802804C0@ha
    li r4, 0x4
    addi r3, r3, lbl_802804C0@l
    bl fn_8000CAC0
    li r0, 0x708
    stw r0, 0x60(r3)
    L_80054A50:
    lwz r3, 0x8(r30)
    cmplwi r3, 0x0
    beq L_80054B54
    bl fn_8000D330
    mr r30, r3
    bl fn_80054F1C
    lis r4, lbl_80264A5C@ha
    mr r6, r3
    addi r5, r4, lbl_80264A5C@l
    addi r3, r1, 0x48
    addi r4, r5, 0x110
    addi r5, r5, 0x119
    crclr 6
    bl fn_8022C550
    mr r4, r31
    addi r3, r1, 0x48
    bl fn_8005BB74
    lbz r29, 0x5(r30)
    cmpwi r29, 0x0
    beq L_80054AE8
    mr r3, r29
    bl fn_80142BD0
    clrlwi. r0, r3, 24
    bne L_80054AD0
    bl fn_80142BF0
    cmpwi r3, 0x10
    blt L_80054AC8
    li r3, 0x0
    bl fn_800056A0
    bl fn_80142AC4
    L_80054AC8:
    mr r3, r29
    bl fn_80142BB0
    L_80054AD0:
    lis r3, lbl_802804C0@ha
    li r4, 0x4
    addi r3, r3, lbl_802804C0@l
    bl fn_8000CAC0
    li r0, 0x708
    stw r0, 0x60(r3)
    L_80054AE8:
    lwz r0, 0x8(r30)
    cmplwi r0, 0x0
    beq L_80054B54
    mr r3, r30
    bl fn_80054F0C
    bl fn_8000D330
    addi r4, r1, 0x8
    mr r29, r3
    bl fn_80054D58
    mr r4, r31
    addi r3, r1, 0x8
    bl fn_8005BB74
    mr r3, r29
    bl fn_80054F14
    clrlwi. r3, r3, 24
    beq L_80054B34
    bl fn_80054DA4
    li r3, 0x708
    bl fn_80054DFC
    L_80054B34:
    mr r3, r29
    bl fn_80054F0C
    cmplwi r3, 0x0
    beq L_80054B54
    mr r3, r29
    bl fn_80054F0C
    mr r4, r31
    bl fn_80054884
    L_80054B54:
    lwz r0, 0x164(r1)
    lwz r31, 0x15c(r1)
    lwz r30, 0x158(r1)
    lwz r29, 0x154(r1)
    mtlr r0
    addi r1, r1, 0x160
    blr
}
