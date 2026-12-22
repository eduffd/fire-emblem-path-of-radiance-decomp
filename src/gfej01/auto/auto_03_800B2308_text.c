extern void fn_800B2308(...);
extern unsigned char lbl_803153F8;
extern unsigned char lbl_8036520C;

asm void fn_800B2308(...) {
    nofralloc
    lis r5, lbl_803153F8@ha
    lwz r0, lbl_8036520C(r0)
    addi r5, r5, lbl_803153F8@l
    cmplwi r4, 0x0
    lwz r6, 0x444(r5)
    add r3, r0, r3
    beq L_800B239C
    srwi. r0, r4, 3
    mtctr r0
    beq L_800B2384
    L_800B2330:
    lbz r0, 0x0(r3)
    stb r0, 0x0(r6)
    lbz r0, 0x1(r3)
    stb r0, 0x1(r6)
    lbz r0, 0x2(r3)
    stb r0, 0x2(r6)
    lbz r0, 0x3(r3)
    stb r0, 0x3(r6)
    lbz r0, 0x4(r3)
    stb r0, 0x4(r6)
    lbz r0, 0x5(r3)
    stb r0, 0x5(r6)
    lbz r0, 0x6(r3)
    stb r0, 0x6(r6)
    lbz r0, 0x7(r3)
    addi r3, r3, 0x8
    stb r0, 0x7(r6)
    addi r6, r6, 0x8
    bdnz L_800B2330
    andi. r4, r4, 0x7
    beq L_800B239C
    L_800B2384:
    mtctr r4
    L_800B2388:
    lbz r0, 0x0(r3)
    addi r3, r3, 0x1
    stb r0, 0x0(r6)
    addi r6, r6, 0x1
    bdnz L_800B2388
    L_800B239C:
    lwz r3, 0x444(r5)
    blr
}
