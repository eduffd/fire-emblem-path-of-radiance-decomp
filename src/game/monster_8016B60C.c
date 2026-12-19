/* game/monster_8016B60C.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_8016B800; 123 instructions; 10 local label(s).
   claim: .text       start:0x8016B800 end:0x8016B9EC
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_800067BC(...);
extern void fn_8000C188(...);
extern void fn_8000C60C(...);
extern int lbl_80367110;
extern float lbl_8036AA34;
extern float lbl_8036AA38;
extern float lbl_8036AA3C;
extern double lbl_8036AA40;

asm void fn_8016B800(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    lbz r4, 0x5b(r3)
    extsb. r0, r4
    ble L6B858
    lbz r3, 0x5a(r31)
    extsb r0, r4
    add r0, r3, r0
    cmpwi r0, 0xff
    blt L6B84C
    li r0, 0xff
    stb r0, 0x5a(r31)
    lbz r0, 0x5b(r31)
    mulli r0, r0, -0x1
    stb r0, 0x5b(r31)
    b L6B890
    L6B84C:
    add r0, r3, r4
    stb r0, 0x5a(r31)
    b L6B890
    L6B858:
    extsb. r0, r4
    bge L6B890
    lbz r3, 0x5a(r31)
    extsb r0, r4
    add. r0, r3, r0
    bgt L6B888
    li r0, 0x0
    stb r0, 0x5a(r31)
    lbz r0, 0x5b(r31)
    mulli r0, r0, -0x1
    stb r0, 0x5b(r31)
    b L6B890
    L6B888:
    add r0, r3, r4
    stb r0, 0x5a(r31)
    L6B890:
    lbz r0, 0x35(r31)
    extsb r0, r0
    cmpwi r0, 0x5
    beq L6B9D8
    bge L6B8B0
    cmpwi r0, 0x0
    beq L6B8BC
    b L6B9D8
    L6B8B0:
    cmpwi r0, 0xa
    beq L6B94C
    b L6B9D8
    L6B8BC:
    lwz r0, lbl_80367110(r0)
    clrlwi. r0, r0, 31
    beq L6B8DC
    li r3, 0x5
    li r0, 0x0
    stb r3, 0x35(r31)
    sth r0, 0x36(r31)
    b L6B9D8
    L6B8DC:
    lha r4, 0x36(r31)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    li r3, 0x0
    addi r0, r4, 0x1
    lfd f3, lbl_8036AA40(r0)
    sth r0, 0x36(r31)
    lfs f1, lbl_8036AA34(r0)
    lha r0, 0x36(r31)
    lfs f2, lbl_8036AA38(r0)
    xoris r0, r0, 0x8000
    lfs f4, lbl_8036AA3C(r0)
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f3, f0, f3
    bl fn_800067BC
    fctiwz f0, f1
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    stb r0, 0x58(r31)
    lha r0, 0x36(r31)
    cmpwi r0, 0x1e
    blt L6B9D8
    li r3, 0x5
    li r0, 0x0
    stb r3, 0x35(r31)
    sth r0, 0x36(r31)
    b L6B9D8
    L6B94C:
    lwz r0, lbl_80367110(r0)
    clrlwi. r0, r0, 31
    beq L6B96C
    mr r3, r31
    bl fn_8000C188
    lwz r3, 0x60(r31)
    bl fn_8000C60C
    b L6B9D8
    L6B96C:
    lha r4, 0x36(r31)
    lis r0, 0x4330
    stw r0, 0x10(r1)
    li r3, 0x0
    addi r0, r4, 0x1
    lfd f3, lbl_8036AA40(r0)
    sth r0, 0x36(r31)
    lfs f1, lbl_8036AA38(r0)
    lha r0, 0x36(r31)
    lfs f2, lbl_8036AA34(r0)
    xoris r0, r0, 0x8000
    lfs f4, lbl_8036AA3C(r0)
    stw r0, 0x14(r1)
    lfd f0, 0x10(r1)
    fsubs f3, f0, f3
    bl fn_800067BC
    fctiwz f0, f1
    stfd f0, 0x8(r1)
    lwz r0, 0xc(r1)
    stb r0, 0x58(r31)
    lha r0, 0x36(r31)
    cmpwi r0, 0x1e
    blt L6B9D8
    mr r3, r31
    bl fn_8000C188
    lwz r3, 0x60(r31)
    bl fn_8000C60C
    L6B9D8:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
