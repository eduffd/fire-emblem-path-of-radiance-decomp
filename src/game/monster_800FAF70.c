
extern void fn_8003C5EC(...);
extern void fn_8003C634(...);

extern unsigned char lbl_8032B3C0[];
extern char lbl_803678F0;
extern int lbl_803678F4;
extern int lbl_803678F8;

asm void fn_800FAF70(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    lwz r4, lbl_803678F8(r0)
    lwz r30, 0x14(r4)
    lwz r29, 0x18(r4)
    cmplwi r30, 0x0
    beq LFAFB0
    mr r4, r30
    bl fn_8003C634
    li r0, 0x0
    stb r0, 0x250(r31)
    LFAFB0:
    cmplwi r29, 0x0
    beq LFAFCC
    mr r3, r31
    mr r4, r29
    bl fn_8003C5EC
    li r0, 0x0
    stb r0, 0x251(r31)
    LFAFCC:
    lwz r0, 0x254(r31)
    rlwinm r0, r0, 0, 29, 27
    stw r0, 0x254(r31)
    lwz r0, lbl_803678F4(r0)
    cmpwi r0, 0x0
    bne LFAFEC
    cmplwi r30, 0x0
    beq LFAFFC
    LFAFEC:
    cmpwi r0, 0x1
    bne LFB028
    cmplwi r29, 0x0
    bne LFB028
    LFAFFC:
    lwz r0, lbl_803678F4(r0)
    cmpwi r0, 0x0
    bne LFB018
    lbz r3, 0x250(r31)
    addi r0, r3, 0x1
    stb r0, 0x250(r31)
    b LFB03C
    LFB018:
    lbz r3, 0x251(r31)
    addi r0, r3, 0x1
    stb r0, 0x251(r31)
    b LFB03C
    LFB028:
    li r0, 0x1
    lis r3, lbl_8032B3C0@ha
    li r4, 0x0
    stb r0, lbl_803678F0(r0)
    stb r4, lbl_8032B3C0@l(r3)
    LFB03C:
    cmplwi r30, 0x0
    beq LFB058
    cmplwi r29, 0x0
    beq LFB058
    li r0, 0x0
    sth r0, 0x258(r31)
    sth r0, 0x25a(r31)
    LFB058:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}