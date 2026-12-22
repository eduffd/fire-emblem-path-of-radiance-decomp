extern void fn_801F5144(...);
extern void fn_801F5178(...);
extern void fn_801F5204(...);
extern void fn_801F5290(...);
extern void fn_801F531C(...);
extern void fn_801F53A8(...);
extern void fn_801F5434(...);
extern void fn_801F54C0(...);
extern void fn_8000D47C(...);
extern unsigned char lbl_80289678;
extern unsigned char lbl_8028E4B4;
extern unsigned char lbl_80290240;
extern unsigned char lbl_802905A8;
extern unsigned char lbl_802A4B08;
extern unsigned char lbl_8033A708;

asm void fn_801F5144(...) {
    nofralloc
    lis r5, lbl_8028E4B4@ha
    lis r4, lbl_802905A8@ha
    addi r0, r5, lbl_8028E4B4@l
    lis r5, lbl_80290240@ha
    stw r0, 0x0(r3)
    addi r0, r4, lbl_802905A8@l
    lis r4, lbl_802A4B08@ha
    addi r5, r5, lbl_80290240@l
    stw r0, 0x0(r3)
    addi r0, r4, lbl_802A4B08@l
    stw r5, 0x0(r3)
    stw r0, 0x0(r3)
    blr
}

asm void fn_801F5178(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80289678@ha
    addi r3, r3, lbl_80289678@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x15
    bl fn_8000D47C
    lis r4, lbl_8033A708@ha
    addi r4, r4, lbl_8033A708@l
    lbz r0, 0xa6(r4)
    cmpwi r0, 0x2
    beq L_801F51DC
    bge L_801F51BC
    cmpwi r0, 0x0
    beq L_801F51CC
    bge L_801F51D4
    b L_801F51E4
    L_801F51BC:
    cmpwi r0, 0x4
    bge L_801F51E4
    li r0, 0x3
    b L_801F51E8
    L_801F51CC:
    li r0, 0x0
    b L_801F51E8
    L_801F51D4:
    li r0, 0x1
    b L_801F51E8
    L_801F51DC:
    li r0, 0x2
    b L_801F51E8
    L_801F51E4:
    li r0, 0x0
    L_801F51E8:
    extsb r0, r0
    add r3, r3, r0
    lbz r3, 0x18(r3)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F5204(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80289678@ha
    addi r3, r3, lbl_80289678@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x15
    bl fn_8000D47C
    lis r4, lbl_8033A708@ha
    addi r4, r4, lbl_8033A708@l
    lbz r0, 0xa6(r4)
    cmpwi r0, 0x2
    beq L_801F5268
    bge L_801F5248
    cmpwi r0, 0x0
    beq L_801F5258
    bge L_801F5260
    b L_801F5270
    L_801F5248:
    cmpwi r0, 0x4
    bge L_801F5270
    li r0, 0x3
    b L_801F5274
    L_801F5258:
    li r0, 0x0
    b L_801F5274
    L_801F5260:
    li r0, 0x1
    b L_801F5274
    L_801F5268:
    li r0, 0x2
    b L_801F5274
    L_801F5270:
    li r0, 0x0
    L_801F5274:
    extsb r0, r0
    add r3, r3, r0
    lbz r3, 0x14(r3)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F5290(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80289678@ha
    addi r3, r3, lbl_80289678@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x15
    bl fn_8000D47C
    lis r4, lbl_8033A708@ha
    addi r4, r4, lbl_8033A708@l
    lbz r0, 0xa6(r4)
    cmpwi r0, 0x2
    beq L_801F52F4
    bge L_801F52D4
    cmpwi r0, 0x0
    beq L_801F52E4
    bge L_801F52EC
    b L_801F52FC
    L_801F52D4:
    cmpwi r0, 0x4
    bge L_801F52FC
    li r0, 0x3
    b L_801F5300
    L_801F52E4:
    li r0, 0x0
    b L_801F5300
    L_801F52EC:
    li r0, 0x1
    b L_801F5300
    L_801F52F4:
    li r0, 0x2
    b L_801F5300
    L_801F52FC:
    li r0, 0x0
    L_801F5300:
    extsb r0, r0
    add r3, r3, r0
    lbz r3, 0x10(r3)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F531C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80289678@ha
    addi r3, r3, lbl_80289678@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x15
    bl fn_8000D47C
    lis r4, lbl_8033A708@ha
    addi r4, r4, lbl_8033A708@l
    lbz r0, 0xa6(r4)
    cmpwi r0, 0x2
    beq L_801F5380
    bge L_801F5360
    cmpwi r0, 0x0
    beq L_801F5370
    bge L_801F5378
    b L_801F5388
    L_801F5360:
    cmpwi r0, 0x4
    bge L_801F5388
    li r0, 0x3
    b L_801F538C
    L_801F5370:
    li r0, 0x0
    b L_801F538C
    L_801F5378:
    li r0, 0x1
    b L_801F538C
    L_801F5380:
    li r0, 0x2
    b L_801F538C
    L_801F5388:
    li r0, 0x0
    L_801F538C:
    extsb r0, r0
    add r3, r3, r0
    lbz r3, 0xc(r3)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F53A8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80289678@ha
    addi r3, r3, lbl_80289678@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x15
    bl fn_8000D47C
    lis r4, lbl_8033A708@ha
    addi r4, r4, lbl_8033A708@l
    lbz r0, 0xa6(r4)
    cmpwi r0, 0x2
    beq L_801F540C
    bge L_801F53EC
    cmpwi r0, 0x0
    beq L_801F53FC
    bge L_801F5404
    b L_801F5414
    L_801F53EC:
    cmpwi r0, 0x4
    bge L_801F5414
    li r0, 0x3
    b L_801F5418
    L_801F53FC:
    li r0, 0x0
    b L_801F5418
    L_801F5404:
    li r0, 0x1
    b L_801F5418
    L_801F540C:
    li r0, 0x2
    b L_801F5418
    L_801F5414:
    li r0, 0x0
    L_801F5418:
    extsb r0, r0
    add r3, r3, r0
    lbz r3, 0x8(r3)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F5434(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80289678@ha
    addi r3, r3, lbl_80289678@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x15
    bl fn_8000D47C
    lis r4, lbl_8033A708@ha
    addi r4, r4, lbl_8033A708@l
    lbz r0, 0xa6(r4)
    cmpwi r0, 0x2
    beq L_801F5498
    bge L_801F5478
    cmpwi r0, 0x0
    beq L_801F5488
    bge L_801F5490
    b L_801F54A0
    L_801F5478:
    cmpwi r0, 0x4
    bge L_801F54A0
    li r0, 0x3
    b L_801F54A4
    L_801F5488:
    li r0, 0x0
    b L_801F54A4
    L_801F5490:
    li r0, 0x1
    b L_801F54A4
    L_801F5498:
    li r0, 0x2
    b L_801F54A4
    L_801F54A0:
    li r0, 0x0
    L_801F54A4:
    extsb r0, r0
    add r3, r3, r0
    lbz r3, 0x4(r3)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F54C0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80289678@ha
    addi r3, r3, lbl_80289678@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x15
    bl fn_8000D47C
    lis r4, lbl_8033A708@ha
    addi r4, r4, lbl_8033A708@l
    lbz r0, 0xa6(r4)
    cmpwi r0, 0x2
    beq L_801F5524
    bge L_801F5504
    cmpwi r0, 0x0
    beq L_801F5514
    bge L_801F551C
    b L_801F552C
    L_801F5504:
    cmpwi r0, 0x4
    bge L_801F552C
    li r0, 0x3
    b L_801F5530
    L_801F5514:
    li r0, 0x0
    b L_801F5530
    L_801F551C:
    li r0, 0x1
    b L_801F5530
    L_801F5524:
    li r0, 0x2
    b L_801F5530
    L_801F552C:
    li r0, 0x0
    L_801F5530:
    extsb r0, r0
    lbzx r3, r3, r0
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
