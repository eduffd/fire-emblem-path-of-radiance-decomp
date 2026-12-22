extern void fn_8007873C(...);
extern void fn_80078754(...);
extern void fn_80078764(...);
extern void fn_8007876C(...);
extern void fn_80078798(...);
extern void fn_8000E20C(...);
extern unsigned char lbl_80274EC8;
extern unsigned char lbl_802F99A8;

asm void fn_8007873C(...) {
    nofralloc
    lis r3, lbl_802F99A8@ha
    li r0, 0x1b
    addi r4, r3, lbl_802F99A8@l
    li r3, 0x5
    stb r0, 0x8(r4)
    blr
}

asm void fn_80078754(...) {
    nofralloc
    lis r3, lbl_80274EC8@ha
    addi r3, r3, lbl_80274EC8@l
    addi r3, r3, 0x442
    blr
}

asm void fn_80078764(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void fn_8007876C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80274EC8@ha
    addi r3, r3, lbl_80274EC8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x44a
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80078798(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80274EC8@ha
    addi r3, r3, lbl_80274EC8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x452
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
