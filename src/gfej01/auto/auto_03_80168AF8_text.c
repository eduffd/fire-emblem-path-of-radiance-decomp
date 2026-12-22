extern void fn_80168AF8(...);
extern void fn_80168B38(...);
extern void fn_80168B78(...);
extern void fn_8000BC74(...);
extern unsigned char lbl_80271600;

asm void fn_80168AF8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80271600@ha
    addi r3, r3, lbl_80271600@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x26
    bl fn_8000BC74
    cmplwi r3, 0x0
    beq L_80168B28
    lwz r0, 0x30(r3)
    ori r0, r0, 0x4
    stw r0, 0x30(r3)
    L_80168B28:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80168B38(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80271600@ha
    addi r3, r3, lbl_80271600@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x26
    bl fn_8000BC74
    cmplwi r3, 0x0
    beq L_80168B68
    lwz r0, 0x30(r3)
    ori r0, r0, 0x1
    stw r0, 0x30(r3)
    L_80168B68:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80168B78(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80271600@ha
    addi r3, r3, lbl_80271600@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x26
    bl fn_8000BC74
    cmplwi r3, 0x0
    beq L_80168BB0
    li r0, 0xa
    stb r0, 0x35(r3)
    lwz r0, 0x30(r3)
    rlwinm r0, r0, 0, 28, 26
    stw r0, 0x30(r3)
    L_80168BB0:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
