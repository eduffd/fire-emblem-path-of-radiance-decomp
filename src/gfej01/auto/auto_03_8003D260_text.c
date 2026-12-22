extern void fn_8003D260(...);
extern void fn_8003DBA0(...);
extern void fn_80014E64(...);
extern void fn_80014EDC(...);
extern void fn_80014FA0(...);
extern void fn_800359FC(...);
extern void fn_8003745C(...);
extern void fn_800374DC(...);
extern void fn_8003A5C0(...);
extern void fn_8003A9E0(...);
extern void fn_8003C958(...);
extern void fn_8003DCFC(...);
extern void fn_8003E484(...);
extern void fn_8003E498(...);
extern void fn_8003E4A0(...);
extern void fn_8003E4A8(...);
extern void fn_8003E4B4(...);
extern void fn_8003E4C4(...);
extern void fn_8003E4CC(...);
extern void fn_8003E4DC(...);
extern void fn_8003E4E4(...);
extern void fn_8003E4EC(...);
extern void fn_8003E4F4(...);
extern void fn_8004DD1C(...);
extern void fn_80092C54(...);
extern void fn_80103538(...);
extern unsigned char lbl_802C8364;
extern unsigned char lbl_8032E788;

asm void fn_8003D260(...) {
    nofralloc
    L_8003D260:
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r26, 0x8(r1)
    mr r30, r3
    lwz r31, 0x194(r3)
    cmplwi r31, 0x0
    beq L_8003DB10
    lwz r3, 0x1a0(r30)
    rlwinm. r0, r3, 0, 30, 30
    beq L_8003D6C8
    lbz r5, 0x19f(r30)
    rlwinm r6, r3, 0, 31, 29
    lbz r4, 0x19e(r30)
    li r0, 0x0
    mr r3, r31
    stw r6, 0x1a0(r30)
    lwz r6, 0x1a0(r31)
    rlwinm r6, r6, 0, 30, 28
    stw r6, 0x1a0(r31)
    stw r0, 0x194(r30)
    stw r0, 0x194(r31)
    bl fn_8003745C
    lwz r0, 0x1a0(r31)
    ori r0, r0, 0x1
    stw r0, 0x1a0(r31)
    lwz r0, 0x194(r31)
    cmplwi r0, 0x0
    beq L_8003D640
    mr r3, r31
    bl fn_8003E4F4
    lwz r0, 0x0(r3)
    rlwinm. r0, r0, 0, 30, 30
    beq L_8003D48C
    lwz r26, 0x194(r31)
    mr r3, r31
    bl fn_8003E4EC
    mr r27, r3
    mr r3, r31
    bl fn_8003E4E4
    mr r28, r3
    mr r3, r31
    bl fn_8003E4DC
    mr r29, r3
    mr r3, r31
    bl fn_8003E4F4
    li r4, 0x2
    bl fn_8003E4CC
    mr r3, r29
    bl fn_8003E4F4
    li r4, 0x4
    bl fn_8003E4CC
    mr r3, r31
    li r4, 0x0
    bl fn_8003E4C4
    mr r3, r29
    li r4, 0x0
    bl fn_8003E4C4
    mr r3, r29
    mr r4, r28
    mr r5, r27
    bl fn_8003745C
    mr r3, r29
    bl fn_8003E4F4
    li r4, 0x1
    bl fn_8003E4B4
    mr r3, r26
    bl fn_8003E4DC
    cmplwi r3, 0x0
    beq L_8003D41C
    mr r3, r26
    bl fn_8003E4F4
    li r4, 0x2
    bl fn_8003E4A8
    cmplwi r3, 0x0
    beq L_8003D3CC
    mr r3, r26
    bl fn_8003E4DC
    mr r27, r3
    mr r3, r26
    bl fn_8003E4EC
    mr r29, r3
    mr r3, r26
    bl fn_8003E4E4
    mr r4, r3
    mr r3, r26
    mr r5, r29
    bl fn_8003DCFC
    mr r3, r27
    bl fn_8003D260
    b L_8003D41C
    L_8003D3CC:
    mr r3, r26
    bl fn_8003E4F4
    li r4, 0x4
    bl fn_8003E4A8
    cmplwi r3, 0x0
    beq L_8003D41C
    mr r3, r26
    bl fn_8003E4DC
    mr r27, r3
    mr r3, r26
    bl fn_8003E4EC
    mr r29, r3
    mr r3, r26
    bl fn_8003E4E4
    mr r4, r3
    mr r3, r27
    mr r5, r29
    bl fn_8003DCFC
    mr r3, r27
    bl fn_8003D260
    L_8003D41C:
    mr r3, r26
    li r4, 0x1
    bl fn_8004DD1C
    mr r3, r26
    bl fn_8003E4A0
    bl fn_8003E498
    clrlwi. r0, r3, 24
    bne L_8003D45C
    mr r3, r26
    li r4, 0x5
    bl fn_8003C958
    mr r3, r26
    bl fn_8003E4F4
    li r4, 0x4000
    bl fn_8003E4B4
    b L_8003D640
    L_8003D45C:
    mr r3, r26
    bl fn_8003E4A0
    mr r4, r26
    bl fn_80014E64
    mr r3, r26
    li r4, -0x1
    bl fn_8003A9E0
    li r3, 0x4
    bl fn_8003E484
    mr r4, r26
    bl fn_80014EDC
    b L_8003D640
    L_8003D48C:
    mr r3, r31
    bl fn_8003E4F4
    lwz r0, 0x0(r3)
    rlwinm. r0, r0, 0, 29, 29
    beq L_8003D640
    lwz r26, 0x194(r31)
    mr r3, r31
    bl fn_8003E4EC
    mr r29, r3
    mr r3, r31
    bl fn_8003E4E4
    mr r28, r3
    mr r3, r26
    bl fn_8003E4DC
    mr r27, r3
    mr r3, r26
    bl fn_8003E4F4
    li r4, 0x2
    bl fn_8003E4CC
    mr r3, r27
    bl fn_8003E4F4
    li r4, 0x4
    bl fn_8003E4CC
    mr r3, r26
    li r4, 0x0
    bl fn_8003E4C4
    mr r3, r27
    li r4, 0x0
    bl fn_8003E4C4
    mr r3, r27
    mr r4, r28
    mr r5, r29
    bl fn_8003745C
    mr r3, r27
    bl fn_8003E4F4
    li r4, 0x1
    bl fn_8003E4B4
    mr r3, r26
    bl fn_8003E4DC
    cmplwi r3, 0x0
    beq L_8003D5D4
    mr r3, r26
    bl fn_8003E4F4
    li r4, 0x2
    bl fn_8003E4A8
    cmplwi r3, 0x0
    beq L_8003D584
    mr r3, r26
    bl fn_8003E4DC
    mr r27, r3
    mr r3, r26
    bl fn_8003E4EC
    mr r29, r3
    mr r3, r26
    bl fn_8003E4E4
    mr r4, r3
    mr r3, r26
    mr r5, r29
    bl fn_8003DCFC
    mr r3, r27
    bl fn_8003D260
    b L_8003D5D4
    L_8003D584:
    mr r3, r26
    bl fn_8003E4F4
    li r4, 0x4
    bl fn_8003E4A8
    cmplwi r3, 0x0
    beq L_8003D5D4
    mr r3, r26
    bl fn_8003E4DC
    mr r27, r3
    mr r3, r26
    bl fn_8003E4EC
    mr r29, r3
    mr r3, r26
    bl fn_8003E4E4
    mr r4, r3
    mr r3, r27
    mr r5, r29
    bl fn_8003DCFC
    mr r3, r27
    bl fn_8003D260
    L_8003D5D4:
    mr r3, r26
    li r4, 0x1
    bl fn_8004DD1C
    mr r3, r26
    bl fn_8003E4A0
    bl fn_8003E498
    clrlwi. r0, r3, 24
    bne L_8003D614
    mr r3, r26
    li r4, 0x5
    bl fn_8003C958
    mr r3, r26
    bl fn_8003E4F4
    li r4, 0x4000
    bl fn_8003E4B4
    b L_8003D640
    L_8003D614:
    mr r3, r26
    bl fn_8003E4A0
    mr r4, r26
    bl fn_80014E64
    mr r3, r26
    li r4, -0x1
    bl fn_8003A9E0
    li r3, 0x4
    bl fn_8003E484
    mr r4, r26
    bl fn_80014EDC
    L_8003D640:
    mr r3, r31
    li r4, 0x1
    bl fn_8004DD1C
    lwz r3, 0x190(r31)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x0
    bne L_8003D69C
    mr r3, r31
    bl fn_80092C54
    mr r3, r31
    bl fn_8003E4A0
    mr r4, r31
    bl fn_80014E64
    li r3, 0x5
    bl fn_8003E484
    mr r4, r31
    bl fn_80014FA0
    mr r3, r31
    bl fn_8003E4F4
    lwz r0, 0x0(r3)
    ori r0, r0, 0x4000
    stw r0, 0x0(r3)
    b L_8003DB10
    L_8003D69C:
    mr r4, r31
    bl fn_80014E64
    mr r3, r31
    li r4, -0x1
    bl fn_8003A9E0
    lis r3, lbl_802C8364@ha
    mr r4, r31
    addi r3, r3, lbl_802C8364@l
    addi r3, r3, 0x30
    bl fn_80014EDC
    b L_8003DB10
    L_8003D6C8:
    rlwinm. r0, r3, 0, 29, 29
    beq L_8003DB10
    lwz r3, 0x1a0(r31)
    li r0, 0x0
    lbz r5, 0x19f(r30)
    lbz r4, 0x19e(r30)
    rlwinm r3, r3, 0, 31, 29
    lwz r26, 0x194(r31)
    stw r3, 0x1a0(r31)
    mr r3, r26
    lwz r6, 0x1a0(r26)
    rlwinm r6, r6, 0, 30, 28
    stw r6, 0x1a0(r26)
    stw r0, 0x194(r31)
    stw r0, 0x194(r26)
    bl fn_8003745C
    lwz r0, 0x1a0(r26)
    ori r0, r0, 0x1
    stw r0, 0x1a0(r26)
    lwz r0, 0x194(r31)
    cmplwi r0, 0x0
    beq L_8003DA8C
    mr r3, r31
    bl fn_8003E4F4
    lwz r0, 0x0(r3)
    rlwinm. r0, r0, 0, 30, 30
    beq L_8003D8D8
    lwz r26, 0x194(r31)
    mr r3, r31
    bl fn_8003E4EC
    mr r29, r3
    mr r3, r31
    bl fn_8003E4E4
    mr r28, r3
    mr r3, r31
    bl fn_8003E4DC
    mr r27, r3
    mr r3, r31
    bl fn_8003E4F4
    li r4, 0x2
    bl fn_8003E4CC
    mr r3, r27
    bl fn_8003E4F4
    li r4, 0x4
    bl fn_8003E4CC
    mr r3, r31
    li r4, 0x0
    bl fn_8003E4C4
    mr r3, r27
    li r4, 0x0
    bl fn_8003E4C4
    mr r3, r27
    mr r4, r28
    mr r5, r29
    bl fn_8003745C
    mr r3, r27
    bl fn_8003E4F4
    li r4, 0x1
    bl fn_8003E4B4
    mr r3, r26
    bl fn_8003E4DC
    cmplwi r3, 0x0
    beq L_8003D868
    mr r3, r26
    bl fn_8003E4F4
    li r4, 0x2
    bl fn_8003E4A8
    cmplwi r3, 0x0
    beq L_8003D818
    mr r3, r26
    bl fn_8003E4DC
    mr r27, r3
    mr r3, r26
    bl fn_8003E4EC
    mr r29, r3
    mr r3, r26
    bl fn_8003E4E4
    mr r4, r3
    mr r3, r26
    mr r5, r29
    bl fn_8003DCFC
    mr r3, r27
    bl fn_8003D260
    b L_8003D868
    L_8003D818:
    mr r3, r26
    bl fn_8003E4F4
    li r4, 0x4
    bl fn_8003E4A8
    cmplwi r3, 0x0
    beq L_8003D868
    mr r3, r26
    bl fn_8003E4DC
    mr r27, r3
    mr r3, r26
    bl fn_8003E4EC
    mr r29, r3
    mr r3, r26
    bl fn_8003E4E4
    mr r4, r3
    mr r3, r27
    mr r5, r29
    bl fn_8003DCFC
    mr r3, r27
    bl fn_8003D260
    L_8003D868:
    mr r3, r26
    li r4, 0x1
    bl fn_8004DD1C
    mr r3, r26
    bl fn_8003E4A0
    bl fn_8003E498
    clrlwi. r0, r3, 24
    bne L_8003D8A8
    mr r3, r26
    li r4, 0x5
    bl fn_8003C958
    mr r3, r26
    bl fn_8003E4F4
    li r4, 0x4000
    bl fn_8003E4B4
    b L_8003DA8C
    L_8003D8A8:
    mr r3, r26
    bl fn_8003E4A0
    mr r4, r26
    bl fn_80014E64
    mr r3, r26
    li r4, -0x1
    bl fn_8003A9E0
    li r3, 0x4
    bl fn_8003E484
    mr r4, r26
    bl fn_80014EDC
    b L_8003DA8C
    L_8003D8D8:
    mr r3, r31
    bl fn_8003E4F4
    lwz r0, 0x0(r3)
    rlwinm. r0, r0, 0, 29, 29
    beq L_8003DA8C
    lwz r26, 0x194(r31)
    mr r3, r31
    bl fn_8003E4EC
    mr r29, r3
    mr r3, r31
    bl fn_8003E4E4
    mr r28, r3
    mr r3, r26
    bl fn_8003E4DC
    mr r27, r3
    mr r3, r26
    bl fn_8003E4F4
    li r4, 0x2
    bl fn_8003E4CC
    mr r3, r27
    bl fn_8003E4F4
    li r4, 0x4
    bl fn_8003E4CC
    mr r3, r26
    li r4, 0x0
    bl fn_8003E4C4
    mr r3, r27
    li r4, 0x0
    bl fn_8003E4C4
    mr r3, r27
    mr r4, r28
    mr r5, r29
    bl fn_8003745C
    mr r3, r27
    bl fn_8003E4F4
    li r4, 0x1
    bl fn_8003E4B4
    mr r3, r26
    bl fn_8003E4DC
    cmplwi r3, 0x0
    beq L_8003DA20
    mr r3, r26
    bl fn_8003E4F4
    li r4, 0x2
    bl fn_8003E4A8
    cmplwi r3, 0x0
    beq L_8003D9D0
    mr r3, r26
    bl fn_8003E4DC
    mr r27, r3
    mr r3, r26
    bl fn_8003E4EC
    mr r29, r3
    mr r3, r26
    bl fn_8003E4E4
    mr r4, r3
    mr r3, r26
    mr r5, r29
    bl fn_8003DCFC
    mr r3, r27
    bl fn_8003D260
    b L_8003DA20
    L_8003D9D0:
    mr r3, r26
    bl fn_8003E4F4
    li r4, 0x4
    bl fn_8003E4A8
    cmplwi r3, 0x0
    beq L_8003DA20
    mr r3, r26
    bl fn_8003E4DC
    mr r27, r3
    mr r3, r26
    bl fn_8003E4EC
    mr r29, r3
    mr r3, r26
    bl fn_8003E4E4
    mr r4, r3
    mr r3, r27
    mr r5, r29
    bl fn_8003DCFC
    mr r3, r27
    bl fn_8003D260
    L_8003DA20:
    mr r3, r26
    li r4, 0x1
    bl fn_8004DD1C
    mr r3, r26
    bl fn_8003E4A0
    bl fn_8003E498
    clrlwi. r0, r3, 24
    bne L_8003DA60
    mr r3, r26
    li r4, 0x5
    bl fn_8003C958
    mr r3, r26
    bl fn_8003E4F4
    li r4, 0x4000
    bl fn_8003E4B4
    b L_8003DA8C
    L_8003DA60:
    mr r3, r26
    bl fn_8003E4A0
    mr r4, r26
    bl fn_80014E64
    mr r3, r26
    li r4, -0x1
    bl fn_8003A9E0
    li r3, 0x4
    bl fn_8003E484
    mr r4, r26
    bl fn_80014EDC
    L_8003DA8C:
    mr r3, r31
    li r4, 0x1
    bl fn_8004DD1C
    lwz r3, 0x190(r31)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x0
    bne L_8003DAE8
    mr r3, r31
    bl fn_80092C54
    mr r3, r31
    bl fn_8003E4A0
    mr r4, r31
    bl fn_80014E64
    li r3, 0x5
    bl fn_8003E484
    mr r4, r31
    bl fn_80014FA0
    mr r3, r31
    bl fn_8003E4F4
    lwz r0, 0x0(r3)
    ori r0, r0, 0x4000
    stw r0, 0x0(r3)
    b L_8003DB10
    L_8003DAE8:
    mr r4, r31
    bl fn_80014E64
    mr r3, r31
    li r4, -0x1
    bl fn_8003A9E0
    lis r3, lbl_802C8364@ha
    mr r4, r31
    addi r3, r3, lbl_802C8364@l
    addi r3, r3, 0x30
    bl fn_80014EDC
    L_8003DB10:
    mr r3, r30
    li r4, 0x1
    bl fn_8004DD1C
    lwz r3, 0x190(r30)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x0
    bne L_8003DB64
    mr r3, r30
    bl fn_80092C54
    lwz r3, 0x190(r30)
    mr r4, r30
    bl fn_80014E64
    lis r3, lbl_802C8364@ha
    mr r4, r30
    addi r3, r3, lbl_802C8364@l
    addi r3, r3, 0x3c
    bl fn_80014FA0
    lwz r0, 0x1a0(r30)
    ori r0, r0, 0x4000
    stw r0, 0x1a0(r30)
    b L_8003DB8C
    L_8003DB64:
    mr r4, r30
    bl fn_80014E64
    mr r3, r30
    li r4, -0x1
    bl fn_8003A9E0
    lis r3, lbl_802C8364@ha
    mr r4, r30
    addi r3, r3, lbl_802C8364@l
    addi r3, r3, 0x30
    bl fn_80014EDC
    L_8003DB8C:
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8003DBA0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lbz r0, 0x1a8(r3)
    extsb. r0, r0
    bne L_8003DCE8
    addi r3, r31, 0x1bc
    li r4, 0x5c
    bl fn_80103538
    clrlwi. r0, r3, 24
    beq L_8003DBF0
    mr r3, r31
    li r4, 0x1
    bl fn_800374DC
    lwz r0, 0x1a0(r31)
    rlwinm r0, r0, 0, 21, 19
    stw r0, 0x1a0(r31)
    b L_8003DCE8
    L_8003DBF0:
    lwz r0, 0x1a0(r31)
    mr r3, r31
    li r4, 0x1
    ori r0, r0, 0x8
    stw r0, 0x1a0(r31)
    bl fn_8004DD1C
    lwz r3, 0x190(r31)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x0
    bne L_8003DC68
    mr r3, r31
    bl fn_80092C54
    lwz r3, 0x190(r31)
    mr r4, r31
    bl fn_80014E64
    lis r3, lbl_802C8364@ha
    mr r4, r31
    addi r3, r3, lbl_802C8364@l
    addi r3, r3, 0x48
    bl fn_80014FA0
    lwz r0, 0x1a0(r31)
    lis r3, lbl_8032E788@ha
    addi r4, r3, lbl_8032E788@l
    mr r3, r31
    ori r0, r0, 0x8000
    stw r0, 0x1a0(r31)
    lbz r0, 0x10(r4)
    stb r0, 0x234(r31)
    bl fn_800359FC
    b L_8003DCE8
    L_8003DC68:
    addi r3, r31, 0x1bc
    li r4, 0x59
    bl fn_80103538
    clrlwi. r0, r3, 24
    beq L_8003DCBC
    mr r3, r31
    bl fn_80092C54
    lwz r3, 0x190(r31)
    mr r4, r31
    bl fn_80014E64
    lis r3, lbl_802C8364@ha
    mr r4, r31
    addi r3, r3, lbl_802C8364@l
    addi r3, r3, 0x54
    bl fn_80014FA0
    mr r3, r31
    bl fn_8003A5C0
    extsb r4, r3
    mr r3, r31
    bl fn_800374DC
    b L_8003DCE8
    L_8003DCBC:
    lwz r3, 0x190(r31)
    mr r4, r31
    bl fn_80014E64
    mr r3, r31
    li r4, -0x1
    bl fn_8003A9E0
    lis r3, lbl_802C8364@ha
    mr r4, r31
    addi r3, r3, lbl_802C8364@l
    addi r3, r3, 0x30
    bl fn_80014EDC
    L_8003DCE8:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
