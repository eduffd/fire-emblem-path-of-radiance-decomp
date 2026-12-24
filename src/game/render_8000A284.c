
extern void HeapAllocWrapper(...);

extern int lbl_80367140;
extern int lbl_80366DA0;
extern float lbl_80368B94;
extern float lbl_80368B98;
extern float lbl_80368BB8;
extern unsigned char lbl_80267C70[];
extern unsigned char lbl_802A66D8[];

asm void fn_8000A284(...) {
    nofralloc
    lwz r3, lbl_80367140(r0)
    stfs f1, 0x98(r3)
    lwz r3, lbl_80367140(r0)
    stfs f2, 0x94(r3)
    lwz r3, lbl_80367140(r0)
    stfs f3, 0xa0(r3)
    lwz r3, lbl_80367140(r0)
    stfs f4, 0x9c(r3)
    blr
}

asm void fn_8000A2A8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmplwi r3, 0x0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    bne L0A2C8
    lis r3, 0x1
    subi r3, r3, 0x20
    L0A2C8:
    lwz r12, lbl_80366DA0(r0)
    clrrwi r31, r3, 3
    mr r3, r31
    mtctr r12
    bctrl
    stw r3, lbl_80367140(r0)
    li r4, 0x0
    lfs f2, lbl_80368B94(r0)
    li r0, 0xff
    stw r3, 0x0(r3)
    lfs f1, lbl_80368BB8(r0)
    lwz r3, lbl_80367140(r0)
    lfs f0, lbl_80368B98(r0)
    stw r31, 0x4(r3)
    lwz r3, lbl_80367140(r0)
    stfs f2, 0x98(r3)
    lwz r3, lbl_80367140(r0)
    stfs f1, 0x94(r3)
    lwz r3, lbl_80367140(r0)
    stfs f1, 0xa0(r3)
    lwz r3, lbl_80367140(r0)
    stfs f0, 0x9c(r3)
    lwz r3, lbl_80367140(r0)
    stw r4, 0x10(r3)
    lwz r3, lbl_80367140(r0)
    stw r4, 0x14(r3)
    lwz r3, lbl_80367140(r0)
    sth r4, 0x20(r3)
    lwz r3, lbl_80367140(r0)
    stb r0, 0xa9(r3)
    lwz r3, lbl_80367140(r0)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8000A358(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80267C70@ha
    li r5, 0x0
    addi r4, r4, lbl_80267C70@l
    stw r0, 0x14(r1)
    addi r4, r4, 0x3a
    bl HeapAllocWrapper
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void ForEachProcInstanceByDescriptor(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r6, lbl_802A66D8@ha
    stw r0, 0x24(r1)
    addi r0, r6, lbl_802A66D8@l
    stmw r27, 0xc(r1)
    mr r27, r3
    mr r28, r4
    mr r29, r5
    li r30, 0x0
    mr r31, r0
    L0A3B4:
    lwz r0, 0x0(r31)
    cmplw r0, r27
    bne L0A3D4
    mr r12, r28
    mr r3, r31
    mr r4, r29
    mtctr r12
    bctrl
    L0A3D4:
    addi r30, r30, 0x1
    addi r31, r31, 0x70
    cmpwi r30, 0x100
    blt L0A3B4
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8000A3F8(...) {
    nofralloc
    lbz r4, 0x2e(r3)
    subi r0, r4, 0x1
    stb r0, 0x2e(r3)
    blr
}

asm void fn_8000A408(...) {
    nofralloc
    lbz r4, 0x2e(r3)
    addi r0, r4, 0x1
    stb r0, 0x2e(r3)
    blr
}