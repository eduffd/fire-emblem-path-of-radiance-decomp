
extern void CARDProbeEx(...);
extern void ProcJumpToLabel(...);
extern void ResolveMessageText(...);
extern void fn_800EB74C(...);
extern void fn_800EB774(...);

extern unsigned char lbl_8026BE40[];
extern unsigned char lbl_80311D50[];
extern int lbl_80367240;

asm void fn_80072F28(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8026BE40@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_8026BE40@l
    addi r3, r3, 0x13b
    bl ResolveMessageText
    stw r3, 0x34(r31)
    lwz r3, lbl_80367240(r0)
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r4
    and r0, r4, r0
    rlwinm. r0, r0, 0, 22, 22
    beq L72F8C
    lis r3, lbl_80311D50@ha
    li r0, 0xc8
    addi r4, r3, lbl_80311D50@l
    mr r3, r31
    sth r0, 0x2(r4)
    li r4, 0x9
    bl ProcJumpToLabel
    b L73028
    L72F8C:
    bl fn_800EB74C
    li r4, 0x0
    li r5, 0x0
    bl CARDProbeEx
    cmpwi r3, -0x1
    beq L73028
    cmpwi r3, -0xd
    bne L72FB0
    li r3, -0x6
    L72FB0:
    lwz r0, 0x30(r31)
    cmpw r3, r0
    beq L73028
    lis r4, lbl_80311D50@ha
    cmpwi r3, -0x2
    addi r4, r4, lbl_80311D50@l
    li r0, 0xc8
    sth r0, 0x2(r4)
    beq L7301C
    bge L72FF0
    cmpwi r3, -0x42
    beq L72FFC
    blt L73028
    cmpwi r3, -0x3
    bge L7300C
    b L73028
    L72FF0:
    cmpwi r3, 0x0
    beq L72FFC
    b L73028
    L72FFC:
    mr r3, r31
    li r4, 0x0
    bl ProcJumpToLabel
    b L73028
    L7300C:
    mr r3, r31
    li r4, 0x2
    bl ProcJumpToLabel
    b L73028
    L7301C:
    mr r3, r31
    li r4, 0x3
    bl ProcJumpToLabel
    L73028:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8007303C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_800EB774
    cmpwi r3, -0x6
    beq L730F4
    bge L7309C
    cmpwi r3, -0x41
    beq L73114
    bge L73084
    cmpwi r3, -0x80
    beq L73124
    blt L73144
    cmpwi r3, -0x42
    bge L730C4
    b L73144
    L73084:
    cmpwi r3, -0xd
    beq L730F4
    bge L73144
    cmpwi r3, -0x3f
    bge L73144
    b L73134
    L7309C:
    cmpwi r3, -0x2
    beq L730E4
    bge L730B8
    cmpwi r3, -0x4
    beq L73134
    bge L730D4
    b L73104
    L730B8:
    cmpwi r3, 0x0
    beq L730C4
    b L73144
    L730C4:
    mr r3, r31
    li r4, 0x1
    bl ProcJumpToLabel
    b L73150
    L730D4:
    mr r3, r31
    li r4, 0x2
    bl ProcJumpToLabel
    b L73150
    L730E4:
    mr r3, r31
    li r4, 0x3
    bl ProcJumpToLabel
    b L73150
    L730F4:
    mr r3, r31
    li r4, 0x4
    bl ProcJumpToLabel
    b L73150
    L73104:
    mr r3, r31
    li r4, 0x5
    bl ProcJumpToLabel
    b L73150
    L73114:
    mr r3, r31
    li r4, 0x6
    bl ProcJumpToLabel
    b L73150
    L73124:
    mr r3, r31
    li r4, 0x7
    bl ProcJumpToLabel
    b L73150
    L73134:
    mr r3, r31
    li r4, 0x8
    bl ProcJumpToLabel
    b L73150
    L73144:
    mr r3, r31
    li r4, 0x7
    bl ProcJumpToLabel
    L73150:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}