/* game/monster_801B9818.s whole-unit conversion (wave-6 lane d50-w6c).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2176/2185/2189/2195 exemplars) transcribed verbatim from the DOL
   slice in written DOL order, prologue/epilogue/blr included - the scheduler
   never runs over asm-function bodies, so scheduling/register-allocation
   products match by construction. The 19 fns include head fn_801B9818, whose
   row-981/990 natural-C near-miss park (inline-helper spelling: inline
   boundary register homes, i/a decl order, cmpwi/cmplwi shape) never gets
   probed under this lever: the body is asm, transcribed once. The 33
   mtctr r12/bctrl sites are computed function-pointer (vtable) calls with no
   table payload and transcribe as written (wave-3d proof). The 8 small-data
   reloc loads spell the @l form verbatim on array externs (row 2198
   correction; incl. the lone lwzu lbl_80297E6C@l(r3) and 7 lwz lbl@l(rX)).
   The 39 dance/sdata2 reads (lbl_8036B2D0-B2E8, lbl_80368DC4) go
   named-external through the tree definitions in game/data_80368DB8.c /
   data_803699F8.s; the .sbss words (lbl_80368260-270, lbl_80367110,
   lbl_80367240) go named-external scalars with no definitions (row 2176).
   This TU emits no .sdata2/.sdata/.data of its own, shifts no pool, needs no
   home grant. The 66 far-global lis/addi pairs read lbl_8027C698 etc.
   named-external arrays owned by landed data/monster TUs.
*/

extern void fn_8000C070(...);
extern void fn_8000C188(...);
extern void fn_800152F8(...);
extern void fn_80019DF0(...);
extern void fn_80024398(...);
extern void fn_8002833C(...);
extern void fn_800381EC(...);
extern void fn_8003B2D0(...);
extern void fn_8003D13C(...);
extern void fn_80091DE0(...);
extern void fn_80093010(...);
extern void fn_800949A4(...);
extern void fn_800C3864(...);
extern void fn_800C39A4(...);
extern void fn_800C42D8(...);
extern void fn_800C96F8(...);
extern void fn_80105710(...);
extern void fn_80105814(...);
extern void fn_801058C4(...);
extern void fn_80105BC0(...);
extern void fn_801362C8(...);
extern void fn_80137EA0(...);
extern void fn_80138808(...);
extern void fn_8013893C(...);
extern void fn_8013AC54(...);
extern void fn_8013AD70(...);
extern void fn_8013B064(...);
extern void fn_8013BC10(...);
extern void fn_8013FCE0(...);
extern void fn_8013FDA0(...);
extern void fn_8013FF00(...);
extern void fn_8013FF94(...);
extern void fn_8014004C(...);
extern void fn_801400F4(...);
extern void fn_80140210(...);
extern void fn_80140234(...);
extern void fn_80140258(...);
extern void fn_8014027C(...);
extern void fn_801402A0(...);
extern void fn_801475FC(...);
extern void fn_8014D8DC(...);
extern void fn_801658DC(...);
extern void fn_80166D8C(...);
extern void fn_80167190(...);
extern void fn_801673D0(...);
extern void fn_8016758C(...);
extern void fn_801694AC(...);
extern void fn_801695BC(...);
extern void fn_80176888(...);
extern void fn_80179F8C(...);
extern void fn_8017AA48(...);
extern void fn_8017B908(...);
extern void fn_8017BB94(...);
extern void fn_8017BD58(...);
extern void fn_8017C3C8(...);
extern void fn_8017D604(...);
extern void fn_8017D6D8(...);
extern void fn_8018D900(...);
extern void fn_801BC71C(...);
extern void fn_801BEB24(...);
extern void fn_801BEDC4(...);
extern void fn_8022C518(...);
extern void strlen(...);

extern unsigned char lbl_8027C698[];
extern unsigned char lbl_8028459C[];
extern unsigned char lbl_802845E8[];
extern unsigned char lbl_8028FDB0[];
extern unsigned char lbl_8029186C[];
extern unsigned char lbl_80291988[];
extern unsigned char lbl_802919B0[];
extern unsigned char lbl_80291A0C[];
extern unsigned char lbl_80291A3C[];
extern unsigned char lbl_80292090[];
extern unsigned char lbl_802920E0[];
extern unsigned char lbl_80292178[];
extern unsigned char lbl_80292230[];
extern unsigned char lbl_80293C00[];
extern unsigned char lbl_80293C2C[];
extern unsigned char lbl_80293C58[];
extern unsigned char lbl_80293C84[];
extern unsigned char lbl_80295404[];
extern unsigned char lbl_80296194[];
extern unsigned char lbl_80297C08[];
extern unsigned char lbl_80297E6C[];
extern unsigned char lbl_80297E84[];
extern unsigned char lbl_80297ED4[];
extern unsigned char lbl_802B14E4[];
extern unsigned char lbl_802CA264[];
extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_803200AC[];
extern unsigned char lbl_80330708[];
extern unsigned char lbl_80330D68[];
extern int lbl_80367110;
extern int lbl_80367240;
extern char lbl_80368260;
extern int lbl_80368264;
extern char lbl_8036826C;
extern int lbl_80368270;
extern float lbl_80368DC4;
extern double lbl_8036B2D0;
extern float lbl_8036B2D8;
extern float lbl_8036B2DC;
extern float lbl_8036B2E0;
extern float lbl_8036B2E4;
extern double lbl_8036B2E8;

asm void fn_801B9818(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_8027C698@ha
    stw r0, 0x24(r1)
    addi r4, r4, lbl_8027C698@l
    stw r31, 0x1c(r1)
    mr r31, r3
    addi r3, r4, 0xdf
    addi r4, r4, 0xec
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    bl fn_8013BC10
    li r0, 0xe8
    mr r30, r3
    sth r0, 0xc(r3)
    li r4, 0x148
    li r3, 0x38
    li r0, 0x1
    sth r4, 0x8(r30)
    li r29, 0x0
    sth r3, 0xa(r30)
    stb r0, 0x24(r30)
    b LB98c4
    LB9878:
    mr r3, r30
    mr r4, r29
    lwz r12, 0x4(r30)
    lwz r12, 0x44(r12)
    mtctr r12
    bctrl
    lwz r12, 0x0(r3)
    mr r28, r3
    li r4, 0x2
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    mr r3, r28
    li r4, 0x3
    lwz r12, 0x0(r28)
    lwz r12, 0x58(r12)
    mtctr r12
    bctrl
    addi r29, r29, 0x1
    LB98c4:
    mr r3, r30
    mr r4, r29
    lwz r12, 0x4(r30)
    lwz r12, 0x44(r12)
    mtctr r12
    bctrl
    cmplwi r3, 0x0
    bne LB9878
    mr r3, r30
    mr r4, r31
    li r5, 0x0
    bl fn_80024398
    mr r3, r31
    li r4, 0x82
    li r5, 0x0
    bl fn_8013FF94
    lis r4, lbl_8027C698@ha
    mr r30, r3
    addi r3, r4, lbl_8027C698@l
    addi r3, r3, 0xf7
    bl strlen
    lis r4, lbl_8027C698@ha
    mr r5, r3
    addi r4, r4, lbl_8027C698@l
    addi r3, r30, 0x3c
    addi r4, r4, 0xf7
    bl fn_800C96F8
    mr r3, r31
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq LB9958
    lis r4, lbl_8027C698@ha
    addi r4, r4, lbl_8027C698@l
    addi r4, r4, 0xf8
    bl fn_801658DC
    LB9958:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801B9978(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    li r4, 0x108
    li r5, 0x0
    stw r0, 0x54(r1)
    stmw r27, 0x3c(r1)
    mr r28, r3
    lwz r31, 0x60(r3)
    bl fn_8013FF94
    mr r0, r3
    mr r3, r31
    mr r30, r0
    bl fn_8017B908
    mr r0, r3
    mr r3, r28
    mr r29, r0
    bl fn_8013FDA0
    mr r3, r31
    bl fn_8017B908
    cmplw r29, r3
    beq LB9a78
    mr r3, r31
    bl fn_8017B908
    lis r4, lbl_80330D68@ha
    mr r29, r3
    addi r0, r4, lbl_80330D68@l
    mr r3, r0
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    beq LB9a78
    cmplwi r29, 0x0
    beq LB9a6c
    mr r4, r31
    addi r3, r1, 0x14
    lwz r12, 0x0(r31)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    mr r3, r29
    stw r0, 0x1c(r1)
    bl fn_80105814
    lha r4, 0x1c(r1)
    lis r5, 0x4330
    lha r0, 0x1e(r1)
    lis r7, lbl_80330D68@ha
    xoris r6, r4, 0x8000
    mr r4, r3
    stw r6, 0x24(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_8036B2D0(r0)
    addi r3, r7, lbl_80330D68@l
    stw r5, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x2c(r1)
    fsubs f1, f0, f2
    stw r5, 0x28(r1)
    lfd f0, 0x28(r1)
    fsubs f2, f0, f2
    bl fn_80167190
    b LB9a78
    LB9a6c:
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_801673D0
    LB9a78:
    stw r29, 0x3c(r30)
    li r3, 0x0
    lwz r4, lbl_80367110(r0)
    rlwinm. r0, r4, 0, 27, 27
    beq LB9a98
    rlwinm. r0, r4, 0, 26, 26
    bne LB9a98
    li r3, 0x1
    LB9a98:
    clrlwi. r0, r3, 24
    bne LB9c7c
    lwz r3, lbl_80367240(r0)
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r4
    and r27, r4, r0
    rlwinm. r0, r27, 0, 23, 23
    beq LB9b08
    cmplwi r29, 0x0
    beq LB9b08
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    bne LB9b08
    lis r3, lbl_802EF4C8@ha
    lbz r0, 0x18(r29)
    addi r4, r3, lbl_802EF4C8@l
    lis r3, lbl_8027C698@ha
    addi r3, r3, lbl_8027C698@l
    stb r0, 0x14(r4)
    addi r3, r3, 0x10c
    li r4, 0x64
    bl fn_801475FC
    mr r3, r28
    bl fn_8000C188
    b LB9c7c
    LB9b08:
    rlwinm. r0, r27, 0, 20, 20
    beq LB9bbc
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    bne LB9bbc
    cmplwi r29, 0x0
    beq LB9bbc
    mr r4, r31
    addi r3, r1, 0x10
    lwz r12, 0x0(r31)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    lwz r0, 0x10(r1)
    mr r3, r29
    stw r0, 0x18(r1)
    bl fn_80105814
    lha r4, 0x18(r1)
    lis r6, 0x4330
    lha r0, 0x1a(r1)
    lis r7, lbl_80330D68@ha
    xoris r4, r4, 0x8000
    mr r5, r3
    stw r4, 0x2c(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_8036B2D0(r0)
    addi r3, r7, lbl_80330D68@l
    stw r6, 0x28(r1)
    mr r4, r28
    lfd f0, 0x28(r1)
    stw r0, 0x24(r1)
    fsubs f1, f0, f2
    stw r6, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f2, f0, f2
    bl fn_8016758C
    lis r3, lbl_80330D68@ha
    lwz r0, lbl_80368DC4(r0)
    addi r4, r3, lbl_80330D68@l
    lwz r3, 0x0(r4)
    or r0, r3, r0
    stw r0, 0x0(r4)
    b LB9c7c
    LB9bbc:
    andi. r0, r27, 0xa00
    beq LB9be8
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    beq LB9be8
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_801673D0
    b LB9c7c
    LB9be8:
    rlwinm. r0, r27, 0, 22, 22
    beq LB9c7c
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    bne LB9c7c
    lha r7, 0xc(r30)
    li r0, 0x260
    mr r3, r28
    mr r4, r30
    sth r0, 0xc(r1)
    addi r5, r1, 0xc
    li r6, 0x1
    sth r7, 0xe(r1)
    bl fn_80140258
    mr r3, r28
    li r4, 0x82
    li r5, 0x0
    bl fn_8013FF94
    mr r4, r3
    li r0, -0x3a
    lha r7, 0xa(r4)
    mr r3, r28
    addi r5, r1, 0x8
    li r6, 0x0
    sth r7, 0x8(r1)
    sth r0, 0xa(r1)
    bl fn_80140258
    lis r3, lbl_8027C698@ha
    li r4, 0x64
    addi r3, r3, lbl_8027C698@l
    addi r3, r3, 0x11c
    bl fn_801475FC
    mr r3, r28
    li r4, 0x11
    bl fn_8000C070
    LB9c7c:
    lmw r27, 0x3c(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_801B9C90(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r4, 0x108
    li r5, 0x0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    lwz r31, 0x60(r3)
    bl fn_8013FF94
    lha r0, 0xa(r3)
    mr r4, r3
    cmpwi r0, 0x148
    beq LB9cec
    lha r7, 0xc(r4)
    li r0, 0x148
    mr r3, r29
    addi r5, r1, 0xc
    sth r0, 0xc(r1)
    li r6, 0x0
    sth r7, 0xe(r1)
    bl fn_8014027C
    LB9cec:
    mr r3, r29
    li r4, 0x82
    li r5, 0x0
    bl fn_8013FF94
    lha r0, 0xc(r3)
    mr r30, r3
    cmpwi r0, 0x28
    bge LB9d30
    lha r5, 0xa(r30)
    li r0, 0x28
    mr r3, r29
    mr r4, r30
    sth r5, 0x8(r1)
    addi r5, r1, 0x8
    li r6, 0x0
    sth r0, 0xa(r1)
    bl fn_8014027C
    LB9d30:
    lis r4, lbl_8027C698@ha
    mr r3, r30
    addi r4, r4, lbl_8027C698@l
    addi r4, r4, 0x12c
    bl fn_801658DC
    mr r3, r29
    mr r4, r31
    bl fn_8013FF00
    mr r3, r29
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq LB9d78
    lis r4, lbl_8027C698@ha
    addi r4, r4, lbl_8027C698@l
    addi r4, r4, 0x142
    bl fn_801658DC
    LB9d78:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801B9D94(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r4, 0x100
    li r5, 0x0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    bl fn_8013FF94
    mr r0, r3
    mr r3, r29
    mr r4, r0
    addi r5, r1, 0xc
    lha r8, 0xc(r4)
    li r6, 0x0
    lha r7, 0x10(r4)
    lha r0, 0xa(r4)
    subf r7, r8, r7
    extsh r7, r7
    sth r0, 0xc(r1)
    neg r0, r7
    sth r0, 0xe(r1)
    bl fn_80140258
    lwz r30, 0x60(r29)
    mr r3, r30
    bl fn_8017BB94
    li r0, 0x1
    stb r0, 0x3c(r30)
    lha r0, 0xc(r30)
    cmpwi r0, 0x7c
    beq LB9e38
    lha r5, 0xa(r30)
    li r0, 0x7c
    mr r3, r29
    mr r4, r30
    sth r5, 0x8(r1)
    addi r5, r1, 0x8
    li r6, 0x0
    sth r0, 0xa(r1)
    bl fn_801402A0
    LB9e38:
    li r3, 0x4c
    bl fn_800C42D8
    mr. r31, r3
    beq LB9f18
    lis r4, lbl_8028FDB0@ha
    lis r5, lbl_80292230@ha
    addi r0, r4, lbl_8028FDB0@l
    li r12, 0x0
    stw r0, 0x0(r31)
    addi r7, r5, lbl_80292230@l
    li r6, -0x1
    li r5, 0x260
    stw r12, 0x4(r31)
    li r0, 0x7c
    li r11, 0x368
    li r10, 0x16e
    stw r7, 0x0(r31)
    li r9, 0x108
    li r8, 0xf2
    li r7, 0xff
    sth r6, 0x8(r31)
    li r6, 0x1e0
    lfs f0, lbl_8036B2D8(r0)
    lis r4, lbl_8029186C@ha
    sth r5, 0xa(r31)
    addi r5, r4, lbl_8029186C@l
    li r4, 0x14
    sth r0, 0xc(r31)
    li r0, 0x8
    sth r11, 0xe(r31)
    sth r10, 0x10(r31)
    sth r12, 0x12(r31)
    sth r12, 0x14(r31)
    sth r9, 0x16(r31)
    sth r8, 0x18(r31)
    sth r12, 0x1a(r31)
    sth r12, 0x1c(r31)
    stb r7, 0x1e(r31)
    stb r7, 0x1f(r31)
    stb r7, 0x20(r31)
    stb r7, 0x21(r31)
    sth r6, 0x22(r31)
    sth r12, 0x24(r31)
    stfs f0, 0x28(r31)
    stfs f0, 0x2c(r31)
    stfs f0, 0x30(r31)
    stw r12, 0x34(r31)
    stw r12, 0x38(r31)
    stw r5, 0x0(r31)
    stw r12, 0x3c(r31)
    sth r4, 0x40(r31)
    sth r0, 0x42(r31)
    lwz r12, 0x0(r3)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    LB9f18:
    li r3, 0x108
    li r0, 0x8
    sth r3, 0x8(r31)
    mr r3, r30
    sth r0, 0x24(r31)
    lwz r0, 0x34(r31)
    ori r0, r0, 0x10
    stw r0, 0x34(r31)
    bl fn_8017B908
    stw r3, 0x3c(r31)
    mr r3, r29
    mr r4, r31
    bl fn_801400F4
    li r3, 0x58
    bl fn_800C42D8
    mr. r31, r3
    beq LBa034
    lis r3, lbl_8028FDB0@ha
    lis r5, lbl_80292230@ha
    addi r0, r3, lbl_8028FDB0@l
    lis r4, lbl_80293C84@ha
    stw r0, 0x0(r31)
    li r11, 0x0
    lis r3, lbl_80293C2C@ha
    addi r5, r5, lbl_80292230@l
    stw r11, 0x4(r31)
    li r0, -0x1
    li r10, -0x3a
    li r9, 0x260
    stw r5, 0x0(r31)
    li r8, 0x3a
    li r7, 0xff
    li r6, 0x258
    sth r0, 0x8(r31)
    addi r5, r4, lbl_80293C84@l
    lfs f0, lbl_8036B2D8(r0)
    li r4, 0x1
    sth r11, 0xa(r31)
    addi r0, r3, lbl_80293C2C@l
    sth r10, 0xc(r31)
    sth r9, 0xe(r31)
    sth r11, 0x10(r31)
    sth r11, 0x12(r31)
    sth r11, 0x14(r31)
    sth r9, 0x16(r31)
    sth r8, 0x18(r31)
    sth r11, 0x1a(r31)
    sth r11, 0x1c(r31)
    stb r7, 0x1e(r31)
    stb r7, 0x1f(r31)
    stb r7, 0x20(r31)
    stb r7, 0x21(r31)
    sth r6, 0x22(r31)
    sth r11, 0x24(r31)
    stfs f0, 0x28(r31)
    stfs f0, 0x2c(r31)
    stfs f0, 0x30(r31)
    stw r11, 0x34(r31)
    stw r11, 0x38(r31)
    stw r5, 0x0(r31)
    stw r11, 0x3c(r31)
    stw r11, 0x40(r31)
    stw r11, 0x44(r31)
    stw r11, 0x40(r31)
    stw r11, 0x48(r31)
    stb r4, 0x4c(r31)
    sth r11, 0x4e(r31)
    sth r11, 0x50(r31)
    sth r11, 0x52(r31)
    sth r11, 0x54(r31)
    stw r0, 0x0(r31)
    LBa034:
    li r0, 0x82
    lis r3, lbl_8027C698@ha
    sth r0, 0x8(r31)
    addi r4, r3, lbl_8027C698@l
    li r6, 0x130
    li r5, 0x2
    lwz r7, 0x34(r31)
    li r0, 0x1
    mr r3, r31
    addi r4, r4, 0x12c
    ori r7, r7, 0x10
    stw r7, 0x34(r31)
    sth r6, 0x4e(r31)
    stb r5, 0x4c(r31)
    stw r0, 0x48(r31)
    bl fn_801658DC
    li r0, 0x8
    mr r3, r29
    sth r0, 0x24(r31)
    mr r4, r31
    bl fn_801400F4
    mr r3, r29
    mr r4, r30
    bl fn_8013FF00
    lis r3, lbl_8027C698@ha
    li r4, 0x64
    addi r3, r3, lbl_8027C698@l
    addi r3, r3, 0x156
    bl fn_801475FC
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801BA0C4(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    li r4, 0x82
    li r5, 0x0
    stw r0, 0x34(r1)
    stmw r26, 0x18(r1)
    mr r31, r3
    bl fn_8013FF94
    mr r0, r3
    mr r3, r31
    mr r28, r0
    li r4, 0x108
    li r5, 0x0
    bl fn_8013FF94
    mr r27, r3
    li r0, 0x260
    lha r7, 0xc(r27)
    mr r3, r31
    mr r4, r27
    addi r5, r1, 0xc
    sth r0, 0xc(r1)
    li r6, 0x0
    sth r7, 0xe(r1)
    bl fn_80140258
    lis r4, lbl_802EF4C8@ha
    lwz r3, 0x60(r31)
    lwz r30, lbl_802EF4C8@l(r4)
    bl fn_8017BD58
    cmplwi r3, 0x5
    blt LBa144
    li r29, 0x1
    b LBa1a4
    LBa144:
    lwz r4, 0x18c(r30)
    mr r3, r30
    lbz r29, 0x40(r4)
    bl fn_8017C3C8
    cmpw r29, r3
    bgt LBa164
    li r29, 0x1
    b LBa1a4
    LBa164:
    li r29, 0x1
    li r26, 0x0
    LBa16c:
    clrlwi r3, r26, 24
    bl fn_80019DF0
    lbz r0, 0x19(r3)
    cmplwi r0, 0x0
    beq LBa198
    mr r4, r30
    bl fn_801058C4
    clrlwi. r0, r3, 24
    beq LBa198
    li r29, 0x0
    b LBa1a4
    LBa198:
    addi r26, r26, 0x1
    cmpwi r26, 0x62
    blt LBa16c
    LBa1a4:
    clrlwi. r0, r29, 24
    beq LBa1e0
    lha r5, 0xa(r28)
    li r0, -0x3a
    mr r3, r31
    mr r4, r28
    sth r5, 0x8(r1)
    addi r5, r1, 0x8
    li r6, 0x0
    sth r0, 0xa(r1)
    bl fn_80140258
    mr r3, r31
    li r4, 0x11
    bl fn_8000C070
    b LBa1ec
    LBa1e0:
    lfs f0, lbl_8036B2D8(r0)
    stfs f0, 0x30(r28)
    stfs f0, 0x30(r27)
    LBa1ec:
    lmw r26, 0x18(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801BA200(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    li r4, 0x82
    li r5, 0x0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    mr r29, r3
    bl fn_8013FF94
    lfs f0, lbl_8036B2DC(r0)
    li r4, 0x108
    li r5, 0x0
    stfs f0, 0x30(r3)
    mr r3, r29
    bl fn_8013FF94
    lfs f0, lbl_8036B2DC(r0)
    li r4, 0x109
    li r5, 0x0
    stfs f0, 0x30(r3)
    mr r3, r29
    bl fn_8013FF94
    lis r3, lbl_802EF4C8@ha
    addi r3, r3, lbl_802EF4C8@l
    lbz r3, 0x14(r3)
    bl fn_80019DF0
    mr r0, r3
    lwz r3, 0x60(r29)
    mr r30, r0
    mr r5, r29
    mr r4, r30
    bl fn_8017AA48
    lis r4, lbl_802EF4C8@ha
    mr r3, r30
    lwz r30, lbl_802EF4C8@l(r4)
    bl fn_80105710
    mr. r31, r3
    beq LBa3cc
    mr r3, r30
    mr r4, r31
    bl fn_80091DE0
    extsb. r0, r3
    blt LBa2c8
    mr r3, r30
    mr r4, r31
    bl fn_80093010
    extsb r4, r3
    mr r3, r30
    bl fn_800949A4
    b LBa3cc
    LBa2c8:
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    bl fn_8014D8DC
    clrlwi. r0, r3, 24
    beq LBa318
    lis r3, lbl_803200AC@ha
    mr r4, r31
    addi r3, r3, lbl_803200AC@l
    bl fn_800C39A4
    cmpwi r3, 0x0
    blt LBa318
    lis r3, lbl_803200AC@ha
    mr r4, r31
    addi r3, r3, lbl_803200AC@l
    bl fn_800C39A4
    lis r5, lbl_803200AC@ha
    mr r4, r3
    addi r3, r5, lbl_803200AC@l
    bl fn_800C3864
    b LBa3cc
    LBa318:
    addi r0, r1, 0x10
    li r3, 0x1
    stw r0, 0x8(r1)
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    li r8, 0x1
    li r9, 0x0
    li r10, 0x0
    bl fn_800152F8
    li r29, 0x1
    LBa348:
    clrlwi. r3, r29, 24
    beq LBa368
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r30, r0, r4
    b LBa36c
    LBa368:
    li r30, 0x0
    LBa36c:
    lwz r0, 0x188(r30)
    cmplwi r0, 0x0
    beq LBa3c0
    lwz r4, 0x190(r30)
    addi r3, r1, 0x10
    lbz r0, 0x8(r4)
    lbzx r0, r3, r0
    cmplwi r0, 0x0
    beq LBa3c0
    mr r3, r30
    mr r4, r31
    bl fn_80091DE0
    extsb. r0, r3
    blt LBa3c0
    mr r3, r30
    mr r4, r31
    bl fn_80093010
    extsb r4, r3
    mr r3, r30
    bl fn_800949A4
    b LBa3cc
    LBa3c0:
    addi r29, r29, 0x1
    cmpwi r29, 0x9f
    ble LBa348
    LBa3cc:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801BA3E8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r4, 0x108
    li r5, 0x0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    bl fn_8013FF94
    lis r4, lbl_802EF4C8@ha
    addi r4, r4, lbl_802EF4C8@l
    lbz r0, 0x8(r4)
    mr r4, r3
    cmpwi r0, 0x81
    beq LBa430
    bge LBa468
    cmpwi r0, 0x80
    bge LBa43c
    b LBa468
    LBa430:
    mr r3, r31
    bl fn_8000C188
    b LBa468
    LBa43c:
    lha r7, 0xc(r4)
    li r0, 0x260
    mr r3, r31
    addi r5, r1, 0x8
    sth r0, 0x8(r1)
    li r6, 0x0
    sth r7, 0xa(r1)
    bl fn_80140258
    mr r3, r31
    li r4, 0x13
    bl fn_8000C070
    LBa468:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801BA47C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    li r3, 0x4c
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    bl fn_800C42D8
    mr. r31, r3
    beq LBa57c
    lis r4, lbl_8028FDB0@ha
    lis r5, lbl_80292230@ha
    addi r0, r4, lbl_8028FDB0@l
    li r12, 0x0
    stw r0, 0x0(r31)
    addi r7, r5, lbl_80292230@l
    li r6, -0x1
    li r5, 0x260
    stw r12, 0x4(r31)
    li r0, 0x7c
    li r11, 0x368
    li r10, 0x16e
    stw r7, 0x0(r31)
    li r9, 0x108
    li r8, 0xf2
    li r7, 0xff
    sth r6, 0x8(r31)
    li r6, 0x1e0
    lfs f0, lbl_8036B2D8(r0)
    lis r4, lbl_8029186C@ha
    sth r5, 0xa(r31)
    addi r5, r4, lbl_8029186C@l
    li r4, 0x14
    sth r0, 0xc(r31)
    li r0, 0x8
    sth r11, 0xe(r31)
    sth r10, 0x10(r31)
    sth r12, 0x12(r31)
    sth r12, 0x14(r31)
    sth r9, 0x16(r31)
    sth r8, 0x18(r31)
    sth r12, 0x1a(r31)
    sth r12, 0x1c(r31)
    stb r7, 0x1e(r31)
    stb r7, 0x1f(r31)
    stb r7, 0x20(r31)
    stb r7, 0x21(r31)
    sth r6, 0x22(r31)
    sth r12, 0x24(r31)
    stfs f0, 0x28(r31)
    stfs f0, 0x2c(r31)
    stfs f0, 0x30(r31)
    stw r12, 0x34(r31)
    stw r12, 0x38(r31)
    stw r5, 0x0(r31)
    stw r12, 0x3c(r31)
    sth r4, 0x40(r31)
    sth r0, 0x42(r31)
    lwz r12, 0x0(r3)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    LBa57c:
    lis r3, lbl_802EF4C8@ha
    addi r3, r3, lbl_802EF4C8@l
    lbz r3, 0x14(r3)
    bl fn_80019DF0
    li r4, 0x108
    li r0, 0x8
    sth r4, 0x8(r31)
    mr r4, r31
    sth r0, 0x24(r31)
    lwz r0, 0x34(r31)
    ori r0, r0, 0x10
    stw r0, 0x34(r31)
    stw r3, 0x3c(r31)
    mr r3, r30
    bl fn_801400F4
    lha r7, 0xc(r31)
    li r0, 0x148
    mr r3, r30
    mr r4, r31
    sth r0, 0x8(r1)
    addi r5, r1, 0x8
    li r6, 0x0
    sth r7, 0xa(r1)
    bl fn_8014027C
    lis r3, lbl_8027C698@ha
    addi r4, r3, lbl_8027C698@l
    addi r3, r4, 0x16e
    addi r4, r4, 0xec
    bl fn_8013BC10
    li r0, 0xe8
    mr r31, r3
    sth r0, 0xc(r3)
    li r4, 0x148
    li r3, 0x38
    li r0, 0x1
    sth r4, 0x8(r31)
    li r29, 0x0
    sth r3, 0xa(r31)
    stb r0, 0x24(r31)
    b LBa668
    LBa61c:
    mr r3, r31
    mr r4, r29
    lwz r12, 0x4(r31)
    lwz r12, 0x44(r12)
    mtctr r12
    bctrl
    lwz r12, 0x0(r3)
    mr r28, r3
    li r4, 0x2
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    mr r3, r28
    li r4, 0x3
    lwz r12, 0x0(r28)
    lwz r12, 0x58(r12)
    mtctr r12
    bctrl
    addi r29, r29, 0x1
    LBa668:
    mr r3, r31
    mr r4, r29
    lwz r12, 0x4(r31)
    lwz r12, 0x44(r12)
    mtctr r12
    bctrl
    cmplwi r3, 0x0
    bne LBa61c
    mr r3, r31
    mr r4, r30
    li r5, 0x0
    bl fn_80024398
    mr r3, r30
    li r4, 0x82
    li r5, 0x0
    bl fn_8013FF94
    lis r4, lbl_8027C698@ha
    mr r31, r3
    addi r3, r4, lbl_8027C698@l
    addi r3, r3, 0xf7
    bl strlen
    lis r4, lbl_8027C698@ha
    mr r5, r3
    addi r4, r4, lbl_8027C698@l
    addi r3, r31, 0x3c
    addi r4, r4, 0xf7
    bl fn_800C96F8
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq LBa6fc
    lis r4, lbl_8027C698@ha
    addi r4, r4, lbl_8027C698@l
    addi r4, r4, 0xf8
    bl fn_801658DC
    LBa6fc:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801BA71C(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    lis r4, lbl_802EF4C8@ha
    stw r0, 0x64(r1)
    stw r31, 0x5c(r1)
    mr r31, r3
    stw r30, 0x58(r1)
    stw r29, 0x54(r1)
    stw r28, 0x50(r1)
    lwz r3, 0x68(r3)
    lwz r30, lbl_802EF4C8@l(r4)
    bl fn_801362C8
    mr r0, r3
    mr r3, r31
    mr r29, r0
    bl fn_8013FDA0
    lwz r3, 0x68(r31)
    bl fn_801362C8
    cmplw r29, r3
    beq LBa818
    lwz r3, 0x68(r31)
    bl fn_801362C8
    lis r4, lbl_80330D68@ha
    mr r29, r3
    addi r0, r4, lbl_80330D68@l
    mr r3, r0
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    beq LBa818
    cmplwi r29, 0x0
    beq LBa80c
    lwz r4, 0x68(r31)
    addi r3, r1, 0x28
    lwz r12, 0x0(r4)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    lwz r0, 0x28(r1)
    mr r3, r29
    stw r0, 0x38(r1)
    bl fn_80105814
    lha r4, 0x38(r1)
    lis r5, 0x4330
    lha r0, 0x3a(r1)
    lis r7, lbl_80330D68@ha
    xoris r6, r4, 0x8000
    mr r4, r3
    stw r6, 0x44(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_8036B2D0(r0)
    addi r3, r7, lbl_80330D68@l
    stw r5, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r0, 0x4c(r1)
    fsubs f1, f0, f2
    stw r5, 0x48(r1)
    lfd f0, 0x48(r1)
    fsubs f2, f0, f2
    bl fn_80167190
    b LBa818
    LBa80c:
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_801673D0
    LBa818:
    lwz r4, lbl_80367110(r0)
    li r3, 0x0
    rlwinm. r0, r4, 0, 27, 27
    beq LBa834
    rlwinm. r0, r4, 0, 26, 26
    bne LBa834
    li r3, 0x1
    LBa834:
    clrlwi. r0, r3, 24
    bne LBac20
    lwz r4, lbl_80367240(r0)
    lwz r3, 0x6c(r31)
    lwz r5, 0x4(r4)
    lwz r0, 0x8(r4)
    xor r0, r0, r5
    stw r29, 0x3c(r3)
    and r28, r5, r0
    rlwinm. r0, r28, 0, 23, 23
    beq LBaa08
    cmplwi r29, 0x0
    beq LBaa08
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    bne LBaa08
    lwz r4, 0x18c(r30)
    mr r3, r30
    lbz r28, 0x40(r4)
    bl fn_8017C3C8
    lbz r4, 0x18(r29)
    subf r28, r3, r28
    addi r3, r30, 0x1bc
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq LBa914
    lwz r4, 0x68(r31)
    addi r3, r1, 0x24
    lwz r12, 0x0(r4)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    lwz r0, 0x24(r1)
    lis r5, 0x4330
    lis r3, lbl_8027C698@ha
    stw r5, 0x48(r1)
    addi r3, r3, lbl_8027C698@l
    lfd f2, lbl_8036B2D0(r0)
    stw r0, 0x34(r1)
    mr r4, r31
    addi r3, r3, 0x17a
    lha r6, 0x34(r1)
    lha r0, 0x36(r1)
    xoris r6, r6, 0x8000
    stw r5, 0x40(r1)
    xoris r0, r0, 0x8000
    stw r6, 0x4c(r1)
    stw r0, 0x44(r1)
    lfd f1, 0x48(r1)
    lfd f0, 0x40(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_80176888
    b LBac20
    LBa914:
    lbz r0, 0x1a(r29)
    cmpw r28, r0
    bge LBa990
    lwz r4, 0x68(r31)
    addi r3, r1, 0x20
    lwz r12, 0x0(r4)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    lwz r0, 0x20(r1)
    lis r5, 0x4330
    lis r3, lbl_8027C698@ha
    stw r5, 0x48(r1)
    addi r3, r3, lbl_8027C698@l
    lfd f2, lbl_8036B2D0(r0)
    stw r0, 0x30(r1)
    mr r4, r31
    addi r3, r3, 0x18c
    lha r6, 0x30(r1)
    lha r0, 0x32(r1)
    xoris r6, r6, 0x8000
    stw r5, 0x40(r1)
    xoris r0, r0, 0x8000
    stw r6, 0x4c(r1)
    stw r0, 0x44(r1)
    lfd f1, 0x48(r1)
    lfd f0, 0x40(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_80176888
    b LBac20
    LBa990:
    lis r3, lbl_802EF4C8@ha
    lbz r4, 0x18(r29)
    addi r3, r3, lbl_802EF4C8@l
    li r0, 0x260
    stb r4, 0x14(r3)
    mr r3, r31
    addi r5, r1, 0x1c
    li r6, 0x0
    lwz r4, 0x68(r31)
    lha r7, 0xc(r4)
    sth r0, 0x1c(r1)
    sth r7, 0x1e(r1)
    bl fn_80140258
    lwz r4, 0x6c(r31)
    li r0, 0x260
    mr r3, r31
    addi r5, r1, 0x18
    lha r7, 0xc(r4)
    li r6, 0x0
    sth r0, 0x18(r1)
    sth r7, 0x1a(r1)
    bl fn_80140258
    lis r3, lbl_8027C698@ha
    li r4, 0x64
    addi r3, r3, lbl_8027C698@l
    addi r3, r3, 0x10c
    bl fn_801475FC
    mr r3, r31
    bl fn_8000C188
    b LBac20
    LBaa08:
    rlwinm. r0, r28, 0, 20, 20
    beq LBaabc
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    bne LBaabc
    cmplwi r29, 0x0
    beq LBaabc
    lwz r4, 0x68(r31)
    addi r3, r1, 0x14
    lwz r12, 0x0(r4)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    mr r3, r29
    stw r0, 0x2c(r1)
    bl fn_80105814
    lha r4, 0x2c(r1)
    lis r6, 0x4330
    lha r0, 0x2e(r1)
    lis r7, lbl_80330D68@ha
    xoris r4, r4, 0x8000
    mr r5, r3
    stw r4, 0x4c(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_8036B2D0(r0)
    addi r3, r7, lbl_80330D68@l
    stw r6, 0x48(r1)
    mr r4, r31
    lfd f0, 0x48(r1)
    stw r0, 0x44(r1)
    fsubs f1, f0, f2
    stw r6, 0x40(r1)
    lfd f0, 0x40(r1)
    fsubs f2, f0, f2
    bl fn_8016758C
    lis r3, lbl_80330D68@ha
    lwz r0, lbl_80368DC4(r0)
    addi r4, r3, lbl_80330D68@l
    lwz r3, 0x0(r4)
    or r0, r3, r0
    stw r0, 0x0(r4)
    b LBac20
    LBaabc:
    andi. r0, r28, 0xa00
    beq LBaae8
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    beq LBaae8
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_801673D0
    b LBac20
    LBaae8:
    rlwinm. r0, r28, 0, 22, 22
    beq LBac20
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    bne LBac20
    lwz r4, 0x68(r31)
    li r0, 0x260
    mr r3, r31
    addi r5, r1, 0x10
    lha r7, 0xc(r4)
    li r6, 0x1
    sth r0, 0x10(r1)
    sth r7, 0x12(r1)
    bl fn_80140258
    lwz r3, 0x68(r31)
    cmplwi r3, 0x0
    beq LBab68
    lwz r4, 0x4(r3)
    subic. r0, r4, 0x1
    stw r0, 0x4(r3)
    bne LBab60
    cmplwi r3, 0x0
    beq LBab60
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    LBab60:
    li r0, 0x0
    stw r0, 0x68(r31)
    LBab68:
    lwz r4, 0x6c(r31)
    li r0, 0x260
    mr r3, r31
    addi r5, r1, 0xc
    lha r7, 0xc(r4)
    li r6, 0x0
    sth r0, 0xc(r1)
    sth r7, 0xe(r1)
    bl fn_80140258
    lwz r3, 0x6c(r31)
    cmplwi r3, 0x0
    beq LBabcc
    lwz r4, 0x4(r3)
    subic. r0, r4, 0x1
    stw r0, 0x4(r3)
    bne LBabc4
    cmplwi r3, 0x0
    beq LBabc4
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    LBabc4:
    li r0, 0x0
    stw r0, 0x6c(r31)
    LBabcc:
    mr r3, r31
    li r4, 0x82
    li r5, 0x0
    bl fn_8013FF94
    mr r4, r3
    li r0, -0x3a
    lha r7, 0xa(r4)
    mr r3, r31
    addi r5, r1, 0x8
    li r6, 0x0
    sth r7, 0x8(r1)
    sth r0, 0xa(r1)
    bl fn_80140258
    lis r3, lbl_8027C698@ha
    li r4, 0x64
    addi r3, r3, lbl_8027C698@l
    addi r3, r3, 0x11c
    bl fn_801475FC
    mr r3, r31
    li r4, 0x11
    bl fn_8000C070
    LBac20:
    lwz r0, 0x64(r1)
    lwz r31, 0x5c(r1)
    lwz r30, 0x58(r1)
    lwz r29, 0x54(r1)
    lwz r28, 0x50(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_801BAC40(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    li r4, 0x107
    li r5, 0x0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r3
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    bl fn_8013FF94
    mr. r30, r3
    bne LBac80
    lwz r30, 0x68(r31)
    mr r3, r31
    mr r4, r30
    bl fn_801400F4
    LBac80:
    lha r0, 0xa(r30)
    cmpwi r0, 0x148
    beq LBacb0
    lha r7, 0xc(r30)
    li r0, 0x148
    mr r3, r31
    mr r4, r30
    sth r0, 0x10(r1)
    addi r5, r1, 0x10
    li r6, 0x0
    sth r7, 0x12(r1)
    bl fn_8014027C
    LBacb0:
    mr r3, r31
    li r4, 0x109
    li r5, 0x0
    bl fn_8013FF94
    mr. r29, r3
    bne LBacd8
    lwz r29, 0x6c(r31)
    mr r3, r31
    mr r4, r29
    bl fn_801400F4
    LBacd8:
    lha r0, 0xa(r29)
    cmpwi r0, 0x14c
    beq LBad08
    lha r7, 0xc(r29)
    li r0, 0x14c
    mr r3, r31
    mr r4, r29
    sth r0, 0xc(r1)
    addi r5, r1, 0xc
    li r6, 0x0
    sth r7, 0xe(r1)
    bl fn_8014027C
    LBad08:
    mr r3, r31
    li r4, 0x82
    li r5, 0x0
    bl fn_8013FF94
    lha r0, 0xc(r3)
    mr r29, r3
    cmpwi r0, 0x28
    beq LBad4c
    lha r5, 0xa(r29)
    li r0, 0x28
    mr r3, r31
    mr r4, r29
    sth r5, 0x8(r1)
    addi r5, r1, 0x8
    li r6, 0x0
    sth r0, 0xa(r1)
    bl fn_8014027C
    LBad4c:
    lis r4, lbl_8027C698@ha
    mr r3, r29
    addi r4, r4, lbl_8027C698@l
    addi r4, r4, 0x12c
    bl fn_801658DC
    mr r3, r31
    mr r4, r30
    bl fn_8013FF00
    mr r3, r31
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq LBad94
    lis r4, lbl_8027C698@ha
    addi r4, r4, lbl_8027C698@l
    addi r4, r4, 0x142
    bl fn_801658DC
    LBad94:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801BADB0(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    li r4, 0x100
    li r5, 0x0
    stw r0, 0x84(r1)
    stmw r23, 0x5c(r1)
    mr r30, r3
    bl fn_8013FF94
    mr r0, r3
    mr r3, r30
    mr r4, r0
    addi r5, r1, 0x18
    lha r8, 0xc(r4)
    li r6, 0x0
    lha r7, 0x10(r4)
    lha r0, 0xa(r4)
    subf r7, r8, r7
    extsh r7, r7
    sth r0, 0x18(r1)
    neg r0, r7
    sth r0, 0x1a(r1)
    bl fn_80140258
    lwz r23, 0x60(r30)
    mr r3, r23
    bl fn_8017BB94
    li r0, 0x0
    stb r0, 0x3c(r23)
    lha r0, 0xc(r23)
    cmpwi r0, 0x7c
    beq LBae4c
    lha r5, 0xa(r23)
    li r0, 0x7c
    mr r3, r30
    mr r4, r23
    sth r5, 0x14(r1)
    addi r5, r1, 0x14
    li r6, 0x0
    sth r0, 0x16(r1)
    bl fn_801402A0
    LBae4c:
    lis r4, lbl_802EF4C8@ha
    li r3, 0xd0
    lwz r31, lbl_802EF4C8@l(r4)
    bl fn_800C42D8
    mr. r0, r3
    beq LBae7c
    li r4, 0x260
    li r5, 0x68
    li r6, 0xe2
    li r7, 0x1e0
    bl fn_801BEB24
    mr r0, r3
    LBae7c:
    stw r0, 0x68(r30)
    lwz r4, 0x68(r30)
    cmplwi r4, 0x0
    beq LBae98
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    LBae98:
    lwz r4, 0x68(r30)
    li r5, 0x107
    li r0, 0x8
    lis r3, lbl_80297E6C@ha
    sth r5, 0x8(r4)
    li r25, 0x0
    lwz r4, 0x68(r30)
    stw r31, 0x38(r1)
    sth r0, 0x24(r4)
    lwz r4, 0x68(r30)
    stw r31, 0x48(r1)
    lwz r0, 0x34(r4)
    ori r0, r0, 0x10
    stw r0, 0x34(r4)
    lwz r4, 0x68(r30)
    stw r31, 0xcc(r4)
    lwzu r26, lbl_80297E6C@l(r3)
    lwz r24, 0x68(r30)
    lwz r27, 0x4(r3)
    lwz r28, 0x8(r3)
    addi r23, r24, 0x6c
    stw r26, 0x2c(r1)
    stw r27, 0x30(r1)
    stw r28, 0x34(r1)
    stw r26, 0x3c(r1)
    stw r27, 0x40(r1)
    stw r28, 0x44(r1)
    LBaf04:
    clrlwi r3, r25, 24
    bl fn_80019DF0
    stw r26, 0x1c(r1)
    mr r29, r3
    mr r4, r31
    addi r12, r1, 0x1c
    stw r27, 0x20(r1)
    stw r28, 0x24(r1)
    stw r31, 0x28(r1)
    bl fn_8022C518
    nop
    clrlwi. r0, r3, 24
    beq LBaf54
    stw r29, 0x10(r1)
    addi r3, r1, 0x8
    addi r4, r24, 0x68
    addi r5, r1, 0xc
    stw r23, 0xc(r1)
    addi r6, r1, 0x10
    bl fn_8013FCE0
    LBaf54:
    addi r25, r25, 0x1
    cmpwi r25, 0x62
    blt LBaf04
    lwz r4, 0x68(r30)
    mr r3, r30
    bl fn_801400F4
    li r3, 0x44
    bl fn_800C42D8
    mr. r24, r3
    beq LBb03c
    lis r4, lbl_8028FDB0@ha
    lis r5, lbl_80292230@ha
    addi r0, r4, lbl_8028FDB0@l
    li r12, 0x0
    stw r0, 0x0(r24)
    addi r6, r5, lbl_80292230@l
    li r5, -0x1
    li r0, 0x260
    stw r12, 0x4(r24)
    li r11, 0x14e
    li r10, 0x349
    li r9, 0x195
    stw r6, 0x0(r24)
    li r8, 0xe9
    li r7, 0x47
    li r6, 0xff
    sth r5, 0x8(r24)
    li r5, 0x1f4
    lfs f0, lbl_8036B2D8(r0)
    lis r4, lbl_80296194@ha
    sth r0, 0xa(r24)
    addi r0, r4, lbl_80296194@l
    sth r11, 0xc(r24)
    sth r10, 0xe(r24)
    sth r9, 0x10(r24)
    sth r12, 0x12(r24)
    sth r12, 0x14(r24)
    sth r8, 0x16(r24)
    sth r7, 0x18(r24)
    sth r12, 0x1a(r24)
    sth r12, 0x1c(r24)
    stb r6, 0x1e(r24)
    stb r6, 0x1f(r24)
    stb r6, 0x20(r24)
    stb r6, 0x21(r24)
    sth r5, 0x22(r24)
    sth r12, 0x24(r24)
    stfs f0, 0x28(r24)
    stfs f0, 0x2c(r24)
    stfs f0, 0x30(r24)
    stw r12, 0x34(r24)
    stw r12, 0x38(r24)
    stw r0, 0x0(r24)
    stw r12, 0x3c(r24)
    lwz r12, 0x0(r3)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    LBb03c:
    stw r24, 0x6c(r30)
    lwz r4, 0x6c(r30)
    cmplwi r4, 0x0
    beq LBb058
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    LBb058:
    lwz r4, 0x6c(r30)
    li r5, 0x109
    li r0, 0x8
    mr r3, r30
    sth r5, 0x8(r4)
    lwz r4, 0x6c(r30)
    sth r0, 0x24(r4)
    lwz r4, 0x6c(r30)
    lwz r0, 0x34(r4)
    ori r0, r0, 0x10
    stw r0, 0x34(r4)
    lwz r4, 0x6c(r30)
    bl fn_801400F4
    li r3, 0x58
    bl fn_800C42D8
    mr. r31, r3
    beq LBb174
    lis r3, lbl_8028FDB0@ha
    lis r5, lbl_80292230@ha
    addi r0, r3, lbl_8028FDB0@l
    lis r4, lbl_80293C84@ha
    stw r0, 0x0(r31)
    li r11, 0x0
    lis r3, lbl_80293C2C@ha
    addi r5, r5, lbl_80292230@l
    stw r11, 0x4(r31)
    li r0, -0x1
    li r10, -0x3a
    li r9, 0x260
    stw r5, 0x0(r31)
    li r8, 0x3a
    li r7, 0xff
    li r6, 0x258
    sth r0, 0x8(r31)
    addi r5, r4, lbl_80293C84@l
    lfs f0, lbl_8036B2D8(r0)
    li r4, 0x1
    sth r11, 0xa(r31)
    addi r0, r3, lbl_80293C2C@l
    sth r10, 0xc(r31)
    sth r9, 0xe(r31)
    sth r11, 0x10(r31)
    sth r11, 0x12(r31)
    sth r11, 0x14(r31)
    sth r9, 0x16(r31)
    sth r8, 0x18(r31)
    sth r11, 0x1a(r31)
    sth r11, 0x1c(r31)
    stb r7, 0x1e(r31)
    stb r7, 0x1f(r31)
    stb r7, 0x20(r31)
    stb r7, 0x21(r31)
    sth r6, 0x22(r31)
    sth r11, 0x24(r31)
    stfs f0, 0x28(r31)
    stfs f0, 0x2c(r31)
    stfs f0, 0x30(r31)
    stw r11, 0x34(r31)
    stw r11, 0x38(r31)
    stw r5, 0x0(r31)
    stw r11, 0x3c(r31)
    stw r11, 0x40(r31)
    stw r11, 0x44(r31)
    stw r11, 0x40(r31)
    stw r11, 0x48(r31)
    stb r4, 0x4c(r31)
    sth r11, 0x4e(r31)
    sth r11, 0x50(r31)
    sth r11, 0x52(r31)
    sth r11, 0x54(r31)
    stw r0, 0x0(r31)
    LBb174:
    li r0, 0x82
    lis r3, lbl_8027C698@ha
    sth r0, 0x8(r31)
    addi r4, r3, lbl_8027C698@l
    li r6, 0x130
    li r5, 0x1
    lwz r7, 0x34(r31)
    li r0, 0x2
    mr r3, r31
    addi r4, r4, 0x12c
    ori r7, r7, 0x10
    stw r7, 0x34(r31)
    sth r6, 0x4e(r31)
    stw r5, 0x48(r31)
    stb r0, 0x4c(r31)
    bl fn_801658DC
    li r0, 0x8
    mr r3, r30
    sth r0, 0x24(r31)
    mr r4, r31
    bl fn_801400F4
    lwz r4, 0x68(r30)
    mr r3, r30
    bl fn_8013FF00
    lis r3, lbl_8027C698@ha
    li r4, 0x64
    addi r3, r3, lbl_8027C698@l
    addi r3, r3, 0x156
    bl fn_801475FC
    lmw r23, 0x5c(r1)
    lwz r0, 0x84(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}

asm void fn_801BB1FC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r4, 0x100
    li r5, 0x0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    stw r30, 0x18(r1)
    bl fn_8013FF94
    mr. r30, r3
    bne LBb238
    lwz r30, 0x48(r31)
    mr r3, r31
    mr r4, r30
    bl fn_801400F4
    LBb238:
    lha r0, 0xc(r30)
    cmpwi r0, 0x10
    beq LBb268
    lha r5, 0xa(r30)
    li r0, 0x10
    mr r3, r31
    mr r4, r30
    sth r5, 0xc(r1)
    addi r5, r1, 0xc
    li r6, 0x0
    sth r0, 0xe(r1)
    bl fn_8014027C
    LBb268:
    li r0, 0x0
    lfs f0, lbl_8036B2E4(r0)
    stb r0, 0x4d(r30)
    stfs f0, 0x30(r30)
    lwz r4, 0x60(r31)
    stb r0, 0x3c(r4)
    lha r0, 0xc(r4)
    cmpwi r0, 0x94
    beq LBb2ac
    lha r5, 0xa(r4)
    li r0, 0x94
    mr r3, r31
    li r6, 0x0
    sth r5, 0x8(r1)
    addi r5, r1, 0x8
    sth r0, 0xa(r1)
    bl fn_801402A0
    LBb2ac:
    lbz r0, lbl_80368260(r0)
    extsb. r0, r0
    bne LBb2e4
    lis r3, lbl_8028459C@ha
    lis r4, lbl_80292090@ha
    addi r0, r3, lbl_8028459C@l
    lis r3, lbl_80297ED4@ha
    stw r0, lbl_80368264(r0)
    addi r4, r4, lbl_80292090@l
    li r0, 0x1
    addi r3, r3, lbl_80297ED4@l
    stw r4, lbl_80368264(r0)
    stw r3, lbl_80368264(r0)
    stb r0, lbl_80368260(r0)
    LBb2e4:
    lbz r0, lbl_8036826C(r0)
    extsb. r0, r0
    bne LBb304
    lis r3, lbl_80297E84@ha
    li r0, 0x1
    addi r3, r3, lbl_80297E84@l
    stb r0, lbl_8036826C(r0)
    stw r3, lbl_80368270(r0)
    LBb304:
    li r3, 0x20
    bl fn_800C42D8
    cmplwi r3, 0x0
    beq LBb384
    lis r4, lbl_802845E8@ha
    lis r5, lbl_80297C08@ha
    addi r0, r4, lbl_802845E8@l
    lis r4, lbl_802920E0@ha
    stw r0, 0x4(r3)
    addi r5, r5, lbl_80297C08@l
    addi r0, r4, lbl_802920E0@l
    li r9, 0x0
    stw r5, 0x0(r3)
    li r8, 0x80
    li r7, 0x2
    li r6, 0xc
    stw r0, 0x4(r3)
    li r5, 0x10
    lfs f0, lbl_8036B2E0(r0)
    li r4, 0x20
    sth r9, 0x8(r3)
    li r0, 0x4
    sth r9, 0xa(r3)
    sth r8, 0xc(r3)
    sth r9, 0xe(r3)
    sth r7, 0x10(r3)
    sth r6, 0x12(r3)
    sth r5, 0x14(r3)
    sth r9, 0x16(r3)
    stfs f0, 0x18(r3)
    sth r4, 0x1c(r3)
    sth r0, 0x1e(r3)
    LBb384:
    li r4, 0x78
    li r0, 0x181
    sth r4, 0xc(r3)
    li r5, 0xb4
    li r6, 0x1c
    lfs f0, lbl_8036B2E8(r0)
    sth r0, 0x8(r3)
    li r0, 0x4
    mr r4, r31
    sth r5, 0xa(r3)
    li r5, 0x0
    sth r6, 0x14(r3)
    stfs f0, 0x18(r3)
    sth r0, 0x1e(r3)
    bl fn_80024398
    mr r3, r31
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq LBb3e8
    lis r4, lbl_8027C698@ha
    addi r4, r4, lbl_8027C698@l
    addi r4, r4, 0x142
    bl fn_801658DC
    LBb3e8:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801BB400(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    mr r30, r3
    stw r29, 0x24(r1)
    lwz r3, 0x48(r3)
    bl fn_8013AC54
    mr r0, r3
    mr r3, r30
    mr r31, r0
    bl fn_8013FDA0
    lwz r3, 0x48(r30)
    bl fn_8013AC54
    cmplw r31, r3
    beq LBb490
    lwz r3, 0x48(r30)
    bl fn_8013AC54
    lwz r4, 0x64(r30)
    mr r31, r3
    stw r31, 0x3c(r4)
    lwz r29, 0x60(r30)
    stw r31, 0x4c(r29)
    mr r3, r29
    bl fn_8017BB94
    mr r3, r31
    bl fn_8017C3C8
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0x14(r1)
    lfd f1, lbl_8036B2D0(r0)
    stw r0, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f0, f0, f1
    stfs f0, 0x50(r29)
    LBb490:
    lwz r4, lbl_80367110(r0)
    li r3, 0x0
    rlwinm. r0, r4, 0, 27, 27
    beq LBb4ac
    rlwinm. r0, r4, 0, 26, 26
    bne LBb4ac
    li r3, 0x1
    LBb4ac:
    clrlwi. r0, r3, 24
    bne LBb5ec
    lwz r3, lbl_80367240(r0)
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r4
    and r3, r4, r0
    rlwinm. r0, r3, 0, 23, 23
    beq LBb558
    cmplwi r31, 0x0
    beq LBb558
    lis r3, lbl_802EF4C8@ha
    mr r4, r31
    addi r3, r3, lbl_802EF4C8@l
    bl fn_8002833C
    lfs f0, lbl_8036B2E4(r0)
    li r0, 0x260
    lwz r4, 0x48(r30)
    mr r3, r30
    addi r5, r1, 0x8
    li r6, 0x0
    stfs f0, 0x30(r4)
    lwz r4, 0x64(r30)
    lha r7, 0xc(r4)
    sth r0, 0x8(r1)
    sth r7, 0xa(r1)
    bl fn_80140258
    lwz r4, 0x50(r30)
    mr r3, r30
    li r5, 0x0
    bl fn_80140210
    lwz r5, 0x60(r30)
    li r0, 0x1
    mr r3, r30
    li r4, 0x11
    stb r0, 0x54(r5)
    bl fn_8000C070
    lis r3, lbl_8027C698@ha
    li r4, 0x64
    addi r3, r3, lbl_8027C698@l
    addi r3, r3, 0x10c
    bl fn_801475FC
    b LBb5ec
    LBb558:
    rlwinm. r0, r3, 0, 20, 20
    beq LBb590
    cmplwi r31, 0x0
    beq LBb590
    mr r3, r31
    mr r4, r30
    lis r5, 0x100
    bl fn_801695BC
    li r0, 0x10
    mr r3, r30
    stb r0, 0x44(r30)
    li r4, 0x1d
    bl fn_8000C070
    b LBb5ec
    LBb590:
    rlwinm. r0, r3, 0, 21, 21
    beq LBb5c4
    cmplwi r31, 0x0
    beq LBb5c4
    mr r3, r31
    mr r4, r30
    bl fn_801694AC
    li r0, 0x10
    mr r3, r30
    stb r0, 0x44(r30)
    li r4, 0x1e
    bl fn_8000C070
    b LBb5ec
    LBb5c4:
    rlwinm. r0, r3, 0, 22, 22
    beq LBb5ec
    mr r3, r30
    li r4, 0x1c
    bl fn_8000C070
    lis r3, lbl_8027C698@ha
    li r4, 0x64
    addi r3, r3, lbl_8027C698@l
    addi r3, r3, 0x11c
    bl fn_801475FC
    LBb5ec:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801BB608(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    li r4, 0x100
    li r5, 0x0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r3
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    bl fn_8013FF94
    mr. r30, r3
    bne LBb648
    lwz r30, 0x48(r31)
    mr r3, r31
    mr r4, r30
    bl fn_801400F4
    LBb648:
    lha r0, 0xc(r30)
    cmpwi r0, 0x10
    beq LBb678
    lha r5, 0xa(r30)
    li r0, 0x10
    mr r3, r31
    mr r4, r30
    sth r5, 0x10(r1)
    addi r5, r1, 0x10
    li r6, 0x0
    sth r0, 0x12(r1)
    bl fn_8014027C
    LBb678:
    li r0, 0x0
    lfs f0, lbl_8036B2D8(r0)
    stb r0, 0x4d(r30)
    mr r3, r31
    li r4, 0x101
    li r5, 0x0
    stfs f0, 0x30(r30)
    bl fn_8013FF94
    mr. r29, r3
    bne LBb6b0
    lwz r29, 0x64(r31)
    mr r3, r31
    mr r4, r29
    bl fn_801400F4
    LBb6b0:
    lha r0, 0xa(r29)
    cmpwi r0, 0x148
    beq LBb6e0
    lha r7, 0xc(r29)
    li r0, 0x148
    mr r3, r31
    mr r4, r29
    sth r0, 0xc(r1)
    addi r5, r1, 0xc
    li r6, 0x0
    sth r7, 0xe(r1)
    bl fn_8014027C
    LBb6e0:
    mr r3, r31
    li r4, 0x102
    li r5, 0x0
    bl fn_8013FF94
    mr. r29, r3
    bne LBb708
    lwz r29, 0x50(r31)
    mr r3, r31
    mr r4, r29
    bl fn_801400F4
    LBb708:
    mr r3, r29
    bl fn_8013893C
    lfs f0, lbl_8036B2D8(r0)
    fcmpo cr0, f1, f0
    bge LBb72c
    mr r3, r31
    mr r4, r29
    li r5, 0x0
    bl fn_80140234
    LBb72c:
    mr r3, r31
    li r4, 0x106
    li r5, 0x0
    bl fn_8013FF94
    mr. r29, r3
    bne LBb754
    lwz r29, 0x60(r31)
    mr r3, r31
    mr r4, r29
    bl fn_801400F4
    LBb754:
    lha r0, 0xc(r29)
    cmpwi r0, 0x94
    beq LBb784
    lha r5, 0xa(r29)
    li r0, 0x94
    mr r3, r31
    mr r4, r29
    sth r5, 0x8(r1)
    addi r5, r1, 0x8
    li r6, 0x0
    sth r0, 0xa(r1)
    bl fn_801402A0
    LBb784:
    li r0, 0x0
    mr r3, r31
    stb r0, 0x54(r29)
    mr r4, r30
    stb r0, 0x3c(r29)
    bl fn_8013FF00
    mr r3, r31
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq LBb7c4
    lis r4, lbl_8027C698@ha
    addi r4, r4, lbl_8027C698@l
    addi r4, r4, 0x1a3
    bl fn_801658DC
    LBb7c4:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801BB7E0(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    li r4, 0x80
    li r5, 0x0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    mr r30, r3
    stw r29, 0x24(r1)
    bl fn_8013FF94
    mr r4, r3
    mr r3, r30
    bl fn_8014004C
    mr r3, r30
    li r4, 0x81
    li r5, 0x0
    bl fn_8013FF94
    mr r4, r3
    mr r3, r30
    bl fn_8014004C
    li r3, 0xd8
    bl fn_800C42D8
    mr. r0, r3
    beq LBb85c
    li r4, 0x38
    li r5, 0x10
    li r6, 0x1f0
    li r7, 0x90
    li r8, 0x226
    bl fn_80179F8C
    mr r0, r3
    LBb85c:
    stw r0, 0x48(r30)
    lwz r4, 0x48(r30)
    cmplwi r4, 0x0
    beq LBb878
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    LBb878:
    lwz r3, 0x48(r30)
    li r6, 0x8
    li r5, 0x100
    li r0, 0x1c
    sth r6, 0x24(r3)
    li r4, 0x4
    lwz r3, 0x48(r30)
    sth r6, 0x64(r3)
    lwz r3, 0x48(r30)
    sth r5, 0x8(r3)
    lwz r3, 0x48(r30)
    sth r0, 0x5a(r3)
    lwz r3, 0x48(r30)
    lwz r12, 0x0(r3)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    lwz r4, 0x48(r30)
    li r0, 0x3
    lis r3, lbl_802CA264@ha
    sth r0, 0x58(r4)
    lwz r31, 0x48(r30)
    lwz r29, lbl_802CA264@l(r3)
    b LBb8e8
    LBb8d8:
    mr r3, r31
    mr r4, r29
    bl fn_8013B064
    lwz r29, 0x184(r29)
    LBb8e8:
    cmplwi r29, 0x0
    bne LBb8d8
    lis r3, lbl_802CA264@ha
    lwz r31, 0x48(r30)
    addi r3, r3, lbl_802CA264@l
    lwz r29, 0x3c(r3)
    b LBb914
    LBb904:
    mr r3, r31
    mr r4, r29
    bl fn_8013B064
    lwz r29, 0x184(r29)
    LBb914:
    cmplwi r29, 0x0
    bne LBb904
    lwz r4, 0x48(r30)
    mr r3, r30
    bl fn_801400F4
    li r3, 0x50
    bl fn_800C42D8
    mr. r31, r3
    beq LBba10
    lis r4, lbl_8028FDB0@ha
    lis r5, lbl_80292230@ha
    addi r0, r4, lbl_8028FDB0@l
    li r12, 0x0
    stw r0, 0x0(r31)
    addi r6, r5, lbl_80292230@l
    li r5, -0x1
    li r0, 0x138
    stw r12, 0x4(r31)
    li r11, 0xa8
    li r10, 0x250
    li r9, 0xe8
    stw r6, 0x0(r31)
    li r8, 0x118
    li r7, 0x40
    li r6, 0xff
    sth r5, 0x8(r31)
    li r5, 0x1fe
    lfs f0, lbl_8036B2D8(r0)
    lis r4, lbl_80292178@ha
    sth r0, 0xa(r31)
    addi r0, r4, lbl_80292178@l
    sth r11, 0xc(r31)
    sth r10, 0xe(r31)
    sth r9, 0x10(r31)
    sth r12, 0x12(r31)
    sth r12, 0x14(r31)
    sth r8, 0x16(r31)
    sth r7, 0x18(r31)
    sth r12, 0x1a(r31)
    sth r12, 0x1c(r31)
    stb r6, 0x1e(r31)
    stb r6, 0x1f(r31)
    stb r6, 0x20(r31)
    stb r6, 0x21(r31)
    sth r5, 0x22(r31)
    sth r12, 0x24(r31)
    stfs f0, 0x28(r31)
    stfs f0, 0x2c(r31)
    stfs f0, 0x30(r31)
    stw r12, 0x34(r31)
    stw r12, 0x38(r31)
    stw r0, 0x0(r31)
    stb r6, 0x3c(r31)
    stb r6, 0x3d(r31)
    stb r6, 0x3e(r31)
    stb r6, 0x3f(r31)
    stw r12, 0x40(r31)
    sth r12, 0x44(r31)
    sth r12, 0x46(r31)
    lwz r12, 0x0(r3)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    LBba10:
    stw r31, 0x50(r30)
    lwz r4, 0x50(r30)
    cmplwi r4, 0x0
    beq LBba2c
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    LBba2c:
    lwz r4, 0x50(r30)
    li r5, 0x8
    li r0, 0x102
    li r3, 0x2
    sth r5, 0x24(r4)
    lwz r4, 0x50(r30)
    sth r0, 0x8(r4)
    lwz r4, 0x50(r30)
    lwz r0, 0x34(r4)
    ori r0, r0, 0x10
    stw r0, 0x34(r4)
    bl fn_8018D900
    lbz r5, 0x0(r3)
    addi r0, r1, 0x8
    stb r5, 0x8(r1)
    lbz r4, 0x1(r3)
    stb r4, 0x9(r1)
    lbz r4, 0x2(r3)
    stb r4, 0xa(r1)
    lbz r3, 0x3(r3)
    stb r3, 0xb(r1)
    lwz r4, 0x50(r30)
    addi r3, r4, 0x3c
    cmplw r3, r0
    beq LBbaac
    stb r5, 0x3c(r4)
    lbz r0, 0x9(r1)
    stb r0, 0x3d(r4)
    lbz r0, 0xa(r1)
    stb r0, 0x3e(r4)
    lbz r0, 0xb(r1)
    stb r0, 0x3f(r4)
    LBbaac:
    lfs f0, lbl_8036B2E0(r0)
    lis r3, lbl_8027C698@ha
    lwz r4, 0x50(r30)
    addi r3, r3, lbl_8027C698@l
    addi r0, r3, 0x1b7
    mr r3, r30
    stfs f0, 0x2c(r4)
    lwz r4, 0x50(r30)
    stw r0, 0x40(r4)
    lwz r4, 0x50(r30)
    bl fn_801400F4
    li r3, 0x40
    bl fn_800C42D8
    cmplwi r3, 0x0
    beq LBbb98
    lis r4, lbl_8028FDB0@ha
    lis r5, lbl_80292230@ha
    addi r0, r4, lbl_8028FDB0@l
    lis r4, lbl_80291988@ha
    stw r0, 0x0(r3)
    li r12, 0x0
    addi r6, r5, lbl_80292230@l
    li r5, -0x1
    stw r12, 0x4(r3)
    li r0, 0x148
    li r11, 0x11c
    li r10, 0x250
    stw r6, 0x0(r3)
    li r9, 0x16c
    li r8, 0x108
    li r7, 0x50
    sth r5, 0x8(r3)
    li r6, 0xff
    li r5, 0x1f4
    lfs f0, lbl_8036B2D8(r0)
    sth r0, 0xa(r3)
    addi r0, r4, lbl_80291988@l
    sth r11, 0xc(r3)
    sth r10, 0xe(r3)
    sth r9, 0x10(r3)
    sth r12, 0x12(r3)
    sth r12, 0x14(r3)
    sth r8, 0x16(r3)
    sth r7, 0x18(r3)
    sth r12, 0x1a(r3)
    sth r12, 0x1c(r3)
    stb r6, 0x1e(r3)
    stb r6, 0x1f(r3)
    stb r6, 0x20(r3)
    stb r6, 0x21(r3)
    sth r5, 0x22(r3)
    sth r12, 0x24(r3)
    stfs f0, 0x28(r3)
    stfs f0, 0x2c(r3)
    stfs f0, 0x30(r3)
    stw r12, 0x34(r3)
    stw r12, 0x38(r3)
    stw r0, 0x0(r3)
    stw r12, 0x3c(r3)
    LBbb98:
    stw r3, 0x64(r30)
    lwz r4, 0x64(r30)
    cmplwi r4, 0x0
    beq LBbbb4
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    LBbbb4:
    lwz r3, 0x64(r30)
    li r4, 0x101
    li r0, 0x8
    sth r4, 0x8(r3)
    lwz r3, 0x64(r30)
    sth r0, 0x24(r3)
    lwz r3, 0x64(r30)
    lwz r0, 0x34(r3)
    ori r0, r0, 0x10
    stw r0, 0x34(r3)
    lwz r3, 0x48(r30)
    bl fn_8013AC54
    lwz r4, 0x64(r30)
    stw r3, 0x3c(r4)
    mr r3, r30
    lwz r4, 0x64(r30)
    bl fn_801400F4
    li r3, 0x64
    bl fn_800C42D8
    mr. r31, r3
    beq LBbcf0
    lis r4, lbl_8028FDB0@ha
    lis r5, lbl_80292230@ha
    addi r0, r4, lbl_8028FDB0@l
    li r29, 0x0
    stw r0, 0x0(r31)
    addi r5, r5, lbl_80292230@l
    li r12, -0x1
    li r0, 0x10
    stw r29, 0x4(r31)
    li r11, 0x94
    li r10, 0x138
    li r9, 0x186
    stw r5, 0x0(r31)
    li r8, 0x128
    li r7, 0xf2
    li r6, 0xff
    sth r12, 0x8(r31)
    li r5, 0x1f4
    lfs f1, lbl_8036B2D8(r0)
    lis r4, lbl_80295404@ha
    sth r0, 0xa(r31)
    addi r0, r4, lbl_80295404@l
    lfs f0, lbl_8036B2E0(r0)
    sth r11, 0xc(r31)
    sth r10, 0xe(r31)
    sth r9, 0x10(r31)
    sth r29, 0x12(r31)
    sth r29, 0x14(r31)
    sth r8, 0x16(r31)
    sth r7, 0x18(r31)
    sth r29, 0x1a(r31)
    sth r29, 0x1c(r31)
    stb r6, 0x1e(r31)
    stb r6, 0x1f(r31)
    stb r6, 0x20(r31)
    stb r6, 0x21(r31)
    sth r5, 0x22(r31)
    sth r29, 0x24(r31)
    stfs f1, 0x28(r31)
    stfs f1, 0x2c(r31)
    stfs f1, 0x30(r31)
    stw r29, 0x34(r31)
    stw r29, 0x38(r31)
    stw r0, 0x0(r31)
    stb r29, 0x3c(r31)
    sth r29, 0x3e(r31)
    sth r12, 0x40(r31)
    sth r12, 0x42(r31)
    stw r29, 0x4c(r31)
    stfs f0, 0x50(r31)
    stb r29, 0x54(r31)
    stw r29, 0x58(r31)
    stw r29, 0x5c(r31)
    stfs f0, 0x60(r31)
    lwz r12, 0x0(r3)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    LBbcf0:
    stw r31, 0x60(r30)
    lwz r4, 0x60(r30)
    cmplwi r4, 0x0
    beq LBbd0c
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    LBbd0c:
    lwz r3, 0x60(r30)
    li r4, 0x106
    li r0, 0x8
    sth r4, 0x8(r3)
    lwz r3, 0x60(r30)
    sth r0, 0x24(r3)
    lwz r3, 0x60(r30)
    lwz r0, 0x34(r3)
    ori r0, r0, 0x10
    stw r0, 0x34(r3)
    lwz r3, 0x48(r30)
    bl fn_8013AC54
    lwz r29, 0x60(r30)
    mr r31, r3
    stw r31, 0x4c(r29)
    mr r3, r29
    bl fn_8017BB94
    mr r3, r31
    bl fn_8017C3C8
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0x14(r1)
    mr r3, r30
    lfd f1, lbl_8036B2D0(r0)
    stw r0, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f0, f0, f1
    stfs f0, 0x50(r29)
    lwz r4, 0x60(r30)
    bl fn_801400F4
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801BBDA0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_802EF4C8@ha
    stw r0, 0x24(r1)
    addi r5, r4, lbl_802EF4C8@l
    li r4, -0x1000
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    lwz r31, 0x0(r5)
    li r5, 0x0
    bl fn_8013FF94
    mr. r4, r3
    beq LBbde8
    mr r3, r30
    bl fn_8014004C
    LBbde8:
    li r3, 0xd8
    bl fn_800C42D8
    mr. r0, r3
    beq LBbe14
    li r4, 0x38
    li r5, -0x90
    li r6, 0x1f0
    li r7, 0x90
    li r8, 0x226
    bl fn_80179F8C
    mr r0, r3
    LBbe14:
    stw r0, 0x48(r30)
    lwz r4, 0x48(r30)
    cmplwi r4, 0x0
    beq LBbe30
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    LBbe30:
    lwz r3, 0x48(r30)
    li r6, 0x8
    li r5, 0x100
    li r0, 0x1c
    sth r6, 0x24(r3)
    li r4, 0x4
    lwz r3, 0x48(r30)
    sth r6, 0x64(r3)
    lwz r3, 0x48(r30)
    sth r5, 0x8(r3)
    lwz r3, 0x48(r30)
    sth r0, 0x5a(r3)
    lwz r3, 0x48(r30)
    lwz r12, 0x0(r3)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    lwz r4, 0x48(r30)
    li r0, 0x3
    lis r3, lbl_802CA264@ha
    sth r0, 0x58(r4)
    lwz r29, 0x48(r30)
    lwz r28, lbl_802CA264@l(r3)
    b LBbea0
    LBbe90:
    mr r3, r29
    mr r4, r28
    bl fn_8013B064
    lwz r28, 0x184(r28)
    LBbea0:
    cmplwi r28, 0x0
    bne LBbe90
    lis r3, lbl_802CA264@ha
    lwz r29, 0x48(r30)
    addi r3, r3, lbl_802CA264@l
    lwz r28, 0x3c(r3)
    b LBbecc
    LBbebc:
    mr r3, r29
    mr r4, r28
    bl fn_8013B064
    lwz r28, 0x184(r28)
    LBbecc:
    cmplwi r28, 0x0
    bne LBbebc
    lwz r3, 0x48(r30)
    mr r4, r31
    bl fn_8013AD70
    lis r4, lbl_802EF4C8@ha
    lis r3, fn_801BC71C@ha
    addi r4, r4, lbl_802EF4C8@l
    lwz r5, 0x48(r30)
    lbz r6, 0x15(r4)
    addi r4, r3, fn_801BC71C@l
    li r0, 0x0
    lfs f0, lbl_8036B2E4(r0)
    sth r6, 0x56(r5)
    li r3, 0x50
    lwz r5, 0x48(r30)
    stw r4, 0x7c(r5)
    stw r0, 0x80(r5)
    lwz r4, 0x48(r30)
    stfs f0, 0x30(r4)
    bl fn_800C42D8
    mr. r29, r3
    beq LBc000
    lis r4, lbl_8028FDB0@ha
    lis r5, lbl_80292230@ha
    addi r0, r4, lbl_8028FDB0@l
    li r12, 0x0
    stw r0, 0x0(r29)
    addi r6, r5, lbl_80292230@l
    li r5, -0x1
    li r0, 0x130
    stw r12, 0x4(r29)
    li r11, 0xa8
    li r10, 0x248
    li r9, 0xe8
    stw r6, 0x0(r29)
    li r8, 0x118
    li r7, 0x40
    li r6, 0xff
    sth r5, 0x8(r29)
    li r5, 0x1fe
    lfs f0, lbl_8036B2D8(r0)
    lis r4, lbl_80292178@ha
    sth r0, 0xa(r29)
    addi r0, r4, lbl_80292178@l
    sth r11, 0xc(r29)
    sth r10, 0xe(r29)
    sth r9, 0x10(r29)
    sth r12, 0x12(r29)
    sth r12, 0x14(r29)
    sth r8, 0x16(r29)
    sth r7, 0x18(r29)
    sth r12, 0x1a(r29)
    sth r12, 0x1c(r29)
    stb r6, 0x1e(r29)
    stb r6, 0x1f(r29)
    stb r6, 0x20(r29)
    stb r6, 0x21(r29)
    sth r5, 0x22(r29)
    sth r12, 0x24(r29)
    stfs f0, 0x28(r29)
    stfs f0, 0x2c(r29)
    stfs f0, 0x30(r29)
    stw r12, 0x34(r29)
    stw r12, 0x38(r29)
    stw r0, 0x0(r29)
    stb r6, 0x3c(r29)
    stb r6, 0x3d(r29)
    stb r6, 0x3e(r29)
    stb r6, 0x3f(r29)
    stw r12, 0x40(r29)
    sth r12, 0x44(r29)
    sth r12, 0x46(r29)
    lwz r12, 0x0(r3)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    LBc000:
    stw r29, 0x50(r30)
    lwz r4, 0x50(r30)
    cmplwi r4, 0x0
    beq LBc01c
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    LBc01c:
    lwz r4, 0x50(r30)
    li r5, 0x8
    li r0, 0x102
    li r3, 0x2
    sth r5, 0x24(r4)
    lwz r4, 0x50(r30)
    sth r0, 0x8(r4)
    lwz r4, 0x50(r30)
    lwz r0, 0x34(r4)
    ori r0, r0, 0x10
    stw r0, 0x34(r4)
    bl fn_8018D900
    lbz r5, 0x0(r3)
    addi r0, r1, 0x8
    stb r5, 0x8(r1)
    lbz r4, 0x1(r3)
    stb r4, 0x9(r1)
    lbz r4, 0x2(r3)
    stb r4, 0xa(r1)
    lbz r3, 0x3(r3)
    stb r3, 0xb(r1)
    lwz r4, 0x50(r30)
    addi r3, r4, 0x3c
    cmplw r3, r0
    beq LBc09c
    stb r5, 0x3c(r4)
    lbz r0, 0x9(r1)
    stb r0, 0x3d(r4)
    lbz r0, 0xa(r1)
    stb r0, 0x3e(r4)
    lbz r0, 0xb(r1)
    stb r0, 0x3f(r4)
    LBc09c:
    lfs f0, lbl_8036B2E0(r0)
    lis r3, lbl_8027C698@ha
    lwz r4, 0x50(r30)
    addi r3, r3, lbl_8027C698@l
    addi r0, r3, 0x1b7
    li r3, 0x54
    stfs f0, 0x2c(r4)
    lwz r4, 0x50(r30)
    stw r0, 0x40(r4)
    bl fn_800C42D8
    mr. r29, r3
    beq LBc1a0
    lis r4, lbl_8028FDB0@ha
    lis r6, lbl_80292230@ha
    addi r0, r4, lbl_8028FDB0@l
    lis r5, lbl_80291A3C@ha
    stw r0, 0x0(r29)
    li r28, 0x0
    addi r7, r6, lbl_80292230@l
    li r6, -0x1
    stw r28, 0x4(r29)
    li r12, 0x20
    li r0, 0x98
    li r11, 0x128
    stw r7, 0x0(r29)
    li r10, 0xed
    li r9, 0x108
    li r8, 0x55
    sth r6, 0x8(r29)
    li r7, 0xff
    li r6, 0x1f4
    lfs f0, lbl_8036B2D8(r0)
    sth r12, 0xa(r29)
    addi r5, r5, lbl_80291A3C@l
    lis r4, 0x1
    sth r0, 0xc(r29)
    addi r0, r4, 0x3c
    sth r11, 0xe(r29)
    sth r10, 0x10(r29)
    sth r28, 0x12(r29)
    sth r28, 0x14(r29)
    sth r9, 0x16(r29)
    sth r8, 0x18(r29)
    sth r28, 0x1a(r29)
    sth r28, 0x1c(r29)
    stb r7, 0x1e(r29)
    stb r7, 0x1f(r29)
    stb r7, 0x20(r29)
    stb r7, 0x21(r29)
    sth r6, 0x22(r29)
    sth r28, 0x24(r29)
    stfs f0, 0x28(r29)
    stfs f0, 0x2c(r29)
    stfs f0, 0x30(r29)
    stw r28, 0x34(r29)
    stw r28, 0x38(r29)
    stw r5, 0x0(r29)
    stw r28, 0x3c(r29)
    stw r0, 0x40(r29)
    stw r28, 0x4c(r29)
    stw r28, 0x50(r29)
    lwz r12, 0x0(r3)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    LBc1a0:
    stw r29, 0x4c(r30)
    lwz r6, 0x4c(r30)
    lha r3, 0xa(r6)
    lha r0, 0xe(r6)
    lha r4, 0xc(r6)
    subf r0, r3, r0
    extsh r0, r0
    neg r3, r0
    extsh r5, r3
    add r0, r5, r0
    sth r0, 0xe(r6)
    sth r3, 0xa(r6)
    lha r3, 0xc(r6)
    lha r0, 0x10(r6)
    subf r0, r3, r0
    extsh r0, r0
    add r0, r4, r0
    sth r0, 0x10(r6)
    lwz r4, 0x4c(r30)
    cmplwi r4, 0x0
    beq LBc200
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    LBc200:
    lwz r3, 0x4c(r30)
    li r5, 0x101
    li r4, 0x8
    li r0, 0x1
    sth r5, 0x8(r3)
    lwz r3, 0x4c(r30)
    sth r4, 0x24(r3)
    lwz r3, 0x4c(r30)
    stw r0, 0x4c(r3)
    lwz r3, 0x4c(r30)
    lwz r0, 0x34(r3)
    ori r0, r0, 0x10
    stw r0, 0x34(r3)
    lwz r3, 0x48(r30)
    bl fn_8013AC54
    mr r4, r3
    lwz r3, 0x4c(r30)
    bl fn_80138808
    lfs f0, lbl_8036B2DC(r0)
    li r3, 0x4c
    lwz r4, 0x48(r30)
    stfs f0, 0x30(r4)
    bl fn_800C42D8
    mr. r29, r3
    beq LBc32c
    lis r4, lbl_8028FDB0@ha
    lis r5, lbl_80292230@ha
    addi r0, r4, lbl_8028FDB0@l
    li r12, 0x0
    stw r0, 0x0(r29)
    addi r6, r5, lbl_80292230@l
    lis r4, lbl_80291A0C@ha
    li r5, -0x1
    stw r12, 0x4(r29)
    li r0, 0x20
    li r11, 0xf8
    li r10, 0x128
    stw r6, 0x0(r29)
    li r9, 0x18d
    li r8, 0x108
    li r7, 0x95
    sth r5, 0x8(r29)
    li r6, 0xff
    li r5, 0x1f4
    lfs f0, lbl_8036B2D8(r0)
    sth r0, 0xa(r29)
    addi r4, r4, lbl_80291A0C@l
    li r0, 0x1
    sth r11, 0xc(r29)
    sth r10, 0xe(r29)
    sth r9, 0x10(r29)
    sth r12, 0x12(r29)
    sth r12, 0x14(r29)
    sth r8, 0x16(r29)
    sth r7, 0x18(r29)
    sth r12, 0x1a(r29)
    sth r12, 0x1c(r29)
    stb r6, 0x1e(r29)
    stb r6, 0x1f(r29)
    stb r6, 0x20(r29)
    stb r6, 0x21(r29)
    sth r5, 0x22(r29)
    sth r12, 0x24(r29)
    stfs f0, 0x28(r29)
    stfs f0, 0x2c(r29)
    stfs f0, 0x30(r29)
    stw r12, 0x34(r29)
    stw r12, 0x38(r29)
    stw r4, 0x0(r29)
    stw r12, 0x44(r29)
    stb r0, 0x48(r29)
    lwz r12, 0x0(r3)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    LBc32c:
    stw r29, 0x54(r30)
    lwz r6, 0x54(r30)
    lha r3, 0xa(r6)
    lha r0, 0xe(r6)
    lha r4, 0xc(r6)
    subf r0, r3, r0
    extsh r0, r0
    neg r3, r0
    extsh r5, r3
    add r0, r5, r0
    sth r0, 0xe(r6)
    sth r3, 0xa(r6)
    lha r3, 0xc(r6)
    lha r0, 0x10(r6)
    subf r0, r3, r0
    extsh r0, r0
    add r0, r4, r0
    sth r0, 0x10(r6)
    lwz r4, 0x54(r30)
    cmplwi r4, 0x0
    beq LBc38c
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    LBc38c:
    lwz r3, 0x54(r30)
    li r4, 0x103
    li r0, 0x8
    sth r4, 0x8(r3)
    lwz r3, 0x54(r30)
    sth r0, 0x24(r3)
    lwz r3, 0x54(r30)
    lwz r0, 0x34(r3)
    ori r0, r0, 0x10
    stw r0, 0x34(r3)
    lwz r3, 0x48(r30)
    bl fn_8013AC54
    mr r4, r3
    lwz r3, 0x54(r30)
    bl fn_80137EA0
    lfs f0, lbl_8036B2DC(r0)
    li r3, 0x40
    lwz r4, 0x54(r30)
    stfs f0, 0x30(r4)
    bl fn_800C42D8
    mr. r28, r3
    beq LBc4a0
    lis r4, lbl_8028FDB0@ha
    lis r5, lbl_80292230@ha
    addi r0, r4, lbl_8028FDB0@l
    li r11, 0x0
    stw r0, 0x0(r28)
    addi r6, r5, lbl_80292230@l
    li r5, -0x1
    li r0, 0x260
    stw r11, 0x4(r28)
    li r10, 0x110
    li r9, 0x370
    li r8, 0x18d
    stw r6, 0x0(r28)
    li r7, 0x7d
    li r6, 0xff
    lfs f0, lbl_8036B2D8(r0)
    sth r5, 0x8(r28)
    li r5, 0x1f4
    lis r4, lbl_802919B0@ha
    sth r0, 0xa(r28)
    addi r0, r4, lbl_802919B0@l
    sth r10, 0xc(r28)
    sth r9, 0xe(r28)
    sth r8, 0x10(r28)
    sth r11, 0x12(r28)
    sth r11, 0x14(r28)
    sth r10, 0x16(r28)
    sth r7, 0x18(r28)
    sth r11, 0x1a(r28)
    sth r11, 0x1c(r28)
    stb r6, 0x1e(r28)
    stb r6, 0x1f(r28)
    stb r6, 0x20(r28)
    stb r6, 0x21(r28)
    sth r5, 0x22(r28)
    sth r11, 0x24(r28)
    stfs f0, 0x28(r28)
    stfs f0, 0x2c(r28)
    stfs f0, 0x30(r28)
    stw r11, 0x34(r28)
    stw r11, 0x38(r28)
    stw r0, 0x0(r28)
    stw r11, 0x3c(r28)
    lwz r12, 0x0(r3)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    LBc4a0:
    stw r28, 0x58(r30)
    lwz r4, 0x58(r30)
    cmplwi r4, 0x0
    beq LBc4bc
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    LBc4bc:
    lwz r3, 0x58(r30)
    li r4, 0x104
    li r0, 0x8
    sth r4, 0x8(r3)
    lwz r3, 0x58(r30)
    sth r0, 0x24(r3)
    lwz r3, 0x58(r30)
    lwz r0, 0x34(r3)
    ori r0, r0, 0x10
    stw r0, 0x34(r3)
    lwz r3, 0x48(r30)
    bl fn_8013AC54
    lwz r4, 0x58(r30)
    lfs f0, lbl_8036B2DC(r0)
    stw r3, 0x3c(r4)
    li r3, 0x60
    lwz r4, 0x58(r30)
    stfs f0, 0x30(r4)
    bl fn_800C42D8
    mr. r29, r3
    beq LBc60c
    lis r3, lbl_8028FDB0@ha
    lis r6, lbl_80292230@ha
    addi r0, r3, lbl_8028FDB0@l
    lis r5, lbl_80293C84@ha
    stw r0, 0x0(r29)
    li r28, 0x0
    lis r4, lbl_80293C2C@ha
    lis r3, lbl_80293C00@ha
    stw r28, 0x4(r29)
    addi r7, r6, lbl_80292230@l
    li r6, -0x1
    li r0, 0x28
    stw r7, 0x0(r29)
    li r12, 0x260
    li r11, 0x62
    li r10, 0x3a
    sth r6, 0x8(r29)
    li r9, 0xff
    li r8, 0x1f4
    lfs f0, lbl_8036B2D8(r0)
    sth r28, 0xa(r29)
    addi r7, r5, lbl_80293C84@l
    li r6, 0x1
    addi r5, r4, lbl_80293C2C@l
    sth r0, 0xc(r29)
    addi r4, r3, lbl_80293C00@l
    li r3, 0xb
    li r0, 0x10
    sth r12, 0xe(r29)
    sth r11, 0x10(r29)
    sth r28, 0x12(r29)
    sth r28, 0x14(r29)
    sth r12, 0x16(r29)
    sth r10, 0x18(r29)
    sth r28, 0x1a(r29)
    sth r28, 0x1c(r29)
    stb r9, 0x1e(r29)
    stb r9, 0x1f(r29)
    stb r9, 0x20(r29)
    stb r9, 0x21(r29)
    sth r8, 0x22(r29)
    sth r28, 0x24(r29)
    stfs f0, 0x28(r29)
    stfs f0, 0x2c(r29)
    stfs f0, 0x30(r29)
    stw r28, 0x34(r29)
    stw r28, 0x38(r29)
    stw r7, 0x0(r29)
    stw r28, 0x3c(r29)
    stw r28, 0x40(r29)
    stw r28, 0x44(r29)
    stw r28, 0x40(r29)
    stw r28, 0x48(r29)
    stb r6, 0x4c(r29)
    sth r28, 0x4e(r29)
    sth r28, 0x50(r29)
    sth r28, 0x52(r29)
    sth r28, 0x54(r29)
    stw r5, 0x0(r29)
    stw r4, 0x0(r29)
    stw r28, 0x58(r29)
    sth r3, 0x5c(r29)
    sth r0, 0x5e(r29)
    LBc60c:
    li r0, 0x80
    lis r3, lbl_8027C698@ha
    sth r0, 0x8(r29)
    li r0, 0x8
    addi r4, r3, lbl_8027C698@l
    li r5, 0x10
    sth r0, 0x24(r29)
    li r6, 0x1
    li r0, 0x2
    mr r3, r29
    sth r5, 0x4e(r29)
    addi r4, r4, 0x1ce
    stw r6, 0x58(r29)
    lwz r5, 0x34(r29)
    ori r5, r5, 0x10
    stw r5, 0x34(r29)
    stb r0, 0x4c(r29)
    stw r6, 0x48(r29)
    bl fn_801658DC
    mr r3, r30
    mr r4, r29
    bl fn_801400F4
    li r3, 0x94
    bl fn_800C42D8
    mr. r0, r3
    beq LBc688
    li r4, 0x260
    li r5, 0x78
    li r6, 0x1c2
    bl fn_801BEDC4
    mr r0, r3
    LBc688:
    stw r0, 0x5c(r30)
    lwz r4, 0x5c(r30)
    cmplwi r4, 0x0
    beq LBc6a4
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    LBc6a4:
    lwz r4, 0x5c(r30)
    li r5, 0x105
    li r0, 0x8
    mr r3, r30
    sth r5, 0x8(r4)
    li r4, -0x1000
    li r5, 0x0
    lwz r6, 0x5c(r30)
    sth r0, 0x24(r6)
    lwz r6, 0x5c(r30)
    lwz r0, 0x34(r6)
    ori r0, r0, 0x10
    stw r0, 0x34(r6)
    lwz r6, 0x5c(r30)
    stw r31, 0x40(r6)
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq LBc6fc
    lis r4, lbl_8027C698@ha
    addi r4, r4, lbl_8027C698@l
    addi r4, r4, 0x1e6
    bl fn_801658DC
    LBc6fc:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801BC71C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8003D13C
    clrlwi. r0, r3, 24
    bne LBc744
    li r3, 0x0
    b LBc770
    LBc744:
    lis r4, lbl_80330708@ha
    mr r3, r31
    addi r5, r4, lbl_80330708@l
    li r4, 0x1
    lwz r31, 0x1c(r5)
    bl fn_8017D604
    extsh r0, r3
    srawi r4, r31, 31
    srwi r3, r0, 31
    subfc r0, r0, r31
    adde r3, r4, r3
    LBc770:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801BC784(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r4, 0x48(r3)
    bl fn_8014004C
    lwz r4, 0x4c(r31)
    mr r3, r31
    bl fn_8014004C
    lwz r4, 0x50(r31)
    mr r3, r31
    bl fn_8014004C
    lwz r4, 0x54(r31)
    mr r3, r31
    bl fn_8014004C
    lwz r4, 0x58(r31)
    mr r3, r31
    bl fn_8014004C
    lwz r3, 0x48(r31)
    cmplwi r3, 0x0
    beq LBc810
    lwz r4, 0x4(r3)
    subic. r0, r4, 0x1
    stw r0, 0x4(r3)
    bne LBc808
    cmplwi r3, 0x0
    beq LBc808
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    LBc808:
    li r0, 0x0
    stw r0, 0x48(r31)
    LBc810:
    lwz r3, 0x4c(r31)
    cmplwi r3, 0x0
    beq LBc850
    lwz r4, 0x4(r3)
    subic. r0, r4, 0x1
    stw r0, 0x4(r3)
    bne LBc848
    cmplwi r3, 0x0
    beq LBc848
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    LBc848:
    li r0, 0x0
    stw r0, 0x4c(r31)
    LBc850:
    lwz r3, 0x50(r31)
    cmplwi r3, 0x0
    beq LBc890
    lwz r4, 0x4(r3)
    subic. r0, r4, 0x1
    stw r0, 0x4(r3)
    bne LBc888
    cmplwi r3, 0x0
    beq LBc888
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    LBc888:
    li r0, 0x0
    stw r0, 0x50(r31)
    LBc890:
    lwz r3, 0x54(r31)
    cmplwi r3, 0x0
    beq LBc8d0
    lwz r4, 0x4(r3)
    subic. r0, r4, 0x1
    stw r0, 0x4(r3)
    bne LBc8c8
    cmplwi r3, 0x0
    beq LBc8c8
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    LBc8c8:
    li r0, 0x0
    stw r0, 0x54(r31)
    LBc8d0:
    lwz r3, 0x58(r31)
    cmplwi r3, 0x0
    beq LBc910
    lwz r4, 0x4(r3)
    subic. r0, r4, 0x1
    stw r0, 0x4(r3)
    bne LBc908
    cmplwi r3, 0x0
    beq LBc908
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    LBc908:
    li r0, 0x0
    stw r0, 0x58(r31)
    LBc910:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801BC924(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    lfs f0, lbl_8036B2D8(r0)
    stw r0, 0x44(r1)
    stmw r26, 0x28(r1)
    mr r26, r3
    lis r3, lbl_802EF4C8@ha
    addi r4, r3, lbl_802EF4C8@l
    li r3, 0x5c
    lwz r29, 0x4c(r26)
    lwz r28, 0x54(r26)
    lwz r27, 0x58(r26)
    stfs f0, 0x30(r29)
    stfs f0, 0x30(r28)
    stfs f0, 0x30(r27)
    lwz r5, 0x5c(r26)
    stfs f0, 0x30(r5)
    lwz r30, 0x0(r4)
    bl fn_800C42D8
    mr. r31, r3
    beq LBca60
    lis r3, lbl_8028FDB0@ha
    lis r5, lbl_80292230@ha
    addi r0, r3, lbl_8028FDB0@l
    lis r4, lbl_80293C84@ha
    stw r0, 0x0(r31)
    li r12, 0x0
    lis r3, lbl_80293C58@ha
    addi r5, r5, lbl_80292230@l
    stw r12, 0x4(r31)
    li r0, -0x1
    li r11, 0x190
    li r10, 0x260
    stw r5, 0x0(r31)
    li r9, 0x1c0
    li r8, 0x30
    li r7, 0xff
    sth r0, 0x8(r31)
    li r6, 0x5a
    lfs f0, lbl_8036B2D8(r0)
    addi r5, r4, lbl_80293C84@l
    sth r12, 0xa(r31)
    li r4, 0x1
    addi r0, r3, lbl_80293C58@l
    sth r11, 0xc(r31)
    sth r10, 0xe(r31)
    sth r9, 0x10(r31)
    sth r12, 0x12(r31)
    sth r12, 0x14(r31)
    sth r10, 0x16(r31)
    sth r8, 0x18(r31)
    sth r12, 0x1a(r31)
    sth r12, 0x1c(r31)
    stb r7, 0x1e(r31)
    stb r7, 0x1f(r31)
    stb r7, 0x20(r31)
    stb r7, 0x21(r31)
    sth r6, 0x22(r31)
    sth r12, 0x24(r31)
    stfs f0, 0x28(r31)
    stfs f0, 0x2c(r31)
    stfs f0, 0x30(r31)
    stw r12, 0x34(r31)
    stw r12, 0x38(r31)
    stw r5, 0x0(r31)
    stw r12, 0x3c(r31)
    stw r12, 0x40(r31)
    stw r12, 0x44(r31)
    stw r12, 0x40(r31)
    stw r12, 0x48(r31)
    stb r4, 0x4c(r31)
    sth r12, 0x4e(r31)
    sth r12, 0x50(r31)
    sth r12, 0x52(r31)
    sth r12, 0x54(r31)
    stw r0, 0x0(r31)
    stw r4, 0x58(r31)
    sth r8, 0x4e(r31)
    sth r8, 0x52(r31)
    LBca60:
    li r0, -0x1000
    lis r3, lbl_8027C698@ha
    sth r0, 0x8(r31)
    li r0, 0x1
    addi r3, r3, lbl_8027C698@l
    stw r0, 0x48(r31)
    addi r3, r3, 0xf7
    bl strlen
    lis r4, lbl_8027C698@ha
    mr r5, r3
    addi r4, r4, lbl_8027C698@l
    addi r3, r31, 0x3c
    addi r4, r4, 0xf7
    bl fn_800C96F8
    lwz r5, 0x34(r31)
    li r0, 0x1
    mr r3, r26
    mr r4, r31
    ori r5, r5, 0x10
    stw r5, 0x34(r31)
    stw r0, 0x58(r31)
    bl fn_801400F4
    mr r3, r30
    bl fn_8003B2D0
    extsb r4, r3
    mr r3, r30
    bl fn_800381EC
    lwz r3, 0x5c(r26)
    li r0, 0x0
    sth r0, 0x3e(r3)
    lwz r3, 0x5c(r26)
    bl fn_8017D6D8
    clrlwi. r0, r3, 24
    bne LBcb80
    mr r3, r26
    li r4, 0x80
    li r5, 0x0
    bl fn_8013FF94
    mr r4, r3
    li r0, -0x3a
    lha r7, 0xa(r4)
    mr r3, r26
    addi r5, r1, 0x18
    li r6, 0x0
    sth r7, 0x18(r1)
    sth r0, 0x1a(r1)
    bl fn_80140258
    lwz r3, 0x5c(r26)
    cmplwi r3, 0x0
    beq LBcb5c
    lwz r4, 0x4(r3)
    subic. r0, r4, 0x1
    stw r0, 0x4(r3)
    bne LBcb54
    cmplwi r3, 0x0
    beq LBcb54
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    LBcb54:
    li r0, 0x0
    stw r0, 0x5c(r26)
    LBcb5c:
    lis r3, lbl_8027C698@ha
    li r4, 0x64
    addi r3, r3, lbl_8027C698@l
    addi r3, r3, 0x11c
    bl fn_801475FC
    mr r3, r26
    li r4, 0x3
    bl fn_8000C070
    b LBcc4c
    LBcb80:
    mr r3, r26
    mr r4, r29
    bl fn_801400F4
    lha r7, 0xc(r29)
    li r0, 0x20
    mr r3, r26
    mr r4, r29
    sth r0, 0x14(r1)
    addi r5, r1, 0x14
    li r6, 0x0
    sth r7, 0x16(r1)
    bl fn_8014027C
    mr r3, r26
    mr r4, r28
    bl fn_801400F4
    lha r7, 0xc(r28)
    li r0, 0x20
    mr r3, r26
    mr r4, r28
    sth r0, 0x10(r1)
    addi r5, r1, 0x10
    li r6, 0x0
    sth r7, 0x12(r1)
    bl fn_8014027C
    mr r3, r26
    mr r4, r27
    bl fn_801400F4
    lha r7, 0xc(r27)
    li r0, 0x134
    mr r3, r26
    mr r4, r27
    sth r0, 0xc(r1)
    addi r5, r1, 0xc
    li r6, 0x0
    sth r7, 0xe(r1)
    bl fn_8014027C
    lwz r4, 0x5c(r26)
    mr r3, r26
    bl fn_801400F4
    lwz r4, 0x5c(r26)
    li r0, 0x118
    mr r3, r26
    addi r5, r1, 0x8
    lha r7, 0xc(r4)
    li r6, 0x1
    sth r0, 0x8(r1)
    sth r7, 0xa(r1)
    bl fn_8014027C
    lwz r4, 0x5c(r26)
    mr r3, r26
    bl fn_8013FF00
    LBcc4c:
    lmw r26, 0x28(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}
