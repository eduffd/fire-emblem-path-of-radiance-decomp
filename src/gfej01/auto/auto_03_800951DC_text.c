extern void fn_800951DC(...);
extern void fn_800952C8(...);
extern void fn_80095450(...);
extern void fn_8009562C(...);
extern void fn_800956CC(...);
extern void fn_8009575C(...);
extern void fn_80095954(...);
extern void fn_80095B28(...);
extern void fn_8001C310(...);
extern unsigned char jumptable_80284608;
extern unsigned char lbl_80310190;
extern unsigned char lbl_8032EEFC;
extern unsigned char lbl_80364F00;
extern unsigned char lbl_803671E4;
extern unsigned char lbl_803671F0;

asm void fn_800951DC(...) {
    nofralloc
    lis r5, lbl_8032EEFC@ha
    extsh r4, r3
    addi r5, r5, lbl_8032EEFC@l
    li r7, 0x0
    addi r6, r5, 0x8a0
    addi r0, r4, 0x1
    lha r5, 0x8a0(r5)
    sth r3, 0x0(r6)
    sth r0, 0x0(r6)
    L_80095200:
    lha r0, 0x0(r6)
    slwi r3, r0, 2
    addi r0, r3, 0x4
    lbzx r0, r6, r0
    cmpwi r0, 0x3d
    beq L_800952A8
    bge L_80095260
    cmpwi r0, 0x23
    beq L_80095298
    bge L_80095240
    cmpwi r0, 0x0
    beq L_800952A8
    blt L_80095298
    cmpwi r0, 0x20
    bge L_800952A8
    b L_80095298
    L_80095240:
    cmpwi r0, 0x37
    bge L_80095254
    cmpwi r0, 0x25
    bge L_80095298
    b L_800952A8
    L_80095254:
    cmpwi r0, 0x3a
    bge L_80095298
    b L_800952A8
    L_80095260:
    cmpwi r0, 0x48
    beq L_800952A8
    bge L_80095280
    cmpwi r0, 0x43
    bge L_80095298
    cmpwi r0, 0x3f
    bge L_800952A8
    b L_80095298
    L_80095280:
    cmpwi r0, 0x53
    bge L_80095298
    cmpwi r0, 0x50
    bge L_80095294
    b L_80095298
    L_80095294:
    addi r7, r7, 0x1
    L_80095298:
    lha r3, 0x0(r6)
    addi r0, r3, 0x1
    sth r0, 0x0(r6)
    b L_80095200
    L_800952A8:
    li r0, 0x2
    srawi r4, r7, 31
    srwi r3, r0, 31
    sth r5, 0x0(r6)
    subfc r0, r0, r7
    adde r0, r4, r3
    clrlwi r3, r0, 24
    blr
}

asm void fn_800952C8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    lwz r3, lbl_80364F00(r0)
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    bne L_800952F0
    li r31, 0x0
    b L_80095304
    L_800952F0:
    addi r31, r3, 0x28c
    lwz r0, 0x28c(r3)
    cmplwi r0, 0x0
    bne L_80095304
    li r31, 0x0
    L_80095304:
    cmplwi r31, 0x0
    beq L_80095438
    mr r3, r31
    bl fn_8001C310
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x2
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_80095344
    li r3, 0x1
    b L_8009543C
    L_80095344:
    mr r3, r31
    bl fn_8001C310
    lwz r5, 0x0(r3)
    li r0, 0x8
    lwz r3, 0x4(r3)
    li r4, 0x0
    and r0, r5, r0
    and r3, r3, r4
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_8009537C
    li r3, 0x2
    b L_8009543C
    L_8009537C:
    mr r3, r31
    bl fn_8001C310
    lwz r5, 0x0(r3)
    li r0, 0x80
    lwz r3, 0x4(r3)
    li r4, 0x0
    and r0, r5, r0
    and r3, r3, r4
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_800953B4
    li r3, 0x1
    b L_8009543C
    L_800953B4:
    lis r3, lbl_8032EEFC@ha
    addi r3, r3, lbl_8032EEFC@l
    lwz r0, 0xca8(r3)
    cmpwi r0, 0x1
    ble L_80095438
    mr r3, r31
    bl fn_8001C310
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x40
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_80095400
    li r3, 0x1
    b L_8009543C
    L_80095400:
    mr r3, r31
    bl fn_8001C310
    lwz r5, 0x0(r3)
    li r0, 0x40
    lwz r3, 0x4(r3)
    li r4, 0x0
    and r0, r5, r0
    and r3, r3, r4
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_80095438
    li r3, 0x3
    b L_8009543C
    L_80095438:
    li r3, 0x0
    L_8009543C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80095450(...) {
    nofralloc
    rlwinm. r0, r4, 0, 18, 18
    li r5, 0x0
    beq L_8009546C
    slwi r0, r5, 2
    li r5, 0x2000
    stwx r5, r3, r0
    li r5, 0x1
    L_8009546C:
    rlwinm. r0, r4, 0, 17, 17
    beq L_80095484
    slwi r0, r5, 2
    li r6, 0x4000
    stwx r6, r3, r0
    addi r5, r5, 0x1
    L_80095484:
    rlwinm. r0, r4, 0, 20, 20
    beq L_8009549C
    slwi r0, r5, 2
    li r6, 0x800
    stwx r6, r3, r0
    addi r5, r5, 0x1
    L_8009549C:
    rlwinm. r0, r4, 0, 16, 16
    beq L_800954B8
    lis r6, 0x1
    slwi r0, r5, 2
    addi r6, r6, -0x8000
    addi r5, r5, 0x1
    stwx r6, r3, r0
    L_800954B8:
    rlwinm. r0, r4, 0, 15, 15
    beq L_800954D0
    slwi r0, r5, 2
    lis r6, 0x1
    stwx r6, r3, r0
    addi r5, r5, 0x1
    L_800954D0:
    rlwinm. r0, r4, 0, 19, 19
    beq L_800954E8
    slwi r0, r5, 2
    li r6, 0x1000
    stwx r6, r3, r0
    addi r5, r5, 0x1
    L_800954E8:
    rlwinm. r0, r4, 0, 22, 22
    beq L_80095500
    slwi r0, r5, 2
    li r6, 0x200
    stwx r6, r3, r0
    addi r5, r5, 0x1
    L_80095500:
    rlwinm. r0, r4, 0, 23, 23
    beq L_80095518
    slwi r0, r5, 2
    li r6, 0x100
    stwx r6, r3, r0
    addi r5, r5, 0x1
    L_80095518:
    rlwinm. r0, r4, 0, 21, 21
    beq L_80095530
    slwi r0, r5, 2
    li r6, 0x400
    stwx r6, r3, r0
    addi r5, r5, 0x1
    L_80095530:
    rlwinm. r0, r4, 0, 30, 30
    beq L_80095548
    slwi r0, r5, 2
    li r6, 0x2
    stwx r6, r3, r0
    addi r5, r5, 0x1
    L_80095548:
    rlwinm. r0, r4, 0, 5, 5
    beq L_80095564
    slwi r0, r5, 2
    lis r6, 0x400
    stwx r6, r3, r0
    addi r5, r5, 0x1
    b L_80095594
    L_80095564:
    rlwinm. r0, r4, 0, 3, 3
    beq L_8009557C
    slwi r0, r5, 2
    lis r6, 0x1000
    stwx r6, r3, r0
    addi r5, r5, 0x1
    L_8009557C:
    rlwinm. r0, r4, 0, 2, 2
    beq L_80095594
    slwi r0, r5, 2
    lis r6, 0x2000
    stwx r6, r3, r0
    addi r5, r5, 0x1
    L_80095594:
    rlwinm. r0, r4, 0, 4, 4
    beq L_800955AC
    slwi r0, r5, 2
    lis r6, 0x800
    stwx r6, r3, r0
    addi r5, r5, 0x1
    L_800955AC:
    rlwinm. r0, r4, 0, 1, 1
    beq L_800955C4
    slwi r0, r5, 2
    lis r6, 0x4000
    stwx r6, r3, r0
    addi r5, r5, 0x1
    L_800955C4:
    clrrwi. r0, r4, 31
    beq L_800955DC
    slwi r0, r5, 2
    lis r6, 0x8000
    stwx r6, r3, r0
    addi r5, r5, 0x1
    L_800955DC:
    rlwinm. r0, r4, 0, 6, 6
    beq L_800955F4
    slwi r0, r5, 2
    lis r6, 0x200
    stwx r6, r3, r0
    addi r5, r5, 0x1
    L_800955F4:
    rlwinm. r0, r4, 0, 7, 7
    beq L_8009560C
    slwi r0, r5, 2
    lis r6, 0x100
    stwx r6, r3, r0
    addi r5, r5, 0x1
    L_8009560C:
    rlwinm. r0, r4, 0, 8, 8
    beq L_80095624
    slwi r0, r5, 2
    lis r4, 0x80
    stwx r4, r3, r0
    addi r5, r5, 0x1
    L_80095624:
    mr r3, r5
    blr
}

asm void fn_8009562C(...) {
    nofralloc
    lis r5, lbl_8032EEFC@ha
    extsh r4, r3
    addi r5, r5, lbl_8032EEFC@l
    li r6, -0x1
    addi r7, r5, 0x8a0
    addi r0, r4, 0x1
    lha r4, 0x8a0(r5)
    sth r3, 0x8a0(r5)
    sth r0, 0x8a0(r5)
    L_80095650:
    lha r5, 0x0(r7)
    slwi r3, r5, 2
    addi r0, r3, 0x4
    lbzx r0, r7, r0
    cmpwi r0, 0x23
    beq L_800956B0
    bge L_80095684
    cmpwi r0, 0x0
    beq L_800956A0
    blt L_800956B0
    cmpwi r0, 0x20
    bge L_800956C0
    b L_800956B0
    L_80095684:
    cmpwi r0, 0x50
    bge L_80095698
    cmpwi r0, 0x25
    bge L_800956B0
    b L_800956C0
    L_80095698:
    cmpwi r0, 0x53
    bge L_800956B0
    L_800956A0:
    slwi r3, r5, 2
    addi r0, r3, 0x4
    lbzx r6, r7, r0
    b L_800956C0
    L_800956B0:
    lha r3, 0x0(r7)
    addi r0, r3, 0x1
    sth r0, 0x0(r7)
    b L_80095650
    L_800956C0:
    sth r4, 0x0(r7)
    mr r3, r6
    blr
}

asm void fn_800956CC(...) {
    nofralloc
    lis r5, lbl_8032EEFC@ha
    extsh r4, r3
    addi r5, r5, lbl_8032EEFC@l
    li r6, 0x0
    addi r0, r4, 0x1
    lhau r4, 0x8a0(r5)
    sth r3, 0x0(r5)
    sth r0, 0x0(r5)
    L_800956EC:
    lha r0, 0x0(r5)
    slwi r3, r0, 2
    addi r0, r3, 0x4
    lbzx r0, r5, r0
    cmpwi r0, 0x23
    beq L_80095740
    bge L_80095720
    cmpwi r0, 0x0
    beq L_80095750
    blt L_80095740
    cmpwi r0, 0x20
    bge L_80095750
    b L_80095740
    L_80095720:
    cmpwi r0, 0x50
    bge L_80095734
    cmpwi r0, 0x25
    bge L_80095740
    b L_80095750
    L_80095734:
    cmpwi r0, 0x53
    bge L_80095740
    addi r6, r6, 0x1
    L_80095740:
    lha r3, 0x0(r5)
    addi r0, r3, 0x1
    sth r0, 0x0(r5)
    b L_800956EC
    L_80095750:
    sth r4, 0x0(r5)
    mr r3, r6
    blr
}

asm void fn_8009575C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_8032EEFC@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    addi r3, r4, lbl_8032EEFC@l
    li r4, 0x0
    addi r30, r3, 0x8a0
    stw r4, 0x8(r1)
    lha r31, 0x0(r30)
    extsh r3, r29
    addi r0, r3, 0x1
    sth r29, 0x0(r30)
    sth r0, 0x0(r30)
    L_800957A0:
    lha r4, 0x0(r30)
    slwi r3, r4, 2
    addi r0, r3, 0x4
    lbzx r0, r30, r0
    cmpwi r0, 0x23
    beq L_8009583C
    bge L_800957EC
    cmpwi r0, 0x9
    beq L_80095818
    bge L_800957D4
    cmpwi r0, 0x0
    beq L_80095860
    b L_8009583C
    L_800957D4:
    cmpwi r0, 0x15
    beq L_80095818
    blt L_8009583C
    cmpwi r0, 0x20
    bge L_80095860
    b L_8009583C
    L_800957EC:
    cmpwi r0, 0x53
    beq L_8009583C
    bge L_8009580C
    cmpwi r0, 0x50
    bge L_80095860
    cmpwi r0, 0x25
    bge L_8009583C
    b L_80095860
    L_8009580C:
    cmpwi r0, 0x55
    bge L_8009583C
    b L_80095860
    L_80095818:
    slwi r3, r4, 2
    addi r0, r3, 0x6
    lhax r0, r30, r0
    extsb. r0, r0
    bne L_80095850
    lwz r0, 0x8(r1)
    oris r0, r0, 0x2
    stw r0, 0x8(r1)
    b L_80095850
    L_8009583C:
    slwi r4, r4, 2
    addi r3, r1, 0x8
    addi r0, r4, 0x4
    lbzx r4, r30, r0
    bl fn_80095954
    L_80095850:
    lha r3, 0x0(r30)
    addi r0, r3, 0x1
    sth r0, 0x0(r30)
    b L_800957A0
    L_80095860:
    lis r3, 0x1000
    lwz r4, 0x8(r1)
    addi r0, r3, 0x4
    sth r31, 0x0(r30)
    and. r0, r4, r0
    beq L_80095934
    extsh r3, r29
    sth r29, 0x0(r30)
    addi r0, r3, 0x1
    li r4, 0x0
    sth r0, 0x0(r30)
    L_8009588C:
    lha r5, 0x0(r30)
    slwi r3, r5, 2
    addi r0, r3, 0x4
    lbzx r0, r30, r0
    cmpwi r0, 0x20
    bge L_800958C8
    cmpwi r0, 0x9
    beq L_800958F4
    bge L_800958BC
    cmpwi r0, 0x0
    beq L_8009591C
    b L_8009590C
    L_800958BC:
    cmpwi r0, 0x15
    beq L_800958F4
    b L_8009590C
    L_800958C8:
    cmpwi r0, 0x24
    beq L_8009591C
    bge L_800958E0
    cmpwi r0, 0x23
    bge L_8009590C
    b L_8009591C
    L_800958E0:
    cmpwi r0, 0x53
    bge L_8009590C
    cmpwi r0, 0x50
    bge L_8009591C
    b L_8009590C
    L_800958F4:
    slwi r3, r5, 2
    addi r0, r3, 0x6
    lhax r0, r30, r0
    extsb. r0, r0
    ble L_8009590C
    li r4, 0x1
    L_8009590C:
    lha r3, 0x0(r30)
    addi r0, r3, 0x1
    sth r0, 0x0(r30)
    b L_8009588C
    L_8009591C:
    clrlwi. r0, r4, 24
    sth r31, 0x0(r30)
    beq L_80095934
    lwz r0, 0x8(r1)
    ori r0, r0, 0x1
    stw r0, 0x8(r1)
    L_80095934:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r3, 0x8(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80095954(...) {
    nofralloc
    subi r0, r4, 0xa
    cmplwi r0, 0x45
    bgtlr
    lis r4, jumptable_80284608@ha
    slwi r0, r0, 2
    addi r4, r4, jumptable_80284608@l
    lwzx r0, r4, r0
    mtctr r0
    bctr
    lwz r0, 0x0(r3)
    oris r0, r0, 0x800
    stw r0, 0x0(r3)
    blr
    lwz r0, 0x0(r3)
    oris r0, r0, 0x1000
    stw r0, 0x0(r3)
    blr
    lwz r0, 0x0(r3)
    oris r0, r0, 0x2000
    stw r0, 0x0(r3)
    blr
    lwz r0, 0x0(r3)
    oris r0, r0, 0x200
    stw r0, 0x0(r3)
    blr
    lwz r0, 0x0(r3)
    oris r0, r0, 0x400
    stw r0, 0x0(r3)
    blr
    lwz r0, 0x0(r3)
    oris r0, r0, 0x100
    stw r0, 0x0(r3)
    blr
    lwz r0, 0x0(r3)
    oris r0, r0, 0x8000
    stw r0, 0x0(r3)
    blr
    lwz r0, 0x0(r3)
    oris r0, r0, 0x4000
    stw r0, 0x0(r3)
    blr
    lwz r0, 0x0(r3)
    oris r0, r0, 0x40
    stw r0, 0x0(r3)
    blr
    lwz r0, 0x0(r3)
    oris r0, r0, 0x80
    stw r0, 0x0(r3)
    blr
    lwz r0, 0x0(r3)
    ori r0, r0, 0x80
    stw r0, 0x0(r3)
    blr
    lwz r0, 0x0(r3)
    ori r0, r0, 0x8
    stw r0, 0x0(r3)
    blr
    lwz r0, 0x0(r3)
    ori r0, r0, 0x10
    stw r0, 0x0(r3)
    blr
    lwz r0, 0x0(r3)
    ori r0, r0, 0x20
    stw r0, 0x0(r3)
    blr
    lwz r0, 0x0(r3)
    ori r0, r0, 0x2
    stw r0, 0x0(r3)
    blr
    lwz r0, 0x0(r3)
    ori r0, r0, 0x4
    stw r0, 0x0(r3)
    blr
    lwz r0, 0x0(r3)
    ori r0, r0, 0x40
    stw r0, 0x0(r3)
    blr
    lwz r0, 0x0(r3)
    ori r0, r0, 0x100
    stw r0, 0x0(r3)
    blr
    lwz r0, 0x0(r3)
    ori r0, r0, 0x200
    stw r0, 0x0(r3)
    blr
    lwz r0, 0x0(r3)
    ori r0, r0, 0x400
    stw r0, 0x0(r3)
    blr
    lwz r0, 0x0(r3)
    ori r0, r0, 0x4000
    stw r0, 0x0(r3)
    blr
    lwz r0, 0x0(r3)
    ori r0, r0, 0x2000
    stw r0, 0x0(r3)
    blr
    lwz r0, 0x0(r3)
    ori r0, r0, 0x8000
    stw r0, 0x0(r3)
    blr
    lwz r0, 0x0(r3)
    oris r0, r0, 0x1
    stw r0, 0x0(r3)
    blr
    lwz r0, 0x0(r3)
    ori r0, r0, 0x800
    stw r0, 0x0(r3)
    blr
    lwz r0, 0x0(r3)
    ori r0, r0, 0x1000
    stw r0, 0x0(r3)
    blr
    lwz r0, 0x0(r3)
    oris r0, r0, 0x4
    stw r0, 0x0(r3)
    blr
}

asm void fn_80095B28(...) {
    nofralloc
    lis r4, lbl_8032EEFC@ha
    stwu r1, -0x20(r1)
    addi r4, r4, lbl_8032EEFC@l
    cmpwi r3, 0x0
    lha r6, 0x8a0(r4)
    addi r7, r4, 0x8a0
    blt L_80095B48
    sth r3, 0x0(r7)
    L_80095B48:
    lha r4, 0x0(r7)
    lis r3, lbl_80310190@ha
    addi r5, r3, lbl_80310190@l
    addi r0, r4, 0x1
    sth r0, 0x0(r7)
    L_80095B5C:
    lha r0, 0x0(r7)
    slwi r3, r0, 2
    addi r0, r3, 0x4
    lbzx r0, r7, r0
    cmpwi r0, 0x15
    beq L_80095C1C
    bge L_80095B90
    cmpwi r0, 0x9
    beq L_80095BA4
    bge L_80095C88
    cmpwi r0, 0x0
    beq L_80095C98
    b L_80095C88
    L_80095B90:
    cmpwi r0, 0x53
    bge L_80095C88
    cmpwi r0, 0x50
    bge L_80095C98
    b L_80095C88
    L_80095BA4:
    addi r3, r3, 0x6
    lis r0, 0x4330
    lhax r3, r7, r3
    lis r4, lbl_80310190@ha
    addi r4, r4, lbl_80310190@l
    stw r0, 0x10(r1)
    extsb r3, r3
    lfd f3, lbl_803671F0(r0)
    xoris r3, r3, 0x8000
    stw r0, 0x8(r1)
    lfs f1, 0x10(r4)
    stw r3, 0x14(r1)
    lfs f4, 0x8(r4)
    lfd f0, 0x10(r1)
    stw r3, 0xc(r1)
    fsubs f0, f0, f3
    lfd f2, 0x8(r1)
    fadds f0, f1, f0
    fsubs f1, f2, f3
    fcmpo cr0, f0, f4
    stfs f0, 0x10(r4)
    stfs f1, 0xc(r4)
    ble L_80095C04
    stfs f4, 0x10(r4)
    L_80095C04:
    lfs f1, 0x10(r4)
    lfs f0, lbl_803671E4(r0)
    fcmpo cr0, f1, f0
    bge L_80095C88
    stfs f0, 0x10(r4)
    b L_80095C88
    L_80095C1C:
    addi r3, r3, 0x6
    lis r0, 0x4330
    lhax r3, r7, r3
    stw r0, 0x8(r1)
    extsb r3, r3
    lfd f3, lbl_803671F0(r0)
    xoris r3, r3, 0x8000
    stw r0, 0x10(r1)
    lfs f1, 0x24(r5)
    stw r3, 0xc(r1)
    lfs f4, 0x1c(r5)
    lfd f0, 0x8(r1)
    stw r3, 0x14(r1)
    fsubs f0, f0, f3
    lfd f2, 0x10(r1)
    fadds f0, f1, f0
    fsubs f1, f2, f3
    fcmpo cr0, f0, f4
    stfs f0, 0x24(r5)
    stfs f1, 0x20(r5)
    ble L_80095C74
    stfs f4, 0x24(r5)
    L_80095C74:
    lfs f1, 0x24(r5)
    lfs f0, lbl_803671E4(r0)
    fcmpo cr0, f1, f0
    bge L_80095C88
    stfs f0, 0x24(r5)
    L_80095C88:
    lha r3, 0x0(r7)
    addi r0, r3, 0x1
    sth r0, 0x0(r7)
    b L_80095B5C
    L_80095C98:
    sth r6, 0x0(r7)
    addi r1, r1, 0x20
    blr
}
