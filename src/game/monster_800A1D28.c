/* game/monster_800A1D28.s whole-unit asm->C conversion (predicate campaign).
   2 fn(s): fn_800A20C4, fn_800A2410; 344 instructions; 30 local label(s).
   claim: .text       start:0x800A20C4 end:0x800A2624
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_80007124(...);
extern void fn_8000727C(...);
extern void fn_80007290(...);
extern void fn_80007858(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80024214(...);
extern void fn_8003712C(...);
extern void fn_80037904(...);
extern void fn_800386B0(...);
extern void fn_800386E0(...);
extern void fn_8003A1E0(...);
extern void fn_8003A398(...);
extern void fn_8003A5B4(...);
extern void fn_8003B490(...);
extern void fn_8003B4D4(...);
extern void fn_8003B518(...);
extern void fn_8003B548(...);
extern void fn_8003B58C(...);
extern void fn_8003B5D0(...);
extern void fn_8003B614(...);
extern void fn_8003B658(...);
extern void fn_8003C114(...);
extern void fn_8003D13C(...);
extern void fn_800AA794(...);
extern void sprintf(...);
extern unsigned char jumptable_8028B9D8[];
extern unsigned char jumptable_8028BA20[];
extern unsigned char jumptable_8028BA68[];
extern unsigned char lbl_8026D8D8[];
extern int lbl_80367240;
extern float lbl_80369A00;
extern double lbl_803699E8;

asm void fn_800A20C4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r5
    bl fn_800AA794
    lbz r0, 0x3a(r29)
    mr r31, r3
    li r30, 0x0
    cmplwi r0, 0x1
    bne LA210C
    bl fn_8003D13C
    clrlwi. r0, r3, 24
    bne LA210C
    li r3, 0x0
    b LA23F4
    LA210C:
    lbz r0, 0x3a(r29)
    cmplwi r0, 0x11
    bgt LA2204
    lis r3, jumptable_8028BA20@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_8028BA20@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    lbz r30, 0x19a(r31)
    extsb r30, r30
    b LA2204
    mr r3, r31
    bl fn_800386B0
    clrlwi r30, r3, 24
    b LA2204
    lbz r30, 0x1ab(r31)
    extsb r30, r30
    b LA2204
    lbz r30, 0x1a8(r31)
    extsb r30, r30
    b LA2204
    lbz r30, 0x1ac(r31)
    extsb r30, r30
    b LA2204
    lbz r30, 0x1ad(r31)
    extsb r30, r30
    b LA2204
    lbz r30, 0x1ae(r31)
    extsb r30, r30
    b LA2204
    lbz r30, 0x1af(r31)
    extsb r30, r30
    b LA2204
    lbz r30, 0x1b0(r31)
    extsb r30, r30
    b LA2204
    lbz r30, 0x1b1(r31)
    extsb r30, r30
    b LA2204
    lbz r30, 0x1b2(r31)
    extsb r30, r30
    b LA2204
    lbz r30, 0x1a9(r31)
    extsb r30, r30
    b LA2204
    lbz r30, 0x1aa(r31)
    extsb r30, r30
    b LA2204
    mr r3, r31
    bl fn_8003C114
    extsb r30, r3
    b LA2204
    mr r3, r31
    bl fn_800386E0
    extsb r30, r3
    b LA2204
    lhz r30, 0x228(r31)
    b LA2204
    mr r3, r31
    bl fn_8003A1E0
    extsb r30, r3
    LA2204:
    lwz r4, lbl_80367240(r0)
    lis r3, 0x100
    addi r0, r3, 0x1
    lwz r4, 0x10(r4)
    and. r0, r4, r0
    beq LA2220
    subi r30, r30, 0x1
    LA2220:
    lis r3, 0x200
    addi r0, r3, 0x2
    and. r0, r4, r0
    beq LA2234
    addi r30, r30, 0x1
    LA2234:
    lbz r0, 0x3a(r29)
    cmplwi r0, 0x11
    bgt LA23E8
    lis r3, jumptable_8028B9D8@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_8028B9D8@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    cmpwi r30, 0x14
    ble LA2264
    li r30, 0x14
    LA2264:
    cmpwi r30, 0x1
    bge LA2270
    li r30, 0x1
    LA2270:
    stb r30, 0x19a(r31)
    b LA23E8
    cmpwi r30, 0x63
    ble LA2284
    li r30, 0x63
    LA2284:
    cmpwi r30, 0x0
    bge LA2290
    li r30, 0x0
    LA2290:
    stb r30, 0x19b(r31)
    b LA23E8
    cmpwi r30, 0x1
    bge LA22A4
    li r30, 0x1
    LA22A4:
    stb r30, 0x1ab(r31)
    b LA23E8
    cmpwi r30, 0x1
    bge LA22B8
    li r30, 0x1
    LA22B8:
    stb r30, 0x1a8(r31)
    b LA23E8
    cmpwi r30, 0x0
    bge LA22CC
    li r30, 0x0
    LA22CC:
    stb r30, 0x1ac(r31)
    b LA23E8
    cmpwi r30, 0x0
    bge LA22E0
    li r30, 0x0
    LA22E0:
    stb r30, 0x1ad(r31)
    b LA23E8
    cmpwi r30, 0x0
    bge LA22F4
    li r30, 0x0
    LA22F4:
    stb r30, 0x1ae(r31)
    b LA23E8
    cmpwi r30, 0x0
    bge LA2308
    li r30, 0x0
    LA2308:
    stb r30, 0x1af(r31)
    b LA23E8
    cmpwi r30, 0x0
    bge LA231C
    li r30, 0x0
    LA231C:
    stb r30, 0x1b0(r31)
    b LA23E8
    cmpwi r30, 0x0
    bge LA2330
    li r30, 0x0
    LA2330:
    stb r30, 0x1b1(r31)
    b LA23E8
    cmpwi r30, 0x0
    bge LA2344
    li r30, 0x0
    LA2344:
    stb r30, 0x1b2(r31)
    b LA23E8
    cmpwi r30, 0x0
    bge LA2358
    li r30, 0x0
    LA2358:
    stb r30, 0x1a9(r31)
    b LA23E8
    cmpwi r30, 0x0
    bge LA236C
    li r30, 0x0
    LA236C:
    stb r30, 0x1aa(r31)
    b LA23E8
    cmpwi r30, 0x0
    bge LA2380
    li r30, 0x0
    LA2380:
    cmpwi r30, 0x14
    ble LA238C
    li r30, 0x14
    LA238C:
    stb r30, 0x19c(r31)
    b LA23E8
    cmpwi r30, 0x0
    bge LA23A0
    li r30, 0x0
    LA23A0:
    cmpwi r30, 0x64
    ble LA23AC
    li r30, 0x64
    LA23AC:
    stb r30, 0x19d(r31)
    b LA23E8
    sth r30, 0x228(r31)
    b LA23E8
    cmpwi r30, 0x63
    ble LA23C8
    li r30, 0x63
    LA23C8:
    cmpwi r30, 0x0
    bge LA23D4
    li r30, 0x0
    LA23D4:
    lwz r4, 0x18c(r31)
    lwz r3, 0x188(r31)
    lbz r0, 0x3d(r4)
    subf r0, r0, r30
    stb r0, 0x1c(r3)
    LA23E8:
    mr r3, r31
    bl fn_8003712C
    li r3, 0x0
    LA23F4:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800A2410(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r5
    stw r30, 0x28(r1)
    mr r30, r4
    stw r29, 0x24(r1)
    mr r29, r3
    bl fn_800AA794
    lbz r0, 0x3a(r31)
    li r5, 0x0
    cmplwi r0, 0x11
    bgt LA2544
    lis r4, jumptable_8028BA68@ha
    slwi r0, r0, 2
    addi r4, r4, jumptable_8028BA68@l
    lwzx r0, r4, r0
    mtctr r0
    bctr
    lbz r5, 0x19a(r3)
    extsb r5, r5
    b LA2544
    bl fn_800386B0
    clrlwi r5, r3, 24
    b LA2544
    bl fn_8003B658
    extsb r5, r3
    b LA2544
    lbz r5, 0x1a8(r3)
    extsb r5, r5
    b LA2544
    bl fn_8003B614
    extsb r5, r3
    b LA2544
    bl fn_8003B5D0
    extsb r5, r3
    b LA2544
    bl fn_8003B58C
    extsb r5, r3
    b LA2544
    bl fn_8003B548
    extsb r5, r3
    b LA2544
    bl fn_8003B518
    extsb r5, r3
    b LA2544
    bl fn_8003B4D4
    extsb r5, r3
    b LA2544
    bl fn_8003B490
    extsb r5, r3
    b LA2544
    bl fn_8003A5B4
    extsb r5, r3
    b LA2544
    bl fn_8003A398
    extsb r5, r3
    b LA2544
    bl fn_8003C114
    extsb r5, r3
    b LA2544
    bl fn_800386E0
    extsb r5, r3
    b LA2544
    lhz r5, 0x228(r3)
    b LA2544
    li r4, -0x1
    bl fn_80037904
    lfs f0, lbl_80369A00(r0)
    fmuls f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r5, 0x14(r1)
    b LA2544
    bl fn_8003A1E0
    extsb r5, r3
    LA2544:
    lis r3, lbl_8026D8D8@ha
    addi r4, r3, lbl_8026D8D8@l
    addi r3, r1, 0x8
    addi r4, r4, 0x6d2
    crxor 6, 6, 6
    bl sprintf
    mr r3, r29
    mr r4, r30
    mr r5, r31
    bl fn_80024214
    li r3, 0x5
    bl fn_80007898
    lha r4, 0x30(r31)
    lis r3, 0x4330
    lha r0, 0x32(r31)
    addi r4, r4, 0x50
    stw r3, 0x10(r1)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0x14(r1)
    lfd f2, lbl_803699E8+8(r0)
    lfd f0, 0x10(r1)
    stw r0, 0x1c(r1)
    fsubs f1, f0, f2
    stw r3, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f2, f0, f2
    bl fn_80007858
    addi r3, r1, 0x8
    bl fn_80007124
    lfs f1, lbl_803699E8(r0)
    bl fn_8000727C
    lbz r0, 0x38(r31)
    cmplwi r0, 0x0
    beq LA25E4
    li r3, 0xff
    li r4, 0xff
    li r5, 0x0
    li r6, 0xff
    bl fn_80007290
    LA25E4:
    lbz r0, 0x39(r31)
    cmplwi r0, 0x2
    bne LA2604
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl fn_80007290
    LA2604:
    bl fn_80007884
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
