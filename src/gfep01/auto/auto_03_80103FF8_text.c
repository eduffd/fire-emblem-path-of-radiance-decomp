extern void fn_80103FF8(...);
extern void fn_8000BDCC(...);
extern void fn_8000C198(...);
extern void fn_80024464(...);
extern void fn_800A86A4(...);
extern unsigned char lbl_8027C790;
extern unsigned char lbl_8028E500;
extern unsigned char lbl_80298A88;
extern unsigned char lbl_80298CC0;
extern unsigned char lbl_80298D48;
extern unsigned char lbl_80298D9C;
extern unsigned char lbl_80298DF0;
extern unsigned char lbl_80375C0C;
extern unsigned char lbl_80375C10;
extern unsigned char lbl_80375C14;
extern unsigned char lbl_80375C18;
extern unsigned char lbl_80375C1C;
extern unsigned char lbl_80375C20;
extern unsigned char lbl_80375C24;
extern unsigned char lbl_80375C28;

asm void fn_80103FF8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8027C790@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8027C790@l
    addi r3, r3, 0xfe
    stw r31, 0xc(r1)
    bl fn_8000BDCC
    mr r31, r3
    bl fn_800A86A4
    mr r3, r31
    li r4, 0x0
    bl fn_8000C198
    lbz r0, lbl_80375C0C(r0)
    extsb. r0, r0
    bne L_8010404C
    lis r3, lbl_80298DF0@ha
    li r0, 0x1
    addi r3, r3, lbl_80298DF0@l
    stb r0, lbl_80375C0C(r0)
    stw r3, lbl_80375C10(r0)
    L_8010404C:
    lbz r0, lbl_80375C14(r0)
    extsb. r0, r0
    bne L_8010406C
    lis r3, lbl_80298D9C@ha
    li r0, 0x1
    addi r3, r3, lbl_80298D9C@l
    stb r0, lbl_80375C14(r0)
    stw r3, lbl_80375C18(r0)
    L_8010406C:
    lbz r0, lbl_80375C1C(r0)
    extsb. r0, r0
    bne L_8010408C
    lis r3, lbl_80298D48@ha
    li r0, 0x1
    addi r3, r3, lbl_80298D48@l
    stb r0, lbl_80375C1C(r0)
    stw r3, lbl_80375C20(r0)
    L_8010408C:
    lbz r0, lbl_80375C24(r0)
    extsb. r0, r0
    bne L_801040C8
    lis r3, lbl_8028E500@ha
    lis r4, lbl_80298A88@ha
    addi r0, r3, lbl_8028E500@l
    la r5, lbl_80375C28
    lis r3, lbl_80298CC0@ha
    stw r0, 0x4(r5)
    addi r4, r4, lbl_80298A88@l
    li r0, 0x1
    addi r3, r3, lbl_80298CC0@l
    stw r4, lbl_80375C28(r0)
    stw r3, 0x4(r5)
    stb r0, lbl_80375C24(r0)
    L_801040C8:
    mr r4, r31
    la r3, lbl_80375C28
    li r5, 0x0
    bl fn_80024464
    lwz r0, 0x14(r1)
    li r3, 0x6
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
