/* game/autoproc_80057A64.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_80057AE0; 221 instructions; 18 local label(s).
   claim: .text       start:0x80057AE0 end:0x80057E54
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_80007538(...);
extern void fn_800075D8(...);
extern void fn_800077B0(...);
extern void fn_800077D8(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009D74(...);
extern void fn_80009F90(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern float lbl_80369108;
extern float lbl_8036912C;
extern float lbl_80369134;
extern float lbl_80369150;
extern float lbl_80369154;
extern double lbl_80369110;

asm void fn_80057AE0(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stmw r26, 0x28(r1)
    mr r28, r3
    lwz r3, 0x48(r3)
    addi r0, r3, 0x1
    stw r0, 0x48(r28)
    lwz r0, 0x4c(r28)
    cmpwi r0, 0x0
    ble L57B24
    lwz r3, 0x48(r28)
    addi r0, r3, 0x1
    stw r0, 0x48(r28)
    lwz r3, 0x4c(r28)
    subi r0, r3, 0x1
    stw r0, 0x4c(r28)
    L57B24:
    lwz r0, 0x48(r28)
    lwz r3, 0x50(r28)
    cmpw r0, r3
    blt L57B3C
    subf r0, r3, r0
    stw r0, 0x48(r28)
    L57B3C:
    lwz r0, 0x48(r28)
    lis r4, 0x4330
    lwz r3, 0x50(r28)
    xoris r5, r0, 0x8000
    lbz r0, 0x55(r28)
    stw r5, 0xc(r1)
    xoris r3, r3, 0x8000
    lfd f3, lbl_80369110+8(r0)
    cmplwi r0, 0x0
    stw r4, 0x8(r1)
    lfs f1, lbl_80369150(r0)
    lfd f0, 0x8(r1)
    stw r3, 0x14(r1)
    fsubs f2, f0, f3
    lfs f4, lbl_80369108(r0)
    stw r4, 0x10(r1)
    lfd f0, 0x10(r1)
    fmuls f1, f2, f1
    fsubs f0, f0, f3
    fdivs f0, f1, f0
    fadds f0, f4, f0
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r31, 0x1c(r1)
    beq L57E40
    lbz r0, 0x34(r28)
    li r30, 0x10
    li r29, 0x20
    li r27, 0x0
    cmplwi r0, 0x1
    bne L57BD4
    srwi r4, r30, 31
    srwi r3, r29, 31
    addi r0, r4, 0x10
    li r27, 0x1
    srawi r30, r0, 1
    addi r0, r3, 0x20
    srawi r29, r0, 1
    L57BD4:
    bl fn_8000A258
    lfs f1, 0x38(r28)
    lfs f2, 0x3c(r28)
    lfs f3, 0x40(r28)
    lfs f4, lbl_8036912C(r0)
    bl fn_80009D74
    lwz r3, 0x30(r28)
    mr r4, r27
    li r5, 0x11
    bl fn_80009F90
    bl fn_8000A248
    neg r5, r30
    lbz r0, 0x54(r28)
    srwi r4, r5, 31
    neg r3, r29
    add r4, r4, r5
    cmplwi r0, 0x0
    srwi r0, r3, 31
    srawi r27, r4, 1
    add r0, r0, r3
    srawi r26, r0, 1
    beq L57CD0
    lwz r0, 0x4c(r28)
    lis r3, 0x4330
    lfs f4, lbl_80369154(r0)
    xoris r4, r0, 0x8000
    lwz r0, 0x44(r28)
    stw r4, 0x1c(r1)
    fmuls f5, f4, f4
    lfd f3, lbl_80369110+8(r0)
    cmpwi r0, 0x4
    stw r3, 0x18(r1)
    lfs f1, lbl_80369134(r0)
    lfd f0, 0x18(r1)
    lfs f2, lbl_80369108(r0)
    fsubs f0, f0, f3
    fsubs f0, f4, f0
    fmuls f0, f0, f0
    fmuls f0, f1, f0
    fdivs f0, f0, f5
    fsubs f0, f1, f0
    fadds f0, f2, f0
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r3, 0x14(r1)
    beq L57CBC
    bge L57CA8
    cmpwi r0, 0x2
    beq L57CCC
    bge L57CD0
    cmpwi r0, 0x1
    bge L57CC4
    b L57CD0
    L57CA8:
    cmpwi r0, 0x8
    beq L57CB4
    b L57CD0
    L57CB4:
    subf r27, r3, r27
    b L57CD0
    L57CBC:
    add r27, r27, r3
    b L57CD0
    L57CC4:
    subf r27, r3, r27
    b L57CD0
    L57CCC:
    add r27, r27, r3
    L57CD0:
    li r3, 0x2
    bl fn_80007898
    lwz r0, 0x44(r28)
    cmpwi r0, 0x8
    beq L57CF4
    bge L57D54
    cmpwi r0, 0x4
    beq L57CF4
    b L57D54
    L57CF4:
    lis r5, 0x4330
    xoris r6, r26, 0x8000
    xoris r4, r27, 0x8000
    xoris r3, r29, 0x8000
    xoris r0, r30, 0x8000
    stw r6, 0x1c(r1)
    lfd f4, lbl_80369110+8(r0)
    stw r5, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r4, 0x14(r1)
    fsubs f1, f0, f4
    stw r5, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r3, 0xc(r1)
    fsubs f2, f0, f4
    stw r5, 0x8(r1)
    lfd f0, 0x8(r1)
    stw r0, 0x24(r1)
    fsubs f3, f0, f4
    stw r5, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f4, f0, f4
    bl fn_800077D8
    b L57DB0
    L57D54:
    lis r5, 0x4330
    xoris r6, r27, 0x8000
    xoris r4, r26, 0x8000
    xoris r3, r30, 0x8000
    xoris r0, r29, 0x8000
    stw r6, 0x24(r1)
    lfd f4, lbl_80369110+8(r0)
    stw r5, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r4, 0x1c(r1)
    fsubs f1, f0, f4
    stw r5, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r3, 0x14(r1)
    fsubs f2, f0, f4
    stw r5, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r0, 0xc(r1)
    fsubs f3, f0, f4
    stw r5, 0x8(r1)
    lfd f0, 0x8(r1)
    fsubs f4, f0, f4
    bl fn_800077D8
    L57DB0:
    mullw r5, r31, r30
    lis r4, 0x4330
    xoris r3, r30, 0x8000
    stw r4, 0x20(r1)
    xoris r0, r29, 0x8000
    lfd f4, lbl_80369110+8(r0)
    xoris r5, r5, 0x8000
    stw r3, 0x1c(r1)
    lfs f2, lbl_80369108(r0)
    stw r5, 0x24(r1)
    stw r4, 0x18(r1)
    lfd f1, 0x20(r1)
    lfd f0, 0x18(r1)
    stw r0, 0x14(r1)
    fsubs f1, f1, f4
    fsubs f3, f0, f4
    stw r4, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f4, f0, f4
    bl fn_800077B0
    bl fn_800075D8
    lwz r0, 0x44(r28)
    cmpwi r0, 0x4
    beq L57E30
    bge L57E24
    cmpwi r0, 0x2
    beq L57E34
    bge L57E3C
    b L57E3C
    L57E24:
    cmpwi r0, 0x8
    beq L57E38
    b L57E3C
    L57E30:
    bl fn_80007538
    L57E34:
    bl fn_80007538
    L57E38:
    bl fn_80007538
    L57E3C:
    bl fn_80007884
    L57E40:
    lmw r26, 0x28(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}
