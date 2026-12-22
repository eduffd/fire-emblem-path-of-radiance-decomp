extern void fn_801F03A0(...);
extern void fn_801F03F8(...);
extern void fn_8000C158(...);
extern void fn_80056994(...);
extern void fn_80056C58(...);
extern void fn_80056D24(...);
extern void fn_8005711C(...);
extern void fn_80057124(...);
extern void fn_80057158(...);
extern void fn_8005B9A4(...);
extern void fn_8006E180(...);
extern void fn_800C2218(...);
extern void fn_80144A90(...);
extern void fn_8015F47C(...);
extern void fn_8015F4DC(...);
extern void fn_8015F518(...);
extern unsigned char lbl_8027B1B0;

asm void fn_801F03A0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8027B1B0@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_8027B1B0@l
    addi r3, r3, 0x1260
    bl fn_8005B9A4
    rlwinm. r0, r3, 0, 18, 18
    beq L_801F03E4
    bl fn_8015F47C
    cmpwi r3, 0x0
    beq L_801F03E4
    bl fn_8015F518
    mr r3, r31
    bl fn_8000C158
    L_801F03E4:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F03F8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r5, 0x0
    li r4, -0x64
    stw r0, 0x14(r1)
    li r0, 0xff
    stw r31, 0xc(r1)
    lwz r31, 0x30(r3)
    li r3, 0x58
    stw r5, 0x4(r31)
    stw r5, 0x8(r31)
    sth r5, 0xc(r31)
    sth r5, 0xe(r31)
    sth r4, 0x12(r31)
    sth r4, 0x14(r31)
    stb r5, 0x54(r31)
    stb r5, 0xb4(r31)
    sth r5, 0x38(r31)
    sth r0, 0x3a(r31)
    bl fn_800C2218
    mr. r0, r3
    beq L_801F045C
    li r4, 0x8
    bl fn_80056D24
    mr r0, r3
    L_801F045C:
    stw r0, 0xdc(r31)
    li r4, 0x12c
    li r5, 0x18
    lwz r3, 0xdc(r31)
    bl fn_80057158
    lwz r3, 0xdc(r31)
    li r4, 0x1
    bl fn_8005711C
    li r3, 0x58
    bl fn_800C2218
    mr. r0, r3
    beq L_801F0498
    li r4, 0x4
    bl fn_80056D24
    mr r0, r3
    L_801F0498:
    stw r0, 0xe0(r31)
    li r4, 0x12c
    li r5, 0x190
    lwz r3, 0xe0(r31)
    bl fn_80057158
    lwz r3, 0xe0(r31)
    li r4, 0x1
    bl fn_8005711C
    lwz r3, 0xdc(r31)
    li r4, 0x0
    bl fn_80057124
    lwz r3, 0xe0(r31)
    li r4, 0x0
    bl fn_80057124
    li r3, 0x30
    bl fn_800C2218
    mr. r0, r3
    beq L_801F04E8
    bl fn_80056C58
    mr r0, r3
    L_801F04E8:
    stw r0, 0xe4(r31)
    li r4, 0x1
    lwz r3, 0xe4(r31)
    bl fn_80056994
    li r3, 0x0
    bl fn_80144A90
    li r0, 0x4
    lis r3, lbl_8027B1B0@ha
    sth r0, 0x16(r31)
    addi r4, r3, lbl_8027B1B0@l
    li r0, -0x64
    mr r3, r31
    lha r5, 0x12(r31)
    addi r4, r4, 0x1260
    sth r5, 0x18(r31)
    lha r5, 0x14(r31)
    sth r5, 0x1a(r31)
    sth r0, 0x1c(r31)
    sth r0, 0x1e(r31)
    bl fn_8006E180
    bl fn_8015F4DC
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
