extern void fn_80098290(...);
extern void fn_8009837C(...);
extern void fn_80098504(...);
extern void fn_800986E0(...);
extern void fn_80098780(...);
extern void fn_80098810(...);
extern void fn_80098A08(...);
extern void fn_80098BDC(...);
extern void fn_8001CC6C(...);
extern unsigned char jumptable_80293B70;
extern unsigned char lbl_8031C780;
extern unsigned char lbl_8033AEAC;
extern unsigned char lbl_803757C8;
extern unsigned char lbl_80377AFC;
extern unsigned char lbl_80377B08;

asm void fn_80098290(...) {
    nofralloc
    lis r5, lbl_8033AEAC@ha
    extsh r4, r3
    addi r5, r5, lbl_8033AEAC@l
    li r7, 0x0
    addi r6, r5, 0x8a0
    addi r0, r4, 0x1
    lha r5, 0x8a0(r5)
    sth r3, 0x0(r6)
    sth r0, 0x0(r6)
    L_800982B4:
    lha r0, 0x0(r6)
    slwi r3, r0, 2
    addi r0, r3, 0x4
    lbzx r0, r6, r0
    cmpwi r0, 0x3d
    beq L_8009835C
    bge L_80098314
    cmpwi r0, 0x23
    beq L_8009834C
    bge L_800982F4
    cmpwi r0, 0x0
    beq L_8009835C
    blt L_8009834C
    cmpwi r0, 0x20
    bge L_8009835C
    b L_8009834C
    L_800982F4:
    cmpwi r0, 0x37
    bge L_80098308
    cmpwi r0, 0x25
    bge L_8009834C
    b L_8009835C
    L_80098308:
    cmpwi r0, 0x3a
    bge L_8009834C
    b L_8009835C
    L_80098314:
    cmpwi r0, 0x48
    beq L_8009835C
    bge L_80098334
    cmpwi r0, 0x43
    bge L_8009834C
    cmpwi r0, 0x3f
    bge L_8009835C
    b L_8009834C
    L_80098334:
    cmpwi r0, 0x53
    bge L_8009834C
    cmpwi r0, 0x50
    bge L_80098348
    b L_8009834C
    L_80098348:
    addi r7, r7, 0x1
    L_8009834C:
    lha r3, 0x0(r6)
    addi r0, r3, 0x1
    sth r0, 0x0(r6)
    b L_800982B4
    L_8009835C:
    li r0, 0x2
    srawi r4, r7, 31
    srwi r3, r0, 31
    sth r5, 0x0(r6)
    subfc r0, r0, r7
    adde r0, r4, r3
    clrlwi r3, r0, 24
    blr
}

asm void fn_8009837C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    lwz r3, lbl_803757C8(r0)
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    bne L_800983A4
    li r31, 0x0
    b L_800983B8
    L_800983A4:
    addi r31, r3, 0x28c
    lwz r0, 0x28c(r3)
    cmplwi r0, 0x0
    bne L_800983B8
    li r31, 0x0
    L_800983B8:
    cmplwi r31, 0x0
    beq L_800984EC
    mr r3, r31
    bl fn_8001CC6C
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x2
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_800983F8
    li r3, 0x1
    b L_800984F0
    L_800983F8:
    mr r3, r31
    bl fn_8001CC6C
    lwz r5, 0x0(r3)
    li r0, 0x8
    lwz r3, 0x4(r3)
    li r4, 0x0
    and r0, r5, r0
    and r3, r3, r4
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_80098430
    li r3, 0x2
    b L_800984F0
    L_80098430:
    mr r3, r31
    bl fn_8001CC6C
    lwz r5, 0x0(r3)
    li r0, 0x80
    lwz r3, 0x4(r3)
    li r4, 0x0
    and r0, r5, r0
    and r3, r3, r4
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_80098468
    li r3, 0x1
    b L_800984F0
    L_80098468:
    lis r3, lbl_8033AEAC@ha
    addi r3, r3, lbl_8033AEAC@l
    lwz r0, 0xca8(r3)
    cmpwi r0, 0x1
    ble L_800984EC
    mr r3, r31
    bl fn_8001CC6C
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x40
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_800984B4
    li r3, 0x1
    b L_800984F0
    L_800984B4:
    mr r3, r31
    bl fn_8001CC6C
    lwz r5, 0x0(r3)
    li r0, 0x40
    lwz r3, 0x4(r3)
    li r4, 0x0
    and r0, r5, r0
    and r3, r3, r4
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_800984EC
    li r3, 0x3
    b L_800984F0
    L_800984EC:
    li r3, 0x0
    L_800984F0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80098504(...) {
    nofralloc
    rlwinm. r0, r4, 0, 18, 18
    li r5, 0x0
    beq L_80098520
    slwi r0, r5, 2
    li r5, 0x2000
    stwx r5, r3, r0
    li r5, 0x1
    L_80098520:
    rlwinm. r0, r4, 0, 17, 17
    beq L_80098538
    slwi r0, r5, 2
    li r6, 0x4000
    stwx r6, r3, r0
    addi r5, r5, 0x1
    L_80098538:
    rlwinm. r0, r4, 0, 20, 20
    beq L_80098550
    slwi r0, r5, 2
    li r6, 0x800
    stwx r6, r3, r0
    addi r5, r5, 0x1
    L_80098550:
    rlwinm. r0, r4, 0, 16, 16
    beq L_8009856C
    lis r6, 0x1
    slwi r0, r5, 2
    addi r6, r6, -0x8000
    addi r5, r5, 0x1
    stwx r6, r3, r0
    L_8009856C:
    rlwinm. r0, r4, 0, 15, 15
    beq L_80098584
    slwi r0, r5, 2
    lis r6, 0x1
    stwx r6, r3, r0
    addi r5, r5, 0x1
    L_80098584:
    rlwinm. r0, r4, 0, 19, 19
    beq L_8009859C
    slwi r0, r5, 2
    li r6, 0x1000
    stwx r6, r3, r0
    addi r5, r5, 0x1
    L_8009859C:
    rlwinm. r0, r4, 0, 22, 22
    beq L_800985B4
    slwi r0, r5, 2
    li r6, 0x200
    stwx r6, r3, r0
    addi r5, r5, 0x1
    L_800985B4:
    rlwinm. r0, r4, 0, 23, 23
    beq L_800985CC
    slwi r0, r5, 2
    li r6, 0x100
    stwx r6, r3, r0
    addi r5, r5, 0x1
    L_800985CC:
    rlwinm. r0, r4, 0, 21, 21
    beq L_800985E4
    slwi r0, r5, 2
    li r6, 0x400
    stwx r6, r3, r0
    addi r5, r5, 0x1
    L_800985E4:
    rlwinm. r0, r4, 0, 30, 30
    beq L_800985FC
    slwi r0, r5, 2
    li r6, 0x2
    stwx r6, r3, r0
    addi r5, r5, 0x1
    L_800985FC:
    rlwinm. r0, r4, 0, 5, 5
    beq L_80098618
    slwi r0, r5, 2
    lis r6, 0x400
    stwx r6, r3, r0
    addi r5, r5, 0x1
    b L_80098648
    L_80098618:
    rlwinm. r0, r4, 0, 3, 3
    beq L_80098630
    slwi r0, r5, 2
    lis r6, 0x1000
    stwx r6, r3, r0
    addi r5, r5, 0x1
    L_80098630:
    rlwinm. r0, r4, 0, 2, 2
    beq L_80098648
    slwi r0, r5, 2
    lis r6, 0x2000
    stwx r6, r3, r0
    addi r5, r5, 0x1
    L_80098648:
    rlwinm. r0, r4, 0, 4, 4
    beq L_80098660
    slwi r0, r5, 2
    lis r6, 0x800
    stwx r6, r3, r0
    addi r5, r5, 0x1
    L_80098660:
    rlwinm. r0, r4, 0, 1, 1
    beq L_80098678
    slwi r0, r5, 2
    lis r6, 0x4000
    stwx r6, r3, r0
    addi r5, r5, 0x1
    L_80098678:
    clrrwi. r0, r4, 31
    beq L_80098690
    slwi r0, r5, 2
    lis r6, 0x8000
    stwx r6, r3, r0
    addi r5, r5, 0x1
    L_80098690:
    rlwinm. r0, r4, 0, 6, 6
    beq L_800986A8
    slwi r0, r5, 2
    lis r6, 0x200
    stwx r6, r3, r0
    addi r5, r5, 0x1
    L_800986A8:
    rlwinm. r0, r4, 0, 7, 7
    beq L_800986C0
    slwi r0, r5, 2
    lis r6, 0x100
    stwx r6, r3, r0
    addi r5, r5, 0x1
    L_800986C0:
    rlwinm. r0, r4, 0, 8, 8
    beq L_800986D8
    slwi r0, r5, 2
    lis r4, 0x80
    stwx r4, r3, r0
    addi r5, r5, 0x1
    L_800986D8:
    mr r3, r5
    blr
}

asm void fn_800986E0(...) {
    nofralloc
    lis r5, lbl_8033AEAC@ha
    extsh r4, r3
    addi r5, r5, lbl_8033AEAC@l
    li r6, -0x1
    addi r7, r5, 0x8a0
    addi r0, r4, 0x1
    lha r4, 0x8a0(r5)
    sth r3, 0x8a0(r5)
    sth r0, 0x8a0(r5)
    L_80098704:
    lha r5, 0x0(r7)
    slwi r3, r5, 2
    addi r0, r3, 0x4
    lbzx r0, r7, r0
    cmpwi r0, 0x23
    beq L_80098764
    bge L_80098738
    cmpwi r0, 0x0
    beq L_80098754
    blt L_80098764
    cmpwi r0, 0x20
    bge L_80098774
    b L_80098764
    L_80098738:
    cmpwi r0, 0x50
    bge L_8009874C
    cmpwi r0, 0x25
    bge L_80098764
    b L_80098774
    L_8009874C:
    cmpwi r0, 0x53
    bge L_80098764
    L_80098754:
    slwi r3, r5, 2
    addi r0, r3, 0x4
    lbzx r6, r7, r0
    b L_80098774
    L_80098764:
    lha r3, 0x0(r7)
    addi r0, r3, 0x1
    sth r0, 0x0(r7)
    b L_80098704
    L_80098774:
    sth r4, 0x0(r7)
    mr r3, r6
    blr
}

asm void fn_80098780(...) {
    nofralloc
    lis r5, lbl_8033AEAC@ha
    extsh r4, r3
    addi r5, r5, lbl_8033AEAC@l
    li r6, 0x0
    addi r0, r4, 0x1
    lhau r4, 0x8a0(r5)
    sth r3, 0x0(r5)
    sth r0, 0x0(r5)
    L_800987A0:
    lha r0, 0x0(r5)
    slwi r3, r0, 2
    addi r0, r3, 0x4
    lbzx r0, r5, r0
    cmpwi r0, 0x23
    beq L_800987F4
    bge L_800987D4
    cmpwi r0, 0x0
    beq L_80098804
    blt L_800987F4
    cmpwi r0, 0x20
    bge L_80098804
    b L_800987F4
    L_800987D4:
    cmpwi r0, 0x50
    bge L_800987E8
    cmpwi r0, 0x25
    bge L_800987F4
    b L_80098804
    L_800987E8:
    cmpwi r0, 0x53
    bge L_800987F4
    addi r6, r6, 0x1
    L_800987F4:
    lha r3, 0x0(r5)
    addi r0, r3, 0x1
    sth r0, 0x0(r5)
    b L_800987A0
    L_80098804:
    sth r4, 0x0(r5)
    mr r3, r6
    blr
}

asm void fn_80098810(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_8033AEAC@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    addi r3, r4, lbl_8033AEAC@l
    li r4, 0x0
    addi r30, r3, 0x8a0
    stw r4, 0x8(r1)
    lha r31, 0x0(r30)
    extsh r3, r29
    addi r0, r3, 0x1
    sth r29, 0x0(r30)
    sth r0, 0x0(r30)
    L_80098854:
    lha r4, 0x0(r30)
    slwi r3, r4, 2
    addi r0, r3, 0x4
    lbzx r0, r30, r0
    cmpwi r0, 0x23
    beq L_800988F0
    bge L_800988A0
    cmpwi r0, 0x9
    beq L_800988CC
    bge L_80098888
    cmpwi r0, 0x0
    beq L_80098914
    b L_800988F0
    L_80098888:
    cmpwi r0, 0x15
    beq L_800988CC
    blt L_800988F0
    cmpwi r0, 0x20
    bge L_80098914
    b L_800988F0
    L_800988A0:
    cmpwi r0, 0x53
    beq L_800988F0
    bge L_800988C0
    cmpwi r0, 0x50
    bge L_80098914
    cmpwi r0, 0x25
    bge L_800988F0
    b L_80098914
    L_800988C0:
    cmpwi r0, 0x55
    bge L_800988F0
    b L_80098914
    L_800988CC:
    slwi r3, r4, 2
    addi r0, r3, 0x6
    lhax r0, r30, r0
    extsb. r0, r0
    bne L_80098904
    lwz r0, 0x8(r1)
    oris r0, r0, 0x2
    stw r0, 0x8(r1)
    b L_80098904
    L_800988F0:
    slwi r4, r4, 2
    addi r3, r1, 0x8
    addi r0, r4, 0x4
    lbzx r4, r30, r0
    bl fn_80098A08
    L_80098904:
    lha r3, 0x0(r30)
    addi r0, r3, 0x1
    sth r0, 0x0(r30)
    b L_80098854
    L_80098914:
    lis r3, 0x1000
    lwz r4, 0x8(r1)
    addi r0, r3, 0x4
    sth r31, 0x0(r30)
    and. r0, r4, r0
    beq L_800989E8
    extsh r3, r29
    sth r29, 0x0(r30)
    addi r0, r3, 0x1
    li r4, 0x0
    sth r0, 0x0(r30)
    L_80098940:
    lha r5, 0x0(r30)
    slwi r3, r5, 2
    addi r0, r3, 0x4
    lbzx r0, r30, r0
    cmpwi r0, 0x20
    bge L_8009897C
    cmpwi r0, 0x9
    beq L_800989A8
    bge L_80098970
    cmpwi r0, 0x0
    beq L_800989D0
    b L_800989C0
    L_80098970:
    cmpwi r0, 0x15
    beq L_800989A8
    b L_800989C0
    L_8009897C:
    cmpwi r0, 0x24
    beq L_800989D0
    bge L_80098994
    cmpwi r0, 0x23
    bge L_800989C0
    b L_800989D0
    L_80098994:
    cmpwi r0, 0x53
    bge L_800989C0
    cmpwi r0, 0x50
    bge L_800989D0
    b L_800989C0
    L_800989A8:
    slwi r3, r5, 2
    addi r0, r3, 0x6
    lhax r0, r30, r0
    extsb. r0, r0
    ble L_800989C0
    li r4, 0x1
    L_800989C0:
    lha r3, 0x0(r30)
    addi r0, r3, 0x1
    sth r0, 0x0(r30)
    b L_80098940
    L_800989D0:
    clrlwi. r0, r4, 24
    sth r31, 0x0(r30)
    beq L_800989E8
    lwz r0, 0x8(r1)
    ori r0, r0, 0x1
    stw r0, 0x8(r1)
    L_800989E8:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r3, 0x8(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80098A08(...) {
    nofralloc
    subi r0, r4, 0xa
    cmplwi r0, 0x45
    bgtlr
    lis r4, jumptable_80293B70@ha
    slwi r0, r0, 2
    addi r4, r4, jumptable_80293B70@l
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

asm void fn_80098BDC(...) {
    nofralloc
    lis r4, lbl_8033AEAC@ha
    stwu r1, -0x20(r1)
    addi r4, r4, lbl_8033AEAC@l
    cmpwi r3, 0x0
    lha r6, 0x8a0(r4)
    addi r7, r4, 0x8a0
    blt L_80098BFC
    sth r3, 0x0(r7)
    L_80098BFC:
    lha r4, 0x0(r7)
    lis r3, lbl_8031C780@ha
    addi r5, r3, lbl_8031C780@l
    addi r0, r4, 0x1
    sth r0, 0x0(r7)
    L_80098C10:
    lha r0, 0x0(r7)
    slwi r3, r0, 2
    addi r0, r3, 0x4
    lbzx r0, r7, r0
    cmpwi r0, 0x15
    beq L_80098CD0
    bge L_80098C44
    cmpwi r0, 0x9
    beq L_80098C58
    bge L_80098D3C
    cmpwi r0, 0x0
    beq L_80098D4C
    b L_80098D3C
    L_80098C44:
    cmpwi r0, 0x53
    bge L_80098D3C
    cmpwi r0, 0x50
    bge L_80098D4C
    b L_80098D3C
    L_80098C58:
    addi r3, r3, 0x6
    lis r0, 0x4330
    lhax r3, r7, r3
    lis r4, lbl_8031C780@ha
    addi r4, r4, lbl_8031C780@l
    stw r0, 0x10(r1)
    extsb r3, r3
    lfd f3, lbl_80377B08(r0)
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
    ble L_80098CB8
    stfs f4, 0x10(r4)
    L_80098CB8:
    lfs f1, 0x10(r4)
    lfs f0, lbl_80377AFC(r0)
    fcmpo cr0, f1, f0
    bge L_80098D3C
    stfs f0, 0x10(r4)
    b L_80098D3C
    L_80098CD0:
    addi r3, r3, 0x6
    lis r0, 0x4330
    lhax r3, r7, r3
    stw r0, 0x8(r1)
    extsb r3, r3
    lfd f3, lbl_80377B08(r0)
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
    ble L_80098D28
    stfs f4, 0x24(r5)
    L_80098D28:
    lfs f1, 0x24(r5)
    lfs f0, lbl_80377AFC(r0)
    fcmpo cr0, f1, f0
    bge L_80098D3C
    stfs f0, 0x24(r5)
    L_80098D3C:
    lha r3, 0x0(r7)
    addi r0, r3, 0x1
    sth r0, 0x0(r7)
    b L_80098C10
    L_80098D4C:
    sth r6, 0x0(r7)
    addi r1, r1, 0x20
    blr
}
