/* game/monster_800DC5AC.s whole-unit conversion (wave-5 lane fied22-q16).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2176/2185/2189/2195/2196/2236 exemplars) transcribed verbatim from
   the DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. Zero dance sites (no xoris
   0x8000 / lis 0x4330 / fsubs / lfd in the census); the 6 mtctr + 11 bctrl
   sites are vtable indirect calls (lwz r12, 0x40(rX); lwz r12, off(r12);
   mtctr; bctrl) and transcribe verbatim as register ops, and the 4
   crclr cr1eq sites spell crxor 6, 6, 6. The lone sda21 float read
   lfs f1, lbl_80369E98(r0) spells a width-typed extern float (owner
   data_80369E80.c defines u8[8] {16.0f, 0.0f}; 8007B1C4_band.c precedent)
   and the lwz read lbl_80367240(r0) an extern int (.sbss 4byte), so this TU
   emits no .sdata2/.sdata of its own, shifts no pool, needs no home grant.
   The three far-global lis@ha/addi@l labels (lbl_80271730/lbl_80271860
   .rodata, lbl_8028DF48 .data) keep their @ha/@l relocs verbatim on array
   externs (rows 2185/2198). The 2 libc bl targets (fprintf, memcpy) declare
   unprototyped extern void ...(...) (monster_801E0114.c precedent) and the
   __files lis@ha/addi@l pair reads extern char __files[] (800CA018_band.c /
   fn_800C9874.c precedent); no bl target is an in-unit fn. All other labels
   read named-external through dtk's auto bands.
*/

extern void fn_800639B4(...);
extern void fn_800C428C(...);
extern void fn_800C42D8(...);
extern void fn_800C8D58(...);
extern void fn_800C8EFC(...);
extern void fn_800C93EC(...);
extern void fn_800C94F8(...);
extern void fn_800C9758(...);
extern void fn_800C9A60(...);
extern void fn_800C9ABC(...);
extern void fn_800C9B6C(...);
extern void fn_800CA7F4(...);
extern void fn_800CB90C(...);
extern void fn_800D59CC(...);
extern void fn_800DC518(...);
extern void fn_800DE73C(...);
extern void fn_800E3040(...);
extern void fn_800E43EC(...);
extern void fn_800E4688(...);
extern void fn_800E7C88(...);
extern void fn_800E7FB4(...);
extern void fn_8022CF78(...);
extern void fprintf(...);
extern void memcpy(...);
extern char __files[];

extern unsigned char lbl_80271730[];
extern unsigned char lbl_80271860[];
extern unsigned char lbl_8028DF48[];
extern int lbl_80367240;
extern float lbl_80369E98;

asm void fn_800DC5AC(...) {
    nofralloc
    lbz r0, 0x114(r3)
    lwz r7, 0x48(r3)
    lwz r6, 0x4c(r3)
    cmplwi r0, 0x0
    subf r7, r7, r4
    subf r6, r6, r5
    beq LDc648
    lwz r0, 0xd4(r3)
    li r4, 0x0
    cmpw r7, r0
    blt LDc600
    lwz r0, 0xdc(r3)
    cmpw r7, r0
    bgt LDc600
    lwz r0, 0xd8(r3)
    cmpw r6, r0
    blt LDc600
    lwz r0, 0xe0(r3)
    cmpw r6, r0
    bgt LDc600
    li r4, 0x1
    LDc600:
    clrlwi. r0, r4, 24
    beq LDc648
    lwz r4, 0x108(r3)
    subi r0, r4, 0x1
    stw r0, 0x108(r3)
    lwz r0, 0x108(r3)
    cmpwi r0, 0x0
    bge LDc628
    li r0, 0x0
    stw r0, 0x108(r3)
    LDc628:
    lwz r5, 0x64(r3)
    lwz r4, 0x108(r3)
    subi r5, r5, 0x20
    lwz r0, 0xb0(r3)
    mullw r4, r5, r4
    divw r0, r4, r0
    stw r0, 0x104(r3)
    b LDc788
    LDc648:
    lbz r0, 0x115(r3)
    cmplwi r0, 0x0
    beq LDc6dc
    lwz r0, 0xe4(r3)
    li r4, 0x0
    cmpw r7, r0
    blt LDc68c
    lwz r0, 0xec(r3)
    cmpw r7, r0
    bgt LDc68c
    lwz r0, 0xe8(r3)
    cmpw r6, r0
    blt LDc68c
    lwz r0, 0xf0(r3)
    cmpw r6, r0
    bgt LDc68c
    li r4, 0x1
    LDc68c:
    clrlwi. r0, r4, 24
    beq LDc6dc
    lwz r4, 0x108(r3)
    addi r0, r4, 0x1
    stw r0, 0x108(r3)
    lwz r4, 0x10c(r3)
    lwz r0, 0xb0(r3)
    lwz r5, 0x108(r3)
    subf r0, r4, r0
    cmpw r5, r0
    ble LDc6bc
    stw r0, 0x108(r3)
    LDc6bc:
    lwz r5, 0x64(r3)
    lwz r4, 0x108(r3)
    subi r5, r5, 0x20
    lwz r0, 0xb0(r3)
    mullw r4, r5, r4
    divw r0, r4, r0
    stw r0, 0x104(r3)
    b LDc788
    LDc6dc:
    lwz r0, 0xf4(r3)
    li r4, 0x0
    cmpw r7, r0
    blt LDc714
    lwz r0, 0xfc(r3)
    cmpw r7, r0
    bgt LDc714
    lwz r0, 0xf8(r3)
    cmpw r6, r0
    blt LDc714
    lwz r0, 0x100(r3)
    cmpw r6, r0
    bgt LDc714
    li r4, 0x1
    LDc714:
    clrlwi. r0, r4, 24
    beq LDc788
    lwz r0, 0x78(r3)
    lwz r4, 0x80(r3)
    subf r0, r0, r5
    add r0, r4, r0
    stw r0, 0x104(r3)
    lwz r0, 0x104(r3)
    lwz r5, 0xf8(r3)
    lwz r4, 0x100(r3)
    cmpwi r0, 0x0
    lwz r0, 0x64(r3)
    subf r4, r5, r4
    subf r4, r4, r0
    subi r4, r4, 0x20
    bge LDc75c
    li r0, 0x0
    stw r0, 0x104(r3)
    LDc75c:
    lwz r0, 0x104(r3)
    cmpw r0, r4
    ble LDc76c
    stw r4, 0x104(r3)
    LDc76c:
    lwz r5, 0x104(r3)
    lwz r0, 0xb0(r3)
    lwz r4, 0x64(r3)
    mullw r5, r5, r0
    subi r0, r4, 0x20
    divw r0, r5, r0
    stw r0, 0x108(r3)
    LDc788:
    lwz r4, 0x108(r3)
    lwz r5, 0x110(r3)
    lwz r0, 0x10c(r3)
    subf r4, r4, r5
    cmpw r4, r0
    blt LDc7a8
    subi r0, r5, 0x1
    stw r0, 0x110(r3)
    LDc7a8:
    lwz r0, 0x108(r3)
    lwz r4, 0x110(r3)
    subf. r0, r0, r4
    bgelr
    addi r0, r4, 0x1
    stw r0, 0x110(r3)
    blr
}

asm void fn_800DC7C4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    li r3, 0x0
    lwz r0, 0x104(r31)
    stw r0, 0x80(r31)
    lwz r6, 0x48(r31)
    lwz r0, 0xc4(r31)
    subf r4, r6, r4
    lwz r6, 0x4c(r31)
    cmpw r4, r0
    subf r5, r6, r5
    blt LDc828
    lwz r0, 0xcc(r31)
    cmpw r4, r0
    bgt LDc828
    lwz r0, 0xc8(r31)
    cmpw r5, r0
    blt LDc828
    lwz r0, 0xd0(r31)
    cmpw r5, r0
    bgt LDc828
    li r3, 0x1
    LDc828:
    clrlwi. r0, r3, 24
    beq LDc878
    srawi r0, r5, 4
    lwz r3, 0x108(r31)
    addze r0, r0
    add r0, r3, r0
    stw r0, 0x110(r31)
    lwz r0, 0x110(r31)
    lwz r3, 0xb0(r31)
    cmplw r0, r3
    blt LDc85c
    subi r0, r3, 0x1
    stw r0, 0x110(r31)
    LDc85c:
    lwz r12, 0x118(r31)
    cmplwi r12, 0x0
    beq LDc9c4
    mr r3, r31
    mtctr r12
    bctrl
    b LDc9c4
    LDc878:
    lwz r0, 0xd4(r31)
    li r3, 0x0
    cmpw r4, r0
    blt LDc8b0
    lwz r0, 0xdc(r31)
    cmpw r4, r0
    bgt LDc8b0
    lwz r0, 0xd8(r31)
    cmpw r5, r0
    blt LDc8b0
    lwz r0, 0xe0(r31)
    cmpw r5, r0
    bgt LDc8b0
    li r3, 0x1
    LDc8b0:
    clrlwi. r0, r3, 24
    beq LDc920
    lwz r3, 0x108(r31)
    subi r0, r3, 0x1
    stw r0, 0x108(r31)
    lwz r0, 0x108(r31)
    cmpwi r0, 0x0
    bge LDc8d8
    li r0, 0x0
    stw r0, 0x108(r31)
    LDc8d8:
    lwz r3, 0x108(r31)
    lwz r4, 0x110(r31)
    lwz r0, 0x10c(r31)
    subf r3, r3, r4
    cmpw r3, r0
    blt LDc8f8
    subi r0, r4, 0x1
    stw r0, 0x110(r31)
    LDc8f8:
    lwz r3, 0x64(r31)
    li r0, 0x1
    lwz r4, 0x108(r31)
    subi r5, r3, 0x20
    lwz r3, 0xb0(r31)
    mullw r4, r5, r4
    divw r3, r4, r3
    stw r3, 0x104(r31)
    stb r0, 0x114(r31)
    b LDc9c4
    LDc920:
    lwz r0, 0xe4(r31)
    li r3, 0x0
    cmpw r4, r0
    blt LDc958
    lwz r0, 0xec(r31)
    cmpw r4, r0
    bgt LDc958
    lwz r0, 0xe8(r31)
    cmpw r5, r0
    blt LDc958
    lwz r0, 0xf0(r31)
    cmpw r5, r0
    bgt LDc958
    li r3, 0x1
    LDc958:
    clrlwi. r0, r3, 24
    beq LDc9c4
    lwz r3, 0x108(r31)
    addi r0, r3, 0x1
    stw r0, 0x108(r31)
    lwz r3, 0x10c(r31)
    lwz r0, 0xb0(r31)
    lwz r4, 0x108(r31)
    subf r0, r3, r0
    cmpw r4, r0
    ble LDc988
    stw r0, 0x108(r31)
    LDc988:
    lwz r0, 0x108(r31)
    lwz r3, 0x110(r31)
    subf. r0, r0, r3
    bge LDc9a0
    addi r0, r3, 0x1
    stw r0, 0x110(r31)
    LDc9a0:
    li r0, 0x1
    stb r0, 0x115(r31)
    lwz r4, 0x64(r31)
    lwz r3, 0x108(r31)
    subi r4, r4, 0x20
    lwz r0, 0xb0(r31)
    mullw r3, r4, r3
    divw r0, r3, r0
    stw r0, 0x104(r31)
    LDc9c4:
    li r0, 0x1
    stb r0, 0x73(r31)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800DC9E0(...) {
    nofralloc
    stwu r1, -0xa0(r1)
    mflr r0
    stw r0, 0xa4(r1)
    stmw r24, 0x80(r1)
    mr r27, r3
    mr r28, r4
    lwz r29, 0x108(r3)
    lwz r5, 0x48(r3)
    lwz r4, 0x68(r3)
    mulli r31, r29, 0xc
    lwz r3, 0x4c(r3)
    lwz r0, 0x6c(r27)
    add r24, r5, r4
    lwz r30, 0x0(r27)
    add r25, r3, r0
    b LDca8c
    LDca20:
    lwz r0, 0xb0(r27)
    cmpw r29, r0
    bge LDca84
    lwz r0, 0xb4(r27)
    add r3, r0, r31
    bl fn_800C93EC
    mr r4, r3
    addi r3, r1, 0x74
    addi r5, r1, 0x2c
    bl fn_800C9ABC
    mr r3, r27
    mr r4, r24
    lwz r12, 0x40(r27)
    mr r5, r25
    addi r6, r1, 0x74
    lfs f1, lbl_80369E98(r0)
    lwz r12, 0x20(r12)
    li r7, 0x1
    li r8, 0xff
    mtctr r12
    bctrl
    addi r3, r1, 0x74
    li r4, -0x1
    bl fn_800C9A60
    addi r25, r25, 0x10
    LDca84:
    addi r29, r29, 0x1
    addi r31, r31, 0xc
    LDca8c:
    lwz r3, 0x108(r27)
    lwz r0, 0x10c(r27)
    add r0, r3, r0
    cmpw r29, r0
    blt LDca20
    lwz r0, 0x110(r27)
    cmpwi r0, 0x0
    blt LDcbac
    lwz r5, 0x48(r27)
    subf r0, r3, r0
    lwz r4, 0x6c(r27)
    slwi r3, r0, 4
    addi r0, r5, 0x4
    lwz r7, 0xc4(r27)
    subf r6, r5, r0
    lwz r5, 0x4c(r27)
    add r9, r4, r3
    li r4, 0x0
    add r9, r5, r9
    cmpw r6, r7
    subf r5, r5, r9
    blt LDcb0c
    lwz r3, 0xcc(r27)
    cmpw r6, r3
    bgt LDcb0c
    lwz r3, 0xc8(r27)
    cmpw r5, r3
    blt LDcb0c
    lwz r3, 0xd0(r27)
    cmpw r5, r3
    bgt LDcb0c
    li r4, 0x1
    LDcb0c:
    clrlwi. r3, r4, 24
    beq LDcbac
    cmpw r6, r7
    addi r5, r5, 0x10
    li r4, 0x0
    blt LDcb4c
    lwz r3, 0xcc(r27)
    cmpw r6, r3
    bgt LDcb4c
    lwz r3, 0xc8(r27)
    cmpw r5, r3
    blt LDcb4c
    lwz r3, 0xd0(r27)
    cmpw r5, r3
    bgt LDcb4c
    li r4, 0x1
    LDcb4c:
    clrlwi. r3, r4, 24
    beq LDcbac
    lwz r4, 0x60(r27)
    addi r10, r9, 0x10
    mr r3, r27
    stw r0, 0x54(r1)
    subi r5, r4, 0x1a
    addi r4, r1, 0x64
    add r11, r0, r5
    stw r0, 0x64(r1)
    li r5, 0x0
    li r6, 0xff
    stw r9, 0x68(r1)
    li r7, 0xff
    li r8, 0x80
    stw r11, 0x6c(r1)
    stw r10, 0x70(r1)
    lwz r12, 0x40(r27)
    stw r9, 0x58(r1)
    lwz r12, 0x24(r12)
    stw r11, 0x5c(r1)
    stw r10, 0x60(r1)
    mtctr r12
    bctrl
    LDcbac:
    lis r3, lbl_80271730@ha
    lwz r6, 0x48(r27)
    lwz r7, 0xf4(r27)
    addi r4, r3, lbl_80271730@l
    lwz r0, 0xfc(r27)
    addi r3, r1, 0x48
    lwz r5, 0x4c(r27)
    add r31, r6, r7
    lwz r6, 0xf8(r27)
    subf r26, r7, r0
    lwz r0, 0x100(r27)
    addi r4, r4, 0x1
    add r24, r5, r6
    addi r5, r1, 0x28
    subf r25, r6, r0
    bl fn_800C9ABC
    mr r3, r30
    addi r4, r1, 0x48
    bl fn_800E7FB4
    mr r0, r3
    addi r3, r1, 0x48
    mr r29, r0
    li r4, -0x1
    bl fn_800C9A60
    lbz r0, 0x9c(r27)
    cmplwi r0, 0x0
    beq LDcc5c
    li r8, 0x0
    li r0, 0xff
    stw r8, 0x8(r1)
    mr r3, r29
    mr r4, r28
    mr r6, r31
    stw r0, 0xc(r1)
    mr r7, r24
    mr r9, r26
    mr r10, r25
    stw r0, 0x10(r1)
    li r5, 0x2
    stw r0, 0x14(r1)
    stw r8, 0x18(r1)
    lwz r8, 0x44(r27)
    bl fn_800E3040
    b LDcc9c
    LDcc5c:
    li r8, 0xff
    li r0, 0x0
    stw r8, 0x8(r1)
    mr r3, r29
    mr r4, r28
    mr r6, r31
    stw r8, 0xc(r1)
    mr r7, r24
    mr r9, r26
    mr r10, r25
    stw r8, 0x10(r1)
    li r5, 0x2
    stw r8, 0x14(r1)
    stw r0, 0x18(r1)
    lwz r8, 0x44(r27)
    bl fn_800E3040
    LDcc9c:
    li r6, 0xff
    li r0, 0x0
    stw r6, 0x8(r1)
    mr r3, r29
    mr r4, r28
    li r5, 0x0
    stw r6, 0xc(r1)
    li r9, 0x10
    li r10, 0x10
    stw r6, 0x10(r1)
    stw r6, 0x14(r1)
    stw r0, 0x18(r1)
    lwz r6, 0x60(r27)
    lwz r0, 0x48(r27)
    subi r6, r6, 0xe
    lwz r7, 0x4c(r27)
    lwz r8, 0x44(r27)
    add r6, r0, r6
    bl fn_800E3040
    li r6, 0xff
    li r0, 0x0
    stw r6, 0x8(r1)
    mr r3, r29
    mr r4, r28
    li r5, 0x1
    stw r6, 0xc(r1)
    li r9, 0x10
    li r10, 0x10
    stw r6, 0x10(r1)
    stw r6, 0x14(r1)
    stw r0, 0x18(r1)
    lwz r6, 0x60(r27)
    lwz r7, 0x64(r27)
    lwz r11, 0x48(r27)
    subi r6, r6, 0xe
    lwz r0, 0x4c(r27)
    subi r7, r7, 0x10
    lwz r8, 0x44(r27)
    add r6, r11, r6
    add r7, r0, r7
    bl fn_800E3040
    lis r4, lbl_80271730@ha
    addi r3, r1, 0x3c
    addi r4, r4, lbl_80271730@l
    addi r5, r1, 0x24
    addi r4, r4, 0x7
    bl fn_800C9ABC
    mr r3, r30
    addi r4, r1, 0x3c
    bl fn_800E7FB4
    mr r24, r3
    addi r3, r1, 0x3c
    li r4, -0x1
    bl fn_800C9A60
    li r6, 0xff
    li r0, 0x0
    stw r6, 0x8(r1)
    mr r3, r24
    mr r4, r28
    li r5, 0x0
    stw r6, 0xc(r1)
    li r9, 0x10
    stw r6, 0x10(r1)
    stw r6, 0x14(r1)
    stw r0, 0x18(r1)
    lwz r6, 0x60(r27)
    lwz r0, 0x48(r27)
    subi r6, r6, 0x10
    lwz r7, 0x4c(r27)
    lwz r8, 0x44(r27)
    add r6, r0, r6
    lwz r10, 0x64(r27)
    bl fn_800E3040
    lwz r5, 0x60(r27)
    lis r3, lbl_80271730@ha
    addi r4, r3, lbl_80271730@l
    lwz r26, 0x64(r27)
    subi r25, r5, 0x10
    addi r3, r1, 0x30
    addi r4, r4, 0x12
    addi r5, r1, 0x20
    bl fn_800C9ABC
    mr r3, r30
    addi r4, r1, 0x30
    bl fn_800E7FB4
    mr r24, r3
    addi r3, r1, 0x30
    li r4, -0x1
    bl fn_800C9A60
    li r6, 0xff
    li r0, 0x0
    stw r6, 0x8(r1)
    mr r3, r24
    mr r4, r28
    mr r9, r25
    stw r6, 0xc(r1)
    mr r10, r26
    li r5, 0x0
    stw r6, 0x10(r1)
    stw r6, 0x14(r1)
    stw r0, 0x18(r1)
    lwz r6, 0x48(r27)
    lwz r7, 0x4c(r27)
    lwz r8, 0x44(r27)
    bl fn_800E3040
    lmw r24, 0x80(r1)
    lwz r0, 0xa4(r1)
    mtlr r0
    addi r1, r1, 0xa0
    blr
}

asm void fn_800DCE54(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    rlwinm. r0, r6, 0, 28, 28
    beq LDcef0
    lwz r4, 0x110(r3)
    subi r0, r4, 0x1
    stw r0, 0x110(r3)
    lwz r0, 0x110(r3)
    cmpwi r0, 0x0
    bge LDce88
    li r0, 0x0
    stw r0, 0x110(r3)
    LDce88:
    lwz r0, 0x110(r3)
    lwz r4, 0x108(r3)
    cmpw r0, r4
    bge LDceb4
    subi r0, r4, 0x1
    stw r0, 0x108(r3)
    lwz r0, 0x108(r3)
    cmpwi r0, 0x0
    bge LDceb4
    li r0, 0x0
    stw r0, 0x108(r3)
    LDceb4:
    lwz r5, 0x64(r3)
    lwz r4, 0x108(r3)
    subi r5, r5, 0x20
    lwz r0, 0xb0(r3)
    mullw r4, r5, r4
    divw r0, r4, r0
    stw r0, 0x104(r3)
    lwz r12, 0x118(r3)
    cmplwi r12, 0x0
    beq LDd0a4
    li r4, 0x0
    li r5, 0x0
    mtctr r12
    bctrl
    b LDd0a4
    LDcef0:
    rlwinm. r0, r6, 0, 29, 29
    beq LDcf84
    lwz r0, 0xb0(r3)
    cmplwi r0, 0x0
    beq LDcf64
    lwz r4, 0x110(r3)
    addi r0, r4, 0x1
    stw r0, 0x110(r3)
    lwz r0, 0x110(r3)
    lwz r4, 0xb0(r3)
    cmplw r0, r4
    blt LDcf28
    subi r0, r4, 0x1
    stw r0, 0x110(r3)
    LDcf28:
    lwz r4, 0x108(r3)
    lwz r0, 0x10c(r3)
    lwz r5, 0x110(r3)
    add r0, r4, r0
    cmpw r5, r0
    blt LDcf48
    addi r0, r4, 0x1
    stw r0, 0x108(r3)
    LDcf48:
    lwz r5, 0x64(r3)
    lwz r4, 0x108(r3)
    subi r5, r5, 0x20
    lwz r0, 0xb0(r3)
    mullw r4, r5, r4
    divw r0, r4, r0
    stw r0, 0x104(r3)
    LDcf64:
    lwz r12, 0x118(r3)
    cmplwi r12, 0x0
    beq LDd0a4
    li r4, 0x0
    li r5, 0x0
    mtctr r12
    bctrl
    b LDd0a4
    LDcf84:
    clrlwi. r0, r6, 31
    beq LDd014
    lwz r4, 0x110(r3)
    subi r0, r4, 0xa
    stw r0, 0x110(r3)
    lwz r0, 0x110(r3)
    cmpwi r0, 0x0
    bge LDcfac
    li r0, 0x0
    stw r0, 0x110(r3)
    LDcfac:
    lwz r0, 0x110(r3)
    lwz r4, 0x108(r3)
    cmpw r0, r4
    bge LDcfd8
    subi r0, r4, 0xa
    stw r0, 0x108(r3)
    lwz r0, 0x108(r3)
    cmpwi r0, 0x0
    bge LDcfd8
    li r0, 0x0
    stw r0, 0x108(r3)
    LDcfd8:
    lwz r5, 0x64(r3)
    lwz r4, 0x108(r3)
    subi r5, r5, 0x20
    lwz r0, 0xb0(r3)
    mullw r4, r5, r4
    divw r0, r4, r0
    stw r0, 0x104(r3)
    lwz r12, 0x118(r3)
    cmplwi r12, 0x0
    beq LDd0a4
    li r4, 0x0
    li r5, 0x0
    mtctr r12
    bctrl
    b LDd0a4
    LDd014:
    rlwinm. r0, r6, 0, 30, 30
    beq LDd0a4
    lwz r0, 0xb0(r3)
    cmplwi r0, 0x0
    beq LDd088
    lwz r4, 0x110(r3)
    addi r0, r4, 0xa
    stw r0, 0x110(r3)
    lwz r0, 0x110(r3)
    lwz r4, 0xb0(r3)
    cmplw r0, r4
    blt LDd04c
    subi r0, r4, 0x1
    stw r0, 0x110(r3)
    LDd04c:
    lwz r4, 0x108(r3)
    lwz r0, 0x10c(r3)
    lwz r5, 0x110(r3)
    add r0, r4, r0
    cmpw r5, r0
    blt LDd06c
    addi r0, r4, 0xa
    stw r0, 0x108(r3)
    LDd06c:
    lwz r5, 0x64(r3)
    lwz r4, 0x108(r3)
    subi r5, r5, 0x20
    lwz r0, 0xb0(r3)
    mullw r4, r5, r4
    divw r0, r4, r0
    stw r0, 0x104(r3)
    LDd088:
    lwz r12, 0x118(r3)
    cmplwi r12, 0x0
    beq LDd0a4
    li r4, 0x0
    li r5, 0x0
    mtctr r12
    bctrl
    LDd0a4:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800DD0B4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    bl fn_800E43EC
    lbz r0, 0x73(r30)
    lwz r31, 0x0(r30)
    cmplwi r0, 0x0
    beq LDd35c
    lwz r3, lbl_80367240(r0)
    lwz r3, 0xc(r3)
    rlwinm. r0, r3, 0, 28, 28
    beq LDd184
    lwz r3, 0x110(r30)
    subi r0, r3, 0x1
    stw r0, 0x110(r30)
    lwz r0, 0x110(r30)
    cmpwi r0, 0x0
    bge LDd110
    li r0, 0x0
    stw r0, 0x110(r30)
    LDd110:
    lwz r0, 0x110(r30)
    lwz r3, 0x108(r30)
    cmpw r0, r3
    bge LDd13c
    subi r0, r3, 0x1
    stw r0, 0x108(r30)
    lwz r0, 0x108(r30)
    cmpwi r0, 0x0
    bge LDd13c
    li r0, 0x0
    stw r0, 0x108(r30)
    LDd13c:
    lwz r4, 0x64(r30)
    lwz r3, 0x108(r30)
    subi r4, r4, 0x20
    lwz r0, 0xb0(r30)
    mullw r3, r4, r3
    divw r0, r3, r0
    stw r0, 0x104(r30)
    lwz r12, 0x118(r30)
    cmplwi r12, 0x0
    beq LDd178
    mr r3, r30
    li r4, 0x0
    li r5, 0x0
    mtctr r12
    bctrl
    LDd178:
    mr r3, r31
    bl fn_800E7C88
    b LDd35c
    LDd184:
    rlwinm. r0, r3, 0, 29, 29
    beq LDd224
    lwz r0, 0xb0(r30)
    cmplwi r0, 0x0
    beq LDd1f8
    lwz r3, 0x110(r30)
    addi r0, r3, 0x1
    stw r0, 0x110(r30)
    lwz r0, 0x110(r30)
    lwz r3, 0xb0(r30)
    cmplw r0, r3
    blt LDd1bc
    subi r0, r3, 0x1
    stw r0, 0x110(r30)
    LDd1bc:
    lwz r3, 0x108(r30)
    lwz r0, 0x10c(r30)
    lwz r4, 0x110(r30)
    add r0, r3, r0
    cmpw r4, r0
    blt LDd1dc
    addi r0, r3, 0x1
    stw r0, 0x108(r30)
    LDd1dc:
    lwz r4, 0x64(r30)
    lwz r3, 0x108(r30)
    subi r4, r4, 0x20
    lwz r0, 0xb0(r30)
    mullw r3, r4, r3
    divw r0, r3, r0
    stw r0, 0x104(r30)
    LDd1f8:
    lwz r12, 0x118(r30)
    cmplwi r12, 0x0
    beq LDd218
    mr r3, r30
    li r4, 0x0
    li r5, 0x0
    mtctr r12
    bctrl
    LDd218:
    mr r3, r31
    bl fn_800E7C88
    b LDd35c
    LDd224:
    clrlwi. r0, r3, 31
    beq LDd2c0
    lwz r3, 0x110(r30)
    subi r0, r3, 0xa
    stw r0, 0x110(r30)
    lwz r0, 0x110(r30)
    cmpwi r0, 0x0
    bge LDd24c
    li r0, 0x0
    stw r0, 0x110(r30)
    LDd24c:
    lwz r0, 0x110(r30)
    lwz r3, 0x108(r30)
    cmpw r0, r3
    bge LDd278
    subi r0, r3, 0xa
    stw r0, 0x108(r30)
    lwz r0, 0x108(r30)
    cmpwi r0, 0x0
    bge LDd278
    li r0, 0x0
    stw r0, 0x108(r30)
    LDd278:
    lwz r4, 0x64(r30)
    lwz r3, 0x108(r30)
    subi r4, r4, 0x20
    lwz r0, 0xb0(r30)
    mullw r3, r4, r3
    divw r0, r3, r0
    stw r0, 0x104(r30)
    lwz r12, 0x118(r30)
    cmplwi r12, 0x0
    beq LDd2b4
    mr r3, r30
    li r4, 0x0
    li r5, 0x0
    mtctr r12
    bctrl
    LDd2b4:
    mr r3, r31
    bl fn_800E7C88
    b LDd35c
    LDd2c0:
    rlwinm. r0, r3, 0, 30, 30
    beq LDd35c
    lwz r0, 0xb0(r30)
    cmplwi r0, 0x0
    beq LDd334
    lwz r3, 0x110(r30)
    addi r0, r3, 0xa
    stw r0, 0x110(r30)
    lwz r0, 0x110(r30)
    lwz r3, 0xb0(r30)
    cmplw r0, r3
    blt LDd2f8
    subi r0, r3, 0x1
    stw r0, 0x110(r30)
    LDd2f8:
    lwz r3, 0x108(r30)
    lwz r0, 0x10c(r30)
    lwz r4, 0x110(r30)
    add r0, r3, r0
    cmpw r4, r0
    blt LDd318
    addi r0, r3, 0xa
    stw r0, 0x108(r30)
    LDd318:
    lwz r4, 0x64(r30)
    lwz r3, 0x108(r30)
    subi r4, r4, 0x20
    lwz r0, 0xb0(r30)
    mullw r3, r4, r3
    divw r0, r3, r0
    stw r0, 0x104(r30)
    LDd334:
    lwz r12, 0x118(r30)
    cmplwi r12, 0x0
    beq LDd354
    mr r3, r30
    li r4, 0x0
    li r5, 0x0
    mtctr r12
    bctrl
    LDd354:
    mr r3, r31
    bl fn_800E7C88
    LDd35c:
    lwz r0, 0x64(r30)
    srawi r0, r0, 4
    addze r0, r0
    stw r0, 0x10c(r30)
    lwz r0, 0x10c(r30)
    lwz r3, 0xb0(r30)
    cmpw r0, r3
    ble LDd380
    stw r3, 0x10c(r30)
    LDd380:
    lwz r3, 0x60(r30)
    subi r0, r3, 0xe
    stw r0, 0xf4(r30)
    lwz r3, 0x104(r30)
    addi r0, r3, 0x10
    stw r0, 0xf8(r30)
    lwz r0, 0x10c(r30)
    lwz r4, 0xb0(r30)
    lwz r3, 0x64(r30)
    cmpw r0, r4
    subi r5, r3, 0x20
    bge LDd3b8
    mullw r0, r5, r0
    divw r5, r0, r4
    LDd3b8:
    lwz r3, 0xf4(r30)
    addi r0, r3, 0x10
    stw r0, 0xfc(r30)
    lwz r0, 0xf8(r30)
    add r0, r0, r5
    stw r0, 0x100(r30)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800DD3E8(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stw r31, 0x4c(r1)
    mr r31, r3
    stw r30, 0x48(r1)
    stw r29, 0x44(r1)
    mr r29, r5
    bl fn_800E4688
    lis r4, lbl_8028DF48@ha
    li r3, 0x0
    addi r4, r4, lbl_8028DF48@l
    li r0, -0x1
    stw r4, 0x40(r31)
    addi r30, r1, 0x18
    stw r3, 0xac(r31)
    stw r3, 0xb0(r31)
    stw r3, 0xb4(r31)
    stw r3, 0xb8(r31)
    stw r3, 0xbc(r31)
    stw r3, 0xc0(r31)
    stw r3, 0xd0(r31)
    stw r3, 0xcc(r31)
    stw r3, 0xc8(r31)
    stw r3, 0xc4(r31)
    stw r3, 0xe0(r31)
    stw r3, 0xdc(r31)
    stw r3, 0xd8(r31)
    stw r3, 0xd4(r31)
    stw r3, 0xf0(r31)
    stw r3, 0xec(r31)
    stw r3, 0xe8(r31)
    stw r3, 0xe4(r31)
    stw r3, 0x100(r31)
    stw r3, 0xfc(r31)
    stw r3, 0xf8(r31)
    stw r3, 0xf4(r31)
    stw r0, 0x110(r31)
    b LDd4bc
    LDd484:
    mr r4, r29
    addi r3, r1, 0x18
    bl fn_800C8D58
    mr r4, r30
    addi r3, r1, 0xc
    addi r5, r1, 0x8
    bl fn_800C9ABC
    mr r3, r31
    addi r4, r1, 0xc
    li r5, 0x0
    bl fn_800DC518
    addi r3, r1, 0xc
    li r4, -0x1
    bl fn_800C9A60
    LDd4bc:
    mr r3, r29
    bl fn_800C8EFC
    clrlwi. r0, r3, 24
    bne LDd484
    li r6, 0x0
    li r4, 0x10
    stw r6, 0x118(r31)
    mr r3, r31
    lwz r5, 0x60(r31)
    lwz r7, 0x64(r31)
    subi r0, r5, 0x10
    stw r6, 0xc4(r31)
    stw r6, 0xc8(r31)
    stw r0, 0xcc(r31)
    stw r7, 0xd0(r31)
    lwz r5, 0x60(r31)
    subi r0, r5, 0x10
    stw r0, 0xd4(r31)
    stw r6, 0xd8(r31)
    stw r5, 0xdc(r31)
    stw r4, 0xe0(r31)
    lwz r7, 0x60(r31)
    lwz r5, 0x64(r31)
    subi r0, r7, 0x10
    stw r0, 0xe4(r31)
    subi r0, r5, 0x10
    stw r0, 0xe8(r31)
    stw r7, 0xec(r31)
    stw r5, 0xf0(r31)
    stw r6, 0x108(r31)
    lwz r0, 0x64(r31)
    srawi r0, r0, 4
    addze r0, r0
    stw r0, 0x10c(r31)
    stw r6, 0xf4(r31)
    stw r6, 0xf8(r31)
    stw r4, 0xfc(r31)
    stw r4, 0x100(r31)
    stw r4, 0x104(r31)
    stb r6, 0x114(r31)
    stb r6, 0x115(r31)
    lwz r5, 0x64(r31)
    lwz r4, 0x108(r31)
    subi r5, r5, 0x20
    lwz r0, 0xb0(r31)
    mullw r4, r5, r4
    divw r0, r4, r0
    stw r0, 0x104(r31)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    lwz r29, 0x44(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_800DD598(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    lis r6, 0x2aab
    stw r0, 0x44(r1)
    stmw r25, 0x24(r1)
    mr r29, r4
    mr r30, r5
    mr r28, r3
    subf r0, r29, r30
    subi r3, r6, 0x5555
    mulhw r0, r3, r0
    srawi r0, r0, 1
    srwi r3, r0, 31
    add r4, r0, r3
    stw r4, 0x10(r1)
    lwz r0, 0x0(r28)
    cmplw r4, r0
    bgt LDd760
    lwz r0, 0x4(r28)
    cmplw r0, r4
    bge LDd5f4
    addi r3, r28, 0x4
    b LDd5f8
    LDd5f4:
    addi r3, r1, 0x10
    LDd5f8:
    lwz r0, 0x0(r3)
    lis r3, __files@ha
    lwz r4, 0x8(r28)
    addi r3, r3, __files@l
    mulli r0, r0, 0xc
    mr r31, r4
    addi r26, r3, 0xa0
    add r25, r4, r0
    b LDd6c8
    LDd61c:
    lwz r0, 0x0(r29)
    li r3, -0x1
    stw r3, 0x8(r1)
    cmplwi r0, 0x0
    bge LDd64c
    lis r4, lbl_80271730@ha
    mr r3, r26
    addi r4, r4, lbl_80271730@l
    addi r4, r4, 0x19
    crxor 6, 6, 6
    bl fprintf
    bl fn_8022CF78
    LDd64c:
    lwz r4, 0x0(r29)
    addi r3, r1, 0x8
    lwz r0, 0x8(r1)
    stw r4, 0xc(r1)
    cmplw r4, r0
    bge LDd668
    addi r3, r1, 0xc
    LDd668:
    cmplw r31, r29
    lwz r27, 0x0(r3)
    bne LDd6a0
    mr r3, r31
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    bl fn_800C94F8
    mr r3, r31
    mr r4, r27
    li r5, 0x1
    bl fn_800CA7F4
    b LDd6c0
    LDd6a0:
    mr r3, r31
    mr r4, r27
    li r5, 0x0
    bl fn_800CA7F4
    lwz r3, 0x8(r31)
    mr r5, r27
    lwz r4, 0x8(r29)
    bl memcpy
    LDd6c0:
    addi r31, r31, 0xc
    addi r29, r29, 0xc
    LDd6c8:
    cmplw r31, r25
    blt LDd61c
    lwz r3, 0x10(r1)
    lwz r0, 0x4(r28)
    cmplw r3, r0
    bge LDd720
    mulli r0, r0, 0xc
    lwz r3, 0x8(r28)
    add r27, r3, r0
    b LDd70c
    LDd6f0:
    cmplwi r31, 0x0
    beq LDd708
    lwz r3, 0x8(r31)
    cmplwi r3, 0x0
    beq LDd708
    bl fn_800C428C
    LDd708:
    addi r31, r31, 0xc
    LDd70c:
    cmplw r31, r27
    blt LDd6f0
    lwz r0, 0x10(r1)
    stw r0, 0x4(r28)
    b LDd868
    LDd720:
    cmplw r0, r3
    bge LDd868
    b LDd754
    LDd72c:
    cmplwi r31, 0x0
    beq LDd740
    mr r3, r31
    mr r4, r29
    bl fn_800C9B6C
    LDd740:
    lwz r3, 0x4(r28)
    addi r29, r29, 0xc
    addi r31, r31, 0xc
    addi r0, r3, 0x1
    stw r0, 0x4(r28)
    LDd754:
    cmplw r29, r30
    bne LDd72c
    b LDd868
    LDd760:
    lis r3, 0x1555
    addi r0, r3, 0x5555
    cmplw r4, r0
    ble LDd794
    lis r4, __files@ha
    lis r3, lbl_80271730@ha
    addi r5, r4, __files@l
    addi r4, r3, lbl_80271730@l
    addi r3, r5, 0xa0
    addi r4, r4, 0x3f
    crxor 6, 6, 6
    bl fprintf
    bl fn_8022CF78
    LDd794:
    lwz r0, 0x4(r28)
    lwz r27, 0x8(r28)
    mulli r0, r0, 0xc
    add r31, r27, r0
    b LDd7c0
    LDd7a8:
    subic. r31, r31, 0xc
    beq LDd7c0
    lwz r3, 0x8(r31)
    cmplwi r3, 0x0
    beq LDd7c0
    bl fn_800C428C
    LDd7c0:
    cmplw r31, r27
    bgt LDd7a8
    li r0, 0x0
    stw r0, 0x4(r28)
    lwz r3, 0x8(r28)
    cmplwi r3, 0x0
    beq LDd7ec
    bl fn_800C428C
    li r0, 0x0
    stw r0, 0x8(r28)
    stw r0, 0x0(r28)
    LDd7ec:
    lwz r0, 0x10(r1)
    mulli r3, r0, 0xc
    bl fn_800C42D8
    mr. r31, r3
    bne LDd824
    lis r4, __files@ha
    lis r3, lbl_80271730@ha
    addi r5, r4, __files@l
    addi r4, r3, lbl_80271730@l
    addi r3, r5, 0xa0
    addi r4, r4, 0x5c
    crxor 6, 6, 6
    bl fprintf
    bl fn_8022CF78
    LDd824:
    stw r31, 0x8(r28)
    lwz r0, 0x10(r1)
    stw r0, 0x0(r28)
    lwz r25, 0x8(r28)
    b LDd860
    LDd838:
    cmplwi r25, 0x0
    beq LDd84c
    mr r3, r25
    mr r4, r29
    bl fn_800C9B6C
    LDd84c:
    lwz r3, 0x4(r28)
    addi r29, r29, 0xc
    addi r25, r25, 0xc
    addi r0, r3, 0x1
    stw r0, 0x4(r28)
    LDd860:
    cmplw r29, r30
    bne LDd838
    LDd868:
    lmw r25, 0x24(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_800DD87C(...) {
    nofralloc
    lwz r0, 0x4(r3)
    lwz r5, 0x8(r3)
    slwi r0, r0, 2
    add r7, r5, r0
    subf r0, r4, r7
    srawi r0, r0, 2
    addze r5, r0
    subic. r0, r5, 0x1
    beq LDd934
    addi r6, r4, 0x4
    addi r5, r7, 0x3
    cmplw r6, r7
    mr r7, r4
    subf r5, r6, r5
    srwi r5, r5, 2
    bge LDd934
    srwi. r0, r5, 3
    mtctr r0
    beq LDd91c
    LDd8c8:
    lwz r0, 0x0(r6)
    stw r0, 0x0(r7)
    lwz r0, 0x4(r6)
    stw r0, 0x4(r7)
    lwz r0, 0x8(r6)
    stw r0, 0x8(r7)
    lwz r0, 0xc(r6)
    stw r0, 0xc(r7)
    lwz r0, 0x10(r6)
    stw r0, 0x10(r7)
    lwz r0, 0x14(r6)
    stw r0, 0x14(r7)
    lwz r0, 0x18(r6)
    stw r0, 0x18(r7)
    lwz r0, 0x1c(r6)
    addi r6, r6, 0x20
    stw r0, 0x1c(r7)
    addi r7, r7, 0x20
    bdnz LDd8c8
    andi. r5, r5, 0x7
    beq LDd934
    LDd91c:
    mtctr r5
    LDd920:
    lwz r0, 0x0(r6)
    addi r6, r6, 0x4
    stw r0, 0x0(r7)
    addi r7, r7, 0x4
    bdnz LDd920
    LDd934:
    lwz r5, 0x4(r3)
    subi r0, r5, 0x1
    stw r0, 0x4(r3)
    mr r3, r4
    blr
}

asm void fn_800DD948(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r25, 0x14(r1)
    mr r29, r3
    mr r30, r4
    lis r3, 0x2aab
    subi r3, r3, 0x5555
    lwz r0, 0x4(r29)
    lwz r4, 0x8(r29)
    mulli r0, r0, 0xc
    add r31, r4, r0
    subf r0, r30, r31
    mulhw r0, r3, r0
    srawi r0, r0, 1
    srwi r3, r0, 31
    add r3, r0, r3
    subic. r0, r3, 0x1
    beq LDda60
    lis r3, __files@ha
    mr r27, r30
    addi r3, r3, __files@l
    addi r28, r30, 0xc
    addi r25, r3, 0xa0
    b LDda58
    LDd9ac:
    li r0, -0x1
    stw r0, 0x8(r1)
    lwz r0, 0x0(r28)
    cmplwi r0, 0x0
    bge LDd9dc
    lis r4, lbl_80271730@ha
    mr r3, r25
    addi r4, r4, lbl_80271730@l
    addi r4, r4, 0x19
    crxor 6, 6, 6
    bl fprintf
    bl fn_8022CF78
    LDd9dc:
    lwz r4, 0x0(r28)
    addi r3, r1, 0x8
    lwz r0, 0x8(r1)
    stw r4, 0xc(r1)
    cmplw r4, r0
    bge LDd9f8
    addi r3, r1, 0xc
    LDd9f8:
    cmplw r27, r28
    lwz r26, 0x0(r3)
    bne LDda30
    mr r3, r27
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    bl fn_800C94F8
    mr r3, r27
    mr r4, r26
    li r5, 0x1
    bl fn_800CA7F4
    b LDda50
    LDda30:
    mr r3, r27
    mr r4, r26
    li r5, 0x0
    bl fn_800CA7F4
    lwz r3, 0x8(r27)
    mr r5, r26
    lwz r4, 0x8(r28)
    bl memcpy
    LDda50:
    addi r28, r28, 0xc
    addi r27, r27, 0xc
    LDda58:
    cmplw r28, r31
    blt LDd9ac
    LDda60:
    lwz r3, 0x4(r29)
    lwz r4, 0x8(r29)
    subi r3, r3, 0x1
    mulli r0, r3, 0xc
    stw r3, 0x4(r29)
    add. r3, r4, r0
    beq LDda8c
    lwz r3, 0x8(r3)
    cmplwi r3, 0x0
    beq LDda8c
    bl fn_800C428C
    LDda8c:
    mr r3, r30
    lmw r25, 0x14(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800DDAA4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    addi r3, r3, 0x58
    stw r0, 0x14(r1)
    bl fn_800DE73C
    lwz r3, 0xc(r3)
    cmplwi r3, 0x0
    beq LDdacc
    lwz r3, 0x18(r3)
    b LDdad0
    LDdacc:
    li r3, 0x0
    LDdad0:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800DDAE0(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r6, lbl_80271860@ha
    stw r0, 0x34(r1)
    li r0, 0x0
    addi r6, r6, lbl_80271860@l
    stw r31, 0x2c(r1)
    mr r31, r3
    addi r3, r1, 0x8
    stw r30, 0x28(r1)
    mr r30, r4
    mr r4, r5
    addi r5, r6, 0x1
    stw r0, 0x18(r1)
    stw r0, 0x14(r1)
    stw r0, 0x1c(r1)
    stw r0, 0x18(r1)
    bl fn_800CB90C
    addi r3, r1, 0x14
    addi r4, r1, 0x8
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0x8
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x14
    bl fn_800C93EC
    mr r4, r30
    mr r30, r3
    addi r3, r31, 0x58
    bl fn_800DE73C
    mr r31, r3
    mr r3, r30
    bl fn_800639B4
    stw r3, 0xc(r31)
    addi r3, r1, 0x14
    li r4, -0x1
    bl fn_800C9A60
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800DDB94(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    addi r3, r3, 0x68
    stw r0, 0x24(r1)
    li r0, 0x0
    stw r31, 0x1c(r1)
    stw r0, 0xc(r1)
    stw r0, 0x8(r1)
    stw r0, 0x10(r1)
    stw r0, 0xc(r1)
    bl fn_800D59CC
    addi r4, r3, 0xc
    addi r3, r1, 0x8
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0x8
    bl fn_800C93EC
    mr r31, r3
    addi r3, r1, 0x8
    li r4, -0x1
    bl fn_800C9A60
    lwz r0, 0x24(r1)
    mr r3, r31
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
