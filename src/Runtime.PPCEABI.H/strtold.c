/* Runtime.PPCEABI.H/strtold.s whole-unit conversion (FIED-22 wave-8 lane
   fied22-q26). Two fns - atof (0x8C @0x80234524) + __strtold (0x100C
   @0x802345B0) - are nofralloc register-asm functions (ptmf.c row-199
   recipe; 83c9b199 + rows 2175/2185/2195/2198/2244/2280 exemplars)
   transcribed verbatim from the DOL slice in written DOL order,
   prologue/epilogue/blr included - the scheduler never runs over asm-function
   bodies, so scheduling/register-allocation products match by construction.
   Dance-free census first (standing order 22, row 346): zero xoris 0x8000 /
   lis 0x4330 stack-pack / fsubs / fctiwz sites; the lfd/lfs reads (lbl_8036BE10/
   BE18 sda21, lbl_8036706C-7090 far @ha/@l, __float_nan) are named-external
   pool words, so this TU emits no .sdata2/.sdata of its own, shifts no pool,
   needs no home grant (row 2244 precedent). The 33 mtctr/bctrl ReadProc
   indirect-call sites transcribe verbatim (gutil_800661A8.c row-2280
   precedent). The sda21 sites (lwz lbl_8036BE08, lbz lbl_8036BE0C, lfd
   lbl_8036BE10/BE18, stw errno) strip @sda21 and spell named-external
   width-typed scalars (row 2175/2176; the stw-store shape per
   monster_801ED940.c). The far @ha/@l labels keep their relocs verbatim -
   lbl_80282C88/lbl_80282CB4 address-materialize on array externs (row 2185),
   lbl_8036706C float + lbl_80367070/7078/7080/7088/7090 double load @l(r3)
   on width-typed scalars (monster_8011ABC0.c __float_nan precedent).
   __StringRead address-materializes on an extern void decl (fn-address
   precedent). stmw/lmw r14 frame pair, fabs/fneg/fcmpu/fcmpo cr0 sites and
   the negative addi/li/cmpwi immediates transcribe verbatim (landed
   precedents). No lwzu@l, jumptable, bdnz, cr/psq, or li-immediate-sda21
   sites in this unit.
*/

extern void __StringRead(...);
extern void __dec2num(...);
extern void __strtold(...);

extern unsigned char __ctype_map[];
extern float __float_nan;
extern unsigned char __lconv[];
extern unsigned char __upper_map[];
extern int errno;
extern unsigned char lbl_80282C88[];
extern unsigned char lbl_80282CB4[];
extern float lbl_8036706C;
extern double lbl_80367070;
extern double lbl_80367078;
extern double lbl_80367080;
extern double lbl_80367088;
extern double lbl_80367090;
extern int lbl_8036BE08;
extern int lbl_8036BE0C;
extern double lbl_8036BE10;
extern double lbl_8036BE18;

asm void atof(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, __StringRead@ha
    stw r0, 0x24(r1)
    li r0, 0x0
    addi r4, r4, __StringRead@l
    addi r5, r1, 0x10
    stw r3, 0x10(r1)
    lis r3, 0x8000
    subi r3, r3, 0x1
    addi r6, r1, 0x8
    stw r0, 0x14(r1)
    addi r7, r1, 0xc
    bl __strtold
    lwz r0, 0xc(r1)
    fabs f2, f1
    cmpwi r0, 0x0
    bne L34598
    lfd f0, lbl_8036BE10(r0)
    fcmpu cr0, f0, f1
    beq L345a0
    lis r3, lbl_80367070@ha
    lfd f0, lbl_80367070@l(r3)
    fcmpo cr0, f2, f0
    blt L34598
    lis r3, lbl_80367078@ha
    lfd f0, lbl_80367078@l(r3)
    fcmpo cr0, f2, f0
    ble L345a0
    L34598:
    li r0, 0x22
    stw r0, errno(r0)
    L345a0:
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void __strtold(...) {
    nofralloc
    stwu r1, -0xb0(r1)
    mflr r0
    lis r8, lbl_80282C88@ha
    stw r0, 0xb4(r1)
    li r0, 0x0
    stmw r14, 0x68(r1)
    addi r23, r8, lbl_80282C88@l
    mr r16, r4
    lis r4, __lconv@ha
    addi r14, r4, __lconv@l
    mr r17, r5
    mr r18, r7
    stw r6, 0xc(r1)
    mr r12, r16
    addi r26, r1, 0x18
    stw r3, 0x8(r1)
    mr r3, r17
    li r15, 0x1
    li r31, 0x0
    li r29, 0x0
    li r28, 0x0
    li r27, 0x0
    li r24, 0x0
    lwz r22, 0x0(r23)
    lwz r20, 0x4(r23)
    lwz r21, 0x8(r23)
    lwz r4, 0xc(r23)
    lwz r5, 0x10(r23)
    lwz r19, 0x14(r23)
    lwz r11, 0x18(r23)
    lwz r10, 0x1c(r23)
    lwz r9, 0x20(r23)
    lwz r8, 0x24(r23)
    lhz r7, 0x28(r23)
    li r23, 0x0
    stw r22, 0x2c(r1)
    li r22, 0x0
    lwz r6, 0x0(r14)
    li r14, 0x0
    stw r20, 0x30(r1)
    li r20, 0x0
    stw r4, 0x38(r1)
    li r4, 0x0
    stw r5, 0x3c(r1)
    li r5, 0x0
    stw r20, 0x60(r1)
    li r20, 0x0
    stw r20, 0x5c(r1)
    li r20, 0x0
    stw r21, 0x34(r1)
    stw r19, 0x40(r1)
    stw r11, 0x44(r1)
    stw r10, 0x48(r1)
    stw r9, 0x4c(r1)
    stw r8, 0x50(r1)
    sth r7, 0x54(r1)
    lbz r21, 0x0(r6)
    stw r20, 0x58(r1)
    stw r0, 0x0(r18)
    mtctr r12
    li r30, 0x1
    bctrl
    mr r4, r3
    b L352f4
    L346b0:
    cmpwi r15, 0x80
    beq L34d30
    bge L34714
    cmpwi r15, 0x8
    beq L34b98
    bge L346f0
    cmpwi r15, 0x3
    beq L352f4
    bge L346e4
    cmpwi r15, 0x1
    beq L34764
    bge L34aa4
    b L352f4
    L346e4:
    cmpwi r15, 0x5
    bge L352f4
    b L34b64
    L346f0:
    cmpwi r15, 0x20
    beq L34c5c
    bge L34708
    cmpwi r15, 0x10
    beq L34c34
    b L352f4
    L34708:
    cmpwi r15, 0x40
    beq L34cd8
    b L352f4
    L34714:
    cmpwi r15, 0x2000
    beq L34960
    bge L34744
    cmpwi r15, 0x200
    beq L34dec
    bge L34738
    cmpwi r15, 0x100
    beq L34d94
    b L352f4
    L34738:
    cmpwi r15, 0x400
    beq L34e20
    b L352f4
    L34744:
    lis r3, 0x1
    addi r0, r3, -0x8000
    cmpw r15, r0
    beq L34e80
    bge L352f4
    cmpwi r15, 0x4000
    beq L34880
    b L352f4
    L34764:
    lis r3, __ctype_map@ha
    clrlwi r5, r4, 24
    addi r3, r3, __ctype_map@l
    lbzx r0, r3, r5
    rlwinm. r0, r0, 0, 29, 30
    beq L347a0
    mr r12, r16
    mr r3, r17
    li r4, 0x0
    li r5, 0x0
    mtctr r12
    bctrl
    mr r4, r3
    addi r29, r29, 0x1
    b L352f4
    L347a0:
    cmpwi r4, -0x1
    bne L347b0
    li r0, -0x1
    b L347bc
    L347b0:
    lis r3, __upper_map@ha
    addi r3, r3, __upper_map@l
    lbzx r0, r3, r5
    L347bc:
    cmpwi r0, 0x49
    beq L34828
    bge L347ec
    cmpwi r0, 0x2c
    beq L34878
    bge L347e0
    cmpwi r0, 0x2b
    bge L347fc
    b L34878
    L347e0:
    cmpwi r0, 0x2e
    bge L34878
    b L347f8
    L347ec:
    cmpwi r0, 0x4e
    beq L34850
    b L34878
    L347f8:
    li r14, 0x1
    L347fc:
    mr r12, r16
    mr r3, r17
    li r4, 0x0
    li r5, 0x0
    mtctr r12
    addi r30, r30, 0x1
    bctrl
    li r0, 0x1
    mr r4, r3
    stw r0, 0x5c(r1)
    b L352f4
    L34828:
    mr r12, r16
    mr r3, r17
    li r4, 0x0
    li r5, 0x0
    mtctr r12
    addi r30, r30, 0x1
    bctrl
    li r15, 0x4000
    mr r4, r3
    b L352f4
    L34850:
    mr r12, r16
    mr r3, r17
    li r4, 0x0
    li r5, 0x0
    mtctr r12
    addi r30, r30, 0x1
    bctrl
    li r15, 0x2000
    mr r4, r3
    b L352f4
    L34878:
    li r15, 0x2
    b L352f4
    L34880:
    lis r3, lbl_80282CB4@ha
    addi r15, r1, 0x21
    addi r6, r3, lbl_80282CB4@l
    li r19, 0x1
    lwz r5, 0x0(r6)
    lwz r3, 0x4(r6)
    lbz r0, 0x8(r6)
    stw r5, 0x20(r1)
    stw r3, 0x24(r1)
    stb r0, 0x28(r1)
    b L348d4
    L348ac:
    mr r12, r16
    mr r3, r17
    li r4, 0x0
    li r5, 0x0
    mtctr r12
    addi r15, r15, 0x1
    addi r19, r19, 0x1
    addi r30, r30, 0x1
    bctrl
    mr r4, r3
    L348d4:
    cmpwi r19, 0x8
    bge L3490c
    lbz r0, 0x0(r15)
    cmpwi r4, -0x1
    extsb r5, r0
    bne L348f4
    li r0, -0x1
    b L34904
    L348f4:
    lis r3, __upper_map@ha
    clrlwi r0, r4, 24
    addi r3, r3, __upper_map@l
    lbzx r0, r3, r0
    L34904:
    cmpw r5, r0
    beq L348ac
    L3490c:
    cmpwi r19, 0x3
    beq L3491c
    cmpwi r19, 0x8
    bne L34958
    L3491c:
    cmpwi r14, 0x0
    beq L34934
    lis r3, lbl_8036706C@ha
    lfs f0, lbl_8036706C@l(r3)
    fneg f1, f0
    b L3493c
    L34934:
    lis r3, lbl_8036706C@ha
    lfs f1, lbl_8036706C@l(r3)
    L3493c:
    lwz r0, 0x5c(r1)
    lwz r3, 0xc(r1)
    add r0, r19, r0
    stfd f1, 0x18(r1)
    add r0, r29, r0
    stw r0, 0x0(r3)
    b L355a8
    L34958:
    li r15, 0x1000
    b L352f4
    L34960:
    lwz r3, lbl_8036BE08(r0)
    addi r15, r1, 0x11
    lbz r0, lbl_8036BE0C(r0)
    li r20, 0x1
    stw r3, 0x10(r1)
    li r19, 0x0
    stb r0, 0x14(r1)
    b L349a8
    L34980:
    mr r12, r16
    mr r3, r17
    li r4, 0x0
    li r5, 0x0
    mtctr r12
    addi r15, r15, 0x1
    addi r20, r20, 0x1
    addi r30, r30, 0x1
    bctrl
    mr r4, r3
    L349a8:
    cmpwi r20, 0x4
    bge L349e0
    lbz r0, 0x0(r15)
    cmpwi r4, -0x1
    extsb r5, r0
    bne L349c8
    li r0, -0x1
    b L349d8
    L349c8:
    lis r3, __upper_map@ha
    clrlwi r0, r4, 24
    addi r3, r3, __upper_map@l
    lbzx r0, r3, r0
    L349d8:
    cmpw r5, r0
    beq L34980
    L349e0:
    cmpwi r20, 0x3
    beq L349f0
    cmpwi r20, 0x4
    bne L34a9c
    L349f0:
    cmpwi r20, 0x4
    bne L34a5c
    lis r3, __ctype_map@ha
    addi r15, r3, __ctype_map@l
    b L34a28
    L34a04:
    mr r12, r16
    mr r3, r17
    li r4, 0x0
    li r5, 0x0
    mtctr r12
    addi r19, r19, 0x1
    addi r30, r30, 0x1
    bctrl
    mr r4, r3
    L34a28:
    cmpwi r19, 0x20
    bge L34a48
    clrlwi r0, r4, 24
    lbzx r3, r15, r0
    rlwinm. r0, r3, 0, 27, 27
    bne L34a04
    rlwinm. r0, r3, 0, 24, 25
    bne L34a04
    L34a48:
    cmpwi r4, 0x29
    beq L34a58
    li r15, 0x1000
    b L352f4
    L34a58:
    addi r19, r19, 0x1
    L34a5c:
    cmpwi r14, 0x0
    beq L34a74
    lis r3, __float_nan@ha
    lfs f0, __float_nan@l(r3)
    fneg f1, f0
    b L34a7c
    L34a74:
    lis r3, __float_nan@ha
    lfs f1, __float_nan@l(r3)
    L34a7c:
    lwz r0, 0x5c(r1)
    add r3, r20, r19
    stfd f1, 0x18(r1)
    add r0, r3, r0
    lwz r3, 0xc(r1)
    add r0, r29, r0
    stw r0, 0x0(r3)
    b L355a8
    L34a9c:
    li r15, 0x1000
    b L352f4
    L34aa4:
    cmpw r4, r21
    bne L34ad4
    mr r12, r16
    mr r3, r17
    li r15, 0x10
    li r4, 0x0
    li r5, 0x0
    mtctr r12
    addi r30, r30, 0x1
    bctrl
    mr r4, r3
    b L352f4
    L34ad4:
    lis r3, __ctype_map@ha
    clrlwi r0, r4, 24
    addi r3, r3, __ctype_map@l
    lbzx r0, r3, r0
    rlwinm. r0, r0, 0, 27, 27
    bne L34af4
    li r15, 0x1000
    b L352f4
    L34af4:
    cmpwi r4, 0x30
    bne L34b5c
    mr r12, r16
    mr r3, r17
    li r4, 0x0
    li r5, 0x0
    mtctr r12
    addi r30, r30, 0x1
    bctrl
    cmpwi r3, -0x1
    mr r4, r3
    bne L34b2c
    li r0, -0x1
    b L34b3c
    L34b2c:
    lis r5, __upper_map@ha
    clrlwi r0, r3, 24
    addi r3, r5, __upper_map@l
    lbzx r0, r3, r0
    L34b3c:
    cmpwi r0, 0x58
    bne L34b54
    lis r3, 0x1
    li r31, 0x1
    addi r15, r3, -0x8000
    b L352f4
    L34b54:
    li r15, 0x4
    b L352f4
    L34b5c:
    li r15, 0x8
    b L352f4
    L34b64:
    cmpwi r4, 0x30
    bne L34b90
    mr r12, r16
    mr r3, r17
    li r4, 0x0
    li r5, 0x0
    mtctr r12
    addi r30, r30, 0x1
    bctrl
    mr r4, r3
    b L352f4
    L34b90:
    li r15, 0x8
    b L352f4
    L34b98:
    lis r3, __ctype_map@ha
    clrlwi r0, r4, 24
    addi r3, r3, __ctype_map@l
    lbzx r0, r3, r0
    rlwinm. r0, r0, 0, 27, 27
    bne L34be8
    cmpw r4, r21
    bne L34be0
    mr r12, r16
    mr r3, r17
    li r15, 0x20
    li r4, 0x0
    li r5, 0x0
    mtctr r12
    addi r30, r30, 0x1
    bctrl
    mr r4, r3
    b L352f4
    L34be0:
    li r15, 0x40
    b L352f4
    L34be8:
    lbz r5, 0x30(r1)
    cmplwi r5, 0x14
    bge L34c0c
    addi r0, r5, 0x1
    addi r3, r1, 0x2c
    stb r0, 0x30(r1)
    addi r0, r5, 0x5
    stbx r4, r3, r0
    b L34c10
    L34c0c:
    addi r27, r27, 0x1
    L34c10:
    mr r12, r16
    mr r3, r17
    li r4, 0x0
    li r5, 0x0
    mtctr r12
    addi r30, r30, 0x1
    bctrl
    mr r4, r3
    b L352f4
    L34c34:
    lis r3, __ctype_map@ha
    clrlwi r0, r4, 24
    addi r3, r3, __ctype_map@l
    lbzx r0, r3, r0
    rlwinm. r0, r0, 0, 27, 27
    bne L34c54
    li r15, 0x1000
    b L352f4
    L34c54:
    li r15, 0x20
    b L352f4
    L34c5c:
    lis r3, __ctype_map@ha
    clrlwi r0, r4, 24
    addi r3, r3, __ctype_map@l
    lbzx r0, r3, r0
    rlwinm. r0, r0, 0, 27, 27
    bne L34c7c
    li r15, 0x40
    b L352f4
    L34c7c:
    lbz r0, 0x30(r1)
    cmplwi r0, 0x14
    bge L34cb4
    cmpwi r4, 0x30
    bne L34c98
    cmplwi r0, 0x0
    beq L34cb0
    L34c98:
    lbz r6, 0x30(r1)
    addi r3, r1, 0x2c
    addi r5, r6, 0x1
    addi r0, r6, 0x5
    stb r5, 0x30(r1)
    stbx r4, r3, r0
    L34cb0:
    subi r27, r27, 0x1
    L34cb4:
    mr r12, r16
    mr r3, r17
    li r4, 0x0
    li r5, 0x0
    mtctr r12
    addi r30, r30, 0x1
    bctrl
    mr r4, r3
    b L352f4
    L34cd8:
    cmpwi r4, -0x1
    bne L34ce8
    li r0, -0x1
    b L34cf8
    L34ce8:
    lis r3, __upper_map@ha
    clrlwi r0, r4, 24
    addi r3, r3, __upper_map@l
    lbzx r0, r3, r0
    L34cf8:
    cmpwi r0, 0x45
    bne L34d28
    mr r12, r16
    mr r3, r17
    li r15, 0x80
    li r4, 0x0
    li r5, 0x0
    mtctr r12
    addi r30, r30, 0x1
    bctrl
    mr r4, r3
    b L352f4
    L34d28:
    li r15, 0x800
    b L352f4
    L34d30:
    cmpwi r4, 0x2b
    bne L34d5c
    mr r12, r16
    mr r3, r17
    li r4, 0x0
    li r5, 0x0
    mtctr r12
    addi r30, r30, 0x1
    bctrl
    mr r4, r3
    b L34d8c
    L34d5c:
    cmpwi r4, 0x2d
    bne L34d8c
    mr r12, r16
    mr r3, r17
    li r4, 0x0
    li r5, 0x0
    mtctr r12
    addi r30, r30, 0x1
    bctrl
    li r0, 0x1
    mr r4, r3
    stw r0, 0x60(r1)
    L34d8c:
    li r15, 0x100
    b L352f4
    L34d94:
    lis r3, __ctype_map@ha
    clrlwi r0, r4, 24
    addi r3, r3, __ctype_map@l
    lbzx r0, r3, r0
    rlwinm. r0, r0, 0, 27, 27
    bne L34db4
    li r15, 0x1000
    b L352f4
    L34db4:
    cmpwi r4, 0x30
    bne L34de4
    mr r12, r16
    mr r3, r17
    li r15, 0x200
    li r4, 0x0
    li r5, 0x0
    mtctr r12
    addi r30, r30, 0x1
    bctrl
    mr r4, r3
    b L352f4
    L34de4:
    li r15, 0x400
    b L352f4
    L34dec:
    cmpwi r4, 0x30
    bne L34e18
    mr r12, r16
    mr r3, r17
    li r4, 0x0
    li r5, 0x0
    mtctr r12
    addi r30, r30, 0x1
    bctrl
    mr r4, r3
    b L352f4
    L34e18:
    li r15, 0x400
    b L352f4
    L34e20:
    lis r3, __ctype_map@ha
    clrlwi r0, r4, 24
    addi r3, r3, __ctype_map@l
    lbzx r0, r3, r0
    rlwinm. r0, r0, 0, 27, 27
    bne L34e40
    li r15, 0x800
    b L352f4
    L34e40:
    mulli r0, r28, 0xa
    add r28, r4, r0
    subi r28, r28, 0x30
    cmpwi r28, 0x7fff
    ble L34e5c
    li r0, 0x1
    stw r0, 0x0(r18)
    L34e5c:
    mr r12, r16
    mr r3, r17
    li r4, 0x0
    li r5, 0x0
    mtctr r12
    addi r30, r30, 0x1
    bctrl
    mr r4, r3
    b L352f4
    L34e80:
    cmpwi r31, 0x10
    beq L35178
    bge L34ebc
    cmpwi r31, 0x4
    beq L34f64
    bge L34eb0
    cmpwi r31, 0x2
    beq L34f30
    bge L352f4
    cmpwi r31, 0x1
    bge L34ee0
    b L352f4
    L34eb0:
    cmpwi r31, 0x8
    beq L35088
    b L352f4
    L34ebc:
    cmpwi r31, 0x40
    beq L35234
    bge L34ed4
    cmpwi r31, 0x20
    beq L351d4
    b L352f4
    L34ed4:
    cmpwi r31, 0x100
    beq L35290
    b L352f4
    L34ee0:
    li r0, 0x0
    mr r12, r16
    mr r3, r17
    stb r0, 0x18(r1)
    li r25, 0x2
    li r31, 0x2
    stb r0, 0x19(r1)
    li r4, 0x0
    li r5, 0x0
    stb r0, 0x1a(r1)
    stb r0, 0x1b(r1)
    stb r0, 0x1c(r1)
    stb r0, 0x1d(r1)
    stb r0, 0x1e(r1)
    stb r0, 0x1f(r1)
    mtctr r12
    addi r30, r30, 0x1
    bctrl
    mr r4, r3
    b L352f4
    L34f30:
    cmpwi r4, 0x30
    bne L34f5c
    mr r12, r16
    mr r3, r17
    li r4, 0x0
    li r5, 0x0
    mtctr r12
    addi r30, r30, 0x1
    bctrl
    mr r4, r3
    b L352f4
    L34f5c:
    li r31, 0x4
    b L352f4
    L34f64:
    lis r3, __ctype_map@ha
    clrlwi r5, r4, 24
    addi r3, r3, __ctype_map@l
    lbzx r0, r3, r5
    rlwinm. r0, r0, 0, 26, 26
    bne L34fb4
    cmpw r4, r21
    bne L34fac
    mr r12, r16
    mr r3, r17
    li r31, 0x8
    li r4, 0x0
    li r5, 0x0
    mtctr r12
    addi r30, r30, 0x1
    bctrl
    mr r4, r3
    b L352f4
    L34fac:
    li r31, 0x10
    b L352f4
    L34fb4:
    cmpwi r25, 0x11
    bge L35064
    srwi r0, r25, 31
    cmpwi r4, -0x1
    add r0, r0, r25
    addi r23, r23, 0x1
    srawi r0, r0, 1
    lbzx r6, r26, r0
    bne L34fe0
    li r3, -0x1
    b L34fec
    L34fe0:
    lis r3, __upper_map@ha
    addi r3, r3, __upper_map@l
    lbzx r3, r3, r5
    L34fec:
    cmpwi r3, 0x41
    blt L34ffc
    subi r5, r3, 0x37
    b L35000
    L34ffc:
    subi r5, r3, 0x30
    L35000:
    srwi r4, r25, 31
    clrlwi r0, r25, 31
    xor r3, r0, r4
    clrlslwi r0, r5, 24, 4
    subf. r3, r4, r3
    clrlwi r3, r5, 24
    or r0, r6, r0
    clrlwi r5, r0, 24
    beq L3502c
    or r0, r6, r3
    clrlwi r5, r0, 24
    L3502c:
    srwi r0, r25, 31
    mr r12, r16
    add r0, r0, r25
    mr r3, r17
    srawi r0, r0, 1
    li r4, 0x0
    stbx r5, r26, r0
    li r5, 0x0
    mtctr r12
    addi r25, r25, 0x1
    addi r30, r30, 0x1
    bctrl
    mr r4, r3
    b L352f4
    L35064:
    mr r12, r16
    mr r3, r17
    li r4, 0x0
    li r5, 0x0
    mtctr r12
    addi r30, r30, 0x1
    bctrl
    mr r4, r3
    b L352f4
    L35088:
    lis r3, __ctype_map@ha
    clrlwi r5, r4, 24
    addi r3, r3, __ctype_map@l
    lbzx r0, r3, r5
    rlwinm. r0, r0, 0, 26, 26
    bne L350a8
    li r31, 0x10
    b L352f4
    L350a8:
    cmpwi r25, 0x11
    bge L35154
    srwi r0, r25, 31
    cmpwi r4, -0x1
    add r0, r0, r25
    srawi r0, r0, 1
    lbzx r6, r26, r0
    bne L350d0
    li r3, -0x1
    b L350dc
    L350d0:
    lis r3, __upper_map@ha
    addi r3, r3, __upper_map@l
    lbzx r3, r3, r5
    L350dc:
    cmpwi r3, 0x41
    blt L350ec
    subi r5, r3, 0x37
    b L350f0
    L350ec:
    subi r5, r3, 0x30
    L350f0:
    srwi r4, r25, 31
    clrlwi r0, r25, 31
    xor r3, r0, r4
    clrlslwi r0, r5, 24, 4
    subf. r3, r4, r3
    clrlwi r3, r5, 24
    or r0, r6, r0
    clrlwi r5, r0, 24
    beq L3511c
    or r0, r6, r3
    clrlwi r5, r0, 24
    L3511c:
    srwi r0, r25, 31
    mr r12, r16
    add r0, r0, r25
    mr r3, r17
    srawi r0, r0, 1
    li r4, 0x0
    stbx r5, r26, r0
    li r5, 0x0
    mtctr r12
    addi r25, r25, 0x1
    addi r30, r30, 0x1
    bctrl
    mr r4, r3
    b L352f4
    L35154:
    mr r12, r16
    mr r3, r17
    li r4, 0x0
    li r5, 0x0
    mtctr r12
    addi r30, r30, 0x1
    bctrl
    mr r4, r3
    b L352f4
    L35178:
    cmpwi r4, -0x1
    bne L35188
    li r0, -0x1
    b L35198
    L35188:
    lis r3, __upper_map@ha
    clrlwi r0, r4, 24
    addi r3, r3, __upper_map@l
    lbzx r0, r3, r0
    L35198:
    cmpwi r0, 0x50
    bne L351cc
    mr r12, r16
    mr r3, r17
    li r31, 0x20
    li r4, 0x0
    li r5, 0x0
    mtctr r12
    addi r24, r24, 0x1
    addi r30, r30, 0x1
    bctrl
    mr r4, r3
    b L352f4
    L351cc:
    li r15, 0x800
    b L352f4
    L351d4:
    cmpwi r4, 0x2d
    addi r24, r24, 0x1
    bne L351ec
    li r0, 0x1
    stw r0, 0x58(r1)
    b L3520c
    L351ec:
    cmpwi r4, 0x2b
    beq L3520c
    mr r12, r16
    mr r3, r17
    li r5, 0x1
    mtctr r12
    bctrl
    subi r24, r24, 0x1
    L3520c:
    mr r12, r16
    mr r3, r17
    li r31, 0x40
    li r4, 0x0
    li r5, 0x0
    mtctr r12
    addi r30, r30, 0x1
    bctrl
    mr r4, r3
    b L352f4
    L35234:
    lis r3, __ctype_map@ha
    clrlwi r0, r4, 24
    addi r3, r3, __ctype_map@l
    lbzx r0, r3, r0
    rlwinm. r0, r0, 0, 27, 27
    bne L35254
    li r15, 0x1000
    b L352f4
    L35254:
    cmpwi r4, 0x30
    bne L35288
    mr r12, r16
    mr r3, r17
    li r31, 0x80
    li r4, 0x0
    li r5, 0x0
    mtctr r12
    addi r24, r24, 0x1
    addi r30, r30, 0x1
    bctrl
    mr r4, r3
    b L352f4
    L35288:
    li r31, 0x100
    b L352f4
    L35290:
    lis r3, __ctype_map@ha
    clrlwi r0, r4, 24
    addi r3, r3, __ctype_map@l
    lbzx r0, r3, r0
    rlwinm. r0, r0, 0, 27, 27
    bne L352b0
    li r15, 0x800
    b L352f4
    L352b0:
    mulli r0, r22, 0xa
    cmpwi r28, 0x7fff
    add r3, r4, r0
    subi r0, r3, 0x30
    extsh r22, r0
    ble L352d0
    li r0, 0x1
    stw r0, 0x0(r18)
    L352d0:
    mr r12, r16
    mr r3, r17
    li r4, 0x0
    li r5, 0x0
    mtctr r12
    addi r24, r24, 0x1
    addi r30, r30, 0x1
    bctrl
    mr r4, r3
    L352f4:
    lwz r0, 0x8(r1)
    cmpw r30, r0
    bgt L35310
    cmpwi r4, -0x1
    beq L35310
    rlwinm. r0, r15, 0, 19, 20
    beq L346b0
    L35310:
    andi. r15, r15, 0xe2c
    bne L35328
    lwz r3, 0xc(r1)
    li r0, 0x0
    stw r0, 0x0(r3)
    b L35338
    L35328:
    add r3, r30, r29
    subi r0, r3, 0x1
    lwz r3, 0xc(r1)
    stw r0, 0x0(r3)
    L35338:
    mr r12, r16
    mr r3, r17
    li r5, 0x1
    mtctr r12
    bctrl
    cmpwi r31, 0x0
    bne L35498
    lwz r0, 0x60(r1)
    cmpwi r0, 0x0
    beq L35364
    neg r28, r28
    L35364:
    lbz r3, 0x30(r1)
    addi r0, r1, 0x2c
    addi r4, r3, 0x5
    add r4, r0, r4
    b L3537c
    L35378:
    addi r27, r27, 0x1
    L3537c:
    cmpwi r3, 0x0
    subi r3, r3, 0x1
    beq L35394
    lbzu r0, -0x1(r4)
    cmplwi r0, 0x30
    beq L35378
    L35394:
    addi r0, r3, 0x1
    clrlwi. r4, r0, 24
    stb r0, 0x30(r1)
    bne L353b8
    addi r0, r4, 0x1
    addi r3, r1, 0x31
    stb r0, 0x30(r1)
    li r0, 0x30
    stbx r0, r3, r4
    L353b8:
    add r28, r28, r27
    cmpwi r28, -0x8000
    blt L353cc
    cmpwi r28, 0x7fff
    ble L353d4
    L353cc:
    li r0, 0x1
    stw r0, 0x0(r18)
    L353d4:
    lwz r0, 0x0(r18)
    cmpwi r0, 0x0
    beq L35418
    lwz r0, 0x60(r1)
    cmpwi r0, 0x0
    beq L353f4
    lfd f1, lbl_8036BE10(r0)
    b L355a8
    L353f4:
    cmpwi r14, 0x0
    beq L3540c
    lis r3, lbl_80367080@ha
    lfd f0, lbl_80367080@l(r3)
    fneg f1, f0
    b L355a8
    L3540c:
    lis r3, lbl_80367080@ha
    lfd f1, lbl_80367080@l(r3)
    b L355a8
    L35418:
    sth r28, 0x2e(r1)
    addi r3, r1, 0x2c
    bl __dec2num
    lfd f0, lbl_8036BE10(r0)
    stfd f1, 0x18(r1)
    fcmpu cr0, f0, f1
    beq L35450
    lis r3, lbl_80367088@ha
    lfd f0, lbl_80367088@l(r3)
    fcmpo cr0, f1, f0
    bge L35450
    li r0, 0x1
    stw r0, 0x0(r18)
    b L35474
    L35450:
    lis r3, lbl_80367090@ha
    lfd f0, lbl_80367090@l(r3)
    fcmpo cr0, f1, f0
    ble L35474
    li r0, 0x1
    lis r3, lbl_80367080@ha
    stw r0, 0x0(r18)
    lfd f0, lbl_80367080@l(r3)
    stfd f0, 0x18(r1)
    L35474:
    cmpwi r14, 0x0
    beq L35490
    cmpwi r15, 0x0
    beq L35490
    lfd f0, 0x18(r1)
    fneg f0, f0
    stfd f0, 0x18(r1)
    L35490:
    lfd f1, 0x18(r1)
    b L355a8
    L35498:
    lfd f1, 0x18(r1)
    lfd f0, lbl_8036BE18(r0)
    fcmpu cr0, f1, f0
    beq L3559c
    lwz r0, 0x58(r1)
    cmpwi r0, 0x0
    beq L354e0
    neg r0, r22
    extsh r22, r0
    b L354e0
    L354c0:
    lwz r4, 0x18(r1)
    addi r22, r22, 0x1
    lwz r3, 0x1c(r1)
    srwi r0, r4, 1
    rotrwi r3, r3, 1
    stw r0, 0x18(r1)
    rlwimi r3, r4, 31, 0, 0
    stw r3, 0x1c(r1)
    L354e0:
    lha r3, 0x18(r1)
    rlwinm r0, r3, 0, 24, 27
    cmpwi r0, 0x10
    bne L354c0
    subi r0, r23, 0x1
    clrlwi r4, r3, 28
    slwi r5, r0, 2
    lwz r0, 0x5c(r1)
    sth r4, 0x18(r1)
    add r3, r0, r25
    add r0, r22, r5
    extsh r22, r0
    lfd f1, lbl_8036BE10(r0)
    addi r0, r3, 0x1
    addi r3, r22, 0x3ff
    rlwimi r4, r3, 4, 0, 27
    add r0, r0, r24
    sth r4, 0x18(r1)
    add r0, r29, r0
    lwz r3, 0xc(r1)
    lfd f2, 0x18(r1)
    stw r0, 0x0(r3)
    fcmpu cr0, f1, f2
    beq L35560
    lis r3, lbl_80367088@ha
    lfd f0, lbl_80367088@l(r3)
    fcmpo cr0, f2, f0
    bge L35560
    li r0, 0x1
    stfd f1, 0x18(r1)
    stw r0, 0x0(r18)
    b L35584
    L35560:
    lis r3, lbl_80367090@ha
    lfd f0, lbl_80367090@l(r3)
    fcmpo cr0, f2, f0
    ble L35584
    li r0, 0x1
    lis r3, lbl_80367080@ha
    stw r0, 0x0(r18)
    lfd f0, lbl_80367080@l(r3)
    stfd f0, 0x18(r1)
    L35584:
    cmpwi r14, 0x0
    beq L355a4
    lha r0, 0x18(r1)
    ori r0, r0, 0x8000
    sth r0, 0x18(r1)
    b L355a4
    L3559c:
    lfd f0, lbl_8036BE10(r0)
    stfd f0, 0x18(r1)
    L355a4:
    lfd f1, 0x18(r1)
    L355a8:
    lmw r14, 0x68(r1)
    lwz r0, 0xb4(r1)
    mtlr r0
    addi r1, r1, 0xb0
    blr
}
