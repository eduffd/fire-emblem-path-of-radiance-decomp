/* game/monster_800E2220.s whole-unit asm->C conversion (predicate campaign).
   2 fn(s): fn_800E2220, fn_800E2370; 275 instructions; 6 local label(s).
   claim: .text       start:0x800E2220 end:0x800E266C
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_800C8DCC(...);
extern void fn_800C96F8(...);
extern void fn_800C9A60(...);
extern void fn_800C9ABC(...);
extern void fn_800E2CF4(...);
extern void fn_800E2E60(...);
extern void fn_800E2E68(...);
extern void fn_800E2E70(...);
extern void fn_800E320C(...);
extern void fn_800E3428(...);
extern void fn_800E7FB4(...);
extern void strlen(...);
extern unsigned char lbl_80271C50[];
extern unsigned char lbl_8028E020[];
extern float lbl_80369EC8;
extern float lbl_80369EE0;
extern double lbl_80369ED0;
extern double lbl_80369ED8;

asm void fn_800E2220(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    mr r10, r3
    stw r0, 0x44(r1)
    lwz r3, 0x60(r3)
    cmplwi r3, 0x0
    beq LE2360
    lwz r8, 0x38(r10)
    lis r5, 0x4330
    lwz r6, 0x70(r10)
    lwz r0, 0x48(r10)
    lwz r7, 0x60(r8)
    subf r6, r6, r0
    lbz r0, 0x53(r10)
    add r6, r7, r6
    stw r5, 0x18(r1)
    xoris r6, r6, 0x8000
    lfd f1, lbl_80369ED0(r0)
    stw r6, 0x1c(r1)
    lfd f2, lbl_80369ED8(r0)
    lfd f0, 0x18(r1)
    stw r0, 0x2c(r1)
    fsubs f0, f0, f1
    lfs f4, 0x68(r8)
    stw r5, 0x28(r1)
    lfs f3, 0x6c(r8)
    lfd f1, 0x28(r1)
    fadds f4, f4, f0
    lfs f0, lbl_80369EC8(r0)
    fsubs f2, f1, f2
    lfs f1, 0x6c(r10)
    fctiwz f4, f4
    lwz r5, 0x74(r10)
    lwz r0, 0x4c(r10)
    fcmpu cr0, f0, f1
    fmuls f0, f3, f2
    stfd f4, 0x20(r1)
    lwz r7, 0x64(r8)
    subf r0, r5, r0
    lwz r6, 0x24(r1)
    fctiwz f0, f0
    add r7, r7, r0
    stfd f0, 0x30(r1)
    lwz r5, 0x34(r1)
    bne LE2338
    lwz r0, 0x68(r10)
    cmpwi r0, 0x0
    beq LE230C
    lbz r0, 0x52(r10)
    stw r0, 0x8(r1)
    stw r5, 0xc(r1)
    lwz r0, 0x78(r10)
    stw r0, 0x10(r1)
    lwz r5, 0x64(r10)
    lwz r8, 0x44(r10)
    lbz r9, 0x50(r10)
    lbz r10, 0x51(r10)
    bl fn_800E2E70
    b LE2360
    LE230C:
    lbz r0, 0x52(r10)
    stw r0, 0x8(r1)
    stw r5, 0xc(r1)
    lwz r0, 0x78(r10)
    stw r0, 0x10(r1)
    lwz r5, 0x64(r10)
    lwz r8, 0x44(r10)
    lbz r9, 0x50(r10)
    lbz r10, 0x51(r10)
    bl fn_800E3428
    b LE2360
    LE2338:
    lbz r0, 0x52(r10)
    stw r0, 0x8(r1)
    stw r5, 0xc(r1)
    lwz r0, 0x78(r10)
    stw r0, 0x10(r1)
    lwz r5, 0x64(r10)
    lwz r8, 0x44(r10)
    lbz r9, 0x50(r10)
    lbz r10, 0x51(r10)
    bl fn_800E320C
    LE2360:
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_800E2370(...) {
    nofralloc
    stwu r1, -0x170(r1)
    mflr r0
    stw r0, 0x174(r1)
    stw r31, 0x16c(r1)
    stw r30, 0x168(r1)
    mr r30, r5
    stw r29, 0x164(r1)
    mr r29, r3
    stw r28, 0x160(r1)
    bl fn_800E2CF4
    lis r4, lbl_8028E020@ha
    li r0, 0x0
    addi r4, r4, lbl_8028E020@l
    lis r3, lbl_80271C50@ha
    stw r4, 0x40(r29)
    addi r4, r3, lbl_80271C50@l
    addi r3, r1, 0x5c
    addi r5, r1, 0x1c
    stw r0, 0x54(r29)
    stw r0, 0x58(r29)
    stw r0, 0x5c(r29)
    stw r0, 0x58(r29)
    lwz r31, 0x0(r29)
    stw r0, 0x6c(r1)
    stw r0, 0x68(r1)
    stw r0, 0x70(r1)
    stw r0, 0x6c(r1)
    bl fn_800C9ABC
    mr r4, r30
    addi r3, r1, 0x114
    addi r5, r1, 0x5c
    bl fn_800C8DCC
    addi r28, r1, 0x114
    mr r3, r28
    bl strlen
    mr r5, r3
    mr r4, r28
    addi r3, r29, 0x54
    bl fn_800C96F8
    addi r3, r1, 0x5c
    li r4, -0x1
    bl fn_800C9A60
    lis r4, lbl_80271C50@ha
    addi r3, r1, 0x50
    addi r4, r4, lbl_80271C50@l
    addi r5, r1, 0x18
    addi r4, r4, 0x8
    bl fn_800C9ABC
    mr r4, r30
    addi r3, r1, 0xf4
    addi r5, r1, 0x50
    bl fn_800C8DCC
    lwz r0, 0xf4(r1)
    addi r3, r1, 0x50
    li r4, -0x1
    stw r0, 0x64(r29)
    bl fn_800C9A60
    lis r4, lbl_80271C50@ha
    addi r3, r1, 0x44
    addi r4, r4, lbl_80271C50@l
    addi r5, r1, 0x14
    addi r4, r4, 0xd
    bl fn_800C9ABC
    mr r4, r30
    addi r3, r1, 0xd4
    addi r5, r1, 0x44
    bl fn_800C8DCC
    lfs f0, 0xd4(r1)
    addi r3, r1, 0x44
    li r4, -0x1
    stfs f0, 0x6c(r29)
    bl fn_800C9A60
    lis r4, lbl_80271C50@ha
    addi r3, r1, 0x38
    addi r4, r4, lbl_80271C50@l
    addi r5, r1, 0x10
    addi r4, r4, 0x13
    bl fn_800C9ABC
    mr r4, r30
    addi r3, r1, 0xb4
    addi r5, r1, 0x38
    bl fn_800C8DCC
    lwz r0, 0xb4(r1)
    addi r3, r1, 0x38
    li r4, -0x1
    stw r0, 0x68(r29)
    bl fn_800C9A60
    lis r4, lbl_80271C50@ha
    addi r3, r1, 0x2c
    addi r4, r4, lbl_80271C50@l
    addi r5, r1, 0xc
    addi r4, r4, 0x1a
    bl fn_800C9ABC
    mr r4, r30
    addi r3, r1, 0x94
    addi r5, r1, 0x2c
    bl fn_800C8DCC
    lwz r28, 0x94(r1)
    addi r3, r1, 0x2c
    li r4, -0x1
    bl fn_800C9A60
    lis r4, lbl_80271C50@ha
    addi r3, r1, 0x20
    addi r4, r4, lbl_80271C50@l
    addi r5, r1, 0x8
    addi r4, r4, 0x21
    bl fn_800C9ABC
    mr r4, r30
    addi r3, r1, 0x74
    addi r5, r1, 0x20
    bl fn_800C8DCC
    lwz r0, 0x74(r1)
    addi r3, r1, 0x20
    li r4, -0x1
    stw r0, 0x78(r29)
    bl fn_800C9A60
    cmpwi r28, 0x0
    beq LE2620
    mr r3, r31
    addi r4, r29, 0x54
    bl fn_800E7FB4
    lfs f1, lbl_80369EC8(r0)
    mr r28, r3
    lfs f0, 0x6c(r29)
    fcmpu cr0, f1, f0
    bne LE2598
    bl fn_800E2E68
    srwi r0, r3, 31
    add r0, r0, r3
    mr r3, r28
    srawi r0, r0, 1
    stw r0, 0x70(r29)
    bl fn_800E2E60
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    stw r0, 0x74(r29)
    b LE262C
    LE2598:
    bl fn_800E2E68
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0x13c(r1)
    mr r3, r28
    lfd f3, lbl_80369ED0(r0)
    stw r0, 0x138(r1)
    lfs f1, 0x6c(r29)
    lfd f2, 0x138(r1)
    lfs f0, lbl_80369EE0(r0)
    fsubs f2, f2, f3
    fmuls f1, f1, f2
    fmuls f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x140(r1)
    lwz r0, 0x144(r1)
    stw r0, 0x70(r29)
    bl fn_800E2E60
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0x14c(r1)
    lfd f3, lbl_80369ED0(r0)
    stw r0, 0x148(r1)
    lfs f1, 0x6c(r29)
    lfd f2, 0x148(r1)
    lfs f0, lbl_80369EE0(r0)
    fsubs f2, f2, f3
    fmuls f1, f1, f2
    fmuls f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x150(r1)
    lwz r0, 0x154(r1)
    stw r0, 0x74(r29)
    b LE262C
    LE2620:
    li r0, 0x0
    stw r0, 0x74(r29)
    stw r0, 0x70(r29)
    LE262C:
    mr r3, r31
    addi r4, r29, 0x54
    bl fn_800E7FB4
    stw r3, 0x60(r29)
    addi r3, r1, 0x68
    li r4, -0x1
    bl fn_800C9A60
    lwz r0, 0x174(r1)
    mr r3, r29
    lwz r31, 0x16c(r1)
    lwz r30, 0x168(r1)
    lwz r29, 0x164(r1)
    lwz r28, 0x160(r1)
    mtlr r0
    addi r1, r1, 0x170
    blr
}
