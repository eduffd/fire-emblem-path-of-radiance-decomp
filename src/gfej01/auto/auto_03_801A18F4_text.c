extern void fn_801A18F4(...);
extern void fn_801A1BD8(...);
extern void fn_800195C8(...);
extern void fn_8019A148(...);
extern void fn_8019A190(...);
extern void fn_8019A1D8(...);
extern void fn_8019A220(...);
extern void fn_8019A268(...);
extern void fn_8019A2B0(...);
extern void fn_8019A3A0(...);
extern void fn_8019A3E8(...);
extern void fn_8019A430(...);
extern void fn_8019A478(...);
extern void fn_8019A610(...);
extern void fn_8019A658(...);
extern void fn_8019A748(...);
extern void fn_8019A790(...);
extern void fn_8019A7D8(...);
extern void fn_8019A820(...);
extern unsigned char lbl_802748E0;

asm void fn_801A18F4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r6, lbl_802748E0@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r5
    stw r30, 0x18(r1)
    mr r30, r4
    stw r29, 0x14(r1)
    mr r29, r3
    addi r3, r6, lbl_802748E0@l
    addi r3, r3, 0x21c
    bl fn_800195C8
    cmplw r29, r3
    bne L_801A1940
    mr r3, r30
    li r4, 0x0
    bl fn_8019A790
    b L_801A1BBC
    L_801A1940:
    lis r3, lbl_802748E0@ha
    addi r3, r3, lbl_802748E0@l
    addi r3, r3, 0x22a
    bl fn_800195C8
    cmplw r29, r3
    bne L_801A1968
    mr r3, r30
    li r4, 0x0
    bl fn_8019A820
    b L_801A1BBC
    L_801A1968:
    lis r3, lbl_802748E0@ha
    addi r3, r3, lbl_802748E0@l
    addi r3, r3, 0x238
    bl fn_800195C8
    cmplw r29, r3
    bne L_801A1990
    mr r3, r30
    li r4, 0x0
    bl fn_8019A7D8
    b L_801A1BBC
    L_801A1990:
    lis r3, lbl_802748E0@ha
    addi r3, r3, lbl_802748E0@l
    addi r3, r3, 0x246
    bl fn_800195C8
    cmplw r29, r3
    bne L_801A19B8
    mr r3, r30
    li r4, 0x0
    bl fn_8019A748
    b L_801A1BBC
    L_801A19B8:
    lis r3, lbl_802748E0@ha
    addi r3, r3, lbl_802748E0@l
    addi r3, r3, 0x251
    bl fn_800195C8
    cmplw r29, r3
    bne L_801A19E0
    mr r3, r30
    li r4, 0x0
    bl fn_8019A658
    b L_801A1BBC
    L_801A19E0:
    lis r3, lbl_802748E0@ha
    addi r3, r3, lbl_802748E0@l
    addi r3, r3, 0x1d6
    bl fn_800195C8
    cmplw r29, r3
    bne L_801A1A08
    mr r3, r30
    li r4, 0x0
    bl fn_8019A478
    b L_801A1BBC
    L_801A1A08:
    lis r3, lbl_802748E0@ha
    addi r3, r3, lbl_802748E0@l
    addi r3, r3, 0x1df
    bl fn_800195C8
    cmplw r29, r3
    bne L_801A1A30
    mr r3, r30
    li r4, 0x0
    bl fn_8019A430
    b L_801A1BBC
    L_801A1A30:
    lis r3, lbl_802748E0@ha
    addi r3, r3, lbl_802748E0@l
    addi r3, r3, 0x1ea
    bl fn_800195C8
    cmplw r29, r3
    bne L_801A1A58
    mr r3, r30
    li r4, 0x0
    bl fn_8019A3E8
    b L_801A1BBC
    L_801A1A58:
    lis r3, lbl_802748E0@ha
    addi r3, r3, lbl_802748E0@l
    addi r3, r3, 0x1f6
    bl fn_800195C8
    cmplw r29, r3
    bne L_801A1A80
    mr r3, r30
    li r4, 0x0
    bl fn_8019A3A0
    b L_801A1BBC
    L_801A1A80:
    lis r3, lbl_802748E0@ha
    addi r3, r3, lbl_802748E0@l
    addi r3, r3, 0x201
    bl fn_800195C8
    cmplw r29, r3
    bne L_801A1AA8
    mr r3, r30
    li r4, 0x0
    bl fn_8019A2B0
    b L_801A1BBC
    L_801A1AA8:
    lis r3, lbl_802748E0@ha
    addi r3, r3, lbl_802748E0@l
    addi r3, r3, 0x25f
    bl fn_800195C8
    cmplw r29, r3
    bne L_801A1AD0
    mr r3, r30
    mr r4, r31
    bl fn_8019A268
    b L_801A1BBC
    L_801A1AD0:
    lis r3, lbl_802748E0@ha
    addi r3, r3, lbl_802748E0@l
    addi r3, r3, 0x268
    bl fn_800195C8
    cmplw r29, r3
    bne L_801A1AF8
    mr r3, r30
    li r4, 0x0
    bl fn_8019A220
    b L_801A1BBC
    L_801A1AF8:
    lis r3, lbl_802748E0@ha
    addi r3, r3, lbl_802748E0@l
    addi r3, r3, 0x274
    bl fn_800195C8
    cmplw r29, r3
    bne L_801A1B20
    mr r3, r30
    li r4, 0x0
    bl fn_8019A1D8
    b L_801A1BBC
    L_801A1B20:
    lis r3, lbl_802748E0@ha
    addi r3, r3, lbl_802748E0@l
    addi r3, r3, 0x27e
    bl fn_800195C8
    cmplw r29, r3
    bne L_801A1B48
    mr r3, r30
    li r4, 0x0
    bl fn_8019A190
    b L_801A1BBC
    L_801A1B48:
    lis r3, lbl_802748E0@ha
    addi r3, r3, lbl_802748E0@l
    addi r3, r3, 0x28b
    bl fn_800195C8
    cmplw r29, r3
    bne L_801A1B70
    mr r3, r30
    li r4, 0x0
    bl fn_8019A148
    b L_801A1BBC
    L_801A1B70:
    lis r3, lbl_802748E0@ha
    addi r3, r3, lbl_802748E0@l
    addi r3, r3, 0x297
    bl fn_800195C8
    cmplw r29, r3
    bne L_801A1B98
    mr r3, r30
    li r4, 0x0
    bl fn_8019A610
    b L_801A1BBC
    L_801A1B98:
    lis r3, lbl_802748E0@ha
    addi r3, r3, lbl_802748E0@l
    addi r3, r3, 0x20d
    bl fn_800195C8
    cmplw r29, r3
    bne L_801A1BBC
    mr r3, r30
    mr r4, r31
    bl fn_8019A2B0
    L_801A1BBC:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801A1BD8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802748E0@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_802748E0@l
    addi r3, r3, 0x1d6
    bl fn_800195C8
    cmplw r31, r3
    bne L_801A1C0C
    li r3, 0xa
    b L_801A1CB4
    L_801A1C0C:
    lis r3, lbl_802748E0@ha
    addi r3, r3, lbl_802748E0@l
    addi r3, r3, 0x1df
    bl fn_800195C8
    cmplw r31, r3
    bne L_801A1C2C
    li r3, 0x14
    b L_801A1CB4
    L_801A1C2C:
    lis r3, lbl_802748E0@ha
    addi r3, r3, lbl_802748E0@l
    addi r3, r3, 0x1ea
    bl fn_800195C8
    cmplw r31, r3
    bne L_801A1C4C
    li r3, 0x50
    b L_801A1CB4
    L_801A1C4C:
    lis r3, lbl_802748E0@ha
    addi r3, r3, lbl_802748E0@l
    addi r3, r3, 0x1f6
    bl fn_800195C8
    cmplw r31, r3
    bne L_801A1C6C
    li r3, 0xa
    b L_801A1CB4
    L_801A1C6C:
    lis r3, lbl_802748E0@ha
    addi r3, r3, lbl_802748E0@l
    addi r3, r3, 0x201
    bl fn_800195C8
    cmplw r31, r3
    bne L_801A1C8C
    li r3, 0xa
    b L_801A1CB4
    L_801A1C8C:
    lis r3, lbl_802748E0@ha
    addi r3, r3, lbl_802748E0@l
    addi r3, r3, 0x20d
    bl fn_800195C8
    subf r4, r3, r31
    subf r0, r31, r3
    nor r3, r4, r0
    li r0, 0x50
    srawi r3, r3, 31
    and r3, r0, r3
    L_801A1CB4:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
