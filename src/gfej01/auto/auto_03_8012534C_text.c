extern void fn_8012534C(...);
extern void fn_801253B0(...);
extern void fn_8000BC74(...);
extern void fn_8000C158(...);
extern void fn_8000CAC0(...);
extern void fn_80012F44(...);
extern void fn_80013088(...);
extern void fn_80013A84(...);
extern void fn_80087B18(...);
extern void fn_80088A50(...);
extern unsigned char lbl_8026EA78;
extern unsigned char lbl_8028B178;
extern unsigned char lbl_80364B10;
extern unsigned char lbl_80364C40;

asm void fn_8012534C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lbz r0, 0x58(r3)
    cmplwi r0, 0x0
    beq L_80125380
    li r0, 0x0
    stb r0, 0x58(r31)
    lwz r3, 0x54(r31)
    lwz r4, 0x50(r31)
    bl fn_80012F44
    L_80125380:
    lwz r3, 0x54(r31)
    bl fn_80013088
    bl fn_80013A84
    cmpwi r3, 0x6
    beq L_8012539C
    mr r3, r31
    bl fn_8000C158
    L_8012539C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801253B0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    lwz r4, lbl_80364C40(r0)
    lwz r3, 0x0(r4)
    lwz r0, 0x14(r4)
    lhz r3, 0x0(r3)
    xor r0, r0, r3
    and r0, r3, r0
    rlwinm. r0, r0, 0, 19, 19
    beq L_80125440
    bl fn_80087B18
    mr r31, r3
    bl fn_80088A50
    or r0, r3, r31
    clrlwi r0, r0, 16
    andi. r0, r0, 0xd
    bne L_80125440
    lwz r3, lbl_80364B10(r0)
    rlwinm. r0, r3, 0, 27, 27
    beq L_80125440
    rlwinm. r0, r3, 0, 29, 29
    bne L_80125440
    lis r3, lbl_8026EA78@ha
    addi r3, r3, lbl_8026EA78@l
    addi r3, r3, 0x146
    bl fn_8000BC74
    cmplwi r3, 0x0
    bne L_80125440
    lis r3, lbl_8028B178@ha
    li r4, 0x2
    addi r3, r3, lbl_8028B178@l
    bl fn_8000CAC0
    li r0, 0x7b
    stb r0, 0x2b(r3)
    L_80125440:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
