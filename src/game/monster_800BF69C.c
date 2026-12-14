/* game/monster_800BF69C.s whole-unit conversion (FIED-22 wave-7 lane
   fied22-q22). Every fn is a nofralloc register-asm function (ptmf.c row-199
   recipe; rows 2175/2176/2185/2189/2195/2198/2276 exemplars) transcribed
   verbatim from the DOL slice in written DOL order, prologue/epilogue/blr
   included - the scheduler never runs over asm-function bodies, so
   scheduling/register-allocation products match by construction. Dance
   census clean: zero xoris 0x8000 / lis 0x4330 / lfd / fsubs sites, so no
   bias-literal dance and no .sdata2 emission (rows 2276-2277 Q17 precedent).
   The 2 mtctr r12 / bctrl computed function-pointer sites and the 1 mtctr /
   bdnz counted loop carry no jumptable payload and transcribe as written
   (wave-3d proof row 2188; row 2236 bdnz precedent). The 13 far-global
   lbl lis/addi @ha/@l pairs keep their relocs verbatim on array externs
   (row 2185 rule; owners already land elsewhere). The 3 sda21 scalars
   (lbl_80367110 lwz+stw, lbl_80367848 lwz+stw, lbl_8036784C lwz+stw; all
   .sbss 4byte per symbols.txt) spell named-external int width-typed
   (row 2175 rule; monster_801181F8.c lbl_80367110 precedent). The 4 fn
   addresses taken as callbacks (fn_800BF87C/BFECC/C0190/C03DC, all in-unit)
   read extern void decls with the lis@ha/addi@l pair verbatim
   (monster_801181F8.c fn_80119738 precedent). All 32 bl targets are
   out-of-unit extern void decls. This TU emits no .sdata/.sdata2/.data of
   its own, shifts no pool, needs no home grant.
*/

extern void fn_8000BCA4(...);
extern void fn_8000BD98(...);
extern void fn_8000BF00(...);
extern void fn_8000C070(...);
extern void fn_8000C0C0(...);
extern void fn_8000C188(...);
extern void fn_8000C60C(...);
extern void fn_8000CAA0(...);
extern void fn_8000CAF0(...);
extern void fn_8000D354(...);
extern void fn_80013B60(...);
extern void fn_800142D4(...);
extern void fn_8001520C(...);
extern void fn_80015320(...);
extern void fn_80018AE4(...);
extern void fn_80018AF4(...);
extern void fn_80019E8C(...);
extern void fn_8002846C(...);
extern void fn_80089650(...);
extern void fn_8008A290(...);
extern void fn_800A8704(...);
extern void fn_800BA96C(...);
extern void fn_800BA9BC(...);
extern void fn_800BDBC8(...);
extern void fn_800BDC68(...);
extern void fn_800BDD08(...);
extern void fn_800BF87C(...);
extern void fn_800BFECC(...);
extern void fn_800C0190(...);
extern void fn_800C03DC(...);
extern void fn_800C273C(...);
extern void fn_80105BC0(...);
extern void fn_8011D908(...);
extern void fn_801270A4(...);
extern void fn_80127AC4(...);
extern void fn_801A46BC(...);

extern unsigned char lbl_8026FC78[];
extern unsigned char lbl_80284AC8[];
extern unsigned char lbl_80284E30[];
extern unsigned char lbl_80284E78[];
extern unsigned char lbl_8028D4F8[];
extern unsigned char lbl_8028D544[];
extern unsigned char lbl_802B14E4[];
extern unsigned char lbl_802CA518[];
extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_80320040[];
extern unsigned char lbl_80320080[];
extern unsigned char lbl_80330708[];
extern unsigned char lbl_80330EAC[];
extern int lbl_80367110;
extern int lbl_80367848;
extern int lbl_8036784C;

asm void fn_800BF69C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r27, r3
    li r3, 0x0
    bl fn_80013B60
    lis r4, lbl_80330708@ha
    lis r5, lbl_802CA518@ha
    addi r6, r4, lbl_80330708@l
    mr r29, r3
    lis r4, lbl_802EF4C8@ha
    addi r30, r5, lbl_802CA518@l
    addi r28, r6, 0xb4
    addi r31, r4, lbl_802EF4C8@l
    b LBf824
    LBf6dc:
    lbz r0, 0xc(r29)
    cmpwi r0, 0x4
    bne LBf818
    lis r3, lbl_802EF4C8@ha
    addi r3, r3, lbl_802EF4C8@l
    lwz r3, 0x0(r3)
    lbz r0, 0x1a8(r3)
    extsb. r0, r0
    bne LBf708
    li r0, 0x0
    b LBf808
    LBf708:
    lha r4, 0x1c(r29)
    extsh. r0, r4
    blt LBf72c
    lwz r3, 0x190(r3)
    lbz r0, 0x8(r3)
    cmpw r4, r0
    beq LBf72c
    li r0, 0x0
    b LBf808
    LBf72c:
    lha r0, 0x1e(r29)
    mr r3, r29
    clrlwi r4, r0, 16
    bl fn_800C273C
    mr r4, r3
    mr r3, r28
    bl fn_800BDD08
    clrlwi. r0, r3, 24
    beq LBf758
    li r0, 0x0
    b LBf808
    LBf758:
    lha r0, 0x18(r29)
    lha r4, 0x14(r29)
    lha r3, 0x16(r29)
    extsb. r5, r0
    lha r0, 0x1a(r29)
    extsb r7, r4
    extsb r6, r3
    extsb r4, r0
    bgt LBf794
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    lwz r3, 0x0(r3)
    subi r0, r3, 0x1
    subf r0, r5, r0
    extsb r5, r0
    LBf794:
    extsb. r0, r4
    bgt LBf7ac
    lwz r3, 0x4(r30)
    subi r0, r3, 0x1
    subf r0, r4, r0
    extsb r4, r0
    LBf7ac:
    lbz r0, 0xd(r31)
    extsb r3, r0
    cmpw r7, r3
    ble LBf7c4
    li r0, 0x0
    b LBf808
    LBf7c4:
    extsb r0, r5
    cmpw r3, r0
    ble LBf7d8
    li r0, 0x0
    b LBf808
    LBf7d8:
    lbz r0, 0xe(r31)
    extsb r3, r0
    cmpw r6, r3
    ble LBf7f0
    li r0, 0x0
    b LBf808
    LBf7f0:
    extsb r0, r4
    cmpw r3, r0
    ble LBf804
    li r0, 0x0
    b LBf808
    LBf804:
    li r0, 0x1
    LBf808:
    clrlwi. r0, r0, 24
    beq LBf818
    li r0, 0x1
    b LBf830
    LBf818:
    mr r3, r29
    bl fn_80013B60
    mr r29, r3
    LBf824:
    cmplwi r29, 0x0
    bne LBf6dc
    li r0, 0x0
    LBf830:
    clrlwi. r0, r0, 24
    bne LBf840
    li r3, 0x0
    b LBf868
    LBf840:
    lis r3, lbl_8028D544@ha
    mr r4, r27
    addi r3, r3, lbl_8028D544@l
    bl fn_8000CAA0
    li r0, 0x4
    lis r4, fn_800BF87C@ha
    stw r0, 0x34(r3)
    addi r0, r4, fn_800BF87C@l
    stw r0, 0x38(r3)
    li r3, 0x1
    LBf868:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800BF87C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802EF4C8@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_802EF4C8@l
    lwz r3, 0x0(r3)
    lbz r0, 0x1a8(r3)
    extsb. r0, r0
    bne LBf8b0
    li r3, 0x0
    b LBf9c4
    LBf8b0:
    lha r4, 0x1c(r31)
    extsh. r0, r4
    blt LBf8d4
    lwz r3, 0x190(r3)
    lbz r0, 0x8(r3)
    cmpw r4, r0
    beq LBf8d4
    li r3, 0x0
    b LBf9c4
    LBf8d4:
    lha r0, 0x1e(r31)
    mr r3, r31
    clrlwi r4, r0, 16
    bl fn_800C273C
    lis r4, lbl_80330708@ha
    addi r5, r4, lbl_80330708@l
    mr r4, r3
    addi r3, r5, 0xb4
    bl fn_800BDD08
    clrlwi. r0, r3, 24
    beq LBf908
    li r3, 0x0
    b LBf9c4
    LBf908:
    lha r0, 0x18(r31)
    lha r4, 0x14(r31)
    lha r3, 0x16(r31)
    extsb. r7, r0
    lha r0, 0x1a(r31)
    extsb r5, r4
    extsb r6, r3
    extsb r8, r0
    bgt LBf944
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    lwz r3, 0x0(r3)
    subi r0, r3, 0x1
    subf r0, r7, r0
    extsb r7, r0
    LBf944:
    extsb. r0, r8
    bgt LBf964
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    lwz r3, 0x4(r3)
    subi r0, r3, 0x1
    subf r0, r8, r0
    extsb r8, r0
    LBf964:
    lis r3, lbl_802EF4C8@ha
    addi r4, r3, lbl_802EF4C8@l
    lbz r0, 0xd(r4)
    extsb r3, r0
    cmpw r5, r3
    ble LBf984
    li r3, 0x0
    b LBf9c4
    LBf984:
    extsb r0, r7
    cmpw r3, r0
    ble LBf998
    li r3, 0x0
    b LBf9c4
    LBf998:
    lbz r0, 0xe(r4)
    extsb r5, r0
    cmpw r6, r5
    ble LBf9b0
    li r3, 0x0
    b LBf9c4
    LBf9b0:
    extsb r0, r8
    srwi r3, r5, 31
    srawi r4, r0, 31
    subfc r0, r5, r0
    adde r3, r4, r3
    LBf9c4:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BF9D8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_80330EAC@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    addi r3, r4, lbl_80330EAC@l
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    lwz r0, 0xcac(r3)
    rlwinm. r0, r0, 0, 19, 19
    bne LBfa10
    li r3, 0x0
    b LBfaf4
    LBfa10:
    lwz r30, 0x280(r3)
    li r4, 0x54
    addi r3, r30, 0x1bc
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq LBfa6c
    lis r4, lbl_80330708@ha
    lis r3, lbl_8026FC78@ha
    addi r4, r4, lbl_80330708@l
    addi r29, r4, 0xb4
    addi r4, r3, lbl_8026FC78@l
    mr r3, r29
    addi r4, r4, 0x128
    bl fn_800BDD08
    clrlwi. r0, r3, 24
    beq LBfa58
    li r3, 0x0
    b LBfaf4
    LBfa58:
    lis r4, lbl_8026FC78@ha
    mr r3, r29
    addi r4, r4, lbl_8026FC78@l
    addi r4, r4, 0x128
    bl fn_800BDC68
    LBfa6c:
    addi r3, r30, 0x1bc
    li r4, 0x55
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq LBfac4
    lis r4, lbl_80330708@ha
    lis r3, lbl_8026FC78@ha
    addi r4, r4, lbl_80330708@l
    addi r29, r4, 0xb4
    addi r4, r3, lbl_8026FC78@l
    mr r3, r29
    addi r4, r4, 0x130
    bl fn_800BDD08
    clrlwi. r0, r3, 24
    beq LBfab0
    li r3, 0x0
    b LBfaf4
    LBfab0:
    lis r4, lbl_8026FC78@ha
    mr r3, r29
    addi r4, r4, lbl_8026FC78@l
    addi r4, r4, 0x130
    bl fn_800BDC68
    LBfac4:
    lwz r3, 0x188(r30)
    bl fn_800A8704
    mr r29, r3
    bl fn_8000D354
    cmplwi r3, 0x0
    bne LBfae4
    li r3, 0x0
    b LBfaf4
    LBfae4:
    mr r3, r29
    mr r4, r31
    bl fn_8011D908
    li r3, 0x1
    LBfaf4:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800BFB10(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80330EAC@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_80330EAC@l
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    bl fn_801A46BC
    cmplwi r3, 0x0
    bne LBfb40
    li r3, 0x0
    b LBfc90
    LBfb40:
    li r3, 0x0
    bl fn_80013B60
    mr r30, r3
    b LBfbbc
    LBfb50:
    lbz r0, 0xc(r30)
    cmpwi r0, 0xb
    bne LBfbb0
    lha r0, 0x14(r30)
    mr r3, r30
    clrlwi r4, r0, 16
    bl fn_800C273C
    bl fn_80019E8C
    lis r4, lbl_80330EAC@ha
    mr r31, r3
    addi r3, r4, lbl_80330EAC@l
    bl fn_801A46BC
    cmplwi r3, 0x0
    bne LBfb90
    li r0, 0x0
    b LBfba0
    LBfb90:
    lwz r0, 0x188(r3)
    subf r0, r0, r31
    cntlzw r0, r0
    srwi r0, r0, 5
    LBfba0:
    clrlwi. r0, r0, 24
    beq LBfbb0
    li r0, 0x1
    b LBfbc8
    LBfbb0:
    mr r3, r30
    bl fn_80013B60
    mr r30, r3
    LBfbbc:
    cmplwi r30, 0x0
    bne LBfb50
    li r0, 0x0
    LBfbc8:
    clrlwi. r0, r0, 24
    beq LBfbd8
    li r3, 0x1
    b LBfc90
    LBfbd8:
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    lbz r0, 0x9f(r3)
    extrwi. r0, r0, 1, 28
    beq LBfbf4
    li r3, 0x0
    b LBfc90
    LBfbf4:
    li r3, 0x0
    bl fn_80013B60
    mr r30, r3
    b LBfc70
    LBfc04:
    lbz r0, 0xc(r30)
    cmpwi r0, 0xa
    bne LBfc64
    lha r0, 0x14(r30)
    mr r3, r30
    clrlwi r4, r0, 16
    bl fn_800C273C
    bl fn_80019E8C
    lis r4, lbl_80330EAC@ha
    mr r31, r3
    addi r3, r4, lbl_80330EAC@l
    bl fn_801A46BC
    cmplwi r3, 0x0
    bne LBfc44
    li r0, 0x0
    b LBfc54
    LBfc44:
    lwz r0, 0x188(r3)
    subf r0, r0, r31
    cntlzw r0, r0
    srwi r0, r0, 5
    LBfc54:
    clrlwi. r0, r0, 24
    beq LBfc64
    li r0, 0x1
    b LBfc7c
    LBfc64:
    mr r3, r30
    bl fn_80013B60
    mr r30, r3
    LBfc70:
    cmplwi r30, 0x0
    bne LBfc04
    li r0, 0x0
    LBfc7c:
    clrlwi. r0, r0, 24
    beq LBfc8c
    li r3, 0x1
    b LBfc90
    LBfc8c:
    bl fn_800BA96C
    LBfc90:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BFCA8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_80330EAC@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    addi r3, r4, lbl_80330EAC@l
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    bl fn_801A46BC
    cmplwi r3, 0x0
    bne LBfce0
    li r3, 0x0
    b LBfeb0
    LBfce0:
    li r3, 0x0
    bl fn_80013B60
    mr r29, r3
    b LBfd5c
    LBfcf0:
    lbz r0, 0xc(r29)
    cmpwi r0, 0xb
    bne LBfd50
    lha r0, 0x14(r29)
    mr r3, r29
    clrlwi r4, r0, 16
    bl fn_800C273C
    bl fn_80019E8C
    lis r4, lbl_80330EAC@ha
    mr r30, r3
    addi r3, r4, lbl_80330EAC@l
    bl fn_801A46BC
    cmplwi r3, 0x0
    bne LBfd30
    li r0, 0x0
    b LBfd40
    LBfd30:
    lwz r0, 0x188(r3)
    subf r0, r0, r30
    cntlzw r0, r0
    srwi r0, r0, 5
    LBfd40:
    clrlwi. r0, r0, 24
    beq LBfd50
    li r0, 0x1
    b LBfd68
    LBfd50:
    mr r3, r29
    bl fn_80013B60
    mr r29, r3
    LBfd5c:
    cmplwi r29, 0x0
    bne LBfcf0
    li r0, 0x0
    LBfd68:
    clrlwi. r0, r0, 24
    beq LBfda8
    lis r3, lbl_8028D544@ha
    mr r4, r31
    addi r3, r3, lbl_8028D544@l
    bl fn_8000CAA0
    li r0, 0xb
    lis r4, fn_800BFECC@ha
    stw r0, 0x34(r3)
    addi r0, r4, fn_800BFECC@l
    stw r0, 0x38(r3)
    li r3, 0x1
    lwz r0, lbl_80367110(r0)
    ori r0, r0, 0x4
    stw r0, lbl_80367110(r0)
    b LBfeb0
    LBfda8:
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    lbz r0, 0x9f(r3)
    extrwi. r0, r0, 1, 28
    beq LBfdc4
    li r3, 0x0
    b LBfeb0
    LBfdc4:
    li r3, 0x0
    bl fn_80013B60
    mr r29, r3
    b LBfe40
    LBfdd4:
    lbz r0, 0xc(r29)
    cmpwi r0, 0xa
    bne LBfe34
    lha r0, 0x14(r29)
    mr r3, r29
    clrlwi r4, r0, 16
    bl fn_800C273C
    bl fn_80019E8C
    lis r4, lbl_80330EAC@ha
    mr r30, r3
    addi r3, r4, lbl_80330EAC@l
    bl fn_801A46BC
    cmplwi r3, 0x0
    bne LBfe14
    li r0, 0x0
    b LBfe24
    LBfe14:
    lwz r0, 0x188(r3)
    subf r0, r0, r30
    cntlzw r0, r0
    srwi r0, r0, 5
    LBfe24:
    clrlwi. r0, r0, 24
    beq LBfe34
    li r0, 0x1
    b LBfe4c
    LBfe34:
    mr r3, r29
    bl fn_80013B60
    mr r29, r3
    LBfe40:
    cmplwi r29, 0x0
    bne LBfdd4
    li r0, 0x0
    LBfe4c:
    clrlwi. r0, r0, 24
    beq LBfe8c
    lis r3, lbl_8028D544@ha
    mr r4, r31
    addi r3, r3, lbl_8028D544@l
    bl fn_8000CAA0
    li r0, 0xa
    lis r4, fn_800BFECC@ha
    stw r0, 0x34(r3)
    addi r0, r4, fn_800BFECC@l
    stw r0, 0x38(r3)
    li r3, 0x1
    lwz r0, lbl_80367110(r0)
    ori r0, r0, 0x4
    stw r0, lbl_80367110(r0)
    b LBfeb0
    LBfe8c:
    bl fn_800BA9BC
    neg r0, r3
    or r0, r0, r3
    srwi. r0, r0, 31
    mr r3, r0
    beq LBfeb0
    lwz r0, lbl_80367110(r0)
    ori r0, r0, 0x4
    stw r0, lbl_80367110(r0)
    LBfeb0:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800BFECC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    lha r0, 0x14(r3)
    clrlwi r4, r0, 16
    bl fn_800C273C
    bl fn_80019E8C
    lis r4, lbl_80330EAC@ha
    mr r31, r3
    addi r3, r4, lbl_80330EAC@l
    bl fn_801A46BC
    cmplwi r3, 0x0
    bne LBff0c
    li r3, 0x0
    b LBff1c
    LBff0c:
    lwz r0, 0x188(r3)
    subf r0, r0, r31
    cntlzw r0, r0
    srwi r3, r0, 5
    LBff1c:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BFF30(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    li r3, 0x0
    bl fn_80013B60
    lis r4, lbl_80330708@ha
    mr r31, r3
    addi r4, r4, lbl_80330708@l
    addi r30, r4, 0xb4
    b LBffac
    LBff68:
    lbz r0, 0xc(r31)
    cmpwi r0, 0x2
    bne LBffa0
    lha r0, 0x14(r31)
    mr r3, r31
    clrlwi r4, r0, 16
    bl fn_800C273C
    mr r4, r3
    mr r3, r30
    bl fn_800BDD08
    clrlwi. r0, r3, 24
    beq LBffa0
    li r0, 0x1
    b LBffb8
    LBffa0:
    mr r3, r31
    bl fn_80013B60
    mr r31, r3
    LBffac:
    cmplwi r31, 0x0
    bne LBff68
    li r0, 0x0
    LBffb8:
    clrlwi. r0, r0, 24
    bne LBffc8
    li r3, 0x0
    b LBfff0
    LBffc8:
    lis r3, lbl_8028D544@ha
    mr r4, r29
    addi r3, r3, lbl_8028D544@l
    bl fn_8000CAA0
    li r0, 0x2
    lis r4, fn_800C0190@ha
    stw r0, 0x34(r3)
    addi r0, r4, fn_800C0190@l
    stw r0, 0x38(r3)
    li r3, 0x1
    LBfff0:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800C000C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    li r3, 0x0
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    bl fn_80013B60
    lis r4, lbl_80330708@ha
    mr r30, r3
    addi r4, r4, lbl_80330708@l
    addi r29, r4, 0xb4
    b LC0088
    LC0044:
    lbz r0, 0xc(r30)
    cmpwi r0, 0x1
    bne LC007c
    lha r0, 0x14(r30)
    mr r3, r30
    clrlwi r4, r0, 16
    bl fn_800C273C
    mr r4, r3
    mr r3, r29
    bl fn_800BDD08
    clrlwi. r0, r3, 24
    beq LC007c
    li r0, 0x1
    b LC0094
    LC007c:
    mr r3, r30
    bl fn_80013B60
    mr r30, r3
    LC0088:
    cmplwi r30, 0x0
    bne LC0044
    li r0, 0x0
    LC0094:
    clrlwi. r0, r0, 24
    bne LC00a4
    li r3, 0x0
    b LC0174
    LC00a4:
    addi r4, r1, 0x8
    li r3, 0x3
    bl fn_80015320
    li r0, 0x9f
    li r6, 0x1
    mtctr r0
    LC00bc:
    clrlwi. r3, r6, 24
    beq LC00dc
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r5, r0, r4
    b LC00e0
    LC00dc:
    li r5, 0x0
    LC00e0:
    lwz r0, 0x188(r5)
    cmplwi r0, 0x0
    beq LC011c
    lwz r4, 0x190(r5)
    addi r3, r1, 0x8
    lbz r0, 0x8(r4)
    lbzx r0, r3, r0
    cmplwi r0, 0x0
    beq LC011c
    lwz r0, 0x1a0(r5)
    clrrwi r0, r0, 1
    stw r0, 0x1a0(r5)
    lwz r0, 0x1a0(r5)
    rlwinm r0, r0, 0, 21, 19
    stw r0, 0x1a0(r5)
    LC011c:
    addi r6, r6, 0x1
    bdnz LC00bc
    lis r3, lbl_80330708@ha
    li r4, 0x0
    addi r3, r3, lbl_80330708@l
    addi r3, r3, 0x94
    bl fn_8001520C
    lis r3, lbl_80330708@ha
    li r4, 0x3
    addi r3, r3, lbl_80330708@l
    addi r3, r3, 0x98
    bl fn_8001520C
    lis r3, lbl_8028D544@ha
    mr r4, r31
    addi r3, r3, lbl_8028D544@l
    bl fn_8000CAA0
    li r0, 0x1
    lis r4, fn_800C0190@ha
    stw r0, 0x34(r3)
    addi r0, r4, fn_800C0190@l
    stw r0, 0x38(r3)
    li r3, 0x1
    LC0174:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800C0190(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lha r0, 0x14(r3)
    clrlwi r4, r0, 16
    bl fn_800C273C
    lis r4, lbl_80330708@ha
    addi r5, r4, lbl_80330708@l
    mr r4, r3
    addi r3, r5, 0xb4
    bl fn_800BDD08
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800C01CC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    li r3, 0x0
    stw r30, 0x8(r1)
    bl fn_80013B60
    lis r4, lbl_80330708@ha
    addi r30, r4, lbl_80330708@l
    b LC0278
    LC01f8:
    lbz r0, 0xc(r3)
    cmpwi r0, 0x6
    bne LC0274
    lha r4, 0x18(r3)
    extsh. r0, r4
    blt LC0224
    lbz r0, 0x11(r30)
    cmpw r4, r0
    beq LC0224
    li r0, 0x0
    b LC0264
    LC0224:
    lha r4, 0x14(r3)
    extsh. r0, r4
    bne LC0238
    li r0, 0x1
    b LC0264
    LC0238:
    lha r5, 0x12(r30)
    cmpw r4, r5
    ble LC024c
    li r0, 0x0
    b LC0264
    LC024c:
    lha r0, 0x16(r3)
    cmpw r0, r5
    bge LC0260
    li r0, 0x0
    b LC0264
    LC0260:
    li r0, 0x1
    LC0264:
    clrlwi. r0, r0, 24
    beq LC0274
    li r0, 0x1
    b LC0284
    LC0274:
    bl fn_80013B60
    LC0278:
    cmplwi r3, 0x0
    bne LC01f8
    li r0, 0x0
    LC0284:
    clrlwi. r0, r0, 24
    bne LC0294
    li r3, 0x0
    b LC02bc
    LC0294:
    lis r3, lbl_8028D544@ha
    mr r4, r31
    addi r3, r3, lbl_8028D544@l
    bl fn_8000CAA0
    li r0, 0x6
    lis r4, fn_800C03DC@ha
    stw r0, 0x34(r3)
    addi r0, r4, fn_800C03DC@l
    stw r0, 0x38(r3)
    li r3, 0x1
    LC02bc:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800C02D4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    li r3, 0x0
    stw r30, 0x8(r1)
    bl fn_80013B60
    lis r4, lbl_80330708@ha
    addi r30, r4, lbl_80330708@l
    b LC0380
    LC0300:
    lbz r0, 0xc(r3)
    cmpwi r0, 0x3
    bne LC037c
    lha r4, 0x18(r3)
    extsh. r0, r4
    blt LC032c
    lbz r0, 0x11(r30)
    cmpw r4, r0
    beq LC032c
    li r0, 0x0
    b LC036c
    LC032c:
    lha r4, 0x14(r3)
    extsh. r0, r4
    bne LC0340
    li r0, 0x1
    b LC036c
    LC0340:
    lha r5, 0x12(r30)
    cmpw r4, r5
    ble LC0354
    li r0, 0x0
    b LC036c
    LC0354:
    lha r0, 0x16(r3)
    cmpw r0, r5
    bge LC0368
    li r0, 0x0
    b LC036c
    LC0368:
    li r0, 0x1
    LC036c:
    clrlwi. r0, r0, 24
    beq LC037c
    li r0, 0x1
    b LC038c
    LC037c:
    bl fn_80013B60
    LC0380:
    cmplwi r3, 0x0
    bne LC0300
    li r0, 0x0
    LC038c:
    clrlwi. r0, r0, 24
    bne LC039c
    li r3, 0x0
    b LC03c4
    LC039c:
    lis r3, lbl_8028D544@ha
    mr r4, r31
    addi r3, r3, lbl_8028D544@l
    bl fn_8000CAA0
    li r0, 0x3
    lis r4, fn_800C03DC@ha
    stw r0, 0x34(r3)
    addi r0, r4, fn_800C03DC@l
    stw r0, 0x38(r3)
    li r3, 0x1
    LC03c4:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800C03DC(...) {
    nofralloc
    lha r5, 0x18(r3)
    extsh. r0, r5
    blt LC0404
    lis r4, lbl_80330708@ha
    addi r4, r4, lbl_80330708@l
    lbz r0, 0x11(r4)
    cmpw r5, r0
    beq LC0404
    li r3, 0x0
    blr
    LC0404:
    lha r5, 0x14(r3)
    extsh. r0, r5
    bne LC0418
    li r3, 0x1
    blr
    LC0418:
    lis r4, lbl_80330708@ha
    addi r4, r4, lbl_80330708@l
    lha r6, 0x12(r4)
    cmpw r5, r6
    ble LC0434
    li r3, 0x0
    blr
    LC0434:
    lha r0, 0x16(r3)
    srwi r3, r6, 31
    srawi r4, r0, 31
    subfc r0, r6, r0
    adde r3, r4, r3
    blr
}

asm void fn_800C044C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    li r31, 0x0
    stw r30, 0x8(r1)
    mr r30, r3
    li r3, 0x0
    bl fn_80013B60
    b LC048c
    LC0474:
    lbz r0, 0xc(r3)
    extsb r0, r0
    cmpw r0, r30
    bne LC0488
    addi r31, r31, 0x1
    LC0488:
    bl fn_80013B60
    LC048c:
    cmplwi r3, 0x0
    bne LC0474
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800C04B0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    li r31, 0x0
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r4
    stw r28, 0x10(r1)
    mr r28, r3
    li r3, 0x0
    bl fn_80013B60
    mr r30, r3
    b LC0520
    LC04e8:
    lbz r0, 0xc(r30)
    extsb r0, r0
    cmpw r0, r28
    bne LC0514
    mr r12, r29
    mr r3, r30
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq LC0514
    addi r31, r31, 0x1
    LC0514:
    mr r3, r30
    bl fn_80013B60
    mr r30, r3
    LC0520:
    cmplwi r30, 0x0
    bne LC04e8
    lwz r0, 0x24(r1)
    mr r3, r31
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800C054C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    b LC05f8
    LC0568:
    lbz r4, 0xc(r3)
    lwz r0, 0x34(r30)
    extsb r4, r4
    cmpw r4, r0
    bne LC05ec
    lwz r12, 0x38(r30)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq LC05ec
    lis r3, lbl_8028D4F8@ha
    lwz r31, 0x30(r30)
    addi r3, r3, lbl_8028D4F8@l
    mr r4, r30
    bl fn_8000CAA0
    lis r5, lbl_80330708@ha
    lis r4, lbl_8026FC78@ha
    addi r4, r4, lbl_8026FC78@l
    stw r31, 0x30(r3)
    addi r3, r5, lbl_80330708@l
    addi r3, r3, 0xb4
    addi r4, r4, 0x11c
    bl fn_800BDBC8
    lwz r0, lbl_80367110(r0)
    clrrwi r0, r0, 1
    stw r0, lbl_80367110(r0)
    lwz r3, 0x30(r30)
    bl fn_80013B60
    stw r3, 0x30(r30)
    lwz r0, 0x30(r30)
    cmplwi r0, 0x0
    beq LC0604
    b LC060c
    LC05ec:
    lwz r3, 0x30(r30)
    bl fn_80013B60
    stw r3, 0x30(r30)
    LC05f8:
    lwz r3, 0x30(r30)
    cmplwi r3, 0x0
    bne LC0568
    LC0604:
    mr r3, r30
    bl fn_8000C188
    LC060c:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800C0624(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    li r3, 0x0
    bl fn_80013B60
    stw r3, 0x30(r31)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800C0658(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8028D4F8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8028D4F8@l
    bl fn_8000C0C0
    cmplwi r3, 0x0
    bne LC067c
    bl fn_801270A4
    LC067c:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800C068C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802EF4C8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802EF4C8@l
    stw r31, 0xc(r1)
    bl fn_8002846C
    bl fn_80127AC4
    lwz r4, lbl_80367110(r0)
    li r0, -0x891
    lis r3, lbl_80284E78@ha
    and r0, r4, r0
    stw r0, lbl_80367110(r0)
    addi r3, r3, lbl_80284E78@l
    bl fn_8000C0C0
    lwz r0, lbl_80367848(r0)
    mr r31, r3
    cmplwi r0, 0x0
    beq LC06e0
    stw r0, 0x4(r31)
    b LC06ec
    LC06e0:
    lis r3, lbl_80284E78@ha
    addi r3, r3, lbl_80284E78@l
    bl fn_8000BF00
    LC06ec:
    lwz r0, lbl_8036784C(r0)
    cmplwi r0, 0x0
    beq LC0710
    lis r3, lbl_80284AC8@ha
    mr r4, r31
    addi r3, r3, lbl_80284AC8@l
    bl fn_8000CAA0
    lwz r0, lbl_8036784C(r0)
    stw r0, 0x4(r3)
    LC0710:
    lis r3, lbl_80320040@ha
    addi r3, r3, lbl_80320040@l
    bl fn_800142D4
    bl fn_801270A4
    lis r5, lbl_8028D4F8@ha
    mr r4, r3
    addi r3, r5, lbl_8028D4F8@l
    bl fn_8000CAA0
    li r4, 0x0
    bl fn_8000C070
    bl fn_80018AE4
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800C0750(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80284E78@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_80284E78@l
    lwz r0, lbl_80367110(r0)
    ori r0, r0, 0x10
    stw r0, lbl_80367110(r0)
    bl fn_8000C0C0
    cmplwi r3, 0x0
    beq LC0784
    lwz r0, 0x4(r3)
    b LC0788
    LC0784:
    li r0, 0x0
    LC0788:
    cmplwi r3, 0x0
    stw r0, lbl_80367848(r0)
    bne LC07c4
    lis r3, lbl_8026FC78@ha
    addi r3, r3, lbl_8026FC78@l
    addi r3, r3, 0x138
    bl fn_8000BCA4
    lis r5, lbl_80284E78@ha
    mr r4, r3
    addi r3, r5, lbl_80284E78@l
    bl fn_8000CAA0
    lis r5, lbl_80284E30@ha
    mr r4, r3
    addi r3, r5, lbl_80284E30@l
    bl fn_8000CAF0
    LC07c4:
    lis r3, lbl_80284AC8@ha
    addi r3, r3, lbl_80284AC8@l
    bl fn_8000C0C0
    cmplwi r3, 0x0
    beq LC07e0
    lwz r0, 0x4(r3)
    b LC07e4
    LC07e0:
    li r0, 0x0
    LC07e4:
    lis r3, lbl_8026FC78@ha
    stw r0, lbl_8036784C(r0)
    addi r3, r3, lbl_8026FC78@l
    addi r3, r3, 0xe3
    bl fn_8000BD98
    lis r3, lbl_80320080@ha
    addi r3, r3, lbl_80320080@l
    bl fn_800142D4
    bl fn_80018AF4
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800C0818(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8028D4F8@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    addi r3, r4, lbl_8028D4F8@l
    bl fn_8000C0C0
    mr. r31, r3
    beq LC0894
    clrlwi. r0, r30, 24
    beq LC088c
    lis r4, lbl_80330708@ha
    lis r3, lbl_8026FC78@ha
    addi r5, r4, lbl_80330708@l
    addi r4, r3, lbl_8026FC78@l
    addi r3, r5, 0xb4
    addi r4, r4, 0x11c
    bl fn_800BDBC8
    lwz r0, lbl_80367110(r0)
    li r3, 0x0
    li r4, 0x0
    clrrwi r0, r0, 1
    stw r0, lbl_80367110(r0)
    bl fn_80089650
    li r3, 0x0
    li r4, 0x0
    bl fn_8008A290
    LC088c:
    mr r3, r31
    bl fn_8000C60C
    LC0894:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800C08AC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r4
    bl fn_8000D354
    mr. r31, r3
    beq LC090c
    lis r3, lbl_8028D4F8@ha
    mr r4, r30
    addi r3, r3, lbl_8028D4F8@l
    bl fn_8000CAA0
    lis r5, lbl_80330708@ha
    lis r4, lbl_8026FC78@ha
    addi r4, r4, lbl_8026FC78@l
    stw r31, 0x30(r3)
    addi r3, r5, lbl_80330708@l
    addi r3, r3, 0xb4
    addi r4, r4, 0x11c
    bl fn_800BDBC8
    lwz r0, lbl_80367110(r0)
    clrrwi r0, r0, 1
    stw r0, lbl_80367110(r0)
    LC090c:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800C0924(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80330708@ha
    lis r3, lbl_8026FC78@ha
    addi r5, r4, lbl_80330708@l
    stw r0, 0x14(r1)
    addi r4, r3, lbl_8026FC78@l
    addi r3, r5, 0xb4
    addi r4, r4, 0x11c
    bl fn_800BDBC8
    lwz r0, lbl_80367110(r0)
    li r3, 0x0
    li r4, 0x0
    clrrwi r0, r0, 1
    stw r0, lbl_80367110(r0)
    bl fn_80089650
    li r3, 0x0
    li r4, 0x0
    bl fn_8008A290
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
