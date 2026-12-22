extern void fn_8002D60C(...);
extern void fn_8002D658(...);
extern void fn_8002D6E8(...);
extern void fn_8002D7E8(...);
extern void fn_8002D8CC(...);
extern void fn_8002D920(...);
extern void fn_8002D95C(...);
extern void fn_8002D9CC(...);
extern void fn_8002D9F4(...);
extern void fn_8002DAE0(...);
extern void fn_8002DBD0(...);
extern void fn_8002E054(...);
extern void fn_8002E0F4(...);
extern void fn_8002E12C(...);
extern void fn_8002E270(...);
extern void fn_8002E5A8(...);
extern void fn_8002E5E4(...);
extern void fn_8002E6B0(...);
extern void fn_8002E754(...);
extern void fn_800056CC(...);
extern void fn_80006224(...);
extern void fn_8000BDCC(...);
extern void fn_8000C198(...);
extern void fn_8000C1E8(...);
extern void fn_8000C2B0(...);
extern void fn_8000CBC8(...);
extern void fn_8000CC18(...);
extern void fn_800153FC(...);
extern void fn_8001575C(...);
extern void fn_80015E30(...);
extern void fn_8001625C(...);
extern void fn_800164D4(...);
extern void fn_80016574(...);
extern void fn_80016CB8(...);
extern void fn_80016D34(...);
extern void fn_800188F8(...);
extern void fn_80019010(...);
extern void fn_8001F614(...);
extern void fn_80022A48(...);
extern void fn_8003838C(...);
extern void fn_8003B470(...);
extern void fn_8003BD74(...);
extern void fn_8003C354(...);
extern void fn_8003D82C(...);
extern void fn_8003EBC4(...);
extern void fn_8003FA1C(...);
extern void fn_8003FE6C(...);
extern void fn_800510EC(...);
extern void fn_8005BFDC(...);
extern void fn_8005C660(...);
extern void fn_8005C6E4(...);
extern void fn_800AE6F4(...);
extern void fn_800BE31C(...);
extern void fn_800C166C(...);
extern void fn_800C4C98(...);
extern void fn_800C5188(...);
extern void fn_800C56F8(...);
extern void fn_800C58C4(...);
extern void fn_80104BE8(...);
extern void fn_80106398(...);
extern void fn_80147AB8(...);
extern void fn_80147AC4(...);
extern void fn_80147BB8(...);
extern void fn_80147C68(...);
extern void fn_8014811C(...);
extern void fn_80149360(...);
extern void fn_801494EC(...);
extern void fn_80149954(...);
extern void fn_801499E4(...);
extern void fn_80149AC8(...);
extern void fn_80149BEC(...);
extern void fn_8014DB20(...);
extern void fn_8014DB48(...);
extern void fn_8014DDDC(...);
extern void fn_8014DF60(...);
extern void fn_8014E638(...);
extern void fn_8014EC84(...);
extern void fn_8014EE10(...);
extern void fn_801675F4(...);
extern void fn_80167624(...);
extern void fn_801E5694(...);
extern void fn_801E6584(...);
extern void fn_801E69D8(...);
extern void fn_8023CEE8(...);
extern void fn_8023D008(...);
extern unsigned char lbl_80271FA0;
extern unsigned char lbl_8028ED50;
extern unsigned char lbl_8028ED7C;
extern unsigned char lbl_8028ED98;
extern unsigned char lbl_802BB9C4;
extern unsigned char lbl_802D4744;
extern unsigned char lbl_802D49F8;
extern unsigned char lbl_80339F08;
extern unsigned char lbl_8033A708;
extern unsigned char lbl_8033BFB8;
extern unsigned char lbl_803754F0;
extern unsigned char lbl_803754F4;
extern unsigned char lbl_80375529;
extern unsigned char lbl_80375D9C;
extern unsigned char lbl_80375D9E;
extern unsigned char lbl_80375DA6;
extern unsigned char lbl_803765A0;
extern unsigned char lbl_803770F0;

asm void fn_8002D60C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_800C58C4
    lis r4, lbl_80271FA0@ha
    addi r5, r4, lbl_80271FA0@l
    mr r4, r3
    addi r3, r5, 0x185
    bl fn_800C56F8
    lis r3, lbl_80271FA0@ha
    addi r3, r3, lbl_80271FA0@l
    addi r3, r3, 0x18f
    bl fn_800C4C98
    bl fn_80016574
    bl fn_80015E30
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8002D658(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80271FA0@ha
    addi r3, r3, lbl_80271FA0@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x198
    bl fn_8005BFDC
    clrlwi r0, r3, 16
    cmplwi r0, 0x8000
    beq L_8002D690
    lis r3, lbl_80271FA0@ha
    addi r3, r3, lbl_80271FA0@l
    addi r3, r3, 0x198
    bl fn_8005C660
    L_8002D690:
    lis r3, lbl_80271FA0@ha
    addi r3, r3, lbl_80271FA0@l
    addi r3, r3, 0x1b1
    bl fn_8005BFDC
    clrlwi r0, r3, 16
    cmplwi r0, 0x8000
    beq L_8002D6BC
    lis r3, lbl_80271FA0@ha
    addi r3, r3, lbl_80271FA0@l
    addi r3, r3, 0x1b1
    bl fn_8005C660
    L_8002D6BC:
    bl fn_801675F4
    lis r3, lbl_80271FA0@ha
    addi r3, r3, lbl_80271FA0@l
    addi r3, r3, 0x1c8
    bl fn_8005C660
    bl fn_800C5188
    bl fn_800C5188
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8002D6E8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80271FA0@ha
    lis r4, 0x18
    addi r3, r3, lbl_80271FA0@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x18f
    bl fn_800C56F8
    lis r3, lbl_8033A708@ha
    addi r3, r3, lbl_8033A708@l
    lbz r3, 0x10(r3)
    bl fn_80167624
    lis r3, lbl_80271FA0@ha
    addi r3, r3, lbl_80271FA0@l
    addi r3, r3, 0x1b1
    bl fn_8005BFDC
    clrlwi r0, r3, 16
    cmplwi r0, 0x8000
    beq L_8002D748
    lis r3, lbl_80271FA0@ha
    li r4, 0x8
    addi r3, r3, lbl_80271FA0@l
    addi r3, r3, 0x1b1
    bl fn_8003FA1C
    L_8002D748:
    lis r3, lbl_80271FA0@ha
    addi r3, r3, lbl_80271FA0@l
    addi r3, r3, 0x198
    bl fn_8005BFDC
    clrlwi r0, r3, 16
    cmplwi r0, 0x8000
    beq L_8002D774
    lis r3, lbl_80271FA0@ha
    addi r3, r3, lbl_80271FA0@l
    addi r3, r3, 0x198
    bl fn_8003FE6C
    L_8002D774:
    lis r3, lbl_80271FA0@ha
    addi r3, r3, lbl_80271FA0@l
    addi r3, r3, 0x1c8
    bl fn_8005C6E4
    bl fn_800510EC
    bl fn_800C58C4
    lis r4, lbl_80271FA0@ha
    addi r5, r4, lbl_80271FA0@l
    mr r4, r3
    addi r3, r5, 0x185
    bl fn_800C56F8
    lis r3, lbl_80271FA0@ha
    addi r3, r3, lbl_80271FA0@l
    addi r3, r3, 0x18f
    bl fn_800C4C98
    bl fn_80016574
    bl fn_80015E30
    bl fn_80019010
    bl fn_800C58C4
    lis r4, lbl_80271FA0@ha
    addi r5, r4, lbl_80271FA0@l
    mr r4, r3
    addi r3, r5, 0x1d8
    crclr 6
    bl fn_800056CC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8002D7E8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r5, lbl_8028ED98@ha
    mr r4, r3
    stw r0, 0x24(r1)
    addi r3, r5, lbl_8028ED98@l
    stw r31, 0x1c(r1)
    bl fn_8000CBC8
    li r4, 0x4
    mr r31, r3
    bl fn_8000C198
    lis r3, lbl_8028ED50@ha
    mr r4, r31
    addi r3, r3, lbl_8028ED50@l
    bl fn_8000CC18
    li r3, 0x10
    bl fn_80006224
    lis r3, lbl_8033A708@ha
    addi r3, r3, lbl_8033A708@l
    addi r4, r3, 0x504
    bl fn_8014DB48
    la r3, lbl_803765A0
    lwz r3, 0x4(r3)
    bl fn_801E69D8
    la r3, lbl_803765A0
    bl fn_801E5694
    lis r3, lbl_8033A708@ha
    lis r4, 0x4330
    addi r3, r3, lbl_8033A708@l
    stw r4, 0x8(r1)
    lbz r5, 0x52(r3)
    lbz r0, 0x53(r3)
    extsb r5, r5
    stw r4, 0x10(r1)
    extsb r0, r0
    lfd f2, lbl_803770F0(r0)
    xoris r4, r5, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0xc(r1)
    stw r0, 0x14(r1)
    lfd f1, 0x8(r1)
    lfd f0, 0x10(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_8014DF60
    bl fn_800188F8
    lis r3, lbl_8033A708@ha
    addi r3, r3, lbl_8033A708@l
    bl fn_8014DB20
    bl fn_800164D4
    bl fn_8001625C
    bl fn_800188F8
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8002D8CC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_8028ED98@ha
    mr r4, r3
    stw r0, 0x14(r1)
    addi r3, r5, lbl_8028ED98@l
    bl fn_8000CBC8
    lis r5, lbl_8028ED50@ha
    mr r4, r3
    addi r3, r5, lbl_8028ED50@l
    bl fn_8000CC18
    lis r5, lbl_8028ED7C@ha
    mr r4, r3
    addi r3, r5, lbl_8028ED7C@l
    bl fn_8000CBC8
    li r3, 0x10
    bl fn_80006224
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8002D920(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8028ED98@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_8028ED98@l
    bl fn_8000C1E8
    clrlwi r4, r31, 24
    bl fn_8000C198
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8002D95C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802D49F8@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_802D49F8@l
    bl fn_80022A48
    lbz r3, lbl_80375529(r0)
    li r4, 0x1
    subi r0, r3, 0x1
    clrlwi r3, r0, 24
    subfic r0, r3, 0x1
    orc r3, r4, r3
    srwi r0, r0, 1
    subf r0, r0, r3
    srwi. r0, r0, 31
    bne L_8002D9A8
    li r4, 0x0
    L_8002D9A8:
    clrlwi. r0, r4, 24
    beq L_8002D9B8
    mr r3, r31
    bl fn_800C166C
    L_8002D9B8:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8002D9CC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_80147AC4
    li r0, 0x0
    stw r0, lbl_803754F4(r0)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8002D9F4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80271FA0@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_80271FA0@l
    addi r3, r3, 0x1fc
    bl fn_80147C68
    extsb r0, r3
    cmpwi r0, -0x1
    bne L_8002DAB0
    lis r3, lbl_80271FA0@ha
    addi r3, r3, lbl_80271FA0@l
    addi r3, r3, 0x20a
    bl fn_80147C68
    extsb r0, r3
    cmpwi r0, -0x1
    bne L_8002DAB0
    lis r3, lbl_80271FA0@ha
    addi r3, r3, lbl_80271FA0@l
    addi r3, r3, 0x218
    bl fn_80147C68
    extsb r0, r3
    cmpwi r0, -0x1
    bne L_8002DAB0
    lis r3, lbl_80271FA0@ha
    addi r3, r3, lbl_80271FA0@l
    addi r3, r3, 0x226
    bl fn_80147C68
    extsb r0, r3
    cmpwi r0, -0x1
    bne L_8002DAB0
    lis r3, lbl_80271FA0@ha
    addi r3, r3, lbl_80271FA0@l
    addi r3, r3, 0x234
    bl fn_80147C68
    extsb r0, r3
    cmpwi r0, -0x1
    bne L_8002DAB0
    lis r3, lbl_80271FA0@ha
    addi r3, r3, lbl_80271FA0@l
    addi r3, r3, 0x244
    bl fn_80147C68
    extsb r0, r3
    cmpwi r0, -0x1
    beq L_8002DAB8
    L_8002DAB0:
    li r0, 0x1
    b L_8002DABC
    L_8002DAB8:
    li r0, 0x0
    L_8002DABC:
    clrlwi. r0, r0, 24
    bne L_8002DACC
    mr r3, r31
    bl fn_8000C2B0
    L_8002DACC:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8002DAE0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80271FA0@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_80271FA0@l
    addi r3, r3, 0x1fc
    bl fn_80147C68
    extsb r0, r3
    cmpwi r0, -0x1
    bne L_8002DB9C
    lis r3, lbl_80271FA0@ha
    addi r3, r3, lbl_80271FA0@l
    addi r3, r3, 0x20a
    bl fn_80147C68
    extsb r0, r3
    cmpwi r0, -0x1
    bne L_8002DB9C
    lis r3, lbl_80271FA0@ha
    addi r3, r3, lbl_80271FA0@l
    addi r3, r3, 0x218
    bl fn_80147C68
    extsb r0, r3
    cmpwi r0, -0x1
    bne L_8002DB9C
    lis r3, lbl_80271FA0@ha
    addi r3, r3, lbl_80271FA0@l
    addi r3, r3, 0x226
    bl fn_80147C68
    extsb r0, r3
    cmpwi r0, -0x1
    bne L_8002DB9C
    lis r3, lbl_80271FA0@ha
    addi r3, r3, lbl_80271FA0@l
    addi r3, r3, 0x234
    bl fn_80147C68
    extsb r0, r3
    cmpwi r0, -0x1
    bne L_8002DB9C
    lis r3, lbl_80271FA0@ha
    addi r3, r3, lbl_80271FA0@l
    addi r3, r3, 0x244
    bl fn_80147C68
    extsb r0, r3
    cmpwi r0, -0x1
    beq L_8002DBA4
    L_8002DB9C:
    li r0, 0x1
    b L_8002DBA8
    L_8002DBA4:
    li r0, 0x0
    L_8002DBA8:
    clrlwi r0, r0, 24
    cmplwi r0, 0x1
    bne L_8002DBBC
    mr r3, r31
    bl fn_8000C2B0
    L_8002DBBC:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8002DBD0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_8033A708@ha
    stw r0, 0x24(r1)
    addi r3, r3, lbl_8033A708@l
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    bl fn_8014EC84
    mr r31, r3
    bl fn_80147AB8
    clrlwi. r0, r3, 24
    beq L_8002DC80
    lis r3, lbl_80271FA0@ha
    li r4, 0x190
    addi r3, r3, lbl_80271FA0@l
    addi r3, r3, 0x1fc
    bl fn_80149360
    lis r3, lbl_80271FA0@ha
    li r4, 0x190
    addi r3, r3, lbl_80271FA0@l
    addi r3, r3, 0x20a
    bl fn_80149360
    lis r3, lbl_80271FA0@ha
    li r4, 0x190
    addi r3, r3, lbl_80271FA0@l
    addi r3, r3, 0x218
    bl fn_80149360
    lis r3, lbl_80271FA0@ha
    li r4, 0x190
    addi r3, r3, lbl_80271FA0@l
    addi r3, r3, 0x226
    bl fn_80149360
    lis r3, lbl_80271FA0@ha
    li r4, 0x190
    addi r3, r3, lbl_80271FA0@l
    addi r3, r3, 0x234
    bl fn_80149360
    lis r3, lbl_80271FA0@ha
    li r4, 0x190
    addi r3, r3, lbl_80271FA0@l
    addi r3, r3, 0x244
    bl fn_80149360
    b L_8002E038
    L_8002DC80:
    lis r3, lbl_80271FA0@ha
    addi r3, r3, lbl_80271FA0@l
    addi r3, r3, 0x254
    bl fn_8000BDCC
    cmplwi r3, 0x0
    beq L_8002DCB0
    lis r3, lbl_80271FA0@ha
    li r0, 0xa
    addi r3, r3, lbl_80271FA0@l
    stw r0, lbl_803754F4(r0)
    addi r29, r3, 0x25f
    b L_8002DE08
    L_8002DCB0:
    lwz r3, lbl_803754F4(r0)
    cmpwi r3, 0x0
    ble L_8002DCC8
    subi r0, r3, 0x1
    stw r0, lbl_803754F4(r0)
    b L_8002E038
    L_8002DCC8:
    lis r3, lbl_802D4744@ha
    addi r3, r3, lbl_802D4744@l
    addi r3, r3, 0xc
    bl fn_8001575C
    cmpwi r3, 0x1
    bge L_8002DDF4
    lbz r0, 0x3c(r31)
    cmpwi r0, 0x1
    beq L_8002DDF4
    cmpwi r0, 0x9
    blt L_8002DCFC
    cmpwi r0, 0x1f
    ble L_8002DDF4
    L_8002DCFC:
    cmpwi r0, 0x33
    beq L_8002DDF4
    lis r3, lbl_8033A708@ha
    li r4, 0x0
    addi r3, r3, lbl_8033A708@l
    bl fn_8014DDDC
    lis r4, lbl_80271FA0@ha
    addi r4, r4, lbl_80271FA0@l
    addi r4, r4, 0x26a
    bl fn_8023CEE8
    cmplwi r3, 0x0
    bne L_8002DDF4
    lis r3, lbl_8033A708@ha
    li r4, 0x1
    addi r3, r3, lbl_8033A708@l
    bl fn_8014DDDC
    lis r4, lbl_80271FA0@ha
    addi r4, r4, lbl_80271FA0@l
    addi r4, r4, 0x26a
    bl fn_8023CEE8
    cmplwi r3, 0x0
    bne L_8002DDF4
    lis r3, lbl_8033A708@ha
    li r4, 0x0
    addi r3, r3, lbl_8033A708@l
    bl fn_8014DDDC
    lis r4, lbl_80271FA0@ha
    addi r4, r4, lbl_80271FA0@l
    addi r4, r4, 0x26f
    bl fn_8023CEE8
    cmplwi r3, 0x0
    bne L_8002DDF4
    lis r3, lbl_8033A708@ha
    li r4, 0x1
    addi r3, r3, lbl_8033A708@l
    bl fn_8014DDDC
    lis r4, lbl_80271FA0@ha
    addi r4, r4, lbl_80271FA0@l
    addi r4, r4, 0x26f
    bl fn_8023CEE8
    cmplwi r3, 0x0
    bne L_8002DDF4
    lis r3, lbl_8033A708@ha
    li r4, 0x0
    addi r3, r3, lbl_8033A708@l
    bl fn_8014DDDC
    lis r4, lbl_80271FA0@ha
    addi r4, r4, lbl_80271FA0@l
    addi r4, r4, 0x274
    bl fn_8023CEE8
    cmplwi r3, 0x0
    bne L_8002DDF4
    lis r3, lbl_8033A708@ha
    li r4, 0x1
    addi r3, r3, lbl_8033A708@l
    bl fn_8014DDDC
    lis r4, lbl_80271FA0@ha
    addi r4, r4, lbl_80271FA0@l
    addi r4, r4, 0x274
    bl fn_8023CEE8
    cmplwi r3, 0x0
    beq L_8002DDFC
    L_8002DDF4:
    lwz r29, 0x10(r31)
    b L_8002DE08
    L_8002DDFC:
    lis r3, lbl_80271FA0@ha
    addi r3, r3, lbl_80271FA0@l
    addi r29, r3, 0x279
    L_8002DE08:
    lis r4, lbl_8033A708@ha
    lis r3, lbl_80271FA0@ha
    addi r5, r4, lbl_8033A708@l
    addi r4, r3, lbl_80271FA0@l
    addi r3, r5, 0xb4
    addi r4, r4, 0x286
    bl fn_800BE31C
    clrlwi. r0, r3, 24
    bne L_8002DEC4
    lis r3, lbl_80339F08@ha
    li r31, 0x0
    addi r30, r3, lbl_80339F08@l
    lbz r0, 0xc(r30)
    clrlwi. r0, r0, 31
    beq L_8002DE64
    mr r3, r30
    lwz r12, 0x8(r30)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L_8002DE64
    li r31, 0x1
    L_8002DE64:
    clrlwi. r0, r31, 24
    bne L_8002DE8C
    li r0, 0x0
    mr r4, r29
    stw r0, lbl_803754F0(r0)
    li r3, 0x0
    li r5, 0x64
    li r6, 0x1
    bl fn_801494EC
    b L_8002E038
    L_8002DE8C:
    lwz r3, 0x0(r30)
    mr r4, r29
    lwz r3, 0x0(r3)
    bl fn_8023D008
    cmpwi r3, 0x0
    beq L_8002DEC4
    lhz r3, 0x2c(r30)
    lhz r0, 0x2e(r30)
    cmplw r3, r0
    ble L_8002DEC4
    mr r3, r30
    li r4, 0x3e8
    bl fn_80149BEC
    b L_8002E038
    L_8002DEC4:
    mr r3, r29
    bl fn_80147C68
    extsb r0, r3
    cmpwi r0, -0x1
    beq L_8002E038
    clrlwi r0, r0, 24
    lis r4, lbl_80339F08@ha
    mulli r5, r0, 0x30
    lis r3, lbl_80271FA0@ha
    addi r0, r4, lbl_80339F08@l
    addi r3, r3, lbl_80271FA0@l
    add r31, r0, r5
    addi r3, r3, 0x1fc
    bl fn_80147C68
    extsb r0, r3
    cmpwi r0, -0x1
    bne L_8002DF94
    lis r3, lbl_80271FA0@ha
    addi r3, r3, lbl_80271FA0@l
    addi r3, r3, 0x20a
    bl fn_80147C68
    extsb r0, r3
    cmpwi r0, -0x1
    bne L_8002DF94
    lis r3, lbl_80271FA0@ha
    addi r3, r3, lbl_80271FA0@l
    addi r3, r3, 0x218
    bl fn_80147C68
    extsb r0, r3
    cmpwi r0, -0x1
    bne L_8002DF94
    lis r3, lbl_80271FA0@ha
    addi r3, r3, lbl_80271FA0@l
    addi r3, r3, 0x226
    bl fn_80147C68
    extsb r0, r3
    cmpwi r0, -0x1
    bne L_8002DF94
    lis r3, lbl_80271FA0@ha
    addi r3, r3, lbl_80271FA0@l
    addi r3, r3, 0x234
    bl fn_80147C68
    extsb r0, r3
    cmpwi r0, -0x1
    bne L_8002DF94
    lis r3, lbl_80271FA0@ha
    addi r3, r3, lbl_80271FA0@l
    addi r3, r3, 0x244
    bl fn_80147C68
    extsb r0, r3
    cmpwi r0, -0x1
    beq L_8002DF9C
    L_8002DF94:
    li r0, 0x1
    b L_8002DFA0
    L_8002DF9C:
    li r0, 0x0
    L_8002DFA0:
    clrlwi r0, r0, 24
    cmplwi r0, 0x1
    beq L_8002DFE4
    lis r3, lbl_80271FA0@ha
    addi r3, r3, lbl_80271FA0@l
    addi r3, r3, 0x292
    bl fn_80147BB8
    extsb r0, r3
    cmpwi r0, -0x1
    bne L_8002DFE4
    lis r3, lbl_80271FA0@ha
    addi r3, r3, lbl_80271FA0@l
    addi r3, r3, 0x2a3
    bl fn_80147BB8
    extsb r0, r3
    cmpwi r0, -0x1
    beq L_8002E008
    L_8002DFE4:
    lwz r0, lbl_803754F0(r0)
    cmpwi r0, 0x0
    bne L_8002E038
    mr r3, r31
    li r4, 0xc8
    bl fn_80149AC8
    li r0, 0x1
    stw r0, lbl_803754F0(r0)
    b L_8002E038
    L_8002E008:
    lwz r0, lbl_803754F0(r0)
    cmpwi r0, 0x1
    bne L_8002E038
    mr r3, r31
    li r4, 0x3e8
    bl fn_801499E4
    mr r3, r31
    li r4, 0x64
    li r5, 0x3e8
    bl fn_80149954
    li r0, 0x0
    stw r0, lbl_803754F0(r0)
    L_8002E038:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8002E054(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80271FA0@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_80271FA0@l
    mr r4, r31
    addi r3, r3, 0x1fc
    bl fn_80149360
    lis r3, lbl_80271FA0@ha
    mr r4, r31
    addi r3, r3, lbl_80271FA0@l
    addi r3, r3, 0x20a
    bl fn_80149360
    lis r3, lbl_80271FA0@ha
    mr r4, r31
    addi r3, r3, lbl_80271FA0@l
    addi r3, r3, 0x218
    bl fn_80149360
    lis r3, lbl_80271FA0@ha
    mr r4, r31
    addi r3, r3, lbl_80271FA0@l
    addi r3, r3, 0x226
    bl fn_80149360
    lis r3, lbl_80271FA0@ha
    mr r4, r31
    addi r3, r3, lbl_80271FA0@l
    addi r3, r3, 0x234
    bl fn_80149360
    lis r3, lbl_80271FA0@ha
    mr r4, r31
    addi r3, r3, lbl_80271FA0@l
    addi r3, r3, 0x244
    bl fn_80149360
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8002E0F4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0x0
    stw r0, 0x14(r1)
    bl fn_8014811C
    li r3, 0x64
    li r0, 0x0
    stb r3, lbl_80375D9C(r0)
    stb r3, lbl_80375D9E(r0)
    stb r0, lbl_80375DA6(r0)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8002E12C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r3, 0x4
    stw r0, 0x24(r1)
    addi r4, r1, 0x8
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    bl fn_800153FC
    li r31, 0x1
    L_8002E154:
    clrlwi. r3, r31, 24
    beq L_8002E174
    subi r0, r3, 0x1
    lis r3, lbl_802BB9C4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802BB9C4@l
    add r30, r0, r4
    b L_8002E178
    L_8002E174:
    li r30, 0x0
    L_8002E178:
    lwz r0, 0x188(r30)
    cmplwi r0, 0x0
    beq L_8002E21C
    lwz r4, 0x190(r30)
    addi r3, r1, 0x8
    lbz r0, 0x8(r4)
    lbzx r0, r3, r0
    cmplwi r0, 0x0
    beq L_8002E21C
    lwz r3, 0x1a0(r30)
    rlwinm. r0, r3, 0, 30, 30
    beq L_8002E1D8
    rlwinm. r0, r3, 0, 11, 11
    bne L_8002E1D8
    lwz r29, 0x194(r30)
    mr r3, r30
    lbz r4, 0x19e(r30)
    lbz r5, 0x19f(r30)
    bl fn_8003EBC4
    cmplwi r29, 0x0
    beq L_8002E1D8
    lwz r0, 0x1a0(r29)
    clrrwi r0, r0, 1
    stw r0, 0x1a0(r29)
    L_8002E1D8:
    lis r3, 0xff89
    lwz r4, 0x1a0(r30)
    subi r0, r3, 0x3802
    addi r3, r30, 0x1a4
    and r0, r4, r0
    stw r0, 0x1a0(r30)
    bl fn_80104BE8
    mr r3, r30
    bl fn_8003B470
    extsb r4, r3
    mr r3, r30
    bl fn_8003838C
    mr r3, r30
    li r4, 0x0
    bl fn_8003BD74
    mr r3, r30
    bl fn_8003C354
    L_8002E21C:
    addi r31, r31, 0x1
    cmpwi r31, 0x9f
    ble L_8002E154
    lis r3, lbl_8033A708@ha
    li r4, 0x1
    addi r3, r3, lbl_8033A708@l
    addi r3, r3, 0x3c4
    bl fn_8014EE10
    lis r3, lbl_8033A708@ha
    li r4, 0x1
    addi r3, r3, lbl_8033A708@l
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

asm void fn_8002E270(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r3, lbl_8033A708@ha
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    addi r31, r3, lbl_8033A708@l
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    stw r28, 0x20(r1)
    lbz r0, 0x9f(r31)
    extrwi. r0, r0, 1, 28
    beq L_8002E2AC
    li r3, 0x20
    bl fn_80006224
    b L_8002E588
    L_8002E2AC:
    lbz r0, 0x10(r31)
    cmplwi r0, 0x1c
    bne L_8002E3EC
    addi r4, r1, 0x8
    li r3, 0x4
    bl fn_800153FC
    li r30, 0x1
    L_8002E2C8:
    clrlwi. r3, r30, 24
    beq L_8002E2E8
    subi r0, r3, 0x1
    lis r3, lbl_802BB9C4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802BB9C4@l
    add r29, r0, r4
    b L_8002E2EC
    L_8002E2E8:
    li r29, 0x0
    L_8002E2EC:
    lwz r0, 0x188(r29)
    cmplwi r0, 0x0
    beq L_8002E390
    lwz r4, 0x190(r29)
    addi r3, r1, 0x8
    lbz r0, 0x8(r4)
    lbzx r0, r3, r0
    cmplwi r0, 0x0
    beq L_8002E390
    lwz r3, 0x1a0(r29)
    rlwinm. r0, r3, 0, 30, 30
    beq L_8002E34C
    rlwinm. r0, r3, 0, 11, 11
    bne L_8002E34C
    lwz r28, 0x194(r29)
    mr r3, r29
    lbz r4, 0x19e(r29)
    lbz r5, 0x19f(r29)
    bl fn_8003EBC4
    cmplwi r28, 0x0
    beq L_8002E34C
    lwz r0, 0x1a0(r28)
    clrrwi r0, r0, 1
    stw r0, 0x1a0(r28)
    L_8002E34C:
    lis r3, 0xff89
    lwz r4, 0x1a0(r29)
    subi r0, r3, 0x3802
    addi r3, r29, 0x1a4
    and r0, r4, r0
    stw r0, 0x1a0(r29)
    bl fn_80104BE8
    mr r3, r29
    bl fn_8003B470
    extsb r4, r3
    mr r3, r29
    bl fn_8003838C
    mr r3, r29
    li r4, 0x0
    bl fn_8003BD74
    mr r3, r29
    bl fn_8003C354
    L_8002E390:
    addi r30, r30, 0x1
    cmpwi r30, 0x9f
    ble L_8002E2C8
    lis r3, lbl_8033A708@ha
    li r4, 0x1
    addi r3, r3, lbl_8033A708@l
    addi r3, r3, 0x3c4
    bl fn_8014EE10
    lbz r4, 0x10(r31)
    lis r3, lbl_8033A708@ha
    addi r3, r3, lbl_8033A708@l
    li r6, 0x1
    li r5, 0x0
    addi r0, r4, 0x1
    sth r6, 0x12(r3)
    clrlwi r4, r0, 24
    stb r5, 0x11(r3)
    bl fn_8014E638
    lis r3, lbl_8033A708@ha
    li r0, 0x4
    addi r3, r3, lbl_8033A708@l
    stb r0, 0x54(r3)
    b L_8002E588
    L_8002E3EC:
    lis r3, lbl_802D4744@ha
    addi r3, r3, lbl_802D4744@l
    lwz r3, 0x40(r3)
    b L_8002E420
    L_8002E3FC:
    lwz r4, 0x1a0(r3)
    lwz r28, 0x180(r3)
    rlwinm. r0, r4, 0, 17, 17
    beq L_8002E41C
    rlwinm. r0, r4, 0, 15, 15
    beq L_8002E41C
    li r4, 0x0
    bl fn_8003D82C
    L_8002E41C:
    mr r3, r28
    L_8002E420:
    cmplwi r3, 0x0
    bne L_8002E3FC
    lis r3, lbl_80271FA0@ha
    addi r3, r3, lbl_80271FA0@l
    addi r3, r3, 0x2b5
    bl fn_80016CB8
    cmplwi r3, 0x0
    beq L_8002E448
    li r4, 0x0
    bl fn_8003D82C
    L_8002E448:
    addi r4, r1, 0x10
    li r3, 0x4
    bl fn_800153FC
    li r30, 0x1
    L_8002E458:
    clrlwi. r3, r30, 24
    beq L_8002E478
    subi r0, r3, 0x1
    lis r3, lbl_802BB9C4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802BB9C4@l
    add r28, r0, r4
    b L_8002E47C
    L_8002E478:
    li r28, 0x0
    L_8002E47C:
    lwz r0, 0x188(r28)
    cmplwi r0, 0x0
    beq L_8002E520
    lwz r4, 0x190(r28)
    addi r3, r1, 0x10
    lbz r0, 0x8(r4)
    lbzx r0, r3, r0
    cmplwi r0, 0x0
    beq L_8002E520
    lwz r3, 0x1a0(r28)
    rlwinm. r0, r3, 0, 30, 30
    beq L_8002E4DC
    rlwinm. r0, r3, 0, 11, 11
    bne L_8002E4DC
    lwz r29, 0x194(r28)
    mr r3, r28
    lbz r4, 0x19e(r28)
    lbz r5, 0x19f(r28)
    bl fn_8003EBC4
    cmplwi r29, 0x0
    beq L_8002E4DC
    lwz r0, 0x1a0(r29)
    clrrwi r0, r0, 1
    stw r0, 0x1a0(r29)
    L_8002E4DC:
    lis r3, 0xff89
    lwz r4, 0x1a0(r28)
    subi r0, r3, 0x3802
    addi r3, r28, 0x1a4
    and r0, r4, r0
    stw r0, 0x1a0(r28)
    bl fn_80104BE8
    mr r3, r28
    bl fn_8003B470
    extsb r4, r3
    mr r3, r28
    bl fn_8003838C
    mr r3, r28
    li r4, 0x0
    bl fn_8003BD74
    mr r3, r28
    bl fn_8003C354
    L_8002E520:
    addi r30, r30, 0x1
    cmpwi r30, 0x9f
    ble L_8002E458
    bl fn_80016D34
    lis r3, lbl_8033A708@ha
    li r4, 0x0
    addi r3, r3, lbl_8033A708@l
    addi r3, r3, 0x3c4
    bl fn_8014EE10
    lbz r4, 0x10(r31)
    lis r3, lbl_8033A708@ha
    addi r3, r3, lbl_8033A708@l
    addi r0, r4, 0x1
    clrlwi r4, r0, 24
    bl fn_8014E638
    lbz r0, 0x10(r31)
    lis r3, lbl_8033A708@ha
    addi r4, r3, lbl_8033A708@l
    li r3, 0x4
    cmplwi r0, 0x20
    stb r3, 0x54(r4)
    bne L_8002E588
    lis r3, lbl_8033BFB8@ha
    lbz r4, 0x51c(r4)
    addi r3, r3, lbl_8033BFB8@l
    bl fn_801E6584
    L_8002E588:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r28, 0x20(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8002E5A8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8033A708@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_8033A708@l
    lbz r0, 0x11(r4)
    add r4, r4, r0
    lbz r0, 0x14(r4)
    cmplwi r0, 0x0
    beq L_8002E5D4
    bl fn_800AE6F4
    L_8002E5D4:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8002E5E4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_8033A708@ha
    stw r0, 0x24(r1)
    addi r3, r3, lbl_8033A708@l
    stw r31, 0x1c(r1)
    lbz r4, 0x11(r3)
    cmplwi r4, 0x0
    bne L_8002E69C
    lbz r0, 0x9e(r3)
    extrwi. r0, r0, 1, 25
    bne L_8002E69C
    mulli r0, r4, 0xc
    lis r3, lbl_802D4744@ha
    addi r3, r3, lbl_802D4744@l
    lwzx r31, r3, r0
    b L_8002E640
    L_8002E628:
    addi r3, r31, 0x1bc
    li r4, 0x0
    bl fn_80106398
    clrlwi. r0, r3, 24
    bne L_8002E648
    lwz r31, 0x184(r31)
    L_8002E640:
    cmplwi r31, 0x0
    bne L_8002E628
    L_8002E648:
    cmplwi r31, 0x0
    beq L_8002E69C
    lbz r3, 0x19e(r31)
    lis r4, 0x4330
    lbz r0, 0x19f(r31)
    lis r6, lbl_8033A708@ha
    extsb r5, r3
    stw r4, 0x8(r1)
    extsb r0, r0
    lfd f2, lbl_803770F0(r0)
    xoris r5, r5, 0x8000
    stw r4, 0x10(r1)
    xoris r0, r0, 0x8000
    addi r3, r6, lbl_8033A708@l
    stw r5, 0xc(r1)
    stw r0, 0x14(r1)
    lfd f1, 0x8(r1)
    lfd f0, 0x10(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_8014DF60
    L_8002E69C:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8002E6B0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_802D4744@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    lwz r31, lbl_802D4744@l(r3)
    b L_8002E6E4
    L_8002E6CC:
    addi r3, r31, 0x1bc
    li r4, 0x0
    bl fn_80106398
    clrlwi. r0, r3, 24
    bne L_8002E6EC
    lwz r31, 0x184(r31)
    L_8002E6E4:
    cmplwi r31, 0x0
    bne L_8002E6CC
    L_8002E6EC:
    cmplwi r31, 0x0
    beq L_8002E740
    lbz r3, 0x19e(r31)
    lis r4, 0x4330
    lbz r0, 0x19f(r31)
    lis r6, lbl_8033A708@ha
    extsb r5, r3
    stw r4, 0x8(r1)
    extsb r0, r0
    lfd f2, lbl_803770F0(r0)
    xoris r5, r5, 0x8000
    stw r4, 0x10(r1)
    xoris r0, r0, 0x8000
    addi r3, r6, lbl_8033A708@l
    stw r5, 0xc(r1)
    stw r0, 0x14(r1)
    lfd f1, 0x8(r1)
    lfd f0, 0x10(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_8014DF60
    L_8002E740:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8002E754(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_8033A708@ha
    lis r5, lbl_802D4744@ha
    stw r0, 0x24(r1)
    addi r6, r4, lbl_8033A708@l
    addi r5, r5, lbl_802D4744@l
    lis r4, lbl_802D49F8@ha
    stw r31, 0x1c(r1)
    addi r31, r4, lbl_802D49F8@l
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    lbz r0, 0x11(r6)
    mulli r0, r0, 0xc
    lwzx r5, r5, r0
    b L_8002E7B8
    L_8002E798:
    lwz r30, 0x184(r5)
    mr r3, r31
    lbz r4, 0x19e(r5)
    lbz r5, 0x19f(r5)
    bl fn_8001F614
    clrlwi. r0, r3, 24
    bne L_8002E7CC
    mr r5, r30
    L_8002E7B8:
    cmplwi r5, 0x0
    bne L_8002E798
    mr r3, r29
    li r4, 0x5
    bl fn_8000C198
    L_8002E7CC:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
