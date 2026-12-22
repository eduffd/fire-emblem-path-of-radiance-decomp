extern void fn_800BC350(...);
extern void fn_8000BD68(...);
extern void fn_8000BED0(...);
extern void fn_8002CB54(...);
extern void fn_800BBD64(...);
extern unsigned char lbl_80269840;
extern unsigned char lbl_80289360;
extern unsigned char lbl_8032E788;

asm void fn_800BC350(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8032E788@ha
    lis r3, lbl_80269840@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_8032E788@l
    stw r31, 0xc(r1)
    addi r31, r4, 0xb4
    addi r4, r3, lbl_80269840@l
    mr r3, r31
    addi r4, r4, 0xe9
    bl fn_800BBD64
    clrlwi. r0, r3, 24
    beq L_800BC390
    li r3, 0x3
    bl fn_8002CB54
    L_800BC390:
    lis r4, lbl_80269840@ha
    mr r3, r31
    addi r4, r4, lbl_80269840@l
    addi r4, r4, 0xf5
    bl fn_800BBD64
    clrlwi. r0, r3, 24
    beq L_800BC3B4
    li r3, 0x1
    bl fn_8002CB54
    L_800BC3B4:
    lis r4, lbl_80269840@ha
    mr r3, r31
    addi r4, r4, lbl_80269840@l
    addi r4, r4, 0xe9
    bl fn_800BBD64
    clrlwi. r0, r3, 24
    bne L_800BC3EC
    lis r4, lbl_80269840@ha
    mr r3, r31
    addi r4, r4, lbl_80269840@l
    addi r4, r4, 0xf5
    bl fn_800BBD64
    clrlwi. r0, r3, 24
    beq L_800BC410
    L_800BC3EC:
    lis r3, lbl_80269840@ha
    addi r3, r3, lbl_80269840@l
    addi r3, r3, 0x101
    bl fn_8000BD68
    lis r3, lbl_80289360@ha
    addi r3, r3, lbl_80289360@l
    bl fn_8000BED0
    li r3, 0x1
    b L_800BC414
    L_800BC410:
    li r3, 0x0
    L_800BC414:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
