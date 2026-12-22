extern void fn_8016CA88(...);
extern void fn_8016CAC8(...);
extern void fn_8016CB08(...);
extern void fn_8000BDCC(...);
extern unsigned char lbl_802817E8;

asm void fn_8016CA88(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802817E8@ha
    addi r3, r3, lbl_802817E8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x72
    bl fn_8000BDCC
    cmplwi r3, 0x0
    beq L_8016CAB8
    lwz r0, 0x30(r3)
    ori r0, r0, 0x4
    stw r0, 0x30(r3)
    L_8016CAB8:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8016CAC8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802817E8@ha
    addi r3, r3, lbl_802817E8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x72
    bl fn_8000BDCC
    cmplwi r3, 0x0
    beq L_8016CAF8
    lwz r0, 0x30(r3)
    ori r0, r0, 0x1
    stw r0, 0x30(r3)
    L_8016CAF8:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8016CB08(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802817E8@ha
    addi r3, r3, lbl_802817E8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x72
    bl fn_8000BDCC
    cmplwi r3, 0x0
    beq L_8016CB40
    li r0, 0xa
    stb r0, 0x35(r3)
    lwz r0, 0x30(r3)
    rlwinm r0, r0, 0, 28, 26
    stw r0, 0x30(r3)
    L_8016CB40:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
