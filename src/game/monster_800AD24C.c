/* game/monster_800AD24C.s whole-unit asm->C conversion (predicate campaign).
   6 fn(s): fn_800AD310, fn_800AD554, fn_800AD64C, fn_800AD678, fn_800AD6AC, fn_800AD700; 279 instructions; 19 local label(s).
   claim: .text       start:0x800AD310 end:0x800AD76C
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8000C070(...);
extern void fn_8000C60C(...);
extern void fn_8000CAA0(...);
extern void fn_80015320(...);
extern void fn_80019E04(...);
extern void fn_8002629C(...);
extern void fn_800264BC(...);
extern void fn_800283C8(...);
extern void fn_8002AB9C(...);
extern void fn_8002AD04(...);
extern void fn_80034A8C(...);
extern void fn_80105BC0(...);
extern void fn_8014CBD8(...);
extern void fn_801A4BE0(...);
extern unsigned char lbl_8026E988[];
extern unsigned char lbl_8028D064[];
extern unsigned char lbl_8028D110[];
extern unsigned char lbl_802B14E4[];
extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_802EF4E0[];
extern unsigned char lbl_80330708[];
extern unsigned char lbl_80330EAC[];
extern double lbl_80369C60;

asm void fn_800AD310(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r5, lbl_8028D110@ha
    mr r4, r3
    stw r0, 0x24(r1)
    addi r3, r5, lbl_8028D110@l
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    bl fn_8000CAA0
    li r0, 0x0
    mr r30, r3
    sth r0, 0x6c(r3)
    addi r4, r1, 0x8
    li r3, 0x0
    sth r0, 0x6e(r30)
    stw r0, 0x30(r30)
    stb r0, 0x60(r30)
    stw r0, 0x34(r30)
    stb r0, 0x61(r30)
    stw r0, 0x38(r30)
    stb r0, 0x62(r30)
    stw r0, 0x3c(r30)
    stb r0, 0x63(r30)
    stw r0, 0x40(r30)
    stb r0, 0x64(r30)
    stw r0, 0x44(r30)
    stb r0, 0x65(r30)
    stw r0, 0x48(r30)
    stb r0, 0x66(r30)
    stw r0, 0x4c(r30)
    stb r0, 0x67(r30)
    stw r0, 0x50(r30)
    stb r0, 0x68(r30)
    stw r0, 0x54(r30)
    stb r0, 0x69(r30)
    stw r0, 0x58(r30)
    stb r0, 0x6a(r30)
    stw r0, 0x5c(r30)
    stb r0, 0x6b(r30)
    bl fn_80015320
    li r29, 0x1
    LAD3B8:
    clrlwi. r3, r29, 24
    beq LAD3D8
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r31, r0, r4
    b LAD3DC
    LAD3D8:
    li r31, 0x0
    LAD3DC:
    lwz r0, 0x188(r31)
    cmplwi r0, 0x0
    beq LAD50C
    lwz r4, 0x190(r31)
    addi r3, r1, 0x8
    lbz r0, 0x8(r4)
    lbzx r0, r3, r0
    cmplwi r0, 0x0
    beq LAD50C
    lwz r0, 0x1a0(r31)
    rlwinm. r0, r0, 0, 29, 29
    bne LAD50C
    lhz r0, 0x1a4(r31)
    extrwi. r0, r0, 3, 22
    bne LAD50C
    lbz r0, 0x1a5(r31)
    clrlwi. r0, r0, 29
    bne LAD50C
    addi r3, r31, 0x1bc
    li r4, 0x4a
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq LAD498
    lis r3, lbl_8026E988@ha
    addi r3, r3, lbl_8026E988@l
    addi r3, r3, 0x101
    bl fn_80019E04
    mr r4, r3
    mr r3, r31
    bl fn_8002AD04
    lis r3, lbl_802EF4E0@ha
    lwz r0, lbl_802EF4E0@l(r3)
    cmpwi r0, 0x0
    beq LAD498
    lha r0, 0x6c(r30)
    cmpwi r0, 0xb
    beq LAD498
    slwi r3, r0, 2
    li r4, 0x1
    addi r0, r3, 0x30
    stwx r31, r30, r0
    lha r3, 0x6c(r30)
    addi r0, r3, 0x60
    stbx r4, r30, r0
    lha r3, 0x6c(r30)
    addi r0, r3, 0x1
    sth r0, 0x6c(r30)
    LAD498:
    addi r3, r31, 0x1bc
    li r4, 0x49
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq LAD50C
    lis r3, lbl_8026E988@ha
    addi r3, r3, lbl_8026E988@l
    addi r3, r3, 0x10a
    bl fn_80019E04
    mr r4, r3
    mr r3, r31
    bl fn_8002AB9C
    lis r3, lbl_802EF4E0@ha
    lwz r0, lbl_802EF4E0@l(r3)
    cmpwi r0, 0x0
    beq LAD50C
    lha r0, 0x6c(r30)
    cmpwi r0, 0xb
    beq LAD50C
    slwi r3, r0, 2
    li r4, 0x2
    addi r0, r3, 0x30
    stwx r31, r30, r0
    lha r3, 0x6c(r30)
    addi r0, r3, 0x60
    stbx r4, r30, r0
    lha r3, 0x6c(r30)
    addi r0, r3, 0x1
    sth r0, 0x6c(r30)
    LAD50C:
    addi r29, r29, 0x1
    cmpwi r29, 0x9f
    ble LAD3B8
    lha r0, 0x6c(r30)
    cmpwi r0, 0x0
    bne LAD534
    mr r3, r30
    bl fn_8000C60C
    li r3, 0x0
    b LAD538
    LAD534:
    li r3, 0x1
    LAD538:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800AD554(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lha r31, 0x6e(r3)
    addi r0, r31, 0x1
    sth r0, 0x6e(r3)
    lha r4, 0x6c(r3)
    cmpwi r4, 0xc
    blt LAD58C
    li r0, 0x0
    b LAD598
    LAD58C:
    slwi r0, r31, 2
    add r3, r30, r0
    lwz r0, 0x30(r3)
    LAD598:
    cmplwi r0, 0x0
    bne LAD5B0
    mr r3, r30
    li r4, 0x63
    bl fn_8000C070
    b LAD634
    LAD5B0:
    cmpwi r4, 0xc
    lis r3, lbl_802EF4C8@ha
    addi r3, r3, lbl_802EF4C8@l
    blt LAD5C8
    li r4, 0x0
    b LAD5D4
    LAD5C8:
    slwi r0, r31, 2
    add r4, r30, r0
    lwz r4, 0x30(r4)
    LAD5D4:
    bl fn_800283C8
    lha r0, 0x6c(r30)
    cmpwi r0, 0xc
    blt LAD5EC
    li r0, 0x0
    b LAD5F4
    LAD5EC:
    add r3, r30, r31
    lbz r0, 0x60(r3)
    LAD5F4:
    clrlwi r0, r0, 24
    cmpwi r0, 0x2
    beq LAD624
    bge LAD634
    cmpwi r0, 0x1
    bge LAD610
    b LAD634
    LAD610:
    lis r3, lbl_802EF4C8@ha
    mr r4, r30
    addi r3, r3, lbl_802EF4C8@l
    bl fn_8002629C
    b LAD634
    LAD624:
    lis r3, lbl_802EF4C8@ha
    mr r4, r30
    addi r3, r3, lbl_802EF4C8@l
    bl fn_800264BC
    LAD634:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800AD64C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_8028D064@ha
    mr r4, r3
    stw r0, 0x14(r1)
    addi r3, r5, lbl_8028D064@l
    bl fn_8000CAA0
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800AD678(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80330EAC@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_80330EAC@l
    lwz r0, 0xcac(r3)
    ori r0, r0, 0x1
    stw r0, 0xcac(r3)
    bl fn_801A4BE0
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800AD6AC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r6, r3
    stw r0, 0x14(r1)
    lwz r4, 0x30(r3)
    lwz r5, 0x190(r4)
    lbz r0, 0x8(r5)
    cmplwi r0, 0x0
    beq LAD6DC
    li r4, 0x64
    bl fn_8000C070
    b LAD6F0
    LAD6DC:
    lis r3, lbl_80330EAC@ha
    lbz r5, 0x3a(r6)
    addi r3, r3, lbl_80330EAC@l
    li r7, 0x1
    bl fn_80034A8C
    LAD6F0:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800AD700(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, 0x4330
    lfd f2, lbl_80369C60(r0)
    stw r0, 0x24(r1)
    lwz r5, 0x30(r3)
    lis r3, lbl_80330708@ha
    stw r4, 0x8(r1)
    addi r3, r3, lbl_80330708@l
    lbz r0, 0x19f(r5)
    lbz r5, 0x19e(r5)
    extsb r0, r0
    stw r4, 0x10(r1)
    extsb r4, r5
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0xc(r1)
    stw r0, 0x14(r1)
    lfd f1, 0x8(r1)
    lfd f0, 0x10(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_8014CBD8
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
