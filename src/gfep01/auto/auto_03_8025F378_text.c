extern void fn_8025F378(...);
extern void fn_8025F488(...);
extern void fn_8025EFF0(...);
extern unsigned char lbl_803687B0;
extern unsigned char lbl_80376CA8;
extern unsigned char lbl_80376D4E;
extern unsigned char lbl_80376D4F;
extern unsigned char lbl_80376D50;
extern unsigned char lbl_80376D51;

asm void fn_8025F378(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r6
    bl fn_8025EFF0
    cmpwi r3, -0x1
    beq L_8025F474
    lis r4, lbl_803687B0@ha
    slwi r0, r3, 2
    addi r4, r4, lbl_803687B0@l
    add r6, r4, r0
    lhz r0, 0x2(r6)
    cmplwi r0, 0x1
    bne L_8025F41C
    lbz r0, 0x0(r6)
    cmpwi r0, 0xff
    beq L_8025F3D4
    slwi r0, r0, 2
    lbz r5, 0x1(r6)
    add r4, r4, r0
    stb r5, 0x1(r4)
    b L_8025F3DC
    L_8025F3D4:
    lbz r0, 0x1(r6)
    stb r0, lbl_80376D51(r0)
    L_8025F3DC:
    lbz r0, 0x1(r6)
    cmpwi r0, 0xff
    beq L_8025F3FC
    lis r4, lbl_803687B0@ha
    lbz r5, 0x0(r6)
    slwi r0, r0, 2
    addi r4, r4, lbl_803687B0@l
    stbx r5, r4, r0
    L_8025F3FC:
    lbz r0, lbl_80376D50(r0)
    cmpw r3, r0
    bne L_8025F410
    lbz r0, 0x0(r6)
    stb r0, lbl_80376D50(r0)
    L_8025F410:
    li r0, 0x0
    sth r0, 0x2(r6)
    b L_8025F450
    L_8025F41C:
    mulli r0, r3, 0x458
    lwz r4, lbl_80376CA8(r0)
    add r4, r4, r0
    lbz r0, 0x11d(r4)
    cmplwi r0, 0x0
    beq L_8025F444
    lbz r4, lbl_80376D4F(r0)
    subi r0, r4, 0x1
    stb r0, lbl_80376D4F(r0)
    b L_8025F450
    L_8025F444:
    lbz r4, lbl_80376D4E(r0)
    subi r0, r4, 0x1
    stb r0, lbl_80376D4E(r0)
    L_8025F450:
    clrlwi. r0, r31, 24
    beq L_8025F468
    lbz r4, lbl_80376D4F(r0)
    addi r0, r4, 0x1
    stb r0, lbl_80376D4F(r0)
    b L_8025F474
    L_8025F468:
    lbz r4, lbl_80376D4E(r0)
    addi r0, r4, 0x1
    stb r0, lbl_80376D4E(r0)
    L_8025F474:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8025F488(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r7
    bl fn_8025EFF0
    cmpwi r3, -0x1
    bne L_8025F4B0
    li r3, 0x0
    b L_8025F4EC
    L_8025F4B0:
    lis r4, lbl_803687B0@ha
    slwi r0, r3, 2
    addi r4, r4, lbl_803687B0@l
    add r4, r4, r0
    lhz r0, 0x2(r4)
    cmplwi r0, 0x1
    bne L_8025F4D4
    li r3, 0x0
    b L_8025F4EC
    L_8025F4D4:
    mulli r0, r3, 0x458
    lwz r4, lbl_80376CA8(r0)
    li r3, 0x1
    add r4, r4, r0
    lwz r0, 0x100(r4)
    stw r0, 0x0(r31)
    L_8025F4EC:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
