
extern void FindNamedEntry(...);
extern void ResolveMessageText(...);

extern unsigned char lbl_80268820[];
extern unsigned char jumptable_8028439C[];

asm void fn_8001D070(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r4
    lwz r31, 0x0(r3)
    cmplwi r31, 0x0
    bne L_8001D0A4
    lis r3, lbl_80268820@ha
    addi r3, r3, lbl_80268820@l
    addi r3, r3, 0x3b
    b L_8001D28C
    L_8001D0A4:
    lbz r0, 0x5(r3)
    clrlwi. r0, r0, 26
    beq L_8001D0CC
    lis r3, lbl_80268820@ha
    clrlwi. r0, r30, 24
    addi r4, r3, lbl_80268820@l
    addi r3, r4, 0x4e
    beq L_8001D28C
    addi r3, r4, 0x49
    b L_8001D28C
    L_8001D0CC:
    lwz r5, 0x38(r31)
    li r0, 0x400
    lwz r3, 0x3c(r31)
    li r4, 0x0
    and r0, r5, r0
    and r3, r3, r4
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_8001D0FC
    li r4, 0x1
    b L_8001D1D0
    L_8001D0FC:
    li r0, 0x800
    and r0, r5, r0
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_8001D118
    li r4, 0x2
    b L_8001D1D0
    L_8001D118:
    li r0, 0x1000
    and r0, r5, r0
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_8001D134
    li r4, 0x3
    b L_8001D1D0
    L_8001D134:
    li r0, 0x2000
    and r0, r5, r0
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_8001D14C
    b L_8001D1D0
    L_8001D14C:
    li r0, 0x200
    and r0, r5, r0
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_8001D168
    li r4, 0x3
    b L_8001D1D0
    L_8001D168:
    lwz r3, 0x4(r31)
    bl FindNamedEntry
    cmplwi r3, 0x0
    beq L_8001D184
    lwz r3, 0x4(r31)
    bl ResolveMessageText
    b L_8001D188
    L_8001D184:
    lwz r3, 0x0(r31)
    L_8001D188:
    cmplwi r3, 0x0
    bne L_8001D198
    li r4, 0x0
    b L_8001D1D0
    L_8001D198:
    lbz r0, 0x0(r3)
    extsb r3, r0
    subi r0, r3, 0x41
    cmplwi r0, 0x34
    bgt L_8001D1CC
    lis r3, jumptable_8028439C@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_8028439C@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    li r4, 0x2
    b L_8001D1D0
    L_8001D1CC:
    li r4, 0x1
    L_8001D1D0:
    clrlwi. r0, r30, 24
    beq L_8001D22C
    cmpwi r4, 0x2
    beq L_8001D20C
    bge L_8001D1F0
    cmpwi r4, 0x1
    bge L_8001D1FC
    b L_8001D280
    L_8001D1F0:
    cmpwi r4, 0x4
    bge L_8001D280
    b L_8001D21C
    L_8001D1FC:
    lis r3, lbl_80268820@ha
    addi r3, r3, lbl_80268820@l
    addi r3, r3, 0x53
    b L_8001D28C
    L_8001D20C:
    lis r3, lbl_80268820@ha
    addi r3, r3, lbl_80268820@l
    addi r3, r3, 0x56
    b L_8001D28C
    L_8001D21C:
    lis r3, lbl_80268820@ha
    addi r3, r3, lbl_80268820@l
    addi r3, r3, 0x49
    b L_8001D28C
    L_8001D22C:
    cmpwi r4, 0x2
    beq L_8001D260
    bge L_8001D244
    cmpwi r4, 0x1
    bge L_8001D250
    b L_8001D280
    L_8001D244:
    cmpwi r4, 0x4
    bge L_8001D280
    b L_8001D270
    L_8001D250:
    lis r3, lbl_80268820@ha
    addi r3, r3, lbl_80268820@l
    addi r3, r3, 0x5a
    b L_8001D28C
    L_8001D260:
    lis r3, lbl_80268820@ha
    addi r3, r3, lbl_80268820@l
    addi r3, r3, 0x5d
    b L_8001D28C
    L_8001D270:
    lis r3, lbl_80268820@ha
    addi r3, r3, lbl_80268820@l
    addi r3, r3, 0x4e
    b L_8001D28C
    L_8001D280:
    lis r3, lbl_80268820@ha
    addi r3, r3, lbl_80268820@l
    addi r3, r3, 0x3b
    L_8001D28C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
