extern void fn_801668FC(...);
extern void fn_80166950(...);
extern void fn_8016696C(...);
extern void fn_80166980(...);
extern void fn_801669B8(...);
extern void fn_801669E8(...);
extern void fn_80166A24(...);
extern void fn_80166A54(...);
extern void fn_80166A90(...);
extern void fn_80166AD8(...);
extern void fn_8000A3C8(...);
extern void fn_8000A3D8(...);
extern void fn_8000BC74(...);
extern void fn_8000CA70(...);
extern void fn_800BE96C(...);
extern void fn_8012A05C(...);
extern void fn_8013D7C0(...);
extern void fn_8013D7D0(...);
extern void fn_80142EC0(...);
extern void fn_80144F04(...);
extern void fn_8014A1C0(...);
extern unsigned char lbl_80271358;
extern unsigned char lbl_8028EB58;
extern unsigned char lbl_8028EB88;
extern unsigned char lbl_8032E788;

asm void fn_801668FC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8032E788@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_8032E788@l
    li r4, 0x0
    bl fn_8014A1C0
    li r3, 0x0
    bl fn_80142EC0
    lis r3, lbl_80271358@ha
    mr r4, r31
    addi r3, r3, lbl_80271358@l
    addi r3, r3, 0x52
    bl fn_800BE96C
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80166950(...) {
    nofralloc
    lis r3, lbl_8032E788@ha
    addi r3, r3, lbl_8032E788@l
    lbz r3, 0x55(r3)
    neg r0, r3
    or r0, r0, r3
    srwi r3, r0, 31
    blr
}

asm void fn_8016696C(...) {
    nofralloc
    lis r3, lbl_8032E788@ha
    li r0, 0x1
    addi r3, r3, lbl_8032E788@l
    stb r0, 0x55(r3)
    blr
}

asm void fn_80166980(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_8028EB88@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r5, lbl_8028EB88@l
    bl fn_8000CA70
    stw r31, 0x30(r3)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801669B8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80271358@ha
    li r4, 0x64
    addi r3, r3, lbl_80271358@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x63
    bl fn_80144F04
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801669E8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_8013D7D0
    lis r3, lbl_80271358@ha
    addi r3, r3, lbl_80271358@l
    addi r3, r3, 0x73
    bl fn_8000BC74
    cmplwi r3, 0x0
    beq L_80166A14
    bl fn_8000A3D8
    L_80166A14:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80166A24(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8032E788@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_8032E788@l
    lwz r0, 0x30(r3)
    stw r0, 0xb0(r4)
    bl fn_8012A05C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80166A54(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_8013D7C0
    lis r3, lbl_80271358@ha
    addi r3, r3, lbl_80271358@l
    addi r3, r3, 0x73
    bl fn_8000BC74
    cmplwi r3, 0x0
    beq L_80166A80
    bl fn_8000A3C8
    L_80166A80:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80166A90(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r6, lbl_8028EB58@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r5
    stw r30, 0x8(r1)
    mr r30, r3
    addi r3, r6, lbl_8028EB58@l
    bl fn_8000CA70
    stw r30, 0x30(r3)
    stw r31, 0x34(r3)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80166AD8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_8013D7C0
    lis r3, lbl_80271358@ha
    addi r3, r3, lbl_80271358@l
    addi r3, r3, 0x73
    bl fn_8000BC74
    cmplwi r3, 0x0
    beq L_80166B04
    bl fn_8000A3C8
    L_80166B04:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
