extern void fn_800A79D8(...);
extern void fn_800A79E8(...);
extern void fn_800A7A10(...);
extern void fn_800A7A20(...);
extern void fn_800A7A48(...);
extern void fn_800A7A58(...);
extern void fn_800A7A60(...);
extern void fn_800A7A68(...);
extern void fn_800A7A70(...);
extern void fn_800A7A78(...);
extern void fn_80006220(...);
extern unsigned char lbl_802681A8;
extern unsigned char lbl_8032E788;

asm void fn_800A79D8(...) {
    nofralloc
    lis r3, lbl_802681A8@ha
    addi r3, r3, lbl_802681A8@l
    addi r3, r3, 0xdd
    blr
}

asm void fn_800A79E8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0x5
    stw r0, 0x14(r1)
    bl fn_80006220
    lwz r0, 0x14(r1)
    li r3, 0x5
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A7A10(...) {
    nofralloc
    lis r3, lbl_802681A8@ha
    addi r3, r3, lbl_802681A8@l
    addi r3, r3, 0xdd
    blr
}

asm void fn_800A7A20(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0x5
    stw r0, 0x14(r1)
    bl fn_80006220
    lwz r0, 0x14(r1)
    li r3, 0x5
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A7A48(...) {
    nofralloc
    lis r3, lbl_802681A8@ha
    addi r3, r3, lbl_802681A8@l
    addi r3, r3, 0x10c
    blr
}

asm void fn_800A7A58(...) {
    nofralloc
    li r3, 0x40
    blr
}

asm void fn_800A7A60(...) {
    nofralloc
    li r3, 0x110
    blr
}

asm void fn_800A7A68(...) {
    nofralloc
    li r3, 0x140
    blr
}

asm void fn_800A7A70(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void fn_800A7A78(...) {
    nofralloc
    lis r3, lbl_8032E788@ha
    lis r4, 0x5555
    addi r6, r3, lbl_8032E788@l
    lbz r5, 0xa6(r6)
    addi r0, r4, 0x5556
    li r3, 0x0
    addi r4, r5, 0x1
    clrlwi r5, r4, 24
    stb r4, 0xa6(r6)
    mulhw r4, r0, r5
    srwi r0, r4, 31
    add r0, r4, r0
    mulli r0, r0, 0x3
    subf r0, r0, r5
    stb r0, 0xa6(r6)
    blr
}
