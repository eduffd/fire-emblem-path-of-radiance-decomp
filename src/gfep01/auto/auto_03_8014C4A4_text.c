extern void fn_8014C4A4(...);
extern void fn_8014C4AC(...);
extern void fn_8014C4B4(...);
extern void fn_8014C4BC(...);
extern void fn_8014C4C4(...);
extern void fn_8014C4CC(...);
extern void fn_8014C4D4(...);
extern void fn_8014C4E4(...);
extern void fn_8014C4F0(...);
extern void fn_8014C4FC(...);
extern void fn_8014C504(...);
extern void fn_8014C514(...);
extern void fn_8014C520(...);
extern void fn_8014C52C(...);
extern void fn_8014C53C(...);
extern void fn_8014C548(...);
extern void fn_8014C554(...);
extern void fn_8014C564(...);
extern void fn_8014C570(...);
extern void fn_8014C57C(...);
extern void fn_8014C584(...);
extern void fn_8014C594(...);
extern void fn_8014C5A0(...);
extern void fn_8014C5AC(...);
extern void fn_8014C5B4(...);
extern void fn_8014C5C0(...);
extern void fn_8000D3E4(...);
extern void fn_80147BB8(...);
extern void fn_80148640(...);
extern unsigned char lbl_80280600;
extern unsigned char lbl_80375DC4;

asm void fn_8014C4A4(...) {
    nofralloc
    li r3, 0x7f
    blr
}

asm void fn_8014C4AC(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void fn_8014C4B4(...) {
    nofralloc
    li r3, 0x3
    blr
}

asm void fn_8014C4BC(...) {
    nofralloc
    li r3, 0x200
    blr
}

asm void fn_8014C4C4(...) {
    nofralloc
    li r3, -0x2000
    blr
}

asm void fn_8014C4CC(...) {
    nofralloc
    li r3, 0x1fff
    blr
}

asm void fn_8014C4D4(...) {
    nofralloc
    lis r3, lbl_80280600@ha
    addi r3, r3, lbl_80280600@l
    addi r3, r3, 0x14d
    blr
}

asm void fn_8014C4E4(...) {
    nofralloc
    lwz r3, lbl_80375DC4(r0)
    lha r3, 0x10(r3)
    blr
}

asm void fn_8014C4F0(...) {
    nofralloc
    lwz r3, lbl_80375DC4(r0)
    sth r4, 0x10(r3)
    blr
}

asm void fn_8014C4FC(...) {
    nofralloc
    li r3, 0xff
    blr
}

asm void fn_8014C504(...) {
    nofralloc
    lis r3, lbl_80280600@ha
    addi r3, r3, lbl_80280600@l
    addi r3, r3, 0x153
    blr
}

asm void fn_8014C514(...) {
    nofralloc
    lwz r3, lbl_80375DC4(r0)
    lbz r3, 0xf(r3)
    blr
}

asm void fn_8014C520(...) {
    nofralloc
    lwz r3, lbl_80375DC4(r0)
    stb r4, 0xf(r3)
    blr
}

asm void fn_8014C52C(...) {
    nofralloc
    lis r3, lbl_80280600@ha
    addi r3, r3, lbl_80280600@l
    addi r3, r3, 0x159
    blr
}

asm void fn_8014C53C(...) {
    nofralloc
    lwz r3, lbl_80375DC4(r0)
    lbz r3, 0xc(r3)
    blr
}

asm void fn_8014C548(...) {
    nofralloc
    lwz r3, lbl_80375DC4(r0)
    stb r4, 0xc(r3)
    blr
}

asm void fn_8014C554(...) {
    nofralloc
    lis r3, lbl_80280600@ha
    addi r3, r3, lbl_80280600@l
    addi r3, r3, 0x160
    blr
}

asm void fn_8014C564(...) {
    nofralloc
    lwz r3, lbl_80375DC4(r0)
    lbz r3, 0x7(r3)
    blr
}

asm void fn_8014C570(...) {
    nofralloc
    lwz r3, lbl_80375DC4(r0)
    stb r4, 0x7(r3)
    blr
}

asm void fn_8014C57C(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void fn_8014C584(...) {
    nofralloc
    lis r3, lbl_80280600@ha
    addi r3, r3, lbl_80280600@l
    addi r3, r3, 0x164
    blr
}

asm void fn_8014C594(...) {
    nofralloc
    lwz r3, lbl_80375DC4(r0)
    lbz r3, 0x6(r3)
    blr
}

asm void fn_8014C5A0(...) {
    nofralloc
    lwz r3, lbl_80375DC4(r0)
    stb r4, 0x6(r3)
    blr
}

asm void fn_8014C5AC(...) {
    nofralloc
    li r3, 0x1
    blr
}

asm void fn_8014C5B4(...) {
    nofralloc
    lwz r3, lbl_80375DC4(r0)
    lwz r3, 0x0(r3)
    blr
}

asm void fn_8014C5C0(...) {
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
    beq L_8014C5FC
    mr r3, r31
    bl fn_80147BB8
    extsb. r0, r3
    bge L_8014C608
    L_8014C5FC:
    mr r3, r31
    li r4, 0x64
    bl fn_80148640
    L_8014C608:
    lwz r0, 0x14(r1)
    li r3, 0x0
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
