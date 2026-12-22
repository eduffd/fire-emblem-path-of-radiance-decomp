extern void fn_8002C834(...);
extern void fn_8002C880(...);
extern void fn_8002C910(...);
extern void fn_8002CA10(...);
extern void fn_8002CAF4(...);
extern void fn_8002CB54(...);
extern void fn_8002CB90(...);
extern void fn_8002CC00(...);
extern void fn_8002CC28(...);
extern void fn_8002CD14(...);
extern void fn_8002CE04(...);
extern void fn_8002D288(...);
extern void fn_8002D328(...);
extern void fn_8002D360(...);
extern void fn_8002D4A4(...);
extern void fn_8002D7DC(...);
extern void fn_8002D818(...);
extern void fn_8002D8E4(...);
extern void fn_8002D988(...);
extern void fn_800056CC(...);
extern void fn_80006220(...);
extern void fn_8000BC74(...);
extern void fn_8000C040(...);
extern void fn_8000C090(...);
extern void fn_8000C158(...);
extern void fn_8000CA70(...);
extern void fn_8000CAC0(...);
extern void fn_80014AE4(...);
extern void fn_80014E44(...);
extern void fn_80015518(...);
extern void fn_80015944(...);
extern void fn_80015BBC(...);
extern void fn_80015C5C(...);
extern void fn_800163A0(...);
extern void fn_8001641C(...);
extern void fn_80017FB4(...);
extern void fn_800186CC(...);
extern void fn_8001E8C4(...);
extern void fn_80021D74(...);
extern void fn_800374DC(...);
extern void fn_8003A5C0(...);
extern void fn_8003AEC4(...);
extern void fn_8003B4A4(...);
extern void fn_8003C958(...);
extern void fn_8003DCFC(...);
extern void fn_8003EB54(...);
extern void fn_8003EFA4(...);
extern void fn_80050220(...);
extern void fn_8005B448(...);
extern void fn_8005BACC(...);
extern void fn_8005BB50(...);
extern void fn_800AC710(...);
extern void fn_800BBD64(...);
extern void fn_800BF108(...);
extern void fn_800C25DC(...);
extern void fn_800C2ACC(...);
extern void fn_800C303C(...);
extern void fn_800C3208(...);
extern void fn_80101DCC(...);
extern void fn_80103538(...);
extern void fn_801443EC(...);
extern void fn_801443F8(...);
extern void fn_801444EC(...);
extern void fn_8014459C(...);
extern void fn_80144A90(...);
extern void fn_80145AD4(...);
extern void fn_80145C34(...);
extern void fn_80146074(...);
extern void fn_801460D8(...);
extern void fn_80146190(...);
extern void fn_80146288(...);
extern void fn_8014A198(...);
extern void fn_8014A1C0(...);
extern void fn_8014A454(...);
extern void fn_8014A5D8(...);
extern void fn_8014A6C8(...);
extern void fn_8014AD24(...);
extern void fn_8014AEB0(...);
extern void fn_801636D0(...);
extern void fn_80163700(...);
extern void fn_801DEFC0(...);
extern void fn_801DFDC4(...);
extern void fn_801E0158(...);
extern void fn_8022E880(...);
extern void fn_8022E9A0(...);
extern unsigned char lbl_80263118;
extern unsigned char lbl_8027F988;
extern unsigned char lbl_8027F9D0;
extern unsigned char lbl_802AF5E4;
extern unsigned char lbl_802C8364;
extern unsigned char lbl_802C8618;
extern unsigned char lbl_8032DF88;
extern unsigned char lbl_8032E788;
extern unsigned char lbl_8032FFF0;
extern unsigned char lbl_80364C50;
extern unsigned char lbl_80364C54;
extern unsigned char lbl_80364C89;
extern unsigned char lbl_803654E4;
extern unsigned char lbl_803654E6;
extern unsigned char lbl_803654EE;
extern unsigned char lbl_80365CE0;
extern unsigned char lbl_803667A8;

asm void fn_8002C834(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_800C3208
    lis r4, lbl_80263118@ha
    addi r5, r4, lbl_80263118@l
    mr r4, r3
    addi r3, r5, 0x129
    bl fn_800C303C
    lis r3, lbl_80263118@ha
    addi r3, r3, lbl_80263118@l
    addi r3, r3, 0x133
    bl fn_800C25DC
    bl fn_80015C5C
    bl fn_80015518
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8002C880(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80263118@ha
    addi r3, r3, lbl_80263118@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x13c
    bl fn_8005B448
    clrlwi r0, r3, 16
    cmplwi r0, 0x8000
    beq L_8002C8B8
    lis r3, lbl_80263118@ha
    addi r3, r3, lbl_80263118@l
    addi r3, r3, 0x13c
    bl fn_8005BACC
    L_8002C8B8:
    lis r3, lbl_80263118@ha
    addi r3, r3, lbl_80263118@l
    addi r3, r3, 0x155
    bl fn_8005B448
    clrlwi r0, r3, 16
    cmplwi r0, 0x8000
    beq L_8002C8E4
    lis r3, lbl_80263118@ha
    addi r3, r3, lbl_80263118@l
    addi r3, r3, 0x155
    bl fn_8005BACC
    L_8002C8E4:
    bl fn_801636D0
    lis r3, lbl_80263118@ha
    addi r3, r3, lbl_80263118@l
    addi r3, r3, 0x16c
    bl fn_8005BACC
    bl fn_800C2ACC
    bl fn_800C2ACC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8002C910(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80263118@ha
    lis r4, 0x18
    addi r3, r3, lbl_80263118@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x133
    bl fn_800C303C
    lis r3, lbl_8032E788@ha
    addi r3, r3, lbl_8032E788@l
    lbz r3, 0x10(r3)
    bl fn_80163700
    lis r3, lbl_80263118@ha
    addi r3, r3, lbl_80263118@l
    addi r3, r3, 0x155
    bl fn_8005B448
    clrlwi r0, r3, 16
    cmplwi r0, 0x8000
    beq L_8002C970
    lis r3, lbl_80263118@ha
    li r4, 0x8
    addi r3, r3, lbl_80263118@l
    addi r3, r3, 0x155
    bl fn_8003EB54
    L_8002C970:
    lis r3, lbl_80263118@ha
    addi r3, r3, lbl_80263118@l
    addi r3, r3, 0x13c
    bl fn_8005B448
    clrlwi r0, r3, 16
    cmplwi r0, 0x8000
    beq L_8002C99C
    lis r3, lbl_80263118@ha
    addi r3, r3, lbl_80263118@l
    addi r3, r3, 0x13c
    bl fn_8003EFA4
    L_8002C99C:
    lis r3, lbl_80263118@ha
    addi r3, r3, lbl_80263118@l
    addi r3, r3, 0x16c
    bl fn_8005BB50
    bl fn_80050220
    bl fn_800C3208
    lis r4, lbl_80263118@ha
    addi r5, r4, lbl_80263118@l
    mr r4, r3
    addi r3, r5, 0x129
    bl fn_800C303C
    lis r3, lbl_80263118@ha
    addi r3, r3, lbl_80263118@l
    addi r3, r3, 0x133
    bl fn_800C25DC
    bl fn_80015C5C
    bl fn_80015518
    bl fn_800186CC
    bl fn_800C3208
    lis r4, lbl_80263118@ha
    addi r5, r4, lbl_80263118@l
    mr r4, r3
    addi r3, r5, 0x17c
    crclr 6
    bl fn_800056CC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8002CA10(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r5, lbl_8027F9D0@ha
    mr r4, r3
    stw r0, 0x24(r1)
    addi r3, r5, lbl_8027F9D0@l
    stw r31, 0x1c(r1)
    bl fn_8000CA70
    li r4, 0x4
    mr r31, r3
    bl fn_8000C040
    lis r3, lbl_8027F988@ha
    mr r4, r31
    addi r3, r3, lbl_8027F988@l
    bl fn_8000CAC0
    li r3, 0x10
    bl fn_80006220
    lis r3, lbl_8032E788@ha
    addi r3, r3, lbl_8032E788@l
    addi r4, r3, 0x504
    bl fn_8014A1C0
    la r3, lbl_80365CE0
    lwz r3, 0x4(r3)
    bl fn_801E0158
    la r3, lbl_80365CE0
    bl fn_801DEFC0
    lis r3, lbl_8032E788@ha
    lis r4, 0x4330
    addi r3, r3, lbl_8032E788@l
    stw r4, 0x8(r1)
    lbz r5, 0x52(r3)
    lbz r0, 0x53(r3)
    extsb r5, r5
    stw r4, 0x10(r1)
    extsb r0, r0
    lfd f2, lbl_803667A8(r0)
    xoris r4, r5, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0xc(r1)
    stw r0, 0x14(r1)
    lfd f1, 0x8(r1)
    lfd f0, 0x10(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_8014A5D8
    bl fn_80017FB4
    lis r3, lbl_8032E788@ha
    addi r3, r3, lbl_8032E788@l
    bl fn_8014A198
    bl fn_80015BBC
    bl fn_80015944
    bl fn_80017FB4
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8002CAF4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8027F988@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    addi r31, r4, lbl_8027F988@l
    mr r4, r3
    addi r3, r31, 0x48
    bl fn_8000CA70
    mr r0, r3
    addi r3, r31, 0x0
    mr r4, r0
    bl fn_8000CAC0
    mr r0, r3
    addi r3, r31, 0x2c
    mr r4, r0
    bl fn_8000CA70
    li r3, 0x10
    bl fn_80006220
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8002CB54(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8027F9D0@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_8027F9D0@l
    bl fn_8000C090
    clrlwi r4, r31, 24
    bl fn_8000C040
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8002CB90(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802C8618@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_802C8618@l
    bl fn_80021D74
    lbz r3, lbl_80364C89(r0)
    li r4, 0x1
    subi r0, r3, 0x1
    clrlwi r3, r0, 24
    subfic r0, r3, 0x1
    orc r3, r4, r3
    srwi r0, r0, 1
    subf r0, r0, r3
    srwi. r0, r0, 31
    bne L_8002CBDC
    li r4, 0x0
    L_8002CBDC:
    clrlwi. r0, r4, 24
    beq L_8002CBEC
    mr r3, r31
    bl fn_800BF108
    L_8002CBEC:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8002CC00(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_801443F8
    li r0, 0x0
    stw r0, lbl_80364C54(r0)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8002CC28(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80263118@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_80263118@l
    addi r3, r3, 0x1a0
    bl fn_8014459C
    extsb r0, r3
    cmpwi r0, -0x1
    bne L_8002CCE4
    lis r3, lbl_80263118@ha
    addi r3, r3, lbl_80263118@l
    addi r3, r3, 0x1ae
    bl fn_8014459C
    extsb r0, r3
    cmpwi r0, -0x1
    bne L_8002CCE4
    lis r3, lbl_80263118@ha
    addi r3, r3, lbl_80263118@l
    addi r3, r3, 0x1bc
    bl fn_8014459C
    extsb r0, r3
    cmpwi r0, -0x1
    bne L_8002CCE4
    lis r3, lbl_80263118@ha
    addi r3, r3, lbl_80263118@l
    addi r3, r3, 0x1ca
    bl fn_8014459C
    extsb r0, r3
    cmpwi r0, -0x1
    bne L_8002CCE4
    lis r3, lbl_80263118@ha
    addi r3, r3, lbl_80263118@l
    addi r3, r3, 0x1d8
    bl fn_8014459C
    extsb r0, r3
    cmpwi r0, -0x1
    bne L_8002CCE4
    lis r3, lbl_80263118@ha
    addi r3, r3, lbl_80263118@l
    addi r3, r3, 0x1e8
    bl fn_8014459C
    extsb r0, r3
    cmpwi r0, -0x1
    beq L_8002CCEC
    L_8002CCE4:
    li r0, 0x1
    b L_8002CCF0
    L_8002CCEC:
    li r0, 0x0
    L_8002CCF0:
    clrlwi. r0, r0, 24
    bne L_8002CD00
    mr r3, r31
    bl fn_8000C158
    L_8002CD00:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8002CD14(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80263118@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_80263118@l
    addi r3, r3, 0x1a0
    bl fn_8014459C
    extsb r0, r3
    cmpwi r0, -0x1
    bne L_8002CDD0
    lis r3, lbl_80263118@ha
    addi r3, r3, lbl_80263118@l
    addi r3, r3, 0x1ae
    bl fn_8014459C
    extsb r0, r3
    cmpwi r0, -0x1
    bne L_8002CDD0
    lis r3, lbl_80263118@ha
    addi r3, r3, lbl_80263118@l
    addi r3, r3, 0x1bc
    bl fn_8014459C
    extsb r0, r3
    cmpwi r0, -0x1
    bne L_8002CDD0
    lis r3, lbl_80263118@ha
    addi r3, r3, lbl_80263118@l
    addi r3, r3, 0x1ca
    bl fn_8014459C
    extsb r0, r3
    cmpwi r0, -0x1
    bne L_8002CDD0
    lis r3, lbl_80263118@ha
    addi r3, r3, lbl_80263118@l
    addi r3, r3, 0x1d8
    bl fn_8014459C
    extsb r0, r3
    cmpwi r0, -0x1
    bne L_8002CDD0
    lis r3, lbl_80263118@ha
    addi r3, r3, lbl_80263118@l
    addi r3, r3, 0x1e8
    bl fn_8014459C
    extsb r0, r3
    cmpwi r0, -0x1
    beq L_8002CDD8
    L_8002CDD0:
    li r0, 0x1
    b L_8002CDDC
    L_8002CDD8:
    li r0, 0x0
    L_8002CDDC:
    clrlwi r0, r0, 24
    cmplwi r0, 0x1
    bne L_8002CDF0
    mr r3, r31
    bl fn_8000C158
    L_8002CDF0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8002CE04(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_8032E788@ha
    stw r0, 0x24(r1)
    addi r3, r3, lbl_8032E788@l
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    bl fn_8014AD24
    mr r31, r3
    bl fn_801443EC
    clrlwi. r0, r3, 24
    beq L_8002CEB4
    lis r3, lbl_80263118@ha
    li r4, 0x190
    addi r3, r3, lbl_80263118@l
    addi r3, r3, 0x1a0
    bl fn_80145AD4
    lis r3, lbl_80263118@ha
    li r4, 0x190
    addi r3, r3, lbl_80263118@l
    addi r3, r3, 0x1ae
    bl fn_80145AD4
    lis r3, lbl_80263118@ha
    li r4, 0x190
    addi r3, r3, lbl_80263118@l
    addi r3, r3, 0x1bc
    bl fn_80145AD4
    lis r3, lbl_80263118@ha
    li r4, 0x190
    addi r3, r3, lbl_80263118@l
    addi r3, r3, 0x1ca
    bl fn_80145AD4
    lis r3, lbl_80263118@ha
    li r4, 0x190
    addi r3, r3, lbl_80263118@l
    addi r3, r3, 0x1d8
    bl fn_80145AD4
    lis r3, lbl_80263118@ha
    li r4, 0x190
    addi r3, r3, lbl_80263118@l
    addi r3, r3, 0x1e8
    bl fn_80145AD4
    b L_8002D26C
    L_8002CEB4:
    lis r3, lbl_80263118@ha
    addi r3, r3, lbl_80263118@l
    addi r3, r3, 0x1f8
    bl fn_8000BC74
    cmplwi r3, 0x0
    beq L_8002CEE4
    lis r3, lbl_80263118@ha
    li r0, 0xa
    addi r3, r3, lbl_80263118@l
    stw r0, lbl_80364C54(r0)
    addi r29, r3, 0x203
    b L_8002D03C
    L_8002CEE4:
    lwz r3, lbl_80364C54(r0)
    cmpwi r3, 0x0
    ble L_8002CEFC
    subi r0, r3, 0x1
    stw r0, lbl_80364C54(r0)
    b L_8002D26C
    L_8002CEFC:
    lis r3, lbl_802C8364@ha
    addi r3, r3, lbl_802C8364@l
    addi r3, r3, 0xc
    bl fn_80014E44
    cmpwi r3, 0x1
    bge L_8002D028
    lbz r0, 0x3c(r31)
    cmpwi r0, 0x1
    beq L_8002D028
    cmpwi r0, 0x9
    blt L_8002CF30
    cmpwi r0, 0x1f
    ble L_8002D028
    L_8002CF30:
    cmpwi r0, 0x33
    beq L_8002D028
    lis r3, lbl_8032E788@ha
    li r4, 0x0
    addi r3, r3, lbl_8032E788@l
    bl fn_8014A454
    lis r4, lbl_80263118@ha
    addi r4, r4, lbl_80263118@l
    addi r4, r4, 0x20e
    bl fn_8022E880
    cmplwi r3, 0x0
    bne L_8002D028
    lis r3, lbl_8032E788@ha
    li r4, 0x1
    addi r3, r3, lbl_8032E788@l
    bl fn_8014A454
    lis r4, lbl_80263118@ha
    addi r4, r4, lbl_80263118@l
    addi r4, r4, 0x20e
    bl fn_8022E880
    cmplwi r3, 0x0
    bne L_8002D028
    lis r3, lbl_8032E788@ha
    li r4, 0x0
    addi r3, r3, lbl_8032E788@l
    bl fn_8014A454
    lis r4, lbl_80263118@ha
    addi r4, r4, lbl_80263118@l
    addi r4, r4, 0x213
    bl fn_8022E880
    cmplwi r3, 0x0
    bne L_8002D028
    lis r3, lbl_8032E788@ha
    li r4, 0x1
    addi r3, r3, lbl_8032E788@l
    bl fn_8014A454
    lis r4, lbl_80263118@ha
    addi r4, r4, lbl_80263118@l
    addi r4, r4, 0x213
    bl fn_8022E880
    cmplwi r3, 0x0
    bne L_8002D028
    lis r3, lbl_8032E788@ha
    li r4, 0x0
    addi r3, r3, lbl_8032E788@l
    bl fn_8014A454
    lis r4, lbl_80263118@ha
    addi r4, r4, lbl_80263118@l
    addi r4, r4, 0x218
    bl fn_8022E880
    cmplwi r3, 0x0
    bne L_8002D028
    lis r3, lbl_8032E788@ha
    li r4, 0x1
    addi r3, r3, lbl_8032E788@l
    bl fn_8014A454
    lis r4, lbl_80263118@ha
    addi r4, r4, lbl_80263118@l
    addi r4, r4, 0x218
    bl fn_8022E880
    cmplwi r3, 0x0
    beq L_8002D030
    L_8002D028:
    lwz r29, 0x10(r31)
    b L_8002D03C
    L_8002D030:
    lis r3, lbl_80263118@ha
    addi r3, r3, lbl_80263118@l
    addi r29, r3, 0x21d
    L_8002D03C:
    lis r4, lbl_8032E788@ha
    lis r3, lbl_80263118@ha
    addi r5, r4, lbl_8032E788@l
    addi r4, r3, lbl_80263118@l
    addi r3, r5, 0xb4
    addi r4, r4, 0x22a
    bl fn_800BBD64
    clrlwi. r0, r3, 24
    bne L_8002D0F8
    lis r3, lbl_8032DF88@ha
    li r31, 0x0
    addi r30, r3, lbl_8032DF88@l
    lbz r0, 0xc(r30)
    clrlwi. r0, r0, 31
    beq L_8002D098
    mr r3, r30
    lwz r12, 0x8(r30)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L_8002D098
    li r31, 0x1
    L_8002D098:
    clrlwi. r0, r31, 24
    bne L_8002D0C0
    li r0, 0x0
    mr r4, r29
    stw r0, lbl_80364C50(r0)
    li r3, 0x0
    li r5, 0x64
    li r6, 0x1
    bl fn_80145C34
    b L_8002D26C
    L_8002D0C0:
    lwz r3, 0x0(r30)
    mr r4, r29
    lwz r3, 0x0(r3)
    bl fn_8022E9A0
    cmpwi r3, 0x0
    beq L_8002D0F8
    lhz r3, 0x2c(r30)
    lhz r0, 0x2e(r30)
    cmplw r3, r0
    ble L_8002D0F8
    mr r3, r30
    li r4, 0x3e8
    bl fn_80146288
    b L_8002D26C
    L_8002D0F8:
    mr r3, r29
    bl fn_8014459C
    extsb r0, r3
    cmpwi r0, -0x1
    beq L_8002D26C
    clrlwi r0, r0, 24
    lis r4, lbl_8032DF88@ha
    mulli r5, r0, 0x30
    lis r3, lbl_80263118@ha
    addi r0, r4, lbl_8032DF88@l
    addi r3, r3, lbl_80263118@l
    add r31, r0, r5
    addi r3, r3, 0x1a0
    bl fn_8014459C
    extsb r0, r3
    cmpwi r0, -0x1
    bne L_8002D1C8
    lis r3, lbl_80263118@ha
    addi r3, r3, lbl_80263118@l
    addi r3, r3, 0x1ae
    bl fn_8014459C
    extsb r0, r3
    cmpwi r0, -0x1
    bne L_8002D1C8
    lis r3, lbl_80263118@ha
    addi r3, r3, lbl_80263118@l
    addi r3, r3, 0x1bc
    bl fn_8014459C
    extsb r0, r3
    cmpwi r0, -0x1
    bne L_8002D1C8
    lis r3, lbl_80263118@ha
    addi r3, r3, lbl_80263118@l
    addi r3, r3, 0x1ca
    bl fn_8014459C
    extsb r0, r3
    cmpwi r0, -0x1
    bne L_8002D1C8
    lis r3, lbl_80263118@ha
    addi r3, r3, lbl_80263118@l
    addi r3, r3, 0x1d8
    bl fn_8014459C
    extsb r0, r3
    cmpwi r0, -0x1
    bne L_8002D1C8
    lis r3, lbl_80263118@ha
    addi r3, r3, lbl_80263118@l
    addi r3, r3, 0x1e8
    bl fn_8014459C
    extsb r0, r3
    cmpwi r0, -0x1
    beq L_8002D1D0
    L_8002D1C8:
    li r0, 0x1
    b L_8002D1D4
    L_8002D1D0:
    li r0, 0x0
    L_8002D1D4:
    clrlwi r0, r0, 24
    cmplwi r0, 0x1
    beq L_8002D218
    lis r3, lbl_80263118@ha
    addi r3, r3, lbl_80263118@l
    addi r3, r3, 0x236
    bl fn_801444EC
    extsb r0, r3
    cmpwi r0, -0x1
    bne L_8002D218
    lis r3, lbl_80263118@ha
    addi r3, r3, lbl_80263118@l
    addi r3, r3, 0x247
    bl fn_801444EC
    extsb r0, r3
    cmpwi r0, -0x1
    beq L_8002D23C
    L_8002D218:
    lwz r0, lbl_80364C50(r0)
    cmpwi r0, 0x0
    bne L_8002D26C
    mr r3, r31
    li r4, 0xc8
    bl fn_80146190
    li r0, 0x1
    stw r0, lbl_80364C50(r0)
    b L_8002D26C
    L_8002D23C:
    lwz r0, lbl_80364C50(r0)
    cmpwi r0, 0x1
    bne L_8002D26C
    mr r3, r31
    li r4, 0x3e8
    bl fn_801460D8
    mr r3, r31
    li r4, 0x64
    li r5, 0x3e8
    bl fn_80146074
    li r0, 0x0
    stw r0, lbl_80364C50(r0)
    L_8002D26C:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8002D288(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80263118@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_80263118@l
    mr r4, r31
    addi r3, r3, 0x1a0
    bl fn_80145AD4
    lis r3, lbl_80263118@ha
    mr r4, r31
    addi r3, r3, lbl_80263118@l
    addi r3, r3, 0x1ae
    bl fn_80145AD4
    lis r3, lbl_80263118@ha
    mr r4, r31
    addi r3, r3, lbl_80263118@l
    addi r3, r3, 0x1bc
    bl fn_80145AD4
    lis r3, lbl_80263118@ha
    mr r4, r31
    addi r3, r3, lbl_80263118@l
    addi r3, r3, 0x1ca
    bl fn_80145AD4
    lis r3, lbl_80263118@ha
    mr r4, r31
    addi r3, r3, lbl_80263118@l
    addi r3, r3, 0x1d8
    bl fn_80145AD4
    lis r3, lbl_80263118@ha
    mr r4, r31
    addi r3, r3, lbl_80263118@l
    addi r3, r3, 0x1e8
    bl fn_80145AD4
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8002D328(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0x0
    stw r0, 0x14(r1)
    bl fn_80144A90
    li r3, 0x64
    li r0, 0x0
    stb r3, lbl_803654E4(r0)
    stb r3, lbl_803654E6(r0)
    stb r0, lbl_803654EE(r0)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8002D360(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r3, 0x4
    stw r0, 0x24(r1)
    addi r4, r1, 0x8
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    bl fn_80014AE4
    li r31, 0x1
    L_8002D388:
    clrlwi. r3, r31, 24
    beq L_8002D3A8
    subi r0, r3, 0x1
    lis r3, lbl_802AF5E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802AF5E4@l
    add r30, r0, r4
    b L_8002D3AC
    L_8002D3A8:
    li r30, 0x0
    L_8002D3AC:
    lwz r0, 0x188(r30)
    cmplwi r0, 0x0
    beq L_8002D450
    lwz r4, 0x190(r30)
    addi r3, r1, 0x8
    lbz r0, 0x8(r4)
    lbzx r0, r3, r0
    cmplwi r0, 0x0
    beq L_8002D450
    lwz r3, 0x1a0(r30)
    rlwinm. r0, r3, 0, 30, 30
    beq L_8002D40C
    rlwinm. r0, r3, 0, 11, 11
    bne L_8002D40C
    lwz r29, 0x194(r30)
    mr r3, r30
    lbz r4, 0x19e(r30)
    lbz r5, 0x19f(r30)
    bl fn_8003DCFC
    cmplwi r29, 0x0
    beq L_8002D40C
    lwz r0, 0x1a0(r29)
    clrrwi r0, r0, 1
    stw r0, 0x1a0(r29)
    L_8002D40C:
    lis r3, 0xff89
    lwz r4, 0x1a0(r30)
    subi r0, r3, 0x3802
    addi r3, r30, 0x1a4
    and r0, r4, r0
    stw r0, 0x1a0(r30)
    bl fn_80101DCC
    mr r3, r30
    bl fn_8003A5C0
    extsb r4, r3
    mr r3, r30
    bl fn_800374DC
    mr r3, r30
    li r4, 0x0
    bl fn_8003AEC4
    mr r3, r30
    bl fn_8003B4A4
    L_8002D450:
    addi r31, r31, 0x1
    cmpwi r31, 0x9f
    ble L_8002D388
    lis r3, lbl_8032E788@ha
    li r4, 0x1
    addi r3, r3, lbl_8032E788@l
    addi r3, r3, 0x3c4
    bl fn_8014AEB0
    lis r3, lbl_8032E788@ha
    li r4, 0x1
    addi r3, r3, lbl_8032E788@l
    li r0, 0x0
    sth r4, 0x12(r3)
    stb r0, 0x11(r3)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8002D4A4(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r3, lbl_8032E788@ha
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    addi r31, r3, lbl_8032E788@l
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    stw r28, 0x20(r1)
    lbz r0, 0x9f(r31)
    extrwi. r0, r0, 1, 28
    beq L_8002D4E0
    li r3, 0x20
    bl fn_80006220
    b L_8002D7BC
    L_8002D4E0:
    lbz r0, 0x10(r31)
    cmplwi r0, 0x1c
    bne L_8002D620
    addi r4, r1, 0x8
    li r3, 0x4
    bl fn_80014AE4
    li r30, 0x1
    L_8002D4FC:
    clrlwi. r3, r30, 24
    beq L_8002D51C
    subi r0, r3, 0x1
    lis r3, lbl_802AF5E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802AF5E4@l
    add r29, r0, r4
    b L_8002D520
    L_8002D51C:
    li r29, 0x0
    L_8002D520:
    lwz r0, 0x188(r29)
    cmplwi r0, 0x0
    beq L_8002D5C4
    lwz r4, 0x190(r29)
    addi r3, r1, 0x8
    lbz r0, 0x8(r4)
    lbzx r0, r3, r0
    cmplwi r0, 0x0
    beq L_8002D5C4
    lwz r3, 0x1a0(r29)
    rlwinm. r0, r3, 0, 30, 30
    beq L_8002D580
    rlwinm. r0, r3, 0, 11, 11
    bne L_8002D580
    lwz r28, 0x194(r29)
    mr r3, r29
    lbz r4, 0x19e(r29)
    lbz r5, 0x19f(r29)
    bl fn_8003DCFC
    cmplwi r28, 0x0
    beq L_8002D580
    lwz r0, 0x1a0(r28)
    clrrwi r0, r0, 1
    stw r0, 0x1a0(r28)
    L_8002D580:
    lis r3, 0xff89
    lwz r4, 0x1a0(r29)
    subi r0, r3, 0x3802
    addi r3, r29, 0x1a4
    and r0, r4, r0
    stw r0, 0x1a0(r29)
    bl fn_80101DCC
    mr r3, r29
    bl fn_8003A5C0
    extsb r4, r3
    mr r3, r29
    bl fn_800374DC
    mr r3, r29
    li r4, 0x0
    bl fn_8003AEC4
    mr r3, r29
    bl fn_8003B4A4
    L_8002D5C4:
    addi r30, r30, 0x1
    cmpwi r30, 0x9f
    ble L_8002D4FC
    lis r3, lbl_8032E788@ha
    li r4, 0x1
    addi r3, r3, lbl_8032E788@l
    addi r3, r3, 0x3c4
    bl fn_8014AEB0
    lbz r4, 0x10(r31)
    lis r3, lbl_8032E788@ha
    addi r3, r3, lbl_8032E788@l
    li r6, 0x1
    li r5, 0x0
    addi r0, r4, 0x1
    sth r6, 0x12(r3)
    clrlwi r4, r0, 24
    stb r5, 0x11(r3)
    bl fn_8014A6C8
    lis r3, lbl_8032E788@ha
    li r0, 0x4
    addi r3, r3, lbl_8032E788@l
    stb r0, 0x54(r3)
    b L_8002D7BC
    L_8002D620:
    lis r3, lbl_802C8364@ha
    addi r3, r3, lbl_802C8364@l
    lwz r3, 0x40(r3)
    b L_8002D654
    L_8002D630:
    lwz r4, 0x1a0(r3)
    lwz r28, 0x180(r3)
    rlwinm. r0, r4, 0, 17, 17
    beq L_8002D650
    rlwinm. r0, r4, 0, 15, 15
    beq L_8002D650
    li r4, 0x0
    bl fn_8003C958
    L_8002D650:
    mr r3, r28
    L_8002D654:
    cmplwi r3, 0x0
    bne L_8002D630
    lis r3, lbl_80263118@ha
    addi r3, r3, lbl_80263118@l
    addi r3, r3, 0x259
    bl fn_800163A0
    cmplwi r3, 0x0
    beq L_8002D67C
    li r4, 0x0
    bl fn_8003C958
    L_8002D67C:
    addi r4, r1, 0x10
    li r3, 0x4
    bl fn_80014AE4
    li r30, 0x1
    L_8002D68C:
    clrlwi. r3, r30, 24
    beq L_8002D6AC
    subi r0, r3, 0x1
    lis r3, lbl_802AF5E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802AF5E4@l
    add r28, r0, r4
    b L_8002D6B0
    L_8002D6AC:
    li r28, 0x0
    L_8002D6B0:
    lwz r0, 0x188(r28)
    cmplwi r0, 0x0
    beq L_8002D754
    lwz r4, 0x190(r28)
    addi r3, r1, 0x10
    lbz r0, 0x8(r4)
    lbzx r0, r3, r0
    cmplwi r0, 0x0
    beq L_8002D754
    lwz r3, 0x1a0(r28)
    rlwinm. r0, r3, 0, 30, 30
    beq L_8002D710
    rlwinm. r0, r3, 0, 11, 11
    bne L_8002D710
    lwz r29, 0x194(r28)
    mr r3, r28
    lbz r4, 0x19e(r28)
    lbz r5, 0x19f(r28)
    bl fn_8003DCFC
    cmplwi r29, 0x0
    beq L_8002D710
    lwz r0, 0x1a0(r29)
    clrrwi r0, r0, 1
    stw r0, 0x1a0(r29)
    L_8002D710:
    lis r3, 0xff89
    lwz r4, 0x1a0(r28)
    subi r0, r3, 0x3802
    addi r3, r28, 0x1a4
    and r0, r4, r0
    stw r0, 0x1a0(r28)
    bl fn_80101DCC
    mr r3, r28
    bl fn_8003A5C0
    extsb r4, r3
    mr r3, r28
    bl fn_800374DC
    mr r3, r28
    li r4, 0x0
    bl fn_8003AEC4
    mr r3, r28
    bl fn_8003B4A4
    L_8002D754:
    addi r30, r30, 0x1
    cmpwi r30, 0x9f
    ble L_8002D68C
    bl fn_8001641C
    lis r3, lbl_8032E788@ha
    li r4, 0x0
    addi r3, r3, lbl_8032E788@l
    addi r3, r3, 0x3c4
    bl fn_8014AEB0
    lbz r4, 0x10(r31)
    lis r3, lbl_8032E788@ha
    addi r3, r3, lbl_8032E788@l
    addi r0, r4, 0x1
    clrlwi r4, r0, 24
    bl fn_8014A6C8
    lbz r0, 0x10(r31)
    lis r3, lbl_8032E788@ha
    addi r4, r3, lbl_8032E788@l
    li r3, 0x4
    cmplwi r0, 0x20
    stb r3, 0x54(r4)
    bne L_8002D7BC
    lis r3, lbl_8032FFF0@ha
    lbz r4, 0x51c(r4)
    addi r3, r3, lbl_8032FFF0@l
    bl fn_801DFDC4
    L_8002D7BC:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r28, 0x20(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8002D7DC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8032E788@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_8032E788@l
    lbz r0, 0x11(r4)
    add r4, r4, r0
    lbz r0, 0x14(r4)
    cmplwi r0, 0x0
    beq L_8002D808
    bl fn_800AC710
    L_8002D808:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8002D818(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_8032E788@ha
    stw r0, 0x24(r1)
    addi r3, r3, lbl_8032E788@l
    stw r31, 0x1c(r1)
    lbz r4, 0x11(r3)
    cmplwi r4, 0x0
    bne L_8002D8D0
    lbz r0, 0x9e(r3)
    extrwi. r0, r0, 1, 25
    bne L_8002D8D0
    mulli r0, r4, 0xc
    lis r3, lbl_802C8364@ha
    addi r3, r3, lbl_802C8364@l
    lwzx r31, r3, r0
    b L_8002D874
    L_8002D85C:
    addi r3, r31, 0x1bc
    li r4, 0x0
    bl fn_80103538
    clrlwi. r0, r3, 24
    bne L_8002D87C
    lwz r31, 0x184(r31)
    L_8002D874:
    cmplwi r31, 0x0
    bne L_8002D85C
    L_8002D87C:
    cmplwi r31, 0x0
    beq L_8002D8D0
    lbz r3, 0x19e(r31)
    lis r4, 0x4330
    lbz r0, 0x19f(r31)
    lis r6, lbl_8032E788@ha
    extsb r5, r3
    stw r4, 0x8(r1)
    extsb r0, r0
    lfd f2, lbl_803667A8(r0)
    xoris r5, r5, 0x8000
    stw r4, 0x10(r1)
    xoris r0, r0, 0x8000
    addi r3, r6, lbl_8032E788@l
    stw r5, 0xc(r1)
    stw r0, 0x14(r1)
    lfd f1, 0x8(r1)
    lfd f0, 0x10(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_8014A5D8
    L_8002D8D0:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8002D8E4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_802C8364@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    lwz r31, lbl_802C8364@l(r3)
    b L_8002D918
    L_8002D900:
    addi r3, r31, 0x1bc
    li r4, 0x0
    bl fn_80103538
    clrlwi. r0, r3, 24
    bne L_8002D920
    lwz r31, 0x184(r31)
    L_8002D918:
    cmplwi r31, 0x0
    bne L_8002D900
    L_8002D920:
    cmplwi r31, 0x0
    beq L_8002D974
    lbz r3, 0x19e(r31)
    lis r4, 0x4330
    lbz r0, 0x19f(r31)
    lis r6, lbl_8032E788@ha
    extsb r5, r3
    stw r4, 0x8(r1)
    extsb r0, r0
    lfd f2, lbl_803667A8(r0)
    xoris r5, r5, 0x8000
    stw r4, 0x10(r1)
    xoris r0, r0, 0x8000
    addi r3, r6, lbl_8032E788@l
    stw r5, 0xc(r1)
    stw r0, 0x14(r1)
    lfd f1, 0x8(r1)
    lfd f0, 0x10(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_8014A5D8
    L_8002D974:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8002D988(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_8032E788@ha
    lis r5, lbl_802C8364@ha
    stw r0, 0x24(r1)
    addi r6, r4, lbl_8032E788@l
    addi r5, r5, lbl_802C8364@l
    lis r4, lbl_802C8618@ha
    stw r31, 0x1c(r1)
    addi r31, r4, lbl_802C8618@l
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    lbz r0, 0x11(r6)
    mulli r0, r0, 0xc
    lwzx r5, r5, r0
    b L_8002D9EC
    L_8002D9CC:
    lwz r30, 0x184(r5)
    mr r3, r31
    lbz r4, 0x19e(r5)
    lbz r5, 0x19f(r5)
    bl fn_8001E8C4
    clrlwi. r0, r3, 24
    bne L_8002DA00
    mr r5, r30
    L_8002D9EC:
    cmplwi r5, 0x0
    bne L_8002D9CC
    mr r3, r29
    li r4, 0x5
    bl fn_8000C040
    L_8002DA00:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
