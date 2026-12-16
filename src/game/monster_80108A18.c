/* game/monster_80108A18.s whole-unit conversion (wave-33 lane Q115).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies. The 48 sda21 sites go
   named-external width-typed scalars: 11 lfd sites read lbl_8036A120/128
   (extern double, defined u8[8] in game/data_8036A120.c / data_8036A128.c),
   20 lfs sites read lbl_8036A110/114/118/11C/130/134/138/13C (extern
   float, defined in game/data_8036A110.c / data_8036A130.c), and 17
   lwz/stw sites read lbl_80367110/240/79D8/79DC (extern int; .sbss words need
   no definition, row 2176), so this TU emits no .sdata2, shifts no pool, needs
   no home grant. The dance sites (7 xoris 0x8000 / 10 lis 0x4330
   stack-pack / 17 fsubs) transcribe verbatim as register ops (standing
   order 22 dissolved for this pool per LANE-SPECIFIC CONTEXT). The 8 bctr
   jumptable dispatches (jumptable_8028F40C-F540, owners game/data_8028F2D0.s)
   keep their lis@ha/addi@l + lwzx + mtctr + bctr spelling on array externs
   (row 2185, monster_800C15A8.c precedent); the 5 bctrl sites are r12
   vtable chains and transcribe free. The 6 psq_st/psq_l quantizers spell
   numerically (qr0 rejected, row 2175). No symbol-immediate li sites, no
   @sda21+disp forms, no lwzu, no scheduler fillers in the slice.
*/

extern void fn_800067BC(...);
extern void fn_80009B80(...);
extern void fn_80009B8C(...);
extern void fn_80009C20(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_8000BF00(...);
extern void fn_8000BF6C(...);
extern void fn_8000C188(...);
extern void fn_8000C60C(...);
extern void fn_8000CAA0(...);
extern void fn_8000CAF0(...);
extern void fn_8000D2BC(...);
extern void fn_8005C8B4(...);
extern void fn_800AA1CC(...);
extern void fn_800AA208(...);
extern void fn_800C9A60(...);
extern void fn_800C9ABC(...);
extern void fn_800CB90C(...);
extern void fn_800D75FC(...);
extern void fn_800D764C(...);
extern void fn_800E3F54(...);
extern void fn_80108948(...);
extern void fn_80108970(...);
extern void fn_8010913C(...);
extern void fn_80109180(...);
extern void fn_80109F88(...);
extern void fn_8011D484(...);
extern void strcmp(...);

extern unsigned char jumptable_8028F40C[];
extern unsigned char jumptable_8028F438[];
extern unsigned char jumptable_8028F464[];
extern unsigned char jumptable_8028F490[];
extern unsigned char jumptable_8028F4BC[];
extern unsigned char jumptable_8028F4E8[];
extern unsigned char jumptable_8028F514[];
extern unsigned char jumptable_8028F540[];
extern unsigned char lbl_80273A58[];
extern unsigned char lbl_8028F350[];
extern unsigned char lbl_8028F374[];
extern unsigned char lbl_8028F390[];
extern unsigned char lbl_8028F3AC[];

extern int lbl_80367110;
extern int lbl_80367240;
extern int lbl_803679D8;
extern int lbl_803679DC;

extern float lbl_8036A110;
extern float lbl_8036A114;
extern float lbl_8036A118;
extern float lbl_8036A11C;
extern float lbl_8036A130;
extern float lbl_8036A134;
extern float lbl_8036A138;
extern float lbl_8036A13C;

extern double lbl_8036A120;
extern double lbl_8036A128;

asm void fn_80108A18(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    lis r7, lbl_80273A58@ha
    stw r0, 0x84(r1)
    addi r0, r7, lbl_80273A58@l
    stw r31, 0x7c(r1)
    mr r31, r3
    addi r3, r1, 0x58
    stw r30, 0x78(r1)
    mr r30, r6
    stw r29, 0x74(r1)
    mr r29, r5
    addi r5, r1, 0x18
    stw r28, 0x70(r1)
    mr r28, r4
    mr r4, r0
    bl fn_800C9ABC
    lis r4, lbl_80273A58@ha
    addi r3, r1, 0x4c
    addi r5, r4, lbl_80273A58@l
    addi r4, r1, 0x58
    addi r5, r5, 0x7
    bl fn_800CB90C
    lis r4, lbl_80273A58@ha
    addi r3, r1, 0x40
    addi r4, r4, lbl_80273A58@l
    addi r5, r1, 0x14
    addi r4, r4, 0x12
    bl fn_800C9ABC
    mr r3, r31
    mr r4, r28
    mr r5, r29
    mr r6, r30
    addi r7, r1, 0x4c
    addi r8, r1, 0x40
    bl fn_800D764C
    addi r3, r1, 0x40
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x4c
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x58
    li r4, -0x1
    bl fn_800C9A60
    lis r3, lbl_8028F350@ha
    lis r4, lbl_80273A58@ha
    addi r0, r3, lbl_8028F350@l
    addi r3, r1, 0x34
    addi r4, r4, lbl_80273A58@l
    stw r0, 0xc(r31)
    addi r4, r4, 0x19
    addi r5, r1, 0x10
    bl fn_800C9ABC
    mr r3, r31
    addi r4, r1, 0x34
    bl fn_800D75FC
    stw r3, 0x424(r31)
    addi r3, r1, 0x34
    li r4, -0x1
    bl fn_800C9A60
    lis r4, lbl_80273A58@ha
    addi r3, r1, 0x28
    addi r4, r4, lbl_80273A58@l
    addi r5, r1, 0xc
    addi r4, r4, 0x25
    bl fn_800C9ABC
    mr r3, r31
    addi r4, r1, 0x28
    bl fn_800D75FC
    stw r3, 0x428(r31)
    li r4, -0x1
    stw r3, 0x418(r31)
    addi r3, r1, 0x28
    bl fn_800C9A60
    lis r4, lbl_80273A58@ha
    addi r3, r1, 0x1c
    addi r4, r4, lbl_80273A58@l
    addi r5, r1, 0x8
    addi r4, r4, 0x2b
    bl fn_800C9ABC
    mr r3, r31
    addi r4, r1, 0x1c
    bl fn_800D75FC
    stw r3, 0x42c(r31)
    li r4, -0x1
    stw r3, 0x41c(r31)
    addi r3, r1, 0x1c
    bl fn_800C9A60
    lis r3, fn_80108970@ha
    lwz r4, 0x428(r31)
    addi r0, r3, fn_80108970@l
    lis r3, fn_80108948@ha
    stw r0, 0xa4(r4)
    addi r0, r3, fn_80108948@l
    lwz r3, 0x42c(r31)
    stw r0, 0xa4(r3)
    lwz r0, 0x418(r31)
    stw r0, 0x414(r31)
    lwz r3, 0x414(r31)
    bl fn_800E3F54
    lwz r0, 0x84(r1)
    mr r3, r31
    lwz r31, 0x7c(r1)
    lwz r30, 0x78(r1)
    lwz r29, 0x74(r1)
    lwz r28, 0x70(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}

asm void fn_80108BD0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r6
    stw r30, 0x18(r1)
    mr r30, r5
    stw r29, 0x14(r1)
    mr r29, r4
    bl fn_8000D2BC
    lwz r7, 0x14(r3)
    addi r4, r29, 0x2
    add r6, r29, r31
    addi r0, r30, 0x2
    sth r4, 0x8(r7)
    subi r5, r6, 0x4
    addi r4, r30, 0x72
    subi r6, r6, 0x32
    sth r0, 0xa(r7)
    addi r0, r29, 0x32
    sth r5, 0xc(r7)
    sth r4, 0xe(r7)
    lwz r4, 0x18(r3)
    sth r29, 0x18(r4)
    sth r29, 0x14(r4)
    sth r30, 0x1a(r4)
    sth r30, 0x16(r4)
    lwz r4, 0x1c(r3)
    sth r6, 0x18(r4)
    sth r6, 0x14(r4)
    sth r30, 0x1a(r4)
    sth r30, 0x16(r4)
    lwz r3, 0x20(r3)
    sth r0, 0x14(r3)
    sth r6, 0x18(r3)
    sth r30, 0x1a(r3)
    sth r30, 0x16(r3)
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80108C80(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_8028F3AC@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r5, lbl_8028F3AC@l
    bl fn_8000CAA0
    stw r31, 0x30(r3)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80108CB8(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r3
    lwz r4, lbl_80367240(r0)
    lwz r5, 0x4(r4)
    lwz r0, 0x8(r4)
    xor r0, r0, r5
    and r0, r5, r0
    rlwinm. r0, r0, 0, 22, 22
    beq L80108CEC
    bl fn_8000C188
    L80108CEC:
    lwz r4, lbl_80367240(r0)
    lis r0, 0x4330
    lwz r3, 0x34(r31)
    lwz r4, 0x0(r4)
    stw r0, 0x8(r1)
    lbz r4, 0x2(r4)
    lfd f6, lbl_8036A120(r0)
    extsb r4, r4
    lfs f5, lbl_8036A110(r0)
    xoris r4, r4, 0x8000
    lfs f1, 0x40(r3)
    stw r4, 0xc(r1)
    lfd f4, lbl_8036A128(r0)
    lfd f0, 0x8(r1)
    stw r0, 0x10(r1)
    fsubs f2, f0, f6
    lfs f3, lbl_8036A114(r0)
    stw r0, 0x18(r1)
    lfs f0, lbl_8036A118(r0)
    fnmsubs f1, f2, f5, f1
    stw r0, 0x20(r1)
    stfs f1, 0x40(r3)
    lwz r4, lbl_80367240(r0)
    lwz r3, 0x34(r31)
    lwz r4, 0x0(r4)
    lfs f1, 0x44(r3)
    lbz r0, 0x3(r4)
    extsb r0, r0
    xoris r0, r0, 0x8000
    stw r0, 0x14(r1)
    lfd f2, 0x10(r1)
    fsubs f2, f2, f6
    fmadds f1, f2, f5, f1
    stfs f1, 0x44(r3)
    lwz r3, lbl_80367240(r0)
    lwz r4, 0x34(r31)
    lwz r3, 0x0(r3)
    lfs f2, 0x54(r4)
    lbz r0, 0x6(r3)
    stw r0, 0x1c(r1)
    lfd f1, 0x18(r1)
    fsubs f1, f1, f4
    fdivs f1, f1, f3
    fsubs f1, f2, f1
    stfs f1, 0x54(r4)
    lwz r3, lbl_80367240(r0)
    lwz r4, 0x34(r31)
    lwz r3, 0x0(r3)
    lfs f2, 0x54(r4)
    lbz r0, 0x7(r3)
    stw r0, 0x24(r1)
    lfd f1, 0x20(r1)
    fsubs f1, f1, f4
    fdivs f1, f1, f3
    fadds f1, f2, f1
    stfs f1, 0x54(r4)
    lwz r3, 0x34(r31)
    lfs f1, 0x54(r3)
    fcmpo cr0, f1, f0
    bge L80108DE0
    stfs f0, 0x54(r3)
    L80108DE0:
    lwz r3, 0x34(r31)
    lfs f0, 0x54(r3)
    stfs f0, 0x58(r3)
    lwz r3, lbl_80367240(r0)
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r4
    and r0, r4, r0
    rlwinm. r0, r0, 0, 19, 19
    beq L80108E30
    lfs f1, lbl_8036A11C(r0)
    lwz r3, 0x34(r31)
    lfs f0, lbl_8036A118(r0)
    stfs f1, 0x40(r3)
    lwz r3, 0x34(r31)
    stfs f1, 0x44(r3)
    lwz r3, 0x34(r31)
    stfs f0, 0x54(r3)
    lwz r3, 0x34(r31)
    stfs f0, 0x58(r3)
    L80108E30:
    lwz r3, lbl_80367240(r0)
    lwz r0, 0xc(r3)
    clrlwi. r0, r0, 31
    beq L80108EB8
    lwz r4, 0x34(r31)
    lis r0, 0x4330
    stw r0, 0x20(r1)
    lwz r3, 0x30(r4)
    lfd f1, lbl_8036A120(r0)
    lbz r3, 0x4(r3)
    lfs f2, 0x3c(r4)
    subi r3, r3, 0x1
    stw r0, 0x10(r1)
    xoris r0, r3, 0x8000
    stw r0, 0x24(r1)
    lfd f0, 0x20(r1)
    fsubs f0, f0, f1
    fadds f0, f2, f0
    stfs f0, 0x3c(r4)
    lwz r5, 0x34(r31)
    lfs f0, 0x3c(r5)
    lwz r3, 0x30(r5)
    fctiwz f0, f0
    lbz r3, 0x4(r3)
    stfd f0, 0x18(r1)
    lwz r4, 0x1c(r1)
    divw r0, r4, r3
    mullw r0, r0, r3
    subf r0, r0, r4
    xoris r0, r0, 0x8000
    stw r0, 0x14(r1)
    lfd f0, 0x10(r1)
    fsubs f0, f0, f1
    stfs f0, 0x3c(r5)
    L80108EB8:
    lwz r3, lbl_80367240(r0)
    lwz r0, 0xc(r3)
    rlwinm. r0, r0, 0, 30, 30
    beq L80108F24
    lwz r3, 0x34(r31)
    lis r0, 0x4330
    lfs f0, lbl_8036A118(r0)
    lfs f1, 0x3c(r3)
    stw r0, 0x18(r1)
    fadds f0, f1, f0
    lfd f1, lbl_8036A120(r0)
    stfs f0, 0x3c(r3)
    lwz r5, 0x34(r31)
    lfs f0, 0x3c(r5)
    lwz r3, 0x30(r5)
    fctiwz f0, f0
    lbz r3, 0x4(r3)
    stfd f0, 0x20(r1)
    lwz r4, 0x24(r1)
    divw r0, r4, r3
    mullw r0, r0, r3
    subf r0, r0, r4
    xoris r0, r0, 0x8000
    stw r0, 0x1c(r1)
    lfd f0, 0x18(r1)
    fsubs f0, f0, f1
    stfs f0, 0x3c(r5)
    L80108F24:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80108F38(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_800AA208
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80108F58(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    mr r4, r31
    lwz r3, 0x30(r3)
    bl fn_80109180
    stw r3, 0x34(r31)
    lfs f0, lbl_8036A130(r0)
    lwz r3, 0x34(r31)
    stfs f0, 0x38(r3)
    lwz r3, 0x34(r31)
    stfs f0, 0x3c(r3)
    bl fn_800AA1CC
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80108FA8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    bl fn_8000D2BC
    mr r29, r3
    li r31, 0x0
    mr r30, r29
    b L80108FF8
    L80108FD4:
    lwz r3, 0x14(r30)
    lbz r0, 0x0(r3)
    cmpwi r0, 0x1
    beq L80108FE8
    b L80108FF0
    L80108FE8:
    lwz r3, 0x8(r3)
    bl fn_8005C8B4
    L80108FF0:
    addi r30, r30, 0x4
    addi r31, r31, 0x1
    L80108FF8:
    lbz r0, 0x4(r29)
    cmpw r31, r0
    blt L80108FD4
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80109020(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmplwi r3, 0x0
    stw r0, 0x14(r1)
    bne L80109044
    lis r3, lbl_8028F390@ha
    addi r3, r3, lbl_8028F390@l
    bl fn_8000BF00
    b L801090B0
    L80109044:
    lbz r0, 0x0(r3)
    cmpwi r0, 0x54
    bne L8010907C
    lbz r0, 0x1(r3)
    cmpwi r0, 0x42
    bne L8010907C
    lbz r0, 0x2(r3)
    cmpwi r0, 0x47
    bne L8010907C
    lbz r0, 0x3(r3)
    extsb. r0, r0
    bne L8010907C
    bl fn_8011D484
    b L801090A4
    L8010907C:
    li r0, 0x0
    lis r5, lbl_8028F390@ha
    lis r4, fn_8010913C@ha
    stw r0, lbl_803679DC(r0)
    addi r0, r5, lbl_8028F390@l
    stw r3, lbl_803679D8(r0)
    addi r4, r4, fn_8010913C@l
    mr r3, r0
    bl fn_8000BF6C
    lwz r3, lbl_803679DC(r0)
    L801090A4:
    cmplwi r3, 0x0
    beq L801090B0
    bl fn_8000C60C
    L801090B0:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801090C0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lbz r0, 0x0(r3)
    cmpwi r0, 0x54
    bne L80109104
    lbz r0, 0x1(r3)
    cmpwi r0, 0x42
    bne L80109104
    lbz r0, 0x2(r3)
    cmpwi r0, 0x47
    bne L80109104
    lbz r0, 0x3(r3)
    extsb. r0, r0
    bne L80109104
    bl fn_8011D484
    b L8010912C
    L80109104:
    li r0, 0x0
    lis r5, lbl_8028F390@ha
    lis r4, fn_8010913C@ha
    stw r0, lbl_803679DC(r0)
    addi r0, r5, lbl_8028F390@l
    stw r3, lbl_803679D8(r0)
    addi r4, r4, fn_8010913C@l
    mr r3, r0
    bl fn_8000BF6C
    lwz r3, lbl_803679DC(r0)
    L8010912C:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8010913C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x30(r3)
    lwz r4, lbl_803679D8(r0)
    lwz r3, 0x0(r3)
    bl strcmp
    cmpwi r3, 0x0
    bne L8010916C
    stw r31, lbl_803679DC(r0)
    L8010916C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80109180(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_8028F390@ha
    cmplwi r4, 0x0
    stw r0, 0x14(r1)
    addi r0, r5, lbl_8028F390@l
    stw r31, 0xc(r1)
    mr r31, r3
    mr r3, r0
    beq L801091AC
    b L801091B0
    L801091AC:
    li r4, 0x3
    L801091B0:
    bl fn_8000CAF0
    mr r4, r31
    mr r31, r3
    bl fn_80109F88
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801091D8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    li r31, 0x0
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    lwz r30, 0x30(r3)
    mr r29, r30
    b L8010921C
    L80109200:
    lwz r3, 0x14(r29)
    lwz r12, 0x4(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    addi r29, r29, 0x4
    addi r31, r31, 0x1
    L8010921C:
    lbz r0, 0x4(r30)
    cmpw r31, r0
    blt L80109200
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80109244(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    stw r30, 0x18(r1)
    lfs f1, 0x3c(r3)
    lfs f0, 0x38(r3)
    fadds f0, f1, f0
    stfs f0, 0x3c(r3)
    lfs f0, 0x3c(r3)
    lfs f1, 0x34(r3)
    fcmpo cr0, f0, f1
    cror eq, gt, eq
    bne L80109288
    fsubs f0, f0, f1
    stfs f0, 0x3c(r31)
    L80109288:
    bl fn_8000A258
    lwz r3, 0x30(r31)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    lhz r0, 0x6(r3)
    lfd f2, lbl_8036A128(r0)
    stw r0, 0xc(r1)
    lfs f3, 0x48(r31)
    lfd f0, 0x8(r1)
    lfs f1, 0x40(r31)
    fsubs f0, f0, f2
    lfs f2, 0x44(r31)
    lfs f4, 0x4c(r31)
    lfs f5, 0x50(r31)
    fadds f3, f3, f0
    lfs f6, 0x54(r31)
    lfs f7, 0x58(r31)
    lfs f8, 0x5c(r31)
    bl fn_80009C20
    lbz r3, 0x60(r31)
    bl fn_80009B8C
    lbz r3, 0x61(r31)
    bl fn_80009B80
    bl fn_8000A248
    lwz r30, 0x30(r31)
    lfs f4, 0x3c(r31)
    lbz r0, 0x5(r30)
    cmplwi r0, 0x0
    bne L8010933C
    lbz r3, 0x4(r30)
    subi r31, r3, 0x1
    slwi r0, r31, 2
    add r30, r30, r0
    b L80109330
    L80109310:
    lwz r3, 0x14(r30)
    li r4, 0xff
    lwz r12, 0x4(r3)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    subi r30, r30, 0x4
    subi r31, r31, 0x1
    L80109330:
    cmpwi r31, 0x0
    bge L80109310
    b L80109418
    L8010933C:
    cmplwi r0, 0x2
    bne L801093E4
    fctiwz f0, f4
    lis r0, 0x4330
    lbz r4, 0x4(r30)
    stw r0, 0x10(r1)
    lfd f2, lbl_8036A120(r0)
    stfd f0, 0x8(r1)
    lfs f3, lbl_8036A134(r0)
    lwz r31, 0xc(r1)
    lfs f0, lbl_8036A130(r0)
    addi r5, r31, 0x1
    xoris r0, r31, 0x8000
    divw r3, r5, r4
    stw r0, 0x14(r1)
    lfd f1, 0x10(r1)
    fsubs f1, f1, f2
    fsubs f1, f4, f1
    fmuls f1, f3, f1
    mullw r0, r3, r4
    fcmpu cr0, f1, f0
    subf r0, r0, r5
    beq L801093C0
    slwi r0, r0, 2
    fctiwz f0, f1
    add r3, r30, r0
    lwz r3, 0x14(r3)
    stfd f0, 0x10(r1)
    lwz r12, 0x4(r3)
    lwz r4, 0x14(r1)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    L801093C0:
    slwi r0, r31, 2
    li r4, 0xff
    add r3, r30, r0
    lwz r3, 0x14(r3)
    lwz r12, 0x4(r3)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    b L80109418
    L801093E4:
    cmplwi r0, 0x1
    bne L80109418
    fctiwz f0, f4
    li r4, 0xff
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    slwi r0, r0, 2
    add r3, r30, r0
    lwz r3, 0x14(r3)
    lwz r12, 0x4(r3)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    L80109418:
    bl fn_8000A258
    li r3, 0xff
    bl fn_80009B8C
    li r3, 0x80
    bl fn_80009B80
    bl fn_8000A248
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80109448(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stfd f31, 0x50(r1)
    psq_st f31, 0x58(r1), 0, 0
    stfd f30, 0x40(r1)
    psq_st f30, 0x48(r1), 0, 0
    stfd f29, 0x30(r1)
    psq_st f29, 0x38(r1), 0, 0
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    lwz r0, lbl_80367110(r0)
    fmr f29, f1
    fmr f30, f2
    mr r30, r3
    clrlwi. r0, r0, 31
    fmr f31, f3
    mr r31, r4
    mr r29, r5
    beq L80109540
    lfs f0, lbl_8036A138(r0)
    fcmpu cr0, f0, f30
    beq L801097A8
    clrlwi r0, r31, 24
    cmplwi r0, 0xa
    bgt L801097A8
    lis r3, jumptable_8028F490@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_8028F490@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    stfs f30, 0x40(r30)
    b L801097A8
    stfs f30, 0x44(r30)
    b L801097A8
    stfs f30, 0x48(r30)
    b L801097A8
    stfs f30, 0x4c(r30)
    b L801097A8
    stfs f30, 0x50(r30)
    b L801097A8
    stfs f30, 0x54(r30)
    b L801097A8
    stfs f30, 0x58(r30)
    b L801097A8
    stfs f30, 0x54(r30)
    stfs f30, 0x58(r30)
    b L801097A8
    stfs f30, 0x5c(r30)
    b L801097A8
    fctiwz f0, f30
    stfd f0, 0x8(r1)
    lwz r0, 0xc(r1)
    stb r0, 0x60(r30)
    b L801097A8
    fctiwz f0, f30
    stfd f0, 0x8(r1)
    lwz r0, 0xc(r1)
    stb r0, 0x61(r30)
    b L801097A8
    L80109540:
    fcmpu cr0, f29, f30
    bne L801095EC
    lfs f0, lbl_8036A138(r0)
    fcmpu cr0, f0, f29
    beq L801097A8
    clrlwi r0, r31, 24
    cmplwi r0, 0xa
    bgt L801097A8
    lis r3, jumptable_8028F464@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_8028F464@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    stfs f29, 0x40(r30)
    b L801097A8
    stfs f29, 0x44(r30)
    b L801097A8
    stfs f29, 0x48(r30)
    b L801097A8
    stfs f29, 0x4c(r30)
    b L801097A8
    stfs f29, 0x50(r30)
    b L801097A8
    stfs f29, 0x54(r30)
    b L801097A8
    stfs f29, 0x58(r30)
    b L801097A8
    stfs f29, 0x54(r30)
    stfs f29, 0x58(r30)
    b L801097A8
    stfs f29, 0x5c(r30)
    b L801097A8
    fctiwz f0, f29
    stfd f0, 0x8(r1)
    lwz r0, 0xc(r1)
    stb r0, 0x60(r30)
    b L801097A8
    fctiwz f0, f29
    stfd f0, 0x8(r1)
    lwz r0, 0xc(r1)
    stb r0, 0x61(r30)
    b L801097A8
    L801095EC:
    lis r3, lbl_8028F374@ha
    mr r4, r30
    addi r3, r3, lbl_8028F374@l
    bl fn_8000CAF0
    lwz r4, 0x18(r3)
    clrlwi r0, r31, 24
    lfs f0, lbl_8036A138(r0)
    stw r4, 0x30(r3)
    fcmpu cr0, f0, f29
    stb r31, 0x34(r3)
    stb r29, 0x35(r3)
    bne L801096CC
    cmplwi r0, 0xa
    lwz r5, 0x30(r3)
    bgt L801096C0
    lis r4, jumptable_8028F438@ha
    slwi r0, r0, 2
    addi r4, r4, jumptable_8028F438@l
    lwzx r0, r4, r0
    mtctr r0
    bctr
    lfs f0, 0x40(r5)
    b L801096C4
    lfs f0, 0x44(r5)
    b L801096C4
    lfs f0, 0x48(r5)
    b L801096C4
    lfs f0, 0x4c(r5)
    b L801096C4
    lfs f0, 0x50(r5)
    b L801096C4
    lfs f0, 0x54(r5)
    b L801096C4
    lfs f0, 0x58(r5)
    b L801096C4
    lfs f0, 0x5c(r5)
    b L801096C4
    lbz r4, 0x60(r5)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    lfd f1, lbl_8036A128(r0)
    stw r4, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    b L801096C4
    lbz r4, 0x61(r5)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    lfd f1, lbl_8036A128(r0)
    stw r4, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    b L801096C4
    L801096C0:
    lfs f0, lbl_8036A130(r0)
    L801096C4:
    stfs f0, 0x40(r3)
    b L801096D0
    L801096CC:
    stfs f29, 0x40(r3)
    L801096D0:
    fctiwz f1, f31
    lis r0, 0x4330
    lfs f0, lbl_8036A138(r0)
    stw r0, 0x10(r1)
    lfd f2, lbl_8036A120(r0)
    fcmpu cr0, f0, f29
    stfd f1, 0x8(r1)
    lfs f0, lbl_8036A130(r0)
    lwz r0, 0xc(r1)
    stfs f30, 0x44(r3)
    xoris r0, r0, 0x8000
    stw r0, 0x14(r1)
    lfd f1, 0x10(r1)
    fsubs f1, f1, f2
    stfs f1, 0x3c(r3)
    stfs f0, 0x38(r3)
    beq L801097A8
    clrlwi r0, r31, 24
    cmplwi r0, 0xa
    bgt L801097A8
    lis r3, jumptable_8028F40C@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_8028F40C@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    stfs f29, 0x40(r30)
    b L801097A8
    stfs f29, 0x44(r30)
    b L801097A8
    stfs f29, 0x48(r30)
    b L801097A8
    stfs f29, 0x4c(r30)
    b L801097A8
    stfs f29, 0x50(r30)
    b L801097A8
    stfs f29, 0x54(r30)
    b L801097A8
    stfs f29, 0x58(r30)
    b L801097A8
    stfs f29, 0x54(r30)
    stfs f29, 0x58(r30)
    b L801097A8
    stfs f29, 0x5c(r30)
    b L801097A8
    fctiwz f0, f29
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    stb r0, 0x60(r30)
    b L801097A8
    fctiwz f0, f29
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    stb r0, 0x61(r30)
    L801097A8:
    psq_l f31, 0x58(r1), 0, 0
    lfd f31, 0x50(r1)
    psq_l f30, 0x48(r1), 0, 0
    lfd f30, 0x40(r1)
    psq_l f29, 0x38(r1), 0, 0
    lfd f29, 0x30(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r0, 0x64(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_801097DC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    lfs f0, lbl_8036A138(r0)
    lfs f1, 0x44(r3)
    lbz r0, 0x34(r3)
    fcmpu cr0, f0, f1
    lwz r4, 0x30(r3)
    beq L80109888
    cmplwi r0, 0xa
    bgt L80109888
    lis r3, jumptable_8028F4BC@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_8028F4BC@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    stfs f1, 0x40(r4)
    b L80109888
    stfs f1, 0x44(r4)
    b L80109888
    stfs f1, 0x48(r4)
    b L80109888
    stfs f1, 0x4c(r4)
    b L80109888
    stfs f1, 0x50(r4)
    b L80109888
    stfs f1, 0x54(r4)
    b L80109888
    stfs f1, 0x58(r4)
    b L80109888
    stfs f1, 0x54(r4)
    stfs f1, 0x58(r4)
    b L80109888
    stfs f1, 0x5c(r4)
    b L80109888
    fctiwz f0, f1
    stfd f0, 0x8(r1)
    lwz r0, 0xc(r1)
    stb r0, 0x60(r4)
    b L80109888
    fctiwz f0, f1
    stfd f0, 0x8(r1)
    lwz r0, 0xc(r1)
    stb r0, 0x61(r4)
    L80109888:
    addi r1, r1, 0x10
    blr
}

asm void fn_80109890(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lfs f0, lbl_8036A13C(r0)
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    lfs f1, 0x38(r3)
    fadds f0, f1, f0
    stfs f0, 0x38(r3)
    lfs f0, 0x38(r3)
    lfs f1, 0x3c(r3)
    fcmpo cr0, f0, f1
    cror eq, gt, eq
    bne L801098D0
    stfs f1, 0x38(r31)
    bl fn_8000C188
    L801098D0:
    lbz r3, 0x35(r31)
    lfs f1, 0x40(r31)
    lfs f2, 0x44(r31)
    lfs f3, 0x38(r31)
    lfs f4, 0x3c(r31)
    bl fn_800067BC
    lfs f0, lbl_8036A138(r0)
    lbz r0, 0x34(r31)
    fcmpu cr0, f0, f1
    lwz r4, 0x30(r31)
    beq L8010998C
    cmplwi r0, 0xa
    bgt L8010998C
    lis r3, jumptable_8028F4E8@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_8028F4E8@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    stfs f1, 0x40(r4)
    b L8010998C
    stfs f1, 0x44(r4)
    b L8010998C
    stfs f1, 0x48(r4)
    b L8010998C
    stfs f1, 0x4c(r4)
    b L8010998C
    stfs f1, 0x50(r4)
    b L8010998C
    stfs f1, 0x54(r4)
    b L8010998C
    stfs f1, 0x58(r4)
    b L8010998C
    stfs f1, 0x54(r4)
    stfs f1, 0x58(r4)
    b L8010998C
    stfs f1, 0x5c(r4)
    b L8010998C
    fctiwz f0, f1
    stfd f0, 0x8(r1)
    lwz r0, 0xc(r1)
    stb r0, 0x60(r4)
    b L8010998C
    fctiwz f0, f1
    stfd f0, 0x8(r1)
    lwz r0, 0xc(r1)
    stb r0, 0x61(r4)
    L8010998C:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801099A0(...) {
    nofralloc
    clrlwi r0, r4, 24
    stwu r1, -0x10(r1)
    cmplwi r0, 0xa
    bgt L80109A48
    lis r4, jumptable_8028F514@ha
    slwi r0, r0, 2
    addi r4, r4, jumptable_8028F514@l
    lwzx r0, r4, r0
    mtctr r0
    bctr
    lfs f1, 0x40(r3)
    b L80109A4C
    lfs f1, 0x44(r3)
    b L80109A4C
    lfs f1, 0x48(r3)
    b L80109A4C
    lfs f1, 0x4c(r3)
    b L80109A4C
    lfs f1, 0x50(r3)
    b L80109A4C
    lfs f1, 0x54(r3)
    b L80109A4C
    lfs f1, 0x58(r3)
    b L80109A4C
    lfs f1, 0x5c(r3)
    b L80109A4C
    lbz r3, 0x60(r3)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    lfd f1, lbl_8036A128(r0)
    stw r3, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f1, f0, f1
    b L80109A4C
    lbz r3, 0x61(r3)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    lfd f1, lbl_8036A128(r0)
    stw r3, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f1, f0, f1
    b L80109A4C
    L80109A48:
    lfs f1, lbl_8036A130(r0)
    L80109A4C:
    addi r1, r1, 0x10
    blr
}

asm void fn_80109A54(...) {
    nofralloc
    lfs f0, lbl_8036A138(r0)
    stwu r1, -0x10(r1)
    fcmpu cr0, f0, f1
    beq L80109AF8
    clrlwi r0, r4, 24
    cmplwi r0, 0xa
    bgt L80109AF8
    lis r4, jumptable_8028F540@ha
    slwi r0, r0, 2
    addi r4, r4, jumptable_8028F540@l
    lwzx r0, r4, r0
    mtctr r0
    bctr
    stfs f1, 0x40(r3)
    b L80109AF8
    stfs f1, 0x44(r3)
    b L80109AF8
    stfs f1, 0x48(r3)
    b L80109AF8
    stfs f1, 0x4c(r3)
    b L80109AF8
    stfs f1, 0x50(r3)
    b L80109AF8
    stfs f1, 0x54(r3)
    b L80109AF8
    stfs f1, 0x58(r3)
    b L80109AF8
    stfs f1, 0x54(r3)
    stfs f1, 0x58(r3)
    b L80109AF8
    stfs f1, 0x5c(r3)
    b L80109AF8
    fctiwz f0, f1
    stfd f0, 0x8(r1)
    lwz r0, 0xc(r1)
    stb r0, 0x60(r3)
    b L80109AF8
    fctiwz f0, f1
    stfd f0, 0x8(r1)
    lwz r0, 0xc(r1)
    stb r0, 0x61(r3)
    L80109AF8:
    addi r1, r1, 0x10
    blr
}
