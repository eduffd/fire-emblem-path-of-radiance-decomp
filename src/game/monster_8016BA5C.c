/* game/monster_8016BA5C.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_8016BBB8; 364 instructions; 33 local label(s).
   claim: .text       start:0x8016BBB8 end:0x8016C168
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_800067BC(...);
extern void fn_8000C070(...);
extern void fn_8003A114(...);
extern void fn_8007B990(...);
extern void fn_8007BA4C(...);
extern void fn_801475FC(...);
extern unsigned char lbl_80277EA0[];
extern int lbl_80367240;
extern float lbl_8036AA34;
extern float lbl_8036AA38;
extern float lbl_8036AA48;
extern float lbl_8036AA4C;
extern float lbl_8036AA50;
extern double lbl_8036AA40;

asm void fn_8016BBB8(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r3
    lwz r4, lbl_80367240(r0)
    lbz r7, 0x5b(r3)
    lwz r6, 0x4(r4)
    lwz r3, 0x8(r4)
    extsb. r0, r7
    lwz r5, 0xc(r4)
    xor r0, r3, r6
    and r4, r6, r0
    ble L6BC28
    lbz r3, 0x5a(r31)
    extsb r0, r7
    add r0, r3, r0
    cmpwi r0, 0xff
    blt L6BC1C
    li r0, 0xff
    stb r0, 0x5a(r31)
    lbz r0, 0x5b(r31)
    mulli r0, r0, -0x1
    stb r0, 0x5b(r31)
    b L6BC60
    L6BC1C:
    add r0, r3, r7
    stb r0, 0x5a(r31)
    b L6BC60
    L6BC28:
    extsb. r0, r7
    bge L6BC60
    lbz r3, 0x5a(r31)
    extsb r0, r7
    add. r0, r3, r0
    bgt L6BC58
    li r0, 0x0
    stb r0, 0x5a(r31)
    lbz r0, 0x5b(r31)
    mulli r0, r0, -0x1
    stb r0, 0x5b(r31)
    b L6BC60
    L6BC58:
    add r0, r3, r7
    stb r0, 0x5a(r31)
    L6BC60:
    lbz r0, 0x35(r31)
    extsb r0, r0
    cmpwi r0, 0x2
    beq L6BDBC
    bge L6BC84
    cmpwi r0, 0x0
    beq L6BC90
    bge L6C008
    b L6C154
    L6BC84:
    cmpwi r0, 0x4
    bge L6C154
    b L6C0B0
    L6BC90:
    rlwinm. r0, r4, 0, 23, 23
    beq L6BD90
    li r3, 0x1
    li r0, 0x6
    stb r3, 0x35(r31)
    sth r0, 0x36(r31)
    lwz r0, 0x3c(r31)
    stw r0, 0x40(r31)
    b L6BD28
    L6BCB4:
    lbz r0, 0x0(r3)
    extsb r0, r0
    cmpwi r0, 0x1
    blt L6BD20
    cmpwi r0, 0x4
    bgt L6BD20
    li r4, 0x0
    lfs f0, lbl_8036AA48(r0)
    stw r4, 0x44(r31)
    lwz r3, 0x40(r31)
    lfs f1, 0x4(r3)
    fsubs f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r0, 0xc(r1)
    sth r0, 0x48(r31)
    lwz r3, 0x40(r31)
    lfs f0, 0x8(r3)
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    sth r0, 0x4a(r31)
    sth r4, 0x4e(r31)
    sth r4, 0x4c(r31)
    sth r4, 0x52(r31)
    sth r4, 0x50(r31)
    b L6BD34
    L6BD20:
    lwz r0, 0x38(r3)
    stw r0, 0x40(r31)
    L6BD28:
    lwz r3, 0x40(r31)
    cmplwi r3, 0x0
    bne L6BCB4
    L6BD34:
    lwz r3, 0x54(r31)
    cmplwi r3, 0x0
    beq L6BD4C
    bl fn_8007B990
    li r0, 0x0
    stw r0, 0x54(r31)
    L6BD4C:
    lwz r3, 0x40(r31)
    lwz r3, 0x2c(r3)
    cmplwi r3, 0x0
    beq L6BD6C
    bl fn_8003A114
    li r4, 0x0
    bl fn_8007BA4C
    stw r3, 0x54(r31)
    L6BD6C:
    lis r3, lbl_80277EA0@ha
    li r4, 0x64
    addi r3, r3, lbl_80277EA0@l
    addi r3, r3, 0x8a
    bl fn_801475FC
    lwz r0, 0x30(r31)
    rlwinm r0, r0, 0, 28, 26
    stw r0, 0x30(r31)
    b L6C154
    L6BD90:
    rlwinm. r0, r4, 0, 22, 22
    beq L6C154
    mr r3, r31
    li r4, 0x1
    bl fn_8000C070
    lis r3, lbl_80277EA0@ha
    li r4, 0x64
    addi r3, r3, lbl_80277EA0@l
    addi r3, r3, 0xa7
    bl fn_801475FC
    b L6C154
    L6BDBC:
    rlwinm. r0, r4, 0, 22, 22
    beq L6BDF8
    li r0, 0x3
    lis r3, lbl_80277EA0@ha
    stb r0, 0x35(r31)
    li r0, 0x6
    addi r3, r3, lbl_80277EA0@l
    li r4, 0x64
    sth r0, 0x36(r31)
    addi r3, r3, 0xa7
    bl fn_801475FC
    lwz r0, 0x30(r31)
    ori r0, r0, 0x10
    stw r0, 0x30(r31)
    b L6C154
    L6BDF8:
    lis r3, 0x800
    addi r0, r3, 0x8
    and. r0, r5, r0
    beq L6BF00
    lwz r4, 0x40(r31)
    L6BE0C:
    lwz r3, 0x40(r31)
    lwz r0, 0x34(r3)
    cmplwi r0, 0x0
    bne L6BE38
    b L6BE24
    L6BE20:
    stw r0, 0x40(r31)
    L6BE24:
    lwz r3, 0x40(r31)
    lwz r0, 0x38(r3)
    cmplwi r0, 0x0
    bne L6BE20
    b L6BE3C
    L6BE38:
    stw r0, 0x40(r31)
    L6BE3C:
    lwz r3, 0x40(r31)
    lbz r0, 0x0(r3)
    extsb r0, r0
    cmpwi r0, 0x1
    blt L6BE0C
    cmpwi r0, 0x4
    bgt L6BE0C
    cmplw r4, r3
    beq L6C154
    li r0, 0x6
    lfs f0, lbl_8036AA48(r0)
    stw r0, 0x44(r31)
    lha r0, 0x48(r31)
    sth r0, 0x4c(r31)
    lha r0, 0x4a(r31)
    sth r0, 0x4e(r31)
    lwz r3, 0x40(r31)
    lfs f1, 0x4(r3)
    fsubs f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    sth r0, 0x50(r31)
    lwz r3, 0x40(r31)
    lfs f0, 0x8(r3)
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r0, 0xc(r1)
    sth r0, 0x52(r31)
    lwz r3, 0x54(r31)
    cmplwi r3, 0x0
    beq L6BEC8
    bl fn_8007B990
    li r0, 0x0
    stw r0, 0x54(r31)
    L6BEC8:
    lwz r3, 0x40(r31)
    lwz r3, 0x2c(r3)
    cmplwi r3, 0x0
    beq L6BEE8
    bl fn_8003A114
    li r4, 0x0
    bl fn_8007BA4C
    stw r3, 0x54(r31)
    L6BEE8:
    lis r3, lbl_80277EA0@ha
    li r4, 0x64
    addi r3, r3, lbl_80277EA0@l
    addi r3, r3, 0xb7
    bl fn_801475FC
    b L6C154
    L6BF00:
    lis r3, 0x400
    addi r0, r3, 0x4
    and. r0, r5, r0
    beq L6C154
    lwz r4, 0x40(r31)
    L6BF14:
    lwz r3, 0x40(r31)
    lwz r0, 0x38(r3)
    cmplwi r0, 0x0
    bne L6BF40
    b L6BF2C
    L6BF28:
    stw r0, 0x40(r31)
    L6BF2C:
    lwz r3, 0x40(r31)
    lwz r0, 0x34(r3)
    cmplwi r0, 0x0
    bne L6BF28
    b L6BF44
    L6BF40:
    stw r0, 0x40(r31)
    L6BF44:
    lwz r3, 0x40(r31)
    lbz r0, 0x0(r3)
    extsb r0, r0
    cmpwi r0, 0x1
    blt L6BF14
    cmpwi r0, 0x4
    bgt L6BF14
    cmplw r4, r3
    beq L6C154
    li r0, 0x6
    lfs f0, lbl_8036AA48(r0)
    stw r0, 0x44(r31)
    lha r0, 0x48(r31)
    sth r0, 0x4c(r31)
    lha r0, 0x4a(r31)
    sth r0, 0x4e(r31)
    lwz r3, 0x40(r31)
    lfs f1, 0x4(r3)
    fsubs f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    sth r0, 0x50(r31)
    lwz r3, 0x40(r31)
    lfs f0, 0x8(r3)
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r0, 0xc(r1)
    sth r0, 0x52(r31)
    lwz r3, 0x54(r31)
    cmplwi r3, 0x0
    beq L6BFD0
    bl fn_8007B990
    li r0, 0x0
    stw r0, 0x54(r31)
    L6BFD0:
    lwz r3, 0x40(r31)
    lwz r3, 0x2c(r3)
    cmplwi r3, 0x0
    beq L6BFF0
    bl fn_8003A114
    li r4, 0x0
    bl fn_8007BA4C
    stw r3, 0x54(r31)
    L6BFF0:
    lis r3, lbl_80277EA0@ha
    li r4, 0x64
    addi r3, r3, lbl_80277EA0@l
    addi r3, r3, 0xb7
    bl fn_801475FC
    b L6C154
    L6C008:
    lha r4, 0x36(r31)
    lis r0, 0x4330
    stw r0, 0x10(r1)
    li r3, 0x0
    subi r0, r4, 0x1
    lfd f3, lbl_8036AA40(r0)
    sth r0, 0x36(r31)
    lfs f1, lbl_8036AA34(r0)
    lha r0, 0x36(r31)
    lfs f2, lbl_8036AA38(r0)
    subfic r0, r0, 0x6
    lfs f4, lbl_8036AA4C(r0)
    xoris r0, r0, 0x8000
    stw r0, 0x14(r1)
    lfd f0, 0x10(r1)
    fsubs f3, f0, f3
    bl fn_800067BC
    fctiwz f0, f1
    lis r0, 0x4330
    stw r0, 0x18(r1)
    li r3, 0x4
    lfd f3, lbl_8036AA40(r0)
    stfd f0, 0x8(r1)
    lfs f1, lbl_8036AA50(r0)
    lwz r0, 0xc(r1)
    lfs f2, lbl_8036AA34(r0)
    stb r0, 0x59(r31)
    lfs f4, lbl_8036AA4C(r0)
    lha r0, 0x36(r31)
    subfic r0, r0, 0x6
    xoris r0, r0, 0x8000
    stw r0, 0x1c(r1)
    lfd f0, 0x18(r1)
    fsubs f3, f0, f3
    bl fn_800067BC
    stfs f1, 0x5c(r31)
    lha r0, 0x36(r31)
    cmpwi r0, 0x0
    bgt L6C154
    li r0, 0x2
    stb r0, 0x35(r31)
    b L6C154
    L6C0B0:
    lha r4, 0x36(r31)
    lis r0, 0x4330
    stw r0, 0x18(r1)
    li r3, 0x0
    subi r0, r4, 0x1
    lfd f3, lbl_8036AA40(r0)
    sth r0, 0x36(r31)
    lfs f1, lbl_8036AA38(r0)
    lha r0, 0x36(r31)
    lfs f2, lbl_8036AA34(r0)
    subfic r0, r0, 0x6
    lfs f4, lbl_8036AA4C(r0)
    xoris r0, r0, 0x8000
    stw r0, 0x1c(r1)
    lfd f0, 0x18(r1)
    fsubs f3, f0, f3
    bl fn_800067BC
    fctiwz f0, f1
    lis r0, 0x4330
    stw r0, 0x8(r1)
    li r3, 0x4
    lfd f3, lbl_8036AA40(r0)
    stfd f0, 0x10(r1)
    lfs f1, lbl_8036AA34(r0)
    lwz r0, 0x14(r1)
    lfs f2, lbl_8036AA50(r0)
    stb r0, 0x59(r31)
    lfs f4, lbl_8036AA4C(r0)
    lha r0, 0x36(r31)
    subfic r0, r0, 0x6
    xoris r0, r0, 0x8000
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f3, f0, f3
    bl fn_800067BC
    stfs f1, 0x5c(r31)
    lha r0, 0x36(r31)
    cmpwi r0, 0x0
    bgt L6C154
    li r0, 0x0
    stb r0, 0x35(r31)
    L6C154:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
