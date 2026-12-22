extern void fn_8014BF80(...);
extern void fn_8014BFCC(...);
extern void fn_8014C020(...);
extern void fn_8014C028(...);
extern void fn_8014C030(...);
extern void fn_8014C038(...);
extern void fn_8014C044(...);
extern void fn_8014C054(...);
extern void fn_8014C060(...);
extern void fn_8014C06C(...);
extern void fn_8014C088(...);
extern void fn_8000D3E4(...);
extern void fn_80147BB8(...);
extern void fn_80148640(...);
extern void fn_8023AAE4(...);
extern unsigned char lbl_80280600;
extern unsigned char lbl_8033A6E8;
extern unsigned char lbl_80375DB8;
extern unsigned char lbl_80375DBB;
extern unsigned char lbl_80375DBC;
extern unsigned char lbl_80375DBD;
extern unsigned char lbl_80375DBE;
extern unsigned char lbl_80375DC4;

asm void fn_8014BF80(...) {
    nofralloc
    lbz r0, lbl_80375DB8(r0)
    extsb. r0, r0
    bne L_8014BFA8
    lbz r0, lbl_80375DBB(r0)
    clrlwi r3, r5, 24
    extsb r0, r0
    cmpw r3, r0
    bne L_8014BFC4
    li r3, 0x1
    blr
    L_8014BFA8:
    lbz r0, lbl_80375DBC(r0)
    clrlwi r3, r5, 24
    extsb r0, r0
    cmpw r3, r0
    bne L_8014BFC4
    li r3, 0x1
    blr
    L_8014BFC4:
    li r3, 0x0
    blr
}

asm void fn_8014BFCC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_80280600@ha
    lis r3, lbl_8033A6E8@ha
    stw r0, 0x14(r1)
    addi r7, r5, lbl_80280600@l
    addi r3, r3, lbl_8033A6E8@l
    lbz r0, lbl_80375DBD(r0)
    lbz r6, lbl_80375DBE(r0)
    extsb r4, r0
    addi r5, r4, 0x1
    extsb r6, r6
    addi r4, r7, 0x12a
    crclr 6
    bl fn_8023AAE4
    lwz r0, 0x14(r1)
    lis r3, lbl_8033A6E8@ha
    addi r3, r3, lbl_8033A6E8@l
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8014C020(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void fn_8014C028(...) {
    nofralloc
    li r3, 0x200
    blr
}

asm void fn_8014C030(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void fn_8014C038(...) {
    nofralloc
    lis r3, 0x1
    subi r3, r3, 0x1
    blr
}

asm void fn_8014C044(...) {
    nofralloc
    lis r3, lbl_80280600@ha
    addi r3, r3, lbl_80280600@l
    addi r3, r3, 0x13e
    blr
}

asm void fn_8014C054(...) {
    nofralloc
    lwz r3, lbl_80375DC4(r0)
    lhz r3, 0x12(r3)
    blr
}

asm void fn_8014C060(...) {
    nofralloc
    lwz r3, lbl_80375DC4(r0)
    sth r4, 0x12(r3)
    blr
}

asm void fn_8014C06C(...) {
    nofralloc
    lwz r4, lbl_80375DC4(r0)
    li r3, 0x1
    lbz r0, 0x5(r4)
    rlwinm. r0, r0, 0, 29, 29
    beqlr
    li r3, 0x3
    blr
}

asm void fn_8014C088(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    lwz r3, lbl_80375DC4(r0)
    lwz r31, 0x0(r3)
    mr r3, r31
    bl fn_8000D3E4
    lbz r0, 0x5(r3)
    rlwinm. r0, r0, 0, 29, 29
    beq L_8014C0C4
    mr r3, r31
    bl fn_80147BB8
    extsb. r0, r3
    bge L_8014C0D0
    L_8014C0C4:
    mr r3, r31
    li r4, 0x64
    bl fn_80148640
    L_8014C0D0:
    lwz r0, 0x14(r1)
    li r3, 0x0
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
