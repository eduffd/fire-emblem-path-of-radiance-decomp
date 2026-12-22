extern void fn_80168ED8(...);
extern void fn_80168F48(...);
extern void fn_8000C158(...);
extern void fn_800584C8(...);
extern void fn_8005B9A4(...);
extern void fn_8005BBB8(...);
extern void fn_8006E180(...);
extern void fn_801698B4(...);
extern void fn_8016B41C(...);
extern unsigned char lbl_80271600;

asm void fn_80168ED8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80271600@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_80271600@l
    addi r3, r3, 0x45
    bl fn_8005B9A4
    rlwinm. r0, r3, 0, 18, 18
    beq L_80168F34
    lis r4, lbl_80271600@ha
    addi r3, r31, 0x38
    addi r4, r4, lbl_80271600@l
    addi r4, r4, 0x45
    bl fn_8006E180
    lis r3, fn_8016B41C@ha
    mr r4, r31
    addi r3, r3, fn_8016B41C@l
    bl fn_800584C8
    stw r3, 0x60(r31)
    mr r3, r31
    bl fn_8000C158
    L_80168F34:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80168F48(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x0
    stw r0, 0x14(r1)
    li r0, 0x10
    stw r31, 0xc(r1)
    mr r31, r3
    stw r0, 0x30(r3)
    li r0, 0xa
    stb r4, 0x35(r3)
    sth r4, 0x36(r3)
    stw r4, 0x38(r3)
    stw r4, 0x3c(r3)
    stw r4, 0x40(r3)
    stw r4, 0x44(r3)
    stw r4, 0x54(r3)
    stb r4, 0x58(r3)
    stb r4, 0x59(r3)
    stb r4, 0x5a(r3)
    stb r0, 0x5b(r3)
    bl fn_801698B4
    lis r3, lbl_80271600@ha
    addi r3, r3, lbl_80271600@l
    addi r3, r3, 0x45
    bl fn_8005BBB8
    li r0, 0x0
    stw r0, 0x38(r31)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
