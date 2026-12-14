/* game/monster_800CD678.s whole-unit conversion (FIED-22 wave-4 lane q12).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2176/2185/2189/2195/2198 exemplars) transcribed verbatim from
   the DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/
   register-allocation products match by construction. The 2 vtable sites
   (mtctr r12 / bctrl in fn_800CD678 + fn_800CD79C), the 1 mtctr r0 / bctr
   computed switch jump in fn_800CE690 (bounds-checked index, lwzx via
   jumptable_8028DB80 (.data, defined game/data_8028D40C.s) -> mtctr r0 ->
   bctr) transcribes as written on the char[] array extern
   (monster_8011DCDC.c precedent); the 3 counted bdnz loops transcribe free
   (row 2236 precedent). Dance-free unit:
   no xoris 0x8000 / lis 0x4330 / lfd bias reads; the lone lfs
   lbl_80369DC8 and the 6 stfs stack stores transcribe verbatim. The three
   sda21 reads spell named-external width-typed scalars (row 2175/2176):
   lbl_80369DC8 float (sdata2, defined game/data_80369DB8.c), lbl_80367884
   int and lbl_8036788C char (.sbss, needing no definition). The two
   @ha/@l labels keep their relocs verbatim on array externs (row 2185):
   lbl_802704F8 (rodata string table, game/data_80267B60_rodata.s),
   lbl_8028DA48 and jumptable_8028DB80 (game/data_8028D40C.s).
   fn_800CF27C's shared-constant
   li r7, 0x80 (the row-1685 standalone-C wall) is verbatim-safe under
   nofralloc transcription. All in-unit bl targets are backward calls
   (callee defined earlier in the TU); no externs for them
   (monster_800D35A4.c precedent). This TU emits no .sdata/.sdata2 of its
   own, shifts no pool, needs no home grant.
*/

extern void fn_800056A0(...);
extern void fn_800056CC(...);
extern void fn_8000D354(...);
extern void fn_800340E4(...);
extern void fn_800558D8(...);
extern void fn_8005C144(...);
extern void fn_8005C82C(...);
extern void fn_8005C84C(...);
extern void fn_800C42D8(...);
extern void fn_800C93EC(...);
extern void fn_800C9400(...);
extern void fn_800C96F8(...);
extern void fn_800C9758(...);
extern void fn_800C9A60(...);
extern void fn_800C9ABC(...);
extern void fn_800CB8A4(...);
extern void fn_800CB90C(...);
extern void fn_800CBF24(...);
extern void fn_800D5DB0(...);
extern void fn_800DF664(...);
extern void fn_800E4B44(...);
extern void fn_800E4B84(...);
extern void fn_800E4BA4(...);
extern void fn_800E4D24(...);
extern void fn_800E4E5C(...);
extern void fn_800E78B0(...);
extern void fn_800E8154(...);
extern void fn_80112824(...);
extern void fn_8011654C(...);
extern void fn_80116580(...);
extern void fn_80116604(...);
extern void fn_8011660C(...);
extern void fn_801166C4(...);
extern void fn_801167BC(...);
extern void fn_80117A94(...);
extern void fn_80151D50(...);
extern void fn_80199240(...);
extern void fn_801992F8(...);
extern void fn_801C6CBC(...);
extern void printf(...);
extern void strlen(...);
extern char jumptable_8028DB80[];
extern char lbl_802704F8[];
extern unsigned char lbl_8028DA48[];
extern int lbl_80367884;
extern char lbl_8036788C;
extern float lbl_80369DC8;

asm void fn_800CD678(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    stw r0, 0x74(r1)
    stmw r27, 0x5c(r1)
    mr r29, r3
    mr r30, r4
    li r28, 0x0
    li r27, 0x0
    li r3, 0xc8
    bl fn_800C42D8
    mr. r31, r3
    beq LCd748
    lfs f0, lbl_80369DC8(r0)
    mr r4, r30
    addi r3, r1, 0x1c
    addi r5, r1, 0xc
    stfs f0, 0x48(r1)
    stfs f0, 0x44(r1)
    lwz r8, 0x48(r1)
    stfs f0, 0x40(r1)
    lwz r9, 0x44(r1)
    stfs f0, 0x30(r1)
    lwz r10, 0x40(r1)
    stfs f0, 0x2c(r1)
    lwz r0, 0x30(r1)
    stfs f0, 0x28(r1)
    lwz r6, 0x2c(r1)
    lwz r7, 0x28(r1)
    stw r10, 0x4c(r1)
    stw r9, 0x50(r1)
    stw r8, 0x54(r1)
    stw r7, 0x34(r1)
    stw r6, 0x38(r1)
    stw r0, 0x3c(r1)
    bl fn_800C9ABC
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x10
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x8
    addi r4, r4, 0x3d7
    li r28, 0x1
    bl fn_800C9ABC
    lwz r4, 0x4(r29)
    mr r3, r31
    addi r5, r1, 0x10
    addi r6, r1, 0x1c
    addi r7, r1, 0x34
    addi r8, r1, 0x4c
    li r27, 0x1
    li r9, 0x0
    bl fn_80151D50
    mr r31, r3
    LCd748:
    lwz r3, 0x4(r29)
    mr r4, r31
    lwz r12, 0x10(r3)
    lwz r12, 0x1c(r12)
    mtctr r12
    bctrl
    extsb. r0, r27
    beq LCd774
    addi r3, r1, 0x10
    li r4, -0x1
    bl fn_800C9A60
    LCd774:
    extsb. r0, r28
    beq LCd788
    addi r3, r1, 0x1c
    li r4, -0x1
    bl fn_800C9A60
    LCd788:
    lmw r27, 0x5c(r1)
    lwz r0, 0x74(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

asm void fn_800CD79C(...) {
    nofralloc
    stwu r1, -0xb0(r1)
    mflr r0
    lis r10, lbl_802704F8@ha
    stw r0, 0xb4(r1)
    addi r10, r10, lbl_802704F8@l
    stmw r22, 0x88(r1)
    mr r31, r3
    mr r25, r4
    mr r26, r5
    mr r27, r6
    mr r28, r7
    mr r29, r8
    mr r30, r9
    addi r3, r1, 0x74
    addi r4, r10, 0x3db
    addi r5, r1, 0x10
    bl fn_800C9ABC
    li r0, 0x0
    stw r0, 0x6c(r1)
    stw r0, 0x60(r1)
    stw r0, 0x68(r1)
    stw r0, 0x70(r1)
    stw r0, 0x6c(r1)
    stw r0, 0x5c(r1)
    stw r0, 0x64(r1)
    stw r0, 0x60(r1)
    lwz r0, 0x274(r31)
    cmpwi r0, 0x0
    beq LCd824
    clrlwi. r0, r30, 24
    beq LCd820
    li r30, 0x0
    b LCd824
    LCd820:
    li r30, 0x1
    LCd824:
    cmplwi r27, 0x0
    beq LCd850
    mr r3, r27
    bl fn_801992F8
    mr r24, r3
    bl strlen
    mr r5, r3
    mr r4, r24
    addi r3, r1, 0x5c
    bl fn_800C96F8
    b LCd878
    LCd850:
    lis r3, lbl_802704F8@ha
    addi r3, r3, lbl_802704F8@l
    addi r3, r3, 0x16f
    bl strlen
    lis r4, lbl_802704F8@ha
    mr r5, r3
    addi r4, r4, lbl_802704F8@l
    addi r3, r1, 0x5c
    addi r4, r4, 0x16f
    bl fn_800C96F8
    LCd878:
    lbz r0, lbl_8036788C(r0)
    cmplwi r0, 0x0
    beq LCd8ac
    lis r3, lbl_802704F8@ha
    addi r3, r3, lbl_802704F8@l
    addi r3, r3, 0x16f
    bl strlen
    lis r4, lbl_802704F8@ha
    mr r5, r3
    addi r4, r4, lbl_802704F8@l
    addi r3, r1, 0x5c
    addi r4, r4, 0x16f
    bl fn_800C96F8
    LCd8ac:
    lwz r3, 0x4(r31)
    addi r4, r1, 0x5c
    bl fn_800E78B0
    mr r5, r26
    addi r3, r1, 0x50
    addi r4, r1, 0x74
    bl fn_800CB8A4
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x44
    addi r5, r4, lbl_802704F8@l
    addi r4, r1, 0x50
    addi r5, r5, 0x1d1
    bl fn_800CB90C
    lwz r3, 0x4(r31)
    addi r4, r1, 0x44
    bl fn_800E8154
    addi r3, r1, 0x44
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x50
    li r4, -0x1
    bl fn_800C9A60
    li r23, 0x0
    li r22, 0x0
    li r3, 0x1d8
    bl fn_800C42D8
    mr. r24, r3
    beq LCd96c
    mr r3, r26
    bl fn_800C93EC
    mr r4, r3
    addi r3, r1, 0x38
    addi r5, r1, 0xc
    bl fn_800C9ABC
    mr r4, r25
    addi r3, r1, 0x2c
    addi r5, r1, 0x8
    li r23, 0x1
    bl fn_800C9ABC
    lwz r4, 0x4(r31)
    mr r3, r24
    mr r7, r29
    mr r8, r30
    addi r5, r1, 0x2c
    addi r6, r1, 0x38
    li r22, 0x1
    bl fn_80117A94
    mr r24, r3
    LCd96c:
    extsb. r0, r22
    beq LCd980
    addi r3, r1, 0x2c
    li r4, -0x1
    bl fn_800C9A60
    LCd980:
    extsb. r0, r23
    beq LCd994
    addi r3, r1, 0x38
    li r4, -0x1
    bl fn_800C9A60
    LCd994:
    mr r5, r26
    addi r3, r1, 0x20
    addi r4, r1, 0x74
    bl fn_800CB8A4
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x14
    addi r5, r4, lbl_802704F8@l
    addi r4, r1, 0x20
    addi r5, r5, 0x3df
    bl fn_800CB90C
    mr r3, r24
    addi r4, r1, 0x14
    bl fn_80112824
    addi r3, r1, 0x14
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x20
    li r4, -0x1
    bl fn_800C9A60
    mr r3, r24
    mr r4, r27
    bl fn_801167BC
    cmplwi r28, 0x0
    beq LCda08
    mr r3, r24
    mr r4, r28
    bl fn_801166C4
    mr r3, r28
    bl fn_800DF664
    LCda08:
    lwz r4, 0x228(r31)
    mr r3, r24
    bl fn_8011660C
    lwz r3, 0x4(r31)
    mr r4, r24
    lwz r12, 0x10(r3)
    lwz r12, 0x1c(r12)
    mtctr r12
    bctrl
    lbz r0, 0x186(r31)
    cmplwi r0, 0x0
    beq LCda40
    mr r3, r24
    bl fn_800E4E5C
    LCda40:
    mr r3, r24
    bl fn_800E4D24
    mr r3, r24
    li r4, 0xff
    bl fn_800E4BA4
    mr r3, r24
    bl fn_800E4B84
    mr r3, r24
    bl fn_800E4B44
    addi r3, r1, 0x5c
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x68
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x74
    li r4, -0x1
    bl fn_800C9A60
    mr r3, r24
    lmw r22, 0x88(r1)
    lwz r0, 0xb4(r1)
    mtlr r0
    addi r1, r1, 0xb0
    blr
}

asm void fn_800CDAA0(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    lis r3, lbl_802704F8@ha
    mr r5, r4
    stw r0, 0x44(r1)
    addi r6, r3, lbl_802704F8@l
    li r0, 0x0
    addi r3, r1, 0x14
    stw r31, 0x3c(r1)
    addi r4, r6, 0x1c7
    stw r0, 0x24(r1)
    stw r0, 0x20(r1)
    stw r0, 0x28(r1)
    stw r0, 0x24(r1)
    bl fn_800CBF24
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x8
    addi r5, r4, lbl_802704F8@l
    addi r4, r1, 0x14
    addi r5, r5, 0x3a6
    bl fn_800CB90C
    addi r3, r1, 0x20
    addi r4, r1, 0x8
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0x8
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x14
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x20
    bl fn_800C93EC
    bl fn_8005C144
    clrlwi r0, r3, 16
    cmplwi r0, 0x8000
    beq LCdb60
    addi r3, r1, 0x20
    bl fn_800C93EC
    li r4, 0x8
    bl fn_8005C82C
    mr r31, r3
    addi r3, r1, 0x20
    li r4, -0x1
    bl fn_800C9A60
    mr r3, r31
    b LCdb90
    LCdb60:
    addi r3, r1, 0x20
    bl fn_800C93EC
    lis r4, lbl_802704F8@ha
    addi r5, r4, lbl_802704F8@l
    mr r4, r3
    addi r3, r5, 0x3af
    crxor 6, 6, 6
    bl fn_800056CC
    addi r3, r1, 0x20
    li r4, -0x1
    bl fn_800C9A60
    li r3, 0x0
    LCdb90:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_800CDBA4(...) {
    nofralloc
    stwu r1, -0xc0(r1)
    mflr r0
    cmplwi r5, 0x0
    stw r0, 0xc4(r1)
    li r0, 0x0
    stw r31, 0xbc(r1)
    mr r31, r4
    stw r30, 0xb8(r1)
    stw r0, 0xa8(r1)
    stw r0, 0x9c(r1)
    stw r0, 0xa4(r1)
    stw r0, 0xac(r1)
    stw r0, 0xa8(r1)
    stw r0, 0x98(r1)
    stw r0, 0xa0(r1)
    stw r0, 0x9c(r1)
    beq LCdc0c
    mr r3, r5
    bl fn_801992F8
    mr r30, r3
    bl strlen
    mr r5, r3
    mr r4, r30
    addi r3, r1, 0x98
    bl fn_800C96F8
    b LCdc34
    LCdc0c:
    lis r3, lbl_802704F8@ha
    addi r3, r3, lbl_802704F8@l
    addi r3, r3, 0x16f
    bl strlen
    lis r4, lbl_802704F8@ha
    mr r5, r3
    addi r4, r4, lbl_802704F8@l
    addi r3, r1, 0x98
    addi r4, r4, 0x16f
    bl fn_800C96F8
    LCdc34:
    lis r3, lbl_802704F8@ha
    mr r5, r31
    addi r4, r3, lbl_802704F8@l
    addi r3, r1, 0x8c
    addi r4, r4, 0x3db
    bl fn_800CBF24
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x80
    addi r5, r4, lbl_802704F8@l
    addi r4, r1, 0x8c
    addi r5, r5, 0x1cd
    bl fn_800CB90C
    mr r5, r31
    addi r3, r1, 0x74
    addi r4, r1, 0x80
    bl fn_800CB8A4
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x68
    addi r5, r4, lbl_802704F8@l
    addi r4, r1, 0x74
    addi r5, r5, 0x1cf
    bl fn_800CB90C
    addi r3, r1, 0x5c
    addi r4, r1, 0x68
    addi r5, r1, 0x98
    bl fn_800CB8A4
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x50
    addi r5, r4, lbl_802704F8@l
    addi r4, r1, 0x5c
    addi r5, r5, 0x3e8
    bl fn_800CB90C
    addi r3, r1, 0xa4
    addi r4, r1, 0x50
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0x50
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x5c
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x68
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x74
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x80
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x8c
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0xa4
    bl fn_800C93EC
    bl fn_8005C144
    clrlwi r0, r3, 16
    cmplwi r0, 0x8000
    beq LCdd58
    addi r3, r1, 0xa4
    bl fn_800C93EC
    bl fn_8005C84C
    mr r31, r3
    addi r3, r1, 0x98
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0xa4
    li r4, -0x1
    bl fn_800C9A60
    mr r3, r31
    b LCde98
    LCdd58:
    lis r3, lbl_802704F8@ha
    mr r5, r31
    addi r4, r3, lbl_802704F8@l
    addi r3, r1, 0x44
    addi r4, r4, 0x3db
    bl fn_800CBF24
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x38
    addi r5, r4, lbl_802704F8@l
    addi r4, r1, 0x44
    addi r5, r5, 0x1cd
    bl fn_800CB90C
    mr r5, r31
    addi r3, r1, 0x2c
    addi r4, r1, 0x38
    bl fn_800CB8A4
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x20
    addi r5, r4, lbl_802704F8@l
    addi r4, r1, 0x2c
    addi r5, r5, 0x1cf
    bl fn_800CB90C
    addi r3, r1, 0x14
    addi r4, r1, 0x20
    addi r5, r1, 0x98
    bl fn_800CB8A4
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x8
    addi r5, r4, lbl_802704F8@l
    addi r4, r1, 0x14
    addi r5, r5, 0x3ed
    bl fn_800CB90C
    addi r3, r1, 0xa4
    addi r4, r1, 0x8
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0x8
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x14
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x20
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x2c
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x38
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x44
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0xa4
    bl fn_800C93EC
    bl fn_8005C144
    clrlwi r0, r3, 16
    cmplwi r0, 0x8000
    beq LCde7c
    addi r3, r1, 0xa4
    bl fn_800C93EC
    bl fn_8005C84C
    mr r31, r3
    addi r3, r1, 0x98
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0xa4
    li r4, -0x1
    bl fn_800C9A60
    mr r3, r31
    b LCde98
    LCde7c:
    addi r3, r1, 0x98
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0xa4
    li r4, -0x1
    bl fn_800C9A60
    li r3, 0x0
    LCde98:
    lwz r0, 0xc4(r1)
    lwz r31, 0xbc(r1)
    lwz r30, 0xb8(r1)
    mtlr r0
    addi r1, r1, 0xc0
    blr
}

asm void fn_800CDEB0(...) {
    nofralloc
    stwu r1, -0xa0(r1)
    stmw r19, 0x6c(r1)
    lwz r5, 0x20c(r3)
    lwz r0, 0x204(r3)
    cmplw r5, r0
    bge LCdff0
    addi r4, r5, 0x1
    li r0, 0x0
    stw r4, 0x20c(r3)
    mulli r4, r5, 0x58
    lwz r5, 0x208(r3)
    add r4, r5, r4
    lwz r19, 0x0(r4)
    lwz r20, 0x4(r4)
    lwz r21, 0x8(r4)
    lwz r22, 0xc(r4)
    lwz r23, 0x10(r4)
    lbz r24, 0x14(r4)
    lwz r25, 0x18(r4)
    lwz r26, 0x1c(r4)
    lwz r27, 0x20(r4)
    lwz r28, 0x24(r4)
    lwz r29, 0x28(r4)
    lwz r30, 0x2c(r4)
    lwz r31, 0x30(r4)
    lwz r12, 0x34(r4)
    lwz r11, 0x38(r4)
    lwz r10, 0x3c(r4)
    lwz r9, 0x40(r4)
    lwz r8, 0x44(r4)
    lwz r7, 0x48(r4)
    lwz r6, 0x4c(r4)
    lwz r5, 0x50(r4)
    lwz r4, 0x54(r4)
    stw r19, 0x8(r1)
    stw r19, 0x9c(r3)
    stw r20, 0xa0(r3)
    stw r21, 0xac(r3)
    stw r22, 0xb0(r3)
    stw r23, 0x174(r3)
    stb r24, 0x178(r3)
    stw r25, 0x210(r3)
    stw r26, 0x21c(r3)
    stw r27, 0x220(r3)
    stw r28, 0x224(r3)
    stw r29, 0x214(r3)
    stw r30, 0x218(r3)
    stw r5, 0x254(r3)
    stw r4, 0x258(r3)
    stw r0, 0x260(r3)
    stw r0, 0x264(r3)
    stw r31, 0x234(r3)
    stw r9, 0x244(r3)
    stw r12, 0x238(r3)
    stw r8, 0x248(r3)
    stw r11, 0x23c(r3)
    stw r7, 0x24c(r3)
    stw r10, 0x240(r3)
    stw r20, 0xc(r1)
    stw r21, 0x10(r1)
    stw r22, 0x14(r1)
    stw r23, 0x18(r1)
    stb r24, 0x1c(r1)
    stw r25, 0x20(r1)
    stw r26, 0x24(r1)
    stw r27, 0x28(r1)
    stw r28, 0x2c(r1)
    stw r29, 0x30(r1)
    stw r30, 0x34(r1)
    stw r31, 0x38(r1)
    stw r12, 0x3c(r1)
    stw r11, 0x40(r1)
    stw r10, 0x44(r1)
    stw r9, 0x48(r1)
    stw r8, 0x4c(r1)
    stw r7, 0x50(r1)
    stw r6, 0x54(r1)
    stw r5, 0x58(r1)
    stw r4, 0x5c(r1)
    stw r6, 0x250(r3)
    LCdff0:
    lmw r19, 0x6c(r1)
    addi r1, r1, 0xa0
    blr
}

asm void fn_800CDFFC(...) {
    nofralloc
    stwu r1, -0xb0(r1)
    mflr r0
    lis r4, lbl_802704F8@ha
    lis r5, lbl_8028DA48@ha
    stw r0, 0xb4(r1)
    li r0, 0x0
    stmw r25, 0x94(r1)
    mr r28, r3
    addi r3, r4, lbl_802704F8@l
    addi r31, r5, lbl_8028DA48@l
    addi r3, r3, 0x3f2
    stw r0, 0x28(r1)
    stw r0, 0x1c(r1)
    stw r0, 0x24(r1)
    stw r0, 0x2c(r1)
    stw r0, 0x28(r1)
    stw r0, 0x18(r1)
    stw r0, 0x20(r1)
    stw r0, 0x1c(r1)
    lwz r29, 0x204(r28)
    crxor 6, 6, 6
    bl printf
    li r30, 0x0
    li r27, 0x0
    b LCe1e0
    LCe060:
    lwz r0, 0x208(r28)
    add r12, r0, r27
    lwz r26, 0x18(r12)
    lwz r11, 0x30(r12)
    lwz r10, 0x34(r12)
    cmpwi r26, 0xc
    lwz r8, 0x38(r12)
    lwz r9, 0x3c(r12)
    lwz r7, 0x40(r12)
    lwz r6, 0x44(r12)
    lwz r5, 0x48(r12)
    lwz r4, 0x4c(r12)
    lwz r3, 0x50(r12)
    lwz r0, 0x54(r12)
    stw r11, 0x60(r1)
    lwz r11, 0x10(r12)
    stw r10, 0x64(r1)
    lwz r25, 0x1c(r12)
    stw r8, 0x68(r1)
    lwz r8, 0x20(r12)
    stw r9, 0x6c(r1)
    lwz r9, 0x24(r12)
    stw r7, 0x70(r1)
    stw r6, 0x74(r1)
    stw r5, 0x78(r1)
    stw r4, 0x7c(r1)
    stw r3, 0x80(r1)
    stw r0, 0x84(r1)
    beq LCe1c0
    lis r3, lbl_802704F8@ha
    slwi r5, r11, 2
    addi r4, r31, 0x6c
    slwi r7, r26, 2
    addi r6, r31, 0x78
    addi r10, r3, lbl_802704F8@l
    lwzx r5, r4, r5
    slwi r0, r25, 2
    addi r3, r31, 0xb0
    lwzx r6, r6, r7
    lwzx r7, r3, r0
    mr r4, r30
    addi r3, r10, 0x3f5
    crxor 6, 6, 6
    bl printf
    lwz r0, 0x74(r1)
    lis r3, lbl_802704F8@ha
    lwz r4, 0x78(r1)
    addi r3, r3, lbl_802704F8@l
    slwi r6, r0, 2
    lwz r0, 0x7c(r1)
    addi r10, r31, 0xc4
    slwi r5, r4, 2
    addi r6, r6, 0x4
    slwi r4, r0, 2
    lwzx r8, r10, r6
    addi r6, r5, 0x4
    lwz r0, 0x60(r1)
    addi r7, r4, 0x4
    stw r8, 0x8(r1)
    addi r3, r3, 0x41e
    lwz r4, 0x64(r1)
    slwi r5, r0, 2
    lwzx r6, r10, r6
    addi r9, r5, 0x4
    lwz r0, 0x68(r1)
    slwi r4, r4, 2
    stw r6, 0xc(r1)
    addi r6, r4, 0x4
    lwz r4, 0x6c(r1)
    slwi r5, r0, 2
    lwzx r8, r10, r7
    addi r7, r5, 0x4
    lwz r0, 0x70(r1)
    slwi r4, r4, 2
    stw r8, 0x10(r1)
    addi r8, r4, 0x4
    slwi r5, r0, 2
    lwz r4, 0x80(r1)
    addi r0, r5, 0x4
    lwzx r5, r10, r9
    lwzx r6, r10, r6
    lwzx r7, r10, r7
    lwzx r8, r10, r8
    lwz r9, 0x84(r1)
    lwzx r10, r10, r0
    crxor 6, 6, 6
    bl printf
    b LCe1d8
    LCe1c0:
    lis r3, lbl_802704F8@ha
    mr r4, r30
    addi r3, r3, lbl_802704F8@l
    addi r3, r3, 0x462
    crxor 6, 6, 6
    bl printf
    LCe1d8:
    addi r30, r30, 0x1
    addi r27, r27, 0x58
    LCe1e0:
    cmpw r30, r29
    blt LCe060
    addi r3, r1, 0x18
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x24
    li r4, -0x1
    bl fn_800C9A60
    lmw r25, 0x94(r1)
    lwz r0, 0xb4(r1)
    mtlr r0
    addi r1, r1, 0xb0
    blr
}

asm void fn_800CE214(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    stw r0, 0x84(r1)
    stmw r25, 0x64(r1)
    mr r25, r3
    mr r26, r4
    lwz r3, 0x0(r4)
    bl fn_80116580
    mr r29, r3
    lwz r3, 0x0(r26)
    bl fn_8011654C
    lwz r0, 0x18(r26)
    mr r30, r3
    li r27, 0x1
    cmpwi r0, 0xb
    beq LCe25c
    li r0, 0x0
    stw r0, 0x18(r26)
    LCe25c:
    li r0, 0x0
    li r28, 0x0
    stw r0, 0x1c(r26)
    stw r0, 0x20(r26)
    stw r0, 0x24(r26)
    lwz r5, 0x1fc(r25)
    lha r4, 0x0(r5)
    slwi r3, r4, 2
    addi r0, r4, 0x1
    addi r3, r3, 0x6
    lhax r3, r5, r3
    sth r0, 0x0(r5)
    extsb r31, r3
    b LCe404
    LCe294:
    lwz r4, 0x1fc(r25)
    lha r0, 0x0(r4)
    slwi r3, r0, 2
    addi r0, r3, 0x4
    lbzx r0, r4, r0
    cmpwi r0, 0x50
    beq LCe3a4
    bge LCe2cc
    cmpwi r0, 0x15
    beq LCe344
    bge LCe3f0
    cmpwi r0, 0x9
    beq LCe2e4
    b LCe3f0
    LCe2cc:
    cmpwi r0, 0x53
    beq LCe3ec
    bge LCe3f0
    cmpwi r0, 0x52
    bge LCe3d0
    b LCe3b0
    LCe2e4:
    lwz r0, 0x10(r26)
    cmpwi r0, 0x0
    bne LCe304
    addi r0, r3, 0x6
    lhax r0, r4, r0
    extsb r0, r0
    stw r0, 0x20(r26)
    b LCe3f0
    LCe304:
    addi r0, r3, 0x6
    lhax r0, r4, r0
    extsb r0, r0
    stw r0, 0x24(r26)
    lwz r0, 0x24(r26)
    cmpwi r0, 0x0
    bne LCe3f0
    lis r3, lbl_802704F8@ha
    addi r3, r3, lbl_802704F8@l
    addi r3, r3, 0x46f
    bl fn_800558D8
    lis r3, lbl_802704F8@ha
    addi r3, r3, lbl_802704F8@l
    addi r3, r3, 0x47c
    bl fn_800558D8
    b LCe3f0
    LCe344:
    lwz r0, 0x10(r26)
    cmpwi r0, 0x1
    bne LCe364
    addi r0, r3, 0x6
    lhax r0, r4, r0
    extsb r0, r0
    stw r0, 0x20(r26)
    b LCe3f0
    LCe364:
    addi r0, r3, 0x6
    lhax r0, r4, r0
    extsb r0, r0
    stw r0, 0x24(r26)
    lwz r0, 0x24(r26)
    cmpwi r0, 0x0
    bne LCe3f0
    lis r3, lbl_802704F8@ha
    addi r3, r3, lbl_802704F8@l
    addi r3, r3, 0x46f
    bl fn_800558D8
    lis r3, lbl_802704F8@ha
    addi r3, r3, lbl_802704F8@l
    addi r3, r3, 0x47c
    bl fn_800558D8
    b LCe3f0
    LCe3a4:
    li r0, 0x0
    stw r0, 0x1c(r26)
    b LCe3f0
    LCe3b0:
    li r0, 0x1
    lis r3, lbl_802704F8@ha
    stw r0, 0x18(r26)
    addi r3, r3, lbl_802704F8@l
    addi r3, r3, 0x48b
    stw r0, 0x1c(r26)
    bl fn_800558D8
    b LCe3f0
    LCe3d0:
    li r0, 0x2
    lis r3, lbl_802704F8@ha
    addi r3, r3, lbl_802704F8@l
    stw r0, 0x1c(r26)
    addi r3, r3, 0x499
    bl fn_800558D8
    b LCe3f0
    LCe3ec:
    li r27, 0x0
    LCe3f0:
    lwz r4, 0x1fc(r25)
    addi r28, r28, 0x1
    lha r3, 0x0(r4)
    addi r0, r3, 0x1
    sth r0, 0x0(r4)
    LCe404:
    cmpw r28, r31
    blt LCe294
    lwz r3, 0x204(r25)
    cmpwi r3, 0x1
    ble LCe470
    clrlwi. r0, r27, 24
    beq LCe470
    subi r0, r3, 0x1
    lwz r4, 0x208(r25)
    mulli r3, r0, 0x58
    li r0, 0xb
    addi r5, r1, 0x4
    add r6, r4, r3
    subi r4, r6, 0x4
    mtctr r0
    LCe440:
    lwz r3, 0x4(r4)
    lwzu r0, 0x8(r4)
    stw r3, 0x4(r5)
    stwu r0, 0x8(r5)
    bdnz LCe440
    lwz r3, 0x10(r26)
    lwz r0, 0x18(r1)
    cmpw r3, r0
    bne LCe470
    li r0, 0x1
    stw r0, 0x2c(r6)
    stw r0, 0x28(r26)
    LCe470:
    lwz r3, 0x0(r26)
    bl fn_80116604
    cmplwi r3, 0x0
    beq LCe48c
    lwz r3, 0x0(r26)
    bl fn_80116604
    bl fn_80199240
    LCe48c:
    lwz r0, 0x50(r26)
    mr r3, r26
    li r4, 0x0
    mtctr r0
    cmpwi r0, 0x0
    ble LCe4dc
    LCe4a4:
    lwz r0, 0x30(r3)
    cmpwi r0, 0x0
    blt LCe4d4
    cmpwi r0, 0x13
    bgt LCe4d4
    cmpwi r0, 0x7
    beq LCe4d4
    cmpwi r0, 0x9
    beq LCe4d4
    cmpwi r0, 0x5
    beq LCe4d4
    li r4, 0x1
    LCe4d4:
    addi r3, r3, 0x4
    bdnz LCe4a4
    LCe4dc:
    clrlwi. r0, r4, 24
    beq LCe4ec
    li r0, 0x8
    stw r0, 0x18(r26)
    LCe4ec:
    cmpwi r30, 0x1
    bne LCe500
    lwz r0, 0x228(r25)
    cmpwi r0, 0x1
    bgt LCe508
    LCe500:
    cmpwi r29, 0x3
    bne LCe544
    LCe508:
    lwz r0, 0x18(r26)
    cmpwi r0, 0x0
    bne LCe520
    li r0, 0x2
    stw r0, 0x18(r26)
    b LCe544
    LCe520:
    cmpwi r0, 0x1
    bne LCe534
    li r0, 0x3
    stw r0, 0x18(r26)
    b LCe544
    LCe534:
    cmpwi r0, 0x8
    bne LCe544
    li r0, 0x4
    stw r0, 0x18(r26)
    LCe544:
    cmpwi r29, 0x4
    beq LCe560
    cmpwi r30, 0x2
    bne LCe5b4
    lwz r0, 0x228(r25)
    cmpwi r0, 0x1
    ble LCe5b4
    LCe560:
    lwz r0, 0x18(r26)
    cmpwi r0, 0x0
    beq LCe574
    cmpwi r0, 0x2
    bne LCe580
    LCe574:
    li r0, 0x5
    stw r0, 0x18(r26)
    b LCe5b4
    LCe580:
    cmpwi r0, 0x1
    beq LCe590
    cmpwi r0, 0x3
    bne LCe59c
    LCe590:
    li r0, 0x6
    stw r0, 0x18(r26)
    b LCe5b4
    LCe59c:
    cmpwi r0, 0x8
    beq LCe5ac
    cmpwi r0, 0x4
    bne LCe5b4
    LCe5ac:
    li r0, 0x7
    stw r0, 0x18(r26)
    LCe5b4:
    cmpwi r29, 0xb
    bne LCe5f4
    lwz r0, 0x18(r26)
    cmpwi r0, 0x0
    beq LCe5d0
    cmpwi r0, 0x2
    bne LCe5dc
    LCe5d0:
    li r0, 0x9
    stw r0, 0x18(r26)
    b LCe5f4
    LCe5dc:
    cmpwi r0, 0x1
    beq LCe5ec
    cmpwi r0, 0x3
    bne LCe5f4
    LCe5ec:
    li r0, 0xa
    stw r0, 0x18(r26)
    LCe5f4:
    lwz r4, 0x1fc(r25)
    lha r0, 0x0(r4)
    slwi r3, r0, 2
    addi r0, r3, 0x4
    lbzx r27, r4, r0
    cmpwi r27, 0xb
    beq LCe618
    cmpwi r27, 0x17
    bne LCe65c
    LCe618:
    li r0, 0x3
    lis r3, lbl_802704F8@ha
    addi r3, r3, lbl_802704F8@l
    stw r0, 0x1c(r26)
    addi r3, r3, 0x4a2
    bl fn_800558D8
    cmpwi r27, 0xb
    bne LCe644
    lbz r0, 0x70(r25)
    stb r0, 0x72(r25)
    b LCe64c
    LCe644:
    lbz r0, 0x71(r25)
    stb r0, 0x72(r25)
    LCe64c:
    lwz r4, 0x1fc(r25)
    lha r3, 0x0(r4)
    addi r0, r3, 0x1
    sth r0, 0x0(r4)
    LCe65c:
    lwz r0, 0x204(r25)
    mr r6, r26
    lwz r4, 0x208(r25)
    addi r3, r25, 0x200
    mulli r0, r0, 0x58
    li r5, 0x1
    add r4, r4, r0
    bl fn_800D5DB0
    lmw r25, 0x64(r1)
    lwz r0, 0x84(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}

asm void fn_800CE690(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    li r0, 0x0
    stmw r23, 0xc(r1)
    mr r29, r3
    mr r30, r4
    li r27, 0x0
    lwz r5, 0x1fc(r3)
    lha r3, 0x0(r5)
    slwi r4, r3, 2
    addi r3, r3, 0x1
    addi r4, r4, 0x6
    lhax r4, r5, r4
    sth r3, 0x0(r5)
    extsb r25, r4
    stw r0, 0x50(r30)
    stw r0, 0x54(r30)
    b LCeb50
    LCe6dc:
    lwz r4, 0x1fc(r29)
    lha r0, 0x0(r4)
    slwi r3, r0, 2
    addi r0, r3, 0x4
    lbzx r4, r4, r0
    subi r0, r4, 0xa
    cmplwi r0, 0x44
    bgt LCe77c
    lis r3, jumptable_8028DB80@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_8028DB80@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    li r31, 0x1a
    li r28, 0x1
    b LCe77c
    li r31, 0x0
    li r28, 0x0
    b LCe77c
    li r31, 0x1a
    li r28, 0x0
    b LCe77c
    li r31, 0x0
    li r28, 0x1
    b LCe77c
    li r31, 0x1
    li r28, 0x1
    b LCe77c
    li r28, -0x1
    b LCe77c
    subi r31, r4, 0x35
    li r28, 0x0
    b LCe77c
    subi r31, r4, 0x35
    li r28, 0x1
    b LCe77c
    li r31, 0xc
    li r26, 0x1b
    li r28, 0x2
    LCe77c:
    cmpwi r31, 0x3
    bne LCe7ac
    lwz r0, 0x50(r30)
    mr r3, r30
    mtctr r0
    cmpwi r0, 0x0
    ble LCe7ac
    LCe798:
    lwz r0, 0x30(r3)
    cmpwi r0, 0x4
    beq LCeb3c
    addi r3, r3, 0x4
    bdnz LCe798
    LCe7ac:
    cmpwi r28, 0x0
    bne LCe894
    lwz r0, 0x50(r30)
    cmpwi r0, 0x4
    bge LCe7dc
    slwi r3, r0, 2
    addi r0, r3, 0x30
    stwx r31, r30, r0
    lwz r3, 0x50(r30)
    addi r0, r3, 0x1
    stw r0, 0x50(r30)
    b LCe7f0
    LCe7dc:
    lis r3, lbl_802704F8@ha
    addi r3, r3, lbl_802704F8@l
    addi r3, r3, 0x4ae
    crxor 6, 6, 6
    bl fn_800056CC
    LCe7f0:
    cmpwi r31, 0x0
    blt LCeb3c
    lwz r0, 0x1c0(r29)
    cmplw r31, r0
    bge LCeb3c
    mulli r23, r31, 0xc
    lwz r0, 0x1c4(r29)
    lis r3, lbl_802704F8@ha
    addi r3, r3, lbl_802704F8@l
    add r24, r0, r23
    addi r3, r3, 0x16f
    bl strlen
    lis r4, lbl_802704F8@ha
    mr r7, r3
    addi r6, r4, lbl_802704F8@l
    lwz r5, 0x0(r24)
    mr r3, r24
    li r4, 0x0
    addi r6, r6, 0x16f
    bl fn_800C9400
    cmpwi r3, 0x0
    beq LCeb3c
    lwz r0, 0x1c4(r29)
    add r3, r0, r23
    bl fn_800C93EC
    mr r24, r3
    bl fn_8000D354
    cmplwi r3, 0x0
    bne LCe870
    li r3, 0x0
    bl fn_800056A0
    b LCeb3c
    LCe870:
    mr r3, r24
    bl fn_800558D8
    lis r3, lbl_802704F8@ha
    mr r4, r24
    addi r3, r3, lbl_802704F8@l
    addi r3, r3, 0x172
    crxor 6, 6, 6
    bl printf
    b LCeb3c
    LCe894:
    cmpwi r28, 0x1
    bne LCe97c
    lwz r0, 0x54(r30)
    cmpwi r0, 0x4
    bge LCe8c4
    slwi r3, r0, 2
    addi r0, r3, 0x40
    stwx r31, r30, r0
    lwz r3, 0x54(r30)
    addi r0, r3, 0x1
    stw r0, 0x54(r30)
    b LCe8d8
    LCe8c4:
    lis r3, lbl_802704F8@ha
    addi r3, r3, lbl_802704F8@l
    addi r3, r3, 0x4ae
    crxor 6, 6, 6
    bl fn_800056CC
    LCe8d8:
    cmpwi r31, 0x0
    blt LCeb3c
    lwz r0, 0x1c0(r29)
    cmplw r31, r0
    bge LCeb3c
    mulli r23, r31, 0xc
    lwz r0, 0x1c4(r29)
    lis r3, lbl_802704F8@ha
    addi r3, r3, lbl_802704F8@l
    add r24, r0, r23
    addi r3, r3, 0x16f
    bl strlen
    lis r4, lbl_802704F8@ha
    mr r7, r3
    addi r6, r4, lbl_802704F8@l
    lwz r5, 0x0(r24)
    mr r3, r24
    li r4, 0x0
    addi r6, r6, 0x16f
    bl fn_800C9400
    cmpwi r3, 0x0
    beq LCeb3c
    lwz r0, 0x1c4(r29)
    add r3, r0, r23
    bl fn_800C93EC
    mr r24, r3
    bl fn_8000D354
    cmplwi r3, 0x0
    bne LCe958
    li r3, 0x0
    bl fn_800056A0
    b LCeb3c
    LCe958:
    mr r3, r24
    bl fn_800558D8
    lis r3, lbl_802704F8@ha
    mr r4, r24
    addi r3, r3, lbl_802704F8@l
    addi r3, r3, 0x172
    crxor 6, 6, 6
    bl printf
    b LCeb3c
    LCe97c:
    cmpwi r28, 0x2
    bne LCeb3c
    lwz r0, 0x50(r30)
    cmpwi r0, 0x4
    bge LCe9ac
    slwi r3, r0, 2
    addi r0, r3, 0x30
    stwx r31, r30, r0
    lwz r3, 0x50(r30)
    addi r0, r3, 0x1
    stw r0, 0x50(r30)
    b LCe9c0
    LCe9ac:
    lis r3, lbl_802704F8@ha
    addi r3, r3, lbl_802704F8@l
    addi r3, r3, 0x4ae
    crxor 6, 6, 6
    bl fn_800056CC
    LCe9c0:
    lwz r0, 0x54(r30)
    cmpwi r0, 0x4
    bge LCe9e8
    slwi r3, r0, 2
    addi r0, r3, 0x40
    stwx r26, r30, r0
    lwz r3, 0x54(r30)
    addi r0, r3, 0x1
    stw r0, 0x54(r30)
    b LCe9fc
    LCe9e8:
    lis r3, lbl_802704F8@ha
    addi r3, r3, lbl_802704F8@l
    addi r3, r3, 0x4ae
    crxor 6, 6, 6
    bl fn_800056CC
    LCe9fc:
    cmpwi r31, 0x0
    blt LCea9c
    lwz r0, 0x1c0(r29)
    cmplw r31, r0
    bge LCea9c
    mulli r23, r31, 0xc
    lwz r0, 0x1c4(r29)
    lis r3, lbl_802704F8@ha
    addi r3, r3, lbl_802704F8@l
    add r24, r0, r23
    addi r3, r3, 0x16f
    bl strlen
    lis r4, lbl_802704F8@ha
    mr r7, r3
    addi r6, r4, lbl_802704F8@l
    lwz r5, 0x0(r24)
    mr r3, r24
    li r4, 0x0
    addi r6, r6, 0x16f
    bl fn_800C9400
    cmpwi r3, 0x0
    beq LCea9c
    lwz r0, 0x1c4(r29)
    add r3, r0, r23
    bl fn_800C93EC
    mr r24, r3
    bl fn_8000D354
    cmplwi r3, 0x0
    bne LCea7c
    li r3, 0x0
    bl fn_800056A0
    b LCea9c
    LCea7c:
    mr r3, r24
    bl fn_800558D8
    lis r3, lbl_802704F8@ha
    mr r4, r24
    addi r3, r3, lbl_802704F8@l
    addi r3, r3, 0x172
    crxor 6, 6, 6
    bl printf
    LCea9c:
    cmpwi r26, 0x0
    blt LCeb3c
    lwz r0, 0x1c0(r29)
    cmplw r26, r0
    bge LCeb3c
    mulli r23, r26, 0xc
    lwz r0, 0x1c4(r29)
    lis r3, lbl_802704F8@ha
    addi r3, r3, lbl_802704F8@l
    add r24, r0, r23
    addi r3, r3, 0x16f
    bl strlen
    lis r4, lbl_802704F8@ha
    mr r7, r3
    addi r6, r4, lbl_802704F8@l
    lwz r5, 0x0(r24)
    mr r3, r24
    li r4, 0x0
    addi r6, r6, 0x16f
    bl fn_800C9400
    cmpwi r3, 0x0
    beq LCeb3c
    lwz r0, 0x1c4(r29)
    add r3, r0, r23
    bl fn_800C93EC
    mr r24, r3
    bl fn_8000D354
    cmplwi r3, 0x0
    bne LCeb1c
    li r3, 0x0
    bl fn_800056A0
    b LCeb3c
    LCeb1c:
    mr r3, r24
    bl fn_800558D8
    lis r3, lbl_802704F8@ha
    mr r4, r24
    addi r3, r3, lbl_802704F8@l
    addi r3, r3, 0x172
    crxor 6, 6, 6
    bl printf
    LCeb3c:
    lwz r4, 0x1fc(r29)
    addi r27, r27, 0x1
    lha r3, 0x0(r4)
    addi r0, r3, 0x1
    sth r0, 0x0(r4)
    LCeb50:
    cmpw r27, r25
    blt LCe6dc
    lmw r23, 0xc(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800CEB6C(...) {
    nofralloc
    lwz r5, 0x204(r3)
    cmpwi r5, 0x0
    beq LCeba0
    subi r0, r5, 0x1
    lwz r5, 0x208(r3)
    mulli r0, r0, 0x58
    add r5, r5, r0
    lwz r7, 0x0(r5)
    lwz r8, 0x4(r5)
    lwz r9, 0x8(r5)
    lwz r10, 0xc(r5)
    lwz r11, 0x10(r5)
    lbz r12, 0x14(r5)
    LCeba0:
    lwz r6, 0x1fc(r3)
    lha r0, 0x0(r6)
    slwi r5, r0, 2
    addi r0, r5, 0x4
    lbzx r0, r6, r0
    cmpwi r0, 0x22
    beq LCec7c
    bge LCebd0
    cmpwi r0, 0x20
    beq LCebdc
    bge LCec2c
    b LCed20
    LCebd0:
    cmpwi r0, 0x24
    beq LCecd0
    b LCed20
    LCebdc:
    lwz r0, 0x84(r3)
    li r5, 0x0
    stw r0, 0x0(r4)
    lwz r0, 0x88(r3)
    stw r0, 0x4(r4)
    lwz r0, 0xa8(r3)
    stw r0, 0x8(r4)
    lwz r0, 0xa4(r3)
    stw r0, 0xc(r4)
    stw r5, 0x10(r4)
    lwz r0, 0x274(r3)
    cmpwi r0, 0x0
    bne LCec18
    stb r5, 0x14(r4)
    b LCec20
    LCec18:
    li r0, 0x1
    stb r0, 0x14(r4)
    LCec20:
    li r0, 0x0
    stw r0, 0x18(r4)
    b LCed20
    LCec2c:
    lwz r0, 0x88(r3)
    li r5, 0x1
    stw r0, 0x0(r4)
    lwz r0, 0x84(r3)
    stw r0, 0x4(r4)
    lwz r0, 0xa4(r3)
    stw r0, 0x8(r4)
    lwz r0, 0xa8(r3)
    stw r0, 0xc(r4)
    stw r5, 0x10(r4)
    lwz r0, 0x274(r3)
    cmpwi r0, 0x0
    bne LCec68
    stb r5, 0x14(r4)
    b LCec70
    LCec68:
    li r0, 0x0
    stb r0, 0x14(r4)
    LCec70:
    li r0, 0x0
    stw r0, 0x18(r4)
    b LCed20
    LCec7c:
    lwz r5, 0x8c(r3)
    li r0, 0x2
    stw r5, 0x0(r4)
    lwz r5, 0x88(r3)
    stw r5, 0x4(r4)
    lwz r5, 0xa8(r3)
    stw r5, 0x8(r4)
    lwz r5, 0xa4(r3)
    stw r5, 0xc(r4)
    stw r0, 0x10(r4)
    lwz r0, 0x274(r3)
    cmpwi r0, 0x0
    bne LCecbc
    li r0, 0x0
    stb r0, 0x14(r4)
    b LCecc4
    LCecbc:
    li r0, 0x1
    stb r0, 0x14(r4)
    LCecc4:
    li r0, 0x0
    stw r0, 0x18(r4)
    b LCed20
    LCecd0:
    stw r8, 0x0(r4)
    cmpwi r11, 0x0
    stw r7, 0x4(r4)
    stw r10, 0x8(r4)
    stw r9, 0xc(r4)
    beq LCecf4
    li r0, 0x0
    stw r0, 0x10(r4)
    b LCecfc
    LCecf4:
    li r0, 0x1
    stw r0, 0x10(r4)
    LCecfc:
    cmplwi r12, 0x0
    beq LCed10
    li r0, 0x0
    stb r0, 0x14(r4)
    b LCed18
    LCed10:
    li r0, 0x1
    stb r0, 0x14(r4)
    LCed18:
    li r0, 0xb
    stw r0, 0x18(r4)
    LCed20:
    lwz r5, 0x1fc(r3)
    lha r4, 0x0(r5)
    addi r0, r4, 0x1
    sth r0, 0x0(r5)
    lwz r6, 0x1fc(r3)
    lha r5, 0x0(r6)
    slwi r4, r5, 2
    addi r0, r4, 0x4
    lbzx r0, r6, r0
    cmplwi r0, 0x23
    bne LCed54
    addi r0, r5, 0x1
    sth r0, 0x0(r6)
    LCed54:
    lwz r5, 0x1fc(r3)
    lha r4, 0x0(r5)
    slwi r3, r4, 2
    addi r0, r3, 0x4
    lbzx r0, r5, r0
    cmplwi r0, 0x53
    bne LCed80
    addi r0, r4, 0x1
    li r3, 0x1
    sth r0, 0x0(r5)
    blr
    LCed80:
    li r3, 0x0
    blr
}

asm void fn_800CED88(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    li r4, 0x0
    stw r0, 0x74(r1)
    li r0, -0x1
    stw r31, 0x6c(r1)
    mr r31, r3
    stw r30, 0x68(r1)
    lwz r5, 0x84(r3)
    li r3, 0xd
    stw r5, 0x8(r1)
    lwz r5, 0x88(r31)
    stw r5, 0xc(r1)
    lwz r5, 0xa8(r31)
    stw r5, 0x10(r1)
    lwz r5, 0xa4(r31)
    stw r5, 0x14(r1)
    stw r4, 0x18(r1)
    stb r4, 0x1c(r1)
    stw r3, 0x20(r1)
    stw r4, 0x24(r1)
    stw r4, 0x28(r1)
    stw r4, 0x2c(r1)
    stw r4, 0x30(r1)
    stw r4, 0x34(r1)
    stw r0, 0x44(r1)
    stw r0, 0x40(r1)
    stw r0, 0x3c(r1)
    stw r0, 0x38(r1)
    stw r0, 0x54(r1)
    stw r0, 0x50(r1)
    stw r0, 0x4c(r1)
    stw r0, 0x48(r1)
    stw r4, 0x58(r1)
    stw r4, 0x5c(r1)
    lwz r5, 0x1fc(r31)
    lha r4, 0x0(r5)
    slwi r3, r4, 2
    addi r0, r3, 0x4
    lbzx r0, r5, r0
    cmpwi r0, 0x25
    bne LCee4c
    addi r0, r4, 0x1
    sth r0, 0x0(r5)
    lwz r4, 0x1fc(r31)
    lha r0, 0x0(r4)
    slwi r3, r0, 2
    addi r0, r3, 0x4
    lbzx r0, r4, r0
    LCee4c:
    cmpwi r0, 0x26
    bne LCee78
    lwz r4, 0x1fc(r31)
    lha r3, 0x0(r4)
    addi r0, r3, 0x1
    sth r0, 0x0(r4)
    lwz r4, 0x1fc(r31)
    lha r0, 0x0(r4)
    slwi r3, r0, 2
    addi r0, r3, 0x4
    lbzx r0, r4, r0
    LCee78:
    cmpwi r0, 0x0
    bne LCeeb0
    li r0, 0xc
    addi r3, r31, 0x200
    stw r0, 0x20(r1)
    addi r6, r1, 0x8
    li r5, 0x1
    lwz r0, 0x204(r31)
    lwz r4, 0x208(r31)
    mulli r0, r0, 0x58
    add r4, r4, r0
    bl fn_800D5DB0
    li r0, 0x1
    b LCeeb4
    LCeeb0:
    li r0, 0x0
    LCeeb4:
    clrlwi. r0, r0, 24
    beq LCeec4
    li r3, 0x1
    b LCefe8
    LCeec4:
    mr r3, r31
    addi r4, r1, 0x8
    bl fn_800CEB6C
    clrlwi. r0, r3, 24
    beq LCeee0
    li r3, 0x0
    b LCefe8
    LCeee0:
    li r30, 0x0
    b LCef70
    LCeee8:
    lwz r5, 0x1fc(r31)
    lha r4, 0x0(r5)
    slwi r3, r4, 2
    addi r0, r3, 0x4
    lbzx r0, r5, r0
    cmpwi r0, 0x56
    beq LCef4c
    bge LCef14
    cmpwi r0, 0x55
    bge LCef20
    b LCef6c
    LCef14:
    cmpwi r0, 0x58
    bge LCef6c
    b LCef5c
    LCef20:
    addi r3, r3, 0x6
    addi r0, r4, 0x1
    lhax r3, r5, r3
    extsb. r3, r3
    sth r0, 0x0(r5)
    beq LCef70
    lwz r4, 0x1fc(r31)
    lha r0, 0x0(r4)
    add r0, r3, r0
    sth r0, 0x0(r4)
    b LCef70
    LCef4c:
    mr r3, r31
    addi r4, r1, 0x8
    bl fn_800CE690
    b LCef70
    LCef5c:
    mr r3, r31
    addi r4, r1, 0x8
    bl fn_800CE214
    b LCef70
    LCef6c:
    li r30, 0x1
    LCef70:
    clrlwi. r0, r30, 24
    beq LCeee8
    lwz r5, 0x1fc(r31)
    lha r4, 0x0(r5)
    slwi r3, r4, 2
    addi r0, r3, 0x4
    lbzx r0, r5, r0
    cmpwi r0, 0x27
    bne LCefb0
    addi r0, r4, 0x1
    sth r0, 0x0(r5)
    lwz r4, 0x1fc(r31)
    lha r0, 0x0(r4)
    slwi r3, r0, 2
    addi r0, r3, 0x4
    lbzx r0, r4, r0
    LCefb0:
    cmpwi r0, 0x28
    bne LCefe4
    lwz r4, 0x1fc(r31)
    lha r0, 0x0(r4)
    slwi r3, r0, 2
    addi r0, r3, 0x6
    lhax r0, r4, r0
    extsb r0, r0
    stw r0, 0x230(r31)
    lwz r4, 0x1fc(r31)
    lha r3, 0x0(r4)
    addi r0, r3, 0x1
    sth r0, 0x0(r4)
    LCefe4:
    li r3, 0x0
    LCefe8:
    lwz r0, 0x74(r1)
    lwz r31, 0x6c(r1)
    lwz r30, 0x68(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

asm void fn_800CF000(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    stw r0, 0x74(r1)
    stw r31, 0x6c(r1)
    stw r30, 0x68(r1)
    stw r29, 0x64(r1)
    li r29, 0x0
    stw r28, 0x60(r1)
    mr r28, r3
    lwz r30, 0x1fc(r3)
    mr r3, r30
    bl fn_800340E4
    lwz r4, 0x84(r28)
    li r31, 0x0
    li r3, 0xd
    li r0, -0x1
    stw r4, 0x8(r1)
    lwz r4, 0x88(r28)
    stw r4, 0xc(r1)
    lwz r4, 0xa8(r28)
    stw r4, 0x10(r1)
    lwz r4, 0xa4(r28)
    stw r4, 0x14(r1)
    stw r31, 0x18(r1)
    stb r31, 0x1c(r1)
    stw r3, 0x20(r1)
    stw r31, 0x24(r1)
    stw r31, 0x28(r1)
    stw r31, 0x2c(r1)
    stw r31, 0x30(r1)
    stw r31, 0x34(r1)
    stw r0, 0x44(r1)
    stw r0, 0x40(r1)
    stw r0, 0x3c(r1)
    stw r0, 0x38(r1)
    stw r0, 0x54(r1)
    stw r0, 0x50(r1)
    stw r0, 0x4c(r1)
    stw r0, 0x48(r1)
    stw r31, 0x58(r1)
    stw r31, 0x5c(r1)
    b LCf130
    LCf0a8:
    lwz r5, 0x1fc(r28)
    lha r4, 0x0(r5)
    slwi r3, r4, 2
    addi r0, r3, 0x4
    lbzx r0, r5, r0
    cmpwi r0, 0x56
    beq LCf10c
    bge LCf0d4
    cmpwi r0, 0x55
    bge LCf0e0
    b LCf12c
    LCf0d4:
    cmpwi r0, 0x58
    bge LCf12c
    b LCf11c
    LCf0e0:
    addi r3, r3, 0x6
    addi r0, r4, 0x1
    lhax r3, r5, r3
    extsb. r3, r3
    sth r0, 0x0(r5)
    beq LCf130
    lwz r4, 0x1fc(r28)
    lha r0, 0x0(r4)
    add r0, r3, r0
    sth r0, 0x0(r4)
    b LCf130
    LCf10c:
    mr r3, r28
    addi r4, r1, 0x8
    bl fn_800CE690
    b LCf130
    LCf11c:
    mr r3, r28
    addi r4, r1, 0x8
    bl fn_800CE214
    b LCf130
    LCf12c:
    li r31, 0x1
    LCf130:
    clrlwi. r0, r31, 24
    beq LCf0a8
    lwz r0, 0x204(r28)
    addi r3, r28, 0x200
    lwz r4, 0x208(r28)
    addi r6, r1, 0x8
    mulli r0, r0, 0x58
    li r5, 0x1
    add r4, r4, r0
    bl fn_800D5DB0
    lha r0, 0x0(r30)
    slwi r3, r0, 2
    addi r3, r3, 0x4
    add r3, r30, r3
    lha r0, 0x2(r3)
    lbz r3, 0x0(r3)
    extsb r0, r0
    mr r4, r0
    b LCf1b8
    LCf17c:
    lha r3, 0x0(r30)
    cmpwi r4, 0x0
    addi r0, r3, 0x1
    sth r0, 0x0(r30)
    beq LCf19c
    lha r0, 0x0(r30)
    add r0, r4, r0
    sth r0, 0x0(r30)
    LCf19c:
    lha r0, 0x0(r30)
    slwi r0, r0, 2
    add r3, r30, r0
    lha r0, 0x6(r3)
    lbz r3, 0x4(r3)
    extsb r0, r0
    mr r4, r0
    LCf1b8:
    cmpwi r3, 0x54
    bne LCf17c
    lha r3, 0x0(r30)
    addi r0, r3, 0x1
    sth r0, 0x0(r30)
    lha r0, 0x0(r30)
    slwi r3, r0, 2
    addi r0, r3, 0x4
    lbzx r0, r30, r0
    cmpwi r0, 0x20
    beq LCf1ec
    cmpwi r0, 0x22
    bne LCf214
    LCf1ec:
    li r3, 0x0
    stw r3, 0x270(r28)
    lwz r0, 0x274(r28)
    cmpwi r0, 0x0
    bne LCf208
    stw r3, 0x270(r28)
    b LCf244
    LCf208:
    li r0, 0x1
    stw r0, 0x270(r28)
    b LCf244
    LCf214:
    lwz r0, 0x274(r28)
    cmpwi r0, 0x0
    bne LCf22c
    li r0, 0x1
    stw r0, 0x270(r28)
    b LCf244
    LCf22c:
    li r0, 0x0
    stw r0, 0x270(r28)
    b LCf244
    LCf238:
    mr r3, r28
    bl fn_800CED88
    mr r29, r3
    LCf244:
    clrlwi. r0, r29, 24
    beq LCf238
    mr r3, r28
    bl fn_800CDFFC
    li r0, 0x0
    stw r0, 0x20c(r28)
    lwz r0, 0x74(r1)
    lwz r31, 0x6c(r1)
    lwz r30, 0x68(r1)
    lwz r29, 0x64(r1)
    lwz r28, 0x60(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

asm void fn_800CF27C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r7, 0x80
    mr r6, r5
    stw r0, 0x14(r1)
    li r0, 0xff
    addi r3, r1, 0x8
    stb r7, 0xc(r1)
    lwz r5, lbl_80367884(r0)
    stb r7, 0xd(r1)
    stb r7, 0xe(r1)
    stb r0, 0xf(r1)
    lwz r0, 0xc(r1)
    stw r0, 0x8(r1)
    bl fn_801C6CBC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
