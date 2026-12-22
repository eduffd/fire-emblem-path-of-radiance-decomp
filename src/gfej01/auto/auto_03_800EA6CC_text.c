extern void fn_800EA6CC(...);
extern void fn_800C70B0(...);
extern void fn_800C72E4(...);
extern void fn_800C7418(...);
extern void fn_800C7524(...);
extern void fn_800D9E04(...);
extern void fn_800D9ED0(...);
extern void fn_8011A214(...);
extern void fn_8011A224(...);
extern void fn_8022C550(...);
extern unsigned char lbl_8026C380;
extern unsigned char lbl_803652B8;
extern void strlen(...);

asm void fn_800EA6CC(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    li r0, 0x0
    stw r31, 0x5c(r1)
    stw r30, 0x58(r1)
    stw r29, 0x54(r1)
    stw r28, 0x50(r1)
    stw r0, 0x18(r1)
    lwz r3, lbl_803652B8(r0)
    stw r0, 0x14(r1)
    stw r0, 0x1c(r1)
    stw r0, 0x18(r1)
    lwz r3, 0x478(r3)
    bl fn_800D9E04
    lis r4, lbl_8026C380@ha
    addi r5, r3, 0x1
    addi r4, r4, lbl_8026C380@l
    addi r3, r1, 0x20
    addi r4, r4, 0x8
    crclr 6
    bl fn_8022C550
    addi r3, r1, 0x20
    bl strlen
    mr r5, r3
    addi r3, r1, 0x14
    addi r4, r1, 0x20
    bl fn_800C70B0
    lwz r3, lbl_803652B8(r0)
    lwz r3, 0x454(r3)
    bl fn_8011A224
    mr r28, r3
    bl strlen
    mr r5, r3
    mr r4, r28
    addi r3, r1, 0x14
    bl fn_800C72E4
    lis r3, lbl_8026C380@ha
    addi r3, r3, lbl_8026C380@l
    addi r3, r3, 0xf
    bl strlen
    lis r4, lbl_8026C380@ha
    mr r5, r3
    addi r4, r4, lbl_8026C380@l
    addi r3, r1, 0x14
    addi r4, r4, 0xf
    bl fn_800C72E4
    lwz r3, lbl_803652B8(r0)
    lwz r3, 0x458(r3)
    bl fn_8011A224
    mr r28, r3
    bl strlen
    mr r5, r3
    mr r4, r28
    addi r3, r1, 0x14
    bl fn_800C72E4
    lis r3, lbl_8026C380@ha
    addi r3, r3, lbl_8026C380@l
    addi r3, r3, 0x14
    bl strlen
    lis r4, lbl_8026C380@ha
    mr r5, r3
    addi r4, r4, lbl_8026C380@l
    addi r3, r1, 0x14
    addi r4, r4, 0x14
    bl fn_800C72E4
    lwz r3, lbl_803652B8(r0)
    lwz r3, 0x45c(r3)
    bl fn_8011A224
    mr r28, r3
    bl strlen
    mr r5, r3
    mr r4, r28
    addi r3, r1, 0x14
    bl fn_800C72E4
    lis r3, lbl_8026C380@ha
    addi r3, r3, lbl_8026C380@l
    addi r3, r3, 0x14
    bl strlen
    lis r4, lbl_8026C380@ha
    mr r5, r3
    addi r4, r4, lbl_8026C380@l
    addi r3, r1, 0x14
    addi r4, r4, 0x14
    bl fn_800C72E4
    lwz r3, lbl_803652B8(r0)
    lwz r3, 0x460(r3)
    bl fn_8011A224
    mr r28, r3
    bl strlen
    mr r5, r3
    mr r4, r28
    addi r3, r1, 0x14
    bl fn_800C72E4
    lwz r3, lbl_803652B8(r0)
    lwz r3, 0x454(r3)
    bl fn_8011A214
    lwz r4, lbl_803652B8(r0)
    mr r28, r3
    lwz r3, 0x458(r4)
    bl fn_8011A214
    lwz r4, lbl_803652B8(r0)
    mr r29, r3
    lwz r3, 0x45c(r4)
    bl fn_8011A214
    lwz r4, lbl_803652B8(r0)
    mr r30, r3
    lwz r3, 0x460(r4)
    bl fn_8011A214
    mr r31, r3
    addi r3, r1, 0x8
    addi r4, r1, 0x14
    bl fn_800C7524
    lwz r3, lbl_803652B8(r0)
    clrlslwi r5, r29, 24, 8
    rlwimi r5, r28, 0, 24, 31
    addi r4, r1, 0x8
    lwz r3, 0x478(r3)
    rlwimi r5, r30, 16, 8, 15
    rlwimi r5, r31, 24, 0, 7
    bl fn_800D9ED0
    addi r3, r1, 0x8
    li r4, -0x1
    bl fn_800C7418
    addi r3, r1, 0x14
    li r4, -0x1
    bl fn_800C7418
    lwz r0, 0x64(r1)
    li r3, 0x0
    lwz r31, 0x5c(r1)
    lwz r30, 0x58(r1)
    lwz r29, 0x54(r1)
    lwz r28, 0x50(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}
