
extern void ProcJumpToLabel(...);
extern void ProcClearCallback(...);
extern void StartSoundEffect(...);

extern int lbl_80367240;
extern unsigned char lbl_8027F730[];

asm void fn_801F1EC4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r4, lbl_80367240(r0)
    lwz r5, 0x30(r3)
    lwz r6, 0x4(r4)
    lwz r3, 0x8(r4)
    lwz r0, 0xc(r4)
    xor r4, r3, r6
    lwz r3, 0x4(r5)
    and r6, r6, r4
    rlwinm. r4, r6, 0, 23, 23
    beq LF1F24
    lis r3, lbl_8027F730@ha
    li r4, 0x64
    addi r3, r3, lbl_8027F730@l
    addi r3, r3, 0xa5
    bl StartSoundEffect
    mr r3, r31
    li r4, 0x1
    bl ProcJumpToLabel
    b LF2094
    LF1F24:
    rlwinm. r4, r6, 0, 22, 22
    beq LF1F4C
    lis r3, lbl_8027F730@ha
    li r4, 0x64
    addi r3, r3, lbl_8027F730@l
    addi r3, r3, 0xb5
    bl StartSoundEffect
    mr r3, r31
    bl ProcClearCallback
    b LF2094
    LF1F4C:
    lis r4, 0x100
    addi r4, r4, 0x1
    and. r4, r0, r4
    beq LF1F98
    lis r4, 0x5555
    addi r4, r4, 0x5556
    mulhw r6, r4, r3
    srwi r4, r6, 31
    add r4, r6, r4
    mulli r4, r4, 0x3
    subf. r4, r4, r3
    ble LF1F98
    subi r4, r3, 0x1
    stw r4, 0x4(r5)
    lwz r4, 0x4(r5)
    cmpwi r4, 0x0
    bge LF1F98
    li r4, 0x0
    stw r4, 0x4(r5)
    LF1F98:
    lis r4, 0x200
    addi r4, r4, 0x2
    and. r4, r0, r4
    beq LF1FEC
    lis r4, 0x5555
    lwz r7, 0x4(r5)
    addi r4, r4, 0x5556
    mulhw r6, r4, r7
    srwi r4, r6, 31
    add r4, r6, r4
    mulli r4, r4, 0x3
    subf r4, r4, r7
    cmpwi r4, 0x2
    bge LF1FEC
    addi r4, r7, 0x1
    stw r4, 0x4(r5)
    lwz r4, 0x4(r5)
    cmpwi r4, 0x6
    blt LF1FEC
    li r4, 0x5
    stw r4, 0x4(r5)
    LF1FEC:
    lis r4, 0x800
    addi r4, r4, 0x8
    and. r4, r0, r4
    beq LF2010
    lwz r4, 0x4(r5)
    cmpwi r4, 0x3
    blt LF2010
    subi r4, r4, 0x3
    stw r4, 0x4(r5)
    LF2010:
    lis r4, 0x400
    addi r4, r4, 0x4
    and. r0, r0, r4
    beq LF2034
    lwz r4, 0x4(r5)
    cmpwi r4, 0x3
    bge LF2034
    addi r0, r4, 0x3
    stw r0, 0x4(r5)
    LF2034:
    lwz r0, 0x4(r5)
    cmpw r3, r0
    beq LF2094
    li r0, 0x4
    lis r3, lbl_8027F730@ha
    sth r0, 0xc(r5)
    addi r3, r3, lbl_8027F730@l
    addi r3, r3, 0xc5
    li r4, 0x64
    lha r0, 0x8(r5)
    sth r0, 0xe(r5)
    lha r0, 0xa(r5)
    sth r0, 0x10(r5)
    lwz r0, 0x4(r5)
    slwi r0, r0, 3
    add r6, r5, r0
    lha r0, 0x1a(r6)
    sth r0, 0x12(r5)
    lwz r0, 0x4(r5)
    slwi r0, r0, 3
    add r6, r5, r0
    lha r0, 0x1c(r6)
    sth r0, 0x14(r5)
    bl StartSoundEffect
    LF2094:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
