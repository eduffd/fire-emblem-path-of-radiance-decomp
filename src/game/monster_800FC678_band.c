/* game/monster_800FC678.s carve (FIED-22-Q3): fn_800FC678/6B0/CF48/CF74
   (.text 0x800FC678-0x800FD774, 4,348B). Dance-free fns of the
   dance-bearing unit (standing order 22): fn_800FD774 carries the
   (float)(int) cast expansion (lis 0x4330 stack-pack + xoris 0x8000 +
   lfd bias reads lbl_8036A0B0-B8/C0 + fsubs/fctiwz/stfd) and stays .s.
   nofralloc register-asm transcription (rows 2175/2176/2185 recipe): every
   fn verbatim from the DOL slice in written DOL order, prologue/epilogue/
   blr included - the scheduler never runs over asm-function bodies. The 3
   sda21 sites (stw/lwz/stw lbl_80367900/908, sbss 4byte words) spell
   named-external width-typed scalars with the (r0) base kept
   (btlanm_8004C148_band.c precedent); the 5 far labels
   (lbl_802731D0-80330708) keep their @ha/@l relocs verbatim on array
   externs incl. the lwzu lbl_802CA518@l(r4) (row 2198); DCZeroRange is an
   unprototyped extern. */

extern void DCZeroRange(...);
extern void fn_80015610(...);
extern void fn_8001CB64(...);
extern void fn_8001D500(...);
extern void fn_8001DD54(...);
extern void fn_800213D0(...);
extern void fn_80022748(...);
extern void fn_800227D0(...);
extern void fn_800227F8(...);
extern void fn_80022DAC(...);
extern void fn_80022FD8(...);
extern void fn_80037BBC(...);
extern void fn_8003A398(...);
extern void fn_8003AFA0(...);
extern void fn_8003B258(...);
extern void fn_8003FCCC(...);
extern void fn_8009339C(...);
extern void fn_800C4588(...);
extern void fn_800C4638(...);
extern void fn_80100D18(...);
extern void fn_80105BC0(...);
extern void fn_8010F970(...);
extern void fn_80129374(...);

extern unsigned char lbl_802731D0[];
extern unsigned char lbl_80273230[];
extern unsigned char lbl_802B14E4[];
extern unsigned char lbl_802CA518[];
extern unsigned char lbl_80330708[];
extern int lbl_80367900;
extern int lbl_80367908;

asm void fn_800FC678(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802731D0@ha
    addi r3, r3, lbl_802731D0@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x2d
    bl fn_8003FCCC
    stw r3, lbl_80367900(r0)
    bl fn_8010F970
    bl fn_80129374
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800FC6B0(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r4, lbl_802CA518@ha
    li r5, 0x0
    stw r0, 0x54(r1)
    stmw r16, 0x10(r1)
    addi r31, r4, lbl_802CA518@l
    mr r20, r3
    li r4, 0x7
    mr r3, r31
    bl fn_80022DAC
    lis r4, lbl_802CA518@ha
    lwzu r6, lbl_802CA518@l(r4)
    lis r3, lbl_80273230@ha
    li r5, 0x0
    lwz r0, 0x4(r4)
    addi r3, r3, lbl_80273230@l
    addi r4, r3, 0x1d
    mullw r0, r6, r0
    extsh r3, r0
    addi r0, r3, 0x1f
    clrrwi r16, r0, 5
    mr r3, r16
    bl fn_800C4638
    mr r4, r16
    mr r30, r3
    bl DCZeroRange
    lis r3, lbl_802CA518@ha
    li r27, 0x0
    addi r28, r3, lbl_802CA518@l
    lbz r16, 0x9(r28)
    extsb r16, r16
    b LFcf18
    LFc734:
    extsb r0, r16
    lbz r24, 0x8(r28)
    slwi r0, r0, 6
    extsb r24, r24
    add r21, r28, r0
    b LFcf00
    LFc74c:
    extsb r3, r24
    addi r0, r3, 0xd
    lbzx r3, r21, r0
    cmplwi r3, 0x0
    beq LFcefc
    beq LFc77c
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r29, r0, r4
    b LFc780
    LFc77c:
    li r29, 0x0
    LFc780:
    lwz r3, 0x190(r29)
    mr r4, r20
    bl fn_80015610
    clrlwi r0, r3, 24
    subfic r0, r0, 0x1
    cntlzw r0, r0
    extrwi. r0, r0, 8, 19
    beq LFcefc
    lwz r0, 0x1a0(r29)
    andi. r0, r0, 0x9d
    bne LFcefc
    li r25, 0x0
    li r26, 0x0
    li r23, 0x0
    LFc7b8:
    mr r3, r29
    mr r4, r23
    bl fn_80037BBC
    lwz r4, 0x0(r3)
    mr r22, r3
    cmplwi r4, 0x0
    beq LFc918
    mr r3, r29
    bl fn_8009339C
    clrlwi. r0, r3, 24
    beq LFc90c
    lwz r3, 0x0(r22)
    cmplwi r3, 0x0
    beq LFc800
    mr r4, r29
    bl fn_8001DD54
    clrlwi r0, r3, 24
    b LFc804
    LFc800:
    li r0, 0x0
    LFc804:
    clrlwi r0, r0, 24
    cmplwi r0, 0x1
    ble LFc8e0
    cmplwi r26, 0x0
    beq LFc8d8
    lwz r3, 0x0(r26)
    cmplwi r3, 0x0
    beq LFc834
    mr r4, r29
    bl fn_8001DD54
    clrlwi r0, r3, 24
    b LFc838
    LFc834:
    li r0, 0x0
    LFc838:
    lwz r3, 0x0(r22)
    clrlwi r17, r0, 24
    cmplwi r3, 0x0
    beq LFc858
    mr r4, r29
    bl fn_8001DD54
    clrlwi r0, r3, 24
    b LFc85c
    LFc858:
    li r0, 0x0
    LFc85c:
    clrlwi r0, r0, 24
    cmplw r0, r17
    bgt LFc8d8
    lwz r3, 0x0(r26)
    cmplwi r3, 0x0
    beq LFc884
    mr r4, r29
    bl fn_8001DD54
    clrlwi r0, r3, 24
    b LFc888
    LFc884:
    li r0, 0x0
    LFc888:
    lwz r3, 0x0(r22)
    clrlwi r17, r0, 24
    cmplwi r3, 0x0
    beq LFc8a8
    mr r4, r29
    bl fn_8001DD54
    clrlwi r0, r3, 24
    b LFc8ac
    LFc8a8:
    li r0, 0x0
    LFc8ac:
    clrlwi r0, r0, 24
    cmplw r0, r17
    bne LFc90c
    mr r3, r26
    bl fn_8001D500
    clrlwi r17, r3, 24
    mr r3, r22
    bl fn_8001D500
    clrlwi r0, r3, 24
    cmplw r0, r17
    ble LFc90c
    LFc8d8:
    mr r26, r22
    b LFc90c
    LFc8e0:
    cmplwi r25, 0x0
    beq LFc908
    mr r3, r25
    bl fn_8001D500
    clrlwi r17, r3, 24
    mr r3, r22
    bl fn_8001D500
    clrlwi r0, r3, 24
    cmplw r0, r17
    ble LFc90c
    LFc908:
    mr r25, r22
    LFc90c:
    addi r23, r23, 0x1
    cmpwi r23, 0x4
    blt LFc7b8
    LFc918:
    cmplwi r25, 0x0
    bne LFc928
    cmplwi r26, 0x0
    beq LFcefc
    LFc928:
    cmplwi r25, 0x0
    beq LFcbb8
    lis r4, lbl_802CA518@ha
    addi r3, r29, 0x1bc
    addi r19, r4, lbl_802CA518@l
    li r4, 0x14
    bl fn_80105BC0
    clrlwi r5, r3, 24
    addi r3, r29, 0x1bc
    neg r0, r5
    li r4, 0x15
    or r0, r0, r5
    srwi r23, r0, 31
    bl fn_80105BC0
    clrlwi r5, r3, 24
    lis r3, lbl_802CA518@ha
    neg r0, r5
    li r4, 0x5
    or r0, r0, r5
    addi r3, r3, lbl_802CA518@l
    srwi r22, r0, 31
    bl fn_80022FD8
    lis r3, lbl_802CA518@ha
    lwz r4, 0x18c(r29)
    addi r3, r3, lbl_802CA518@l
    bl fn_800227F8
    lis r3, lbl_802CA518@ha
    lwz r4, 0x190(r29)
    addi r3, r3, lbl_802CA518@l
    bl fn_80022748
    lwz r0, 0x254(r29)
    rlwinm. r0, r0, 0, 14, 14
    beq LFc9bc
    mr r3, r19
    li r4, 0x37
    li r5, 0x30
    bl fn_800227D0
    LFc9bc:
    lbz r18, 0x19f(r29)
    mr r3, r29
    lbz r17, 0x19e(r29)
    bl fn_8003A398
    extsb r0, r3
    mr r3, r19
    clrlwi r6, r0, 16
    mr r4, r17
    mr r5, r18
    mr r7, r23
    mr r8, r22
    bl fn_800213D0
    mr r3, r25
    bl fn_8001D500
    clrlwi r17, r3, 24
    mr r3, r25
    bl fn_8001CB64
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x42
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq LFca34
    mr r3, r29
    bl fn_8003AFA0
    b LFca3c
    LFca34:
    mr r3, r29
    bl fn_8003B258
    LFca3c:
    extsb r0, r3
    add r17, r17, r0
    clrlwi. r0, r17, 16
    beq LFcbb8
    mr r3, r29
    mr r4, r25
    li r5, 0x0
    bl fn_80100D18
    lwz r3, 0x0(r25)
    lbz r18, 0x19e(r29)
    lbz r19, 0x19f(r29)
    cmplwi r3, 0x0
    extsb r18, r18
    extsb r19, r19
    beq LFca88
    mr r4, r29
    bl fn_8001DD54
    clrlwi r22, r3, 24
    b LFca8c
    LFca88:
    li r22, 0x0
    LFca8c:
    mr r3, r29
    bl fn_8003A398
    lbz r4, 0x8(r28)
    extsb r3, r3
    clrlwi r0, r22, 24
    add r6, r3, r0
    extsb r0, r4
    subf r3, r6, r18
    cmpw r3, r0
    bge LFcab8
    mr r3, r0
    LFcab8:
    lbz r0, 0x9(r28)
    subf r7, r6, r19
    extsb r0, r0
    cmpw r7, r0
    bge LFcad0
    mr r7, r0
    LFcad0:
    lbz r0, 0xa(r28)
    add r4, r18, r6
    extsb r5, r0
    subi r0, r5, 0x1
    cmpw r4, r0
    ble LFcaec
    mr r4, r0
    LFcaec:
    lbz r0, 0xb(r28)
    add r5, r19, r6
    extsb r6, r0
    subi r0, r6, 0x1
    cmpw r5, r0
    ble LFcb08
    mr r5, r0
    LFcb08:
    mr r6, r7
    b LFcbb0
    LFcb10:
    addi r8, r4, 0x1
    extsb r0, r6
    subf r8, r3, r8
    mr r7, r3
    slwi r0, r0, 6
    mtctr r8
    cmpw r3, r4
    bgt LFcbac
    LFcb30:
    extsb r8, r7
    add r8, r8, r0
    slwi r8, r8, 1
    addis r8, r8, 0x1
    subi r8, r8, 0x3e72
    lhzx r8, r31, r8
    cmplwi r8, 0x0
    beq LFcba4
    lis r9, lbl_802CA518@ha
    clrlwi r8, r17, 16
    addi r9, r9, lbl_802CA518@l
    lwz r9, 0x0(r9)
    cmplwi r8, 0xff
    mullw r8, r6, r9
    add r8, r7, r8
    ble LFcb74
    li r17, 0xff
    LFcb74:
    stb r17, 0x9(r1)
    add r10, r30, r8
    clrlwi r9, r17, 24
    lbz r8, 0x0(r10)
    cmplw r8, r9
    bge LFcb94
    addi r8, r1, 0x9
    b LFcb98
    LFcb94:
    mr r8, r10
    LFcb98:
    lbz r8, 0x0(r8)
    li r27, 0x1
    stb r8, 0x0(r10)
    LFcba4:
    addi r7, r7, 0x1
    bdnz LFcb30
    LFcbac:
    addi r6, r6, 0x1
    LFcbb0:
    cmpw r6, r5
    ble LFcb10
    LFcbb8:
    cmplwi r26, 0x0
    beq LFce48
    lis r4, lbl_802CA518@ha
    addi r3, r29, 0x1bc
    addi r19, r4, lbl_802CA518@l
    li r4, 0x14
    bl fn_80105BC0
    clrlwi r5, r3, 24
    addi r3, r29, 0x1bc
    neg r0, r5
    li r4, 0x15
    or r0, r0, r5
    srwi r18, r0, 31
    bl fn_80105BC0
    clrlwi r5, r3, 24
    lis r3, lbl_802CA518@ha
    neg r0, r5
    li r4, 0x5
    or r0, r0, r5
    addi r3, r3, lbl_802CA518@l
    srwi r17, r0, 31
    bl fn_80022FD8
    lis r3, lbl_802CA518@ha
    lwz r4, 0x18c(r29)
    addi r3, r3, lbl_802CA518@l
    bl fn_800227F8
    lis r3, lbl_802CA518@ha
    lwz r4, 0x190(r29)
    addi r3, r3, lbl_802CA518@l
    bl fn_80022748
    lwz r0, 0x254(r29)
    rlwinm. r0, r0, 0, 14, 14
    beq LFcc4c
    mr r3, r19
    li r4, 0x37
    li r5, 0x30
    bl fn_800227D0
    LFcc4c:
    lbz r22, 0x19f(r29)
    mr r3, r29
    lbz r23, 0x19e(r29)
    bl fn_8003A398
    extsb r0, r3
    mr r3, r19
    clrlwi r6, r0, 16
    mr r4, r23
    mr r5, r22
    mr r7, r18
    mr r8, r17
    bl fn_800213D0
    mr r3, r26
    bl fn_8001D500
    clrlwi r17, r3, 24
    mr r3, r26
    bl fn_8001CB64
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x42
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq LFccc4
    mr r3, r29
    bl fn_8003AFA0
    b LFcccc
    LFccc4:
    mr r3, r29
    bl fn_8003B258
    LFcccc:
    extsb r0, r3
    add r17, r17, r0
    clrlwi. r0, r17, 16
    beq LFce48
    mr r3, r29
    mr r4, r26
    li r5, 0x0
    bl fn_80100D18
    lwz r3, 0x0(r26)
    lbz r18, 0x19e(r29)
    lbz r19, 0x19f(r29)
    cmplwi r3, 0x0
    extsb r18, r18
    extsb r19, r19
    beq LFcd18
    mr r4, r29
    bl fn_8001DD54
    clrlwi r22, r3, 24
    b LFcd1c
    LFcd18:
    li r22, 0x0
    LFcd1c:
    mr r3, r29
    bl fn_8003A398
    lbz r4, 0x8(r28)
    extsb r3, r3
    clrlwi r0, r22, 24
    add r6, r3, r0
    extsb r0, r4
    subf r3, r6, r18
    cmpw r3, r0
    bge LFcd48
    mr r3, r0
    LFcd48:
    lbz r0, 0x9(r28)
    subf r7, r6, r19
    extsb r0, r0
    cmpw r7, r0
    bge LFcd60
    mr r7, r0
    LFcd60:
    lbz r0, 0xa(r28)
    add r4, r18, r6
    extsb r5, r0
    subi r0, r5, 0x1
    cmpw r4, r0
    ble LFcd7c
    mr r4, r0
    LFcd7c:
    lbz r0, 0xb(r28)
    add r5, r19, r6
    extsb r6, r0
    subi r0, r6, 0x1
    cmpw r5, r0
    ble LFcd98
    mr r5, r0
    LFcd98:
    mr r6, r7
    b LFce40
    LFcda0:
    addi r8, r4, 0x1
    extsb r0, r6
    subf r8, r3, r8
    mr r7, r3
    slwi r0, r0, 6
    mtctr r8
    cmpw r3, r4
    bgt LFce3c
    LFcdc0:
    extsb r8, r7
    add r8, r8, r0
    slwi r8, r8, 1
    addis r8, r8, 0x1
    subi r8, r8, 0x3e72
    lhzx r8, r31, r8
    cmplwi r8, 0x0
    beq LFce34
    lis r9, lbl_802CA518@ha
    clrlwi r8, r17, 16
    addi r9, r9, lbl_802CA518@l
    lwz r9, 0x0(r9)
    cmplwi r8, 0xff
    mullw r8, r6, r9
    add r8, r7, r8
    ble LFce04
    li r17, 0xff
    LFce04:
    stb r17, 0x8(r1)
    add r10, r30, r8
    clrlwi r9, r17, 24
    lbz r8, 0x0(r10)
    cmplw r8, r9
    bge LFce24
    addi r8, r1, 0x8
    b LFce28
    LFce24:
    mr r8, r10
    LFce28:
    lbz r8, 0x0(r8)
    li r27, 0x1
    stb r8, 0x0(r10)
    LFce34:
    addi r7, r7, 0x1
    bdnz LFcdc0
    LFce3c:
    addi r6, r6, 0x1
    LFce40:
    cmpw r6, r5
    ble LFcda0
    LFce48:
    clrlwi. r0, r27, 24
    beq LFcefc
    lbz r3, 0x9(r28)
    lis r4, lbl_802CA518@ha
    addi r5, r4, lbl_802CA518@l
    extsb r3, r3
    b LFcee4
    LFce64:
    lbz r10, 0x8(r28)
    extsb r0, r3
    slwi r6, r0, 6
    extsb r10, r10
    b LFcecc
    LFce78:
    lwz r0, 0x0(r5)
    mullw r0, r3, r0
    add r9, r0, r30
    lbzx r7, r10, r9
    cmplwi r7, 0x0
    beq LFcec8
    extsb r0, r10
    add r0, r0, r6
    slwi r4, r0, 1
    addis r8, r4, 0x1
    subi r8, r8, 0x5e72
    lhzx r0, r31, r8
    add r0, r7, r0
    cmplwi r0, 0xff
    ble LFceb8
    li r0, 0xff
    LFceb8:
    clrlwi r4, r0, 24
    li r0, 0x0
    sthx r4, r31, r8
    stbx r0, r10, r9
    LFcec8:
    addi r10, r10, 0x1
    LFcecc:
    lbz r0, 0xa(r28)
    extsb r4, r0
    subi r0, r4, 0x1
    cmpw r10, r0
    ble LFce78
    addi r3, r3, 0x1
    LFcee4:
    lbz r0, 0xb(r28)
    extsb r4, r0
    subi r0, r4, 0x1
    cmpw r3, r0
    ble LFce64
    li r27, 0x0
    LFcefc:
    addi r24, r24, 0x1
    LFcf00:
    lbz r0, 0xa(r28)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r24, r0
    ble LFc74c
    addi r16, r16, 0x1
    LFcf18:
    lbz r0, 0xb(r28)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r16, r0
    ble LFc734
    mr r3, r30
    bl fn_800C4588
    lmw r16, 0x10(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_800FCF48(...) {
    nofralloc
    extsb r0, r4
    lis r4, lbl_802CA518@ha
    extsb r3, r3
    slwi r0, r0, 6
    addi r4, r4, lbl_802CA518@l
    add r0, r3, r0
    addis r3, r4, 0x1
    slwi r0, r0, 1
    add r3, r3, r0
    lhz r3, -0x5e72(r3)
    blr
}

asm void fn_800FCF74(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    lis r6, lbl_802CA518@ha
    lis r5, lbl_80273230@ha
    stw r0, 0x64(r1)
    stmw r15, 0x1c(r1)
    addi r21, r6, lbl_802CA518@l
    mr r20, r3
    addi r3, r5, lbl_80273230@l
    mr r15, r4
    li r5, 0x0
    addi r4, r3, 0x1d
    lwz r6, 0x0(r21)
    lwz r0, 0x4(r21)
    mullw r0, r6, r0
    extsh r3, r0
    addi r0, r3, 0x1f
    clrrwi r16, r0, 5
    mr r3, r16
    bl fn_800C4638
    mr r4, r16
    mr r26, r3
    bl DCZeroRange
    lbz r18, 0x19e(r20)
    mr r3, r20
    lbz r19, 0x19f(r20)
    extsb r18, r18
    extsb r19, r19
    bl fn_8003A398
    lis r4, lbl_802CA518@ha
    extsb r22, r3
    addi r17, r4, lbl_802CA518@l
    addi r3, r20, 0x1bc
    li r25, 0x0
    li r4, 0x14
    bl fn_80105BC0
    clrlwi r5, r3, 24
    addi r3, r20, 0x1bc
    neg r0, r5
    li r4, 0x15
    or r0, r0, r5
    srwi r16, r0, 31
    bl fn_80105BC0
    clrlwi r5, r3, 24
    lis r3, lbl_802CA518@ha
    neg r0, r5
    li r4, 0x6
    or r0, r0, r5
    addi r3, r3, lbl_802CA518@l
    srwi r23, r0, 31
    bl fn_80022FD8
    lis r3, lbl_802CA518@ha
    lwz r4, 0x18c(r20)
    addi r3, r3, lbl_802CA518@l
    bl fn_800227F8
    lis r3, lbl_802CA518@ha
    lwz r4, 0x190(r20)
    addi r3, r3, lbl_802CA518@l
    bl fn_80022748
    lwz r0, 0x254(r20)
    rlwinm. r0, r0, 0, 14, 14
    beq LFd07c
    mr r3, r17
    li r4, 0x37
    li r5, 0x30
    bl fn_800227D0
    LFd07c:
    lbz r24, 0x19f(r20)
    mr r3, r20
    lbz r20, 0x19e(r20)
    bl fn_8003A398
    extsb r0, r3
    mr r3, r17
    clrlwi r6, r0, 16
    mr r4, r20
    mr r5, r24
    mr r7, r16
    mr r8, r23
    bl fn_800213D0
    lis r4, lbl_802CA518@ha
    lis r3, lbl_80330708@ha
    addi r20, r4, lbl_802CA518@l
    lwz r24, lbl_80367908(r0)
    stw r20, 0xc(r1)
    subf r31, r22, r18
    subf r30, r22, r19
    add r29, r18, r22
    add r28, r19, r22
    stw r20, 0x10(r1)
    addi r22, r3, lbl_80330708@l
    b LFd734
    LFd0dc:
    addi r3, r27, 0x1bc
    li r4, 0x14
    bl fn_80105BC0
    clrlwi r5, r3, 24
    addi r3, r27, 0x1bc
    neg r0, r5
    li r4, 0x15
    or r0, r0, r5
    srwi r17, r0, 31
    bl fn_80105BC0
    clrlwi r5, r3, 24
    mr r3, r20
    neg r0, r5
    li r4, 0x5
    or r0, r0, r5
    srwi r16, r0, 31
    bl fn_80022FD8
    lwz r4, 0x18c(r27)
    lwz r3, 0xc(r1)
    bl fn_800227F8
    lwz r4, 0x190(r27)
    lwz r3, 0x10(r1)
    bl fn_80022748
    lwz r0, 0x254(r27)
    rlwinm. r0, r0, 0, 14, 14
    beq LFd154
    mr r3, r20
    li r4, 0x37
    li r5, 0x30
    bl fn_800227D0
    LFd154:
    lbz r18, 0x19f(r27)
    mr r3, r27
    lbz r19, 0x19e(r27)
    bl fn_8003A398
    extsb r0, r3
    mr r3, r20
    clrlwi r6, r0, 16
    mr r4, r19
    mr r5, r18
    mr r7, r17
    mr r8, r16
    bl fn_800213D0
    lbz r4, 0x4(r24)
    extsb. r0, r4
    blt LFd380
    mr r3, r27
    extsb r4, r4
    bl fn_80037BBC
    lbz r23, 0x6(r24)
    mr r4, r3
    mr r3, r27
    li r5, 0x0
    bl fn_80100D18
    lbz r0, 0x8(r20)
    mr r10, r31
    extsb r0, r0
    cmpw r31, r0
    bge LFd1c8
    mr r10, r0
    LFd1c8:
    lbz r0, 0x9(r20)
    mr r4, r30
    extsb r0, r0
    cmpw r30, r0
    bge LFd1e0
    mr r4, r0
    LFd1e0:
    lbz r0, 0xa(r20)
    mr r11, r29
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r29, r0
    ble LFd1fc
    mr r11, r0
    LFd1fc:
    lbz r0, 0xb(r20)
    mr r12, r28
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r28, r0
    ble LFd218
    mr r12, r0
    LFd218:
    lis r3, lbl_802CA518@ha
    mr r19, r4
    addi r0, r3, lbl_802CA518@l
    b LFd378
    LFd228:
    extsb r4, r19
    addi r3, r11, 0x1
    slwi r7, r4, 6
    mr r18, r10
    subf r3, r10, r3
    add r8, r0, r7
    mtctr r3
    cmpw r10, r11
    bgt LFd374
    LFd24c:
    extsb r4, r18
    add r3, r4, r7
    slwi r9, r3, 1
    add r3, r0, r9
    addis r3, r3, 0x1
    lha r3, -0x7e72(r3)
    cmpwi r3, 0x0
    blt LFd36c
    add r3, r8, r4
    addis r4, r3, 0x1
    lbz r4, -0x1e72(r4)
    extsb. r4, r4
    bne LFd36c
    lbz r4, 0x11(r22)
    cmplwi r4, 0x2
    beq LFd294
    li r4, 0x0
    b LFd2f0
    LFd294:
    lbz r3, 0x100d(r3)
    li r4, 0x1
    mr r5, r4
    subi r16, r3, 0x26
    mr r6, r4
    clrlwi r16, r16, 24
    subfic r17, r16, 0x1
    orc r16, r4, r16
    srwi r17, r17, 1
    subf r16, r17, r16
    srwi. r16, r16, 31
    bne LFd2c8
    li r6, 0x0
    LFd2c8:
    clrlwi. r6, r6, 24
    bne LFd2dc
    cmplwi r3, 0x28
    beq LFd2dc
    li r5, 0x0
    LFd2dc:
    clrlwi. r5, r5, 24
    bne LFd2f0
    cmplwi r3, 0x2a
    beq LFd2f0
    li r4, 0x0
    LFd2f0:
    clrlwi. r3, r4, 24
    bne LFd36c
    add r3, r21, r9
    addis r4, r3, 0x1
    lhz r3, -0x3e72(r4)
    cmplwi r3, 0x0
    beq LFd36c
    lhz r3, -0x5e72(r4)
    cmplwi r3, 0xff
    bge LFd36c
    lis r4, lbl_802CA518@ha
    clrlwi r3, r23, 16
    addi r4, r4, lbl_802CA518@l
    lwz r4, 0x0(r4)
    cmplwi r3, 0xff
    mullw r3, r19, r4
    add r3, r18, r3
    ble LFd33c
    li r23, 0xff
    LFd33c:
    stb r23, 0x9(r1)
    add r5, r26, r3
    clrlwi r4, r23, 24
    lbz r3, 0x0(r5)
    cmplw r3, r4
    bge LFd35c
    addi r3, r1, 0x9
    b LFd360
    LFd35c:
    mr r3, r5
    LFd360:
    lbz r3, 0x0(r3)
    li r25, 0x1
    stb r3, 0x0(r5)
    LFd36c:
    addi r18, r18, 0x1
    bdnz LFd24c
    LFd374:
    addi r19, r19, 0x1
    LFd378:
    cmpw r19, r12
    ble LFd228
    LFd380:
    lbz r4, 0x5(r24)
    extsb. r0, r4
    blt LFd57c
    mr r3, r27
    extsb r4, r4
    bl fn_80037BBC
    lbz r16, 0x7(r24)
    mr r4, r3
    mr r3, r27
    li r5, 0x0
    bl fn_80100D18
    lbz r0, 0x8(r20)
    mr r10, r31
    extsb r0, r0
    cmpw r31, r0
    bge LFd3c4
    mr r10, r0
    LFd3c4:
    lbz r0, 0x9(r20)
    mr r4, r30
    extsb r0, r0
    cmpw r30, r0
    bge LFd3dc
    mr r4, r0
    LFd3dc:
    lbz r0, 0xa(r20)
    mr r11, r29
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r29, r0
    ble LFd3f8
    mr r11, r0
    LFd3f8:
    lbz r0, 0xb(r20)
    mr r12, r28
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r28, r0
    ble LFd414
    mr r12, r0
    LFd414:
    lis r3, lbl_802CA518@ha
    mr r17, r4
    addi r0, r3, lbl_802CA518@l
    b LFd574
    LFd424:
    extsb r4, r17
    addi r3, r11, 0x1
    slwi r7, r4, 6
    mr r18, r10
    subf r3, r10, r3
    add r8, r0, r7
    mtctr r3
    cmpw r10, r11
    bgt LFd570
    LFd448:
    extsb r4, r18
    add r3, r4, r7
    slwi r9, r3, 1
    add r3, r0, r9
    addis r3, r3, 0x1
    lha r3, -0x7e72(r3)
    cmpwi r3, 0x0
    blt LFd568
    add r4, r8, r4
    addis r3, r4, 0x1
    lbz r3, -0x1e72(r3)
    extsb. r3, r3
    bne LFd568
    lbz r3, 0x11(r22)
    cmplwi r3, 0x2
    beq LFd490
    li r4, 0x0
    b LFd4ec
    LFd490:
    lbz r3, 0x100d(r4)
    li r4, 0x1
    mr r5, r4
    subi r19, r3, 0x26
    mr r6, r4
    clrlwi r23, r19, 24
    subfic r19, r23, 0x1
    orc r23, r4, r23
    srwi r19, r19, 1
    subf r19, r19, r23
    srwi. r19, r19, 31
    bne LFd4c4
    li r6, 0x0
    LFd4c4:
    clrlwi. r6, r6, 24
    bne LFd4d8
    cmplwi r3, 0x28
    beq LFd4d8
    li r5, 0x0
    LFd4d8:
    clrlwi. r5, r5, 24
    bne LFd4ec
    cmplwi r3, 0x2a
    beq LFd4ec
    li r4, 0x0
    LFd4ec:
    clrlwi. r3, r4, 24
    bne LFd568
    add r3, r21, r9
    addis r4, r3, 0x1
    lhz r3, -0x3e72(r4)
    cmplwi r3, 0x0
    beq LFd568
    lhz r3, -0x5e72(r4)
    cmplwi r3, 0xff
    bge LFd568
    lis r4, lbl_802CA518@ha
    clrlwi r3, r16, 16
    addi r4, r4, lbl_802CA518@l
    lwz r4, 0x0(r4)
    cmplwi r3, 0xff
    mullw r3, r17, r4
    add r3, r18, r3
    ble LFd538
    li r16, 0xff
    LFd538:
    stb r16, 0x8(r1)
    add r5, r26, r3
    clrlwi r4, r16, 24
    lbz r3, 0x0(r5)
    cmplw r3, r4
    bge LFd558
    addi r3, r1, 0x8
    b LFd55c
    LFd558:
    mr r3, r5
    LFd55c:
    lbz r3, 0x0(r3)
    li r25, 0x1
    stb r3, 0x0(r5)
    LFd568:
    addi r18, r18, 0x1
    bdnz LFd448
    LFd570:
    addi r17, r17, 0x1
    LFd574:
    cmpw r17, r12
    ble LFd424
    LFd57c:
    clrlwi. r0, r25, 24
    beq LFd72c
    lbz r0, 0x8(r20)
    mr r10, r31
    extsb r0, r0
    cmpw r31, r0
    bge LFd59c
    mr r10, r0
    LFd59c:
    lbz r0, 0x9(r20)
    mr r4, r30
    extsb r0, r0
    cmpw r30, r0
    bge LFd5b4
    mr r4, r0
    LFd5b4:
    lbz r0, 0xa(r20)
    mr r11, r29
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r29, r0
    ble LFd5d0
    mr r11, r0
    LFd5d0:
    lbz r0, 0xb(r20)
    mr r12, r28
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r28, r0
    ble LFd5ec
    mr r12, r0
    LFd5ec:
    lis r3, lbl_802CA518@ha
    mr r16, r4
    addi r0, r3, lbl_802CA518@l
    b LFd720
    LFd5fc:
    extsb r4, r16
    addi r3, r11, 0x1
    slwi r7, r4, 6
    mr r17, r10
    subf r3, r10, r3
    add r8, r0, r7
    mtctr r3
    cmpw r10, r11
    bgt LFd71c
    LFd620:
    extsb r4, r17
    add r3, r4, r7
    slwi r9, r3, 1
    add r3, r0, r9
    addis r3, r3, 0x1
    lha r3, -0x7e72(r3)
    cmpwi r3, 0x0
    blt LFd714
    add r4, r8, r4
    addis r3, r4, 0x1
    lbz r3, -0x1e72(r3)
    extsb. r3, r3
    bne LFd714
    lbz r3, 0x11(r22)
    cmplwi r3, 0x2
    beq LFd668
    li r4, 0x0
    b LFd6c4
    LFd668:
    lbz r3, 0x100d(r4)
    li r4, 0x1
    mr r5, r4
    subi r18, r3, 0x26
    mr r6, r4
    clrlwi r19, r18, 24
    subfic r18, r19, 0x1
    orc r19, r4, r19
    srwi r18, r18, 1
    subf r18, r18, r19
    srwi. r18, r18, 31
    bne LFd69c
    li r6, 0x0
    LFd69c:
    clrlwi. r6, r6, 24
    bne LFd6b0
    cmplwi r3, 0x28
    beq LFd6b0
    li r5, 0x0
    LFd6b0:
    clrlwi. r5, r5, 24
    bne LFd6c4
    cmplwi r3, 0x2a
    beq LFd6c4
    li r4, 0x0
    LFd6c4:
    clrlwi. r3, r4, 24
    bne LFd714
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    lwz r3, 0x0(r3)
    mullw r3, r16, r3
    add r6, r3, r26
    lbzx r4, r17, r6
    cmplwi r4, 0x0
    beq LFd714
    addis r5, r9, 0x1
    subi r5, r5, 0x5e72
    lhzx r3, r21, r5
    add r3, r4, r3
    cmplwi r3, 0xff
    ble LFd708
    li r3, 0xff
    LFd708:
    sthx r3, r21, r5
    li r3, 0x0
    stbx r3, r17, r6
    LFd714:
    addi r17, r17, 0x1
    bdnz LFd620
    LFd71c:
    addi r16, r16, 0x1
    LFd720:
    cmpw r16, r12
    ble LFd5fc
    li r25, 0x0
    LFd72c:
    addi r24, r24, 0x8
    subi r15, r15, 0x1
    LFd734:
    lwz r27, 0x0(r24)
    cmplwi r27, 0x0
    beq LFd748
    clrlwi. r0, r15, 24
    bne LFd0dc
    LFd748:
    mr r3, r26
    bl fn_800C4588
    stw r24, lbl_80367908(r0)
    lwz r0, 0x0(r24)
    cntlzw r0, r0
    srwi r3, r0, 5
    lmw r15, 0x1c(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}
