/* game/monster_801F0A08.s whole-unit asm->C conversion (predicate campaign).
   4 fn(s): fn_801F0A08, fn_801F0A74, fn_801F0BC4, fn_801F0E4C; 421 instructions; 10 local label(s).
   claim: .text       start:0x801F0A08 end:0x801F109C
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8000C070(...);
extern void fn_8000C188(...);
extern void fn_8005376C(...);
extern void fn_80059F64(...);
extern void fn_8005F7B0(...);
extern void fn_8005F7E0(...);
extern void fn_800C428C(...);
extern void fn_800C42D8(...);
extern void fn_800C992C(...);
extern void fn_800C9A60(...);
extern void fn_800C9ABC(...);
extern void fn_800E8154(...);
extern void fn_800E8504(...);
extern void fn_801CAF2C(...);
extern void fn_801CAF50(...);
extern void strlen(...);
extern unsigned char lbl_8027F26C[];
extern double lbl_8036B7D8;
extern double lbl_8036B7E0;

asm void fn_801F0A08(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x38(r3)
    bl fn_800C428C
    lwz r3, 0x3c(r31)
    bl fn_800C428C
    lwz r3, 0x40(r31)
    bl fn_800C428C
    lwz r3, 0x44(r31)
    bl fn_800C428C
    lwz r3, 0x30(r31)
    cmplwi r3, 0x0
    beq LF0A5C
    lwz r12, 0x10(r3)
    li r4, 0x1
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    LF0A5C:
    bl fn_8005376C
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F0A74(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    stw r30, 0x38(r1)
    mr r30, r3
    li r3, 0x48
    stw r29, 0x34(r1)
    li r29, 0x0
    bl fn_800C42D8
    mr. r31, r3
    beq LF0AD4
    lis r4, lbl_8027F26C@ha
    addi r3, r1, 0x1c
    addi r4, r4, lbl_8027F26C@l
    addi r5, r1, 0x8
    addi r4, r4, 0x221
    bl fn_800C9ABC
    mr r3, r31
    addi r5, r1, 0x1c
    li r29, 0x1
    li r4, 0x0
    bl fn_800E8504
    mr r31, r3
    LF0AD4:
    extsb. r0, r29
    stw r31, 0x30(r30)
    beq LF0AEC
    addi r3, r1, 0x1c
    li r4, -0x1
    bl fn_800C9A60
    LF0AEC:
    lis r4, lbl_8027F26C@ha
    addi r3, r1, 0x10
    addi r4, r4, lbl_8027F26C@l
    addi r5, r1, 0xc
    addi r4, r4, 0x273
    bl fn_800C9ABC
    lis r3, lbl_8027F26C@ha
    addi r3, r3, lbl_8027F26C@l
    addi r3, r3, 0x279
    bl strlen
    lis r4, lbl_8027F26C@ha
    mr r5, r3
    addi r4, r4, lbl_8027F26C@l
    addi r3, r1, 0x10
    addi r4, r4, 0x279
    bl fn_800C992C
    lwz r3, 0x30(r30)
    addi r4, r1, 0x10
    bl fn_800E8154
    lwz r3, 0x30(r30)
    lis r4, lbl_8027F26C@ha
    addi r5, r4, lbl_8027F26C@l
    lwz r12, 0x10(r3)
    addi r4, r5, 0x287
    addi r5, r5, 0x293
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    stw r3, 0x34(r30)
    lwz r3, 0x34(r30)
    bl fn_801CAF50
    sth r3, 0x4a(r30)
    li r3, 0x1c
    bl fn_800C42D8
    stw r3, 0x38(r30)
    li r3, 0x1c
    bl fn_800C42D8
    stw r3, 0x3c(r30)
    li r3, 0x1c
    bl fn_800C42D8
    stw r3, 0x40(r30)
    li r3, 0x1c
    bl fn_800C42D8
    stw r3, 0x44(r30)
    addi r3, r1, 0x10
    li r4, -0x1
    bl fn_800C9A60
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_801F0BC4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lhz r4, 0x48(r3)
    lhz r0, 0x4a(r3)
    cmplw r4, r0
    blt LF0BF4
    li r4, 0x0
    bl fn_8000C070
    b LF0E38
    LF0BF4:
    lwz r3, 0x34(r31)
    bl fn_801CAF2C
    lhz r0, 0x48(r31)
    cmplwi r0, 0x0
    bne LF0CA0
    lfs f0, 0x0(r3)
    lwz r4, 0x3c(r31)
    stfs f0, 0x0(r4)
    lfs f0, 0x4(r3)
    lwz r4, 0x3c(r31)
    stfs f0, 0x4(r4)
    lfs f0, 0x8(r3)
    lwz r4, 0x3c(r31)
    stfs f0, 0x8(r4)
    lfs f0, 0xc(r3)
    lwz r4, 0x3c(r31)
    stfs f0, 0xc(r4)
    lfs f0, 0x10(r3)
    lwz r4, 0x3c(r31)
    stfs f0, 0x10(r4)
    lfs f0, 0x14(r3)
    lwz r4, 0x3c(r31)
    stfs f0, 0x14(r4)
    lfs f0, 0x18(r3)
    lwz r4, 0x3c(r31)
    stfs f0, 0x18(r4)
    lwz r6, 0x3c(r31)
    lwz r5, 0x38(r31)
    lwz r4, 0x0(r6)
    lwz r0, 0x4(r6)
    stw r4, 0x0(r5)
    stw r0, 0x4(r5)
    lwz r0, 0x8(r6)
    stw r0, 0x8(r5)
    lwz r4, 0xc(r6)
    lwz r0, 0x10(r6)
    stw r4, 0xc(r5)
    stw r0, 0x10(r5)
    lwz r0, 0x14(r6)
    stw r0, 0x14(r5)
    lfs f0, 0x18(r6)
    stfs f0, 0x18(r5)
    b LF0D20
    LF0CA0:
    lwz r6, 0x3c(r31)
    lwz r5, 0x38(r31)
    lwz r4, 0x0(r6)
    lwz r0, 0x4(r6)
    stw r4, 0x0(r5)
    stw r0, 0x4(r5)
    lwz r0, 0x8(r6)
    stw r0, 0x8(r5)
    lwz r4, 0xc(r6)
    lwz r0, 0x10(r6)
    stw r4, 0xc(r5)
    stw r0, 0x10(r5)
    lwz r0, 0x14(r6)
    stw r0, 0x14(r5)
    lfs f0, 0x18(r6)
    stfs f0, 0x18(r5)
    lwz r6, 0x40(r31)
    lwz r5, 0x3c(r31)
    lwz r4, 0x0(r6)
    lwz r0, 0x4(r6)
    stw r4, 0x0(r5)
    stw r0, 0x4(r5)
    lwz r0, 0x8(r6)
    stw r0, 0x8(r5)
    lwz r4, 0xc(r6)
    lwz r0, 0x10(r6)
    stw r4, 0xc(r5)
    stw r0, 0x10(r5)
    lwz r0, 0x14(r6)
    stw r0, 0x14(r5)
    lfs f0, 0x18(r6)
    stfs f0, 0x18(r5)
    LF0D20:
    lfs f0, 0x0(r3)
    lwz r4, 0x40(r31)
    stfs f0, 0x0(r4)
    lfs f0, 0x4(r3)
    lwz r4, 0x40(r31)
    stfs f0, 0x4(r4)
    lfs f0, 0x8(r3)
    lwz r4, 0x40(r31)
    stfs f0, 0x8(r4)
    lfs f0, 0xc(r3)
    lwz r4, 0x40(r31)
    stfs f0, 0xc(r4)
    lfs f0, 0x10(r3)
    lwz r4, 0x40(r31)
    stfs f0, 0x10(r4)
    lfs f0, 0x14(r3)
    lwz r4, 0x40(r31)
    stfs f0, 0x14(r4)
    lfs f0, 0x18(r3)
    lwz r4, 0x40(r31)
    stfs f0, 0x18(r4)
    lwz r0, 0x1c(r3)
    sth r0, 0x4c(r31)
    lhz r3, 0x48(r31)
    lhz r0, 0x4a(r31)
    addi r4, r3, 0x1
    cmpw r4, r0
    bge LF0DF0
    lwz r3, 0x34(r31)
    bl fn_801CAF2C
    lfs f0, 0x0(r3)
    lwz r4, 0x44(r31)
    stfs f0, 0x0(r4)
    lfs f0, 0x4(r3)
    lwz r4, 0x44(r31)
    stfs f0, 0x4(r4)
    lfs f0, 0x8(r3)
    lwz r4, 0x44(r31)
    stfs f0, 0x8(r4)
    lfs f0, 0xc(r3)
    lwz r4, 0x44(r31)
    stfs f0, 0xc(r4)
    lfs f0, 0x10(r3)
    lwz r4, 0x44(r31)
    stfs f0, 0x10(r4)
    lfs f0, 0x14(r3)
    lwz r4, 0x44(r31)
    stfs f0, 0x14(r4)
    lfs f0, 0x18(r3)
    lwz r3, 0x44(r31)
    stfs f0, 0x18(r3)
    b LF0E30
    LF0DF0:
    lwz r5, 0x40(r31)
    lwz r4, 0x44(r31)
    lwz r3, 0x0(r5)
    lwz r0, 0x4(r5)
    stw r3, 0x0(r4)
    stw r0, 0x4(r4)
    lwz r0, 0x8(r5)
    stw r0, 0x8(r4)
    lwz r3, 0xc(r5)
    lwz r0, 0x10(r5)
    stw r3, 0xc(r4)
    stw r0, 0x10(r4)
    lwz r0, 0x14(r5)
    stw r0, 0x14(r4)
    lfs f0, 0x18(r5)
    stfs f0, 0x18(r4)
    LF0E30:
    li r0, 0x0
    sth r0, 0x4e(r31)
    LF0E38:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F0E4C(...) {
    nofralloc
    stwu r1, -0xc0(r1)
    mflr r0
    stw r0, 0xc4(r1)
    stw r31, 0xbc(r1)
    stw r30, 0xb8(r1)
    mr r30, r3
    stw r29, 0xb4(r1)
    stw r28, 0xb0(r1)
    lwz r4, 0x40(r3)
    addi r0, r4, 0x1
    stw r0, 0x40(r3)
    lwz r4, 0x40(r3)
    lwz r0, 0x38(r3)
    cmpw r4, r0
    blt LF0E8C
    bl fn_8000C188
    LF0E8C:
    lwz r3, 0x38(r30)
    lis r5, 0x4330
    lwz r0, 0x40(r30)
    lbz r6, 0x44(r30)
    xoris r3, r3, 0x8000
    lbz r4, 0x48(r30)
    xoris r0, r0, 0x8000
    stw r6, 0xc(r1)
    lfd f2, lbl_8036B7D8(r0)
    stw r5, 0x8(r1)
    lfd f4, lbl_8036B7E0(r0)
    lfd f0, 0x8(r1)
    stw r4, 0x14(r1)
    fsubs f1, f0, f2
    stw r5, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r3, 0x1c(r1)
    fsubs f2, f0, f2
    stw r5, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r0, 0x24(r1)
    fsubs f3, f0, f4
    stw r5, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f4, f0, f4
    bl fn_80059F64
    lwz r3, 0x38(r30)
    lis r5, 0x4330
    lwz r0, 0x40(r30)
    fctiwz f1, f1
    lbz r6, 0x45(r30)
    xoris r3, r3, 0x8000
    lbz r4, 0x49(r30)
    xoris r0, r0, 0x8000
    stw r6, 0x34(r1)
    lfd f2, lbl_8036B7D8(r0)
    stw r5, 0x30(r1)
    lfd f4, lbl_8036B7E0(r0)
    lfd f0, 0x30(r1)
    stfd f1, 0x28(r1)
    fsubs f1, f0, f2
    stw r4, 0x3c(r1)
    lwz r31, 0x2c(r1)
    stw r5, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r3, 0x44(r1)
    fsubs f2, f0, f2
    stw r5, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r0, 0x4c(r1)
    fsubs f3, f0, f4
    stw r5, 0x48(r1)
    lfd f0, 0x48(r1)
    fsubs f4, f0, f4
    bl fn_80059F64
    lwz r3, 0x38(r30)
    lis r5, 0x4330
    lwz r0, 0x40(r30)
    fctiwz f1, f1
    lbz r6, 0x46(r30)
    xoris r3, r3, 0x8000
    lbz r4, 0x4a(r30)
    xoris r0, r0, 0x8000
    stw r6, 0x5c(r1)
    lfd f2, lbl_8036B7D8(r0)
    stw r5, 0x58(r1)
    lfd f4, lbl_8036B7E0(r0)
    lfd f0, 0x58(r1)
    stfd f1, 0x50(r1)
    fsubs f1, f0, f2
    stw r4, 0x64(r1)
    lwz r28, 0x54(r1)
    stw r5, 0x60(r1)
    lfd f0, 0x60(r1)
    stw r3, 0x6c(r1)
    fsubs f2, f0, f2
    stw r5, 0x68(r1)
    lfd f0, 0x68(r1)
    stw r0, 0x74(r1)
    fsubs f3, f0, f4
    stw r5, 0x70(r1)
    lfd f0, 0x70(r1)
    fsubs f4, f0, f4
    bl fn_80059F64
    lwz r3, 0x38(r30)
    lis r5, 0x4330
    lwz r0, 0x40(r30)
    fctiwz f1, f1
    lbz r6, 0x47(r30)
    xoris r3, r3, 0x8000
    lbz r4, 0x4b(r30)
    xoris r0, r0, 0x8000
    stw r6, 0x84(r1)
    lfd f2, lbl_8036B7D8(r0)
    stw r5, 0x80(r1)
    lfd f4, lbl_8036B7E0(r0)
    lfd f0, 0x80(r1)
    stfd f1, 0x78(r1)
    fsubs f1, f0, f2
    stw r4, 0x8c(r1)
    lwz r29, 0x7c(r1)
    stw r5, 0x88(r1)
    lfd f0, 0x88(r1)
    stw r3, 0x94(r1)
    fsubs f2, f0, f2
    stw r5, 0x90(r1)
    lfd f0, 0x90(r1)
    stw r0, 0x9c(r1)
    fsubs f3, f0, f4
    stw r5, 0x98(r1)
    lfd f0, 0x98(r1)
    fsubs f4, f0, f4
    bl fn_80059F64
    fctiwz f0, f1
    lwz r3, 0x30(r30)
    clrlwi r4, r31, 24
    clrlwi r5, r28, 24
    clrlwi r6, r29, 24
    stfd f0, 0xa0(r1)
    lwz r31, 0xa4(r1)
    bl fn_8005F7E0
    lwz r3, 0x30(r30)
    clrlwi r4, r31, 24
    bl fn_8005F7B0
    lwz r0, 0xc4(r1)
    lwz r31, 0xbc(r1)
    lwz r30, 0xb8(r1)
    lwz r29, 0xb4(r1)
    lwz r28, 0xb0(r1)
    mtlr r0
    addi r1, r1, 0xc0
    blr
}
