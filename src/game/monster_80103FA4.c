/* game/monster_80103FA4.s whole-unit asm->C conversion (predicate campaign).
   2 fn(s): fn_80103FA4, fn_80103FF8; 100 instructions; 2 local label(s).
   claim: .text       start:0x80103FA4 end:0x80104134
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void sprintf(...);
extern unsigned char lbl_802734D0[];
extern unsigned char lbl_8032BAD8[];
extern int lbl_80367240;
extern float lbl_8036A0E8;
extern float lbl_8036A0EC;
extern float lbl_8036A0F0;
extern double lbl_8036A0D8;

asm void fn_80103FA4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_802734D0@ha
    lis r3, lbl_8032BAD8@ha
    stw r0, 0x14(r1)
    addi r5, r5, lbl_802734D0@l
    lfs f0, lbl_8036A0E8(r0)
    addi r3, r3, lbl_8032BAD8@l
    lwz r4, 0x18(r4)
    lwz r4, 0x3c(r4)
    lfs f1, 0x8(r4)
    addi r4, r5, 0x1eb
    fmuls f1, f1, f0
    creqv 6, 6, 6
    bl sprintf
    lwz r0, 0x14(r1)
    lis r3, lbl_8032BAD8@ha
    addi r3, r3, lbl_8032BAD8@l
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80103FF8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    lfs f0, lbl_8036A0EC(r0)
    lwz r5, 0x3c(r4)
    lfs f1, 0x8(r5)
    fcmpo cr0, f1, f0
    ble L04090
    lwz r4, lbl_80367240(r0)
    lis r3, 0x100
    addi r0, r3, 0x1
    lwz r3, 0xc(r4)
    and. r0, r3, r0
    beq L04090
    lfs f0, lbl_8036A0F0(r0)
    lis r0, 0x4330
    stw r0, 0x10(r1)
    li r0, 0x1
    fsubs f0, f1, f0
    lfd f1, lbl_8036A0D8+8(r0)
    stfs f0, 0x8(r5)
    lfs f2, 0x8(r5)
    lfs f0, 0xc(r5)
    fmuls f0, f2, f0
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r3, 0xc(r1)
    sth r3, 0x10(r5)
    lhz r3, 0x10(r5)
    lfs f2, 0x8(r5)
    stw r3, 0x14(r1)
    lfd f0, 0x10(r1)
    fsubs f0, f0, f1
    fsubs f0, f2, f0
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r3, 0x1c(r1)
    sth r3, 0x12(r5)
    stb r0, 0x1b(r5)
    b L04128
    L04090:
    lhz r0, 0x10(r5)
    cmplwi r0, 0xc0
    bge L04128
    lhz r0, 0x12(r5)
    cmplwi r0, 0x100
    bge L04128
    lwz r4, lbl_80367240(r0)
    lis r3, 0x200
    addi r0, r3, 0x2
    lwz r3, 0xc(r4)
    and. r0, r3, r0
    beq L04128
    lfs f1, 0x8(r5)
    lis r3, 0x4330
    lfs f0, lbl_8036A0F0(r0)
    li r0, 0x1
    stw r3, 0x10(r1)
    fadds f0, f1, f0
    lfd f1, lbl_8036A0D8+8(r0)
    stfs f0, 0x8(r5)
    lfs f2, 0x8(r5)
    lfs f0, 0xc(r5)
    fmuls f0, f2, f0
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r3, 0x1c(r1)
    sth r3, 0x10(r5)
    lhz r3, 0x10(r5)
    lfs f2, 0x8(r5)
    stw r3, 0x14(r1)
    lfd f0, 0x10(r1)
    fsubs f0, f0, f1
    fsubs f0, f2, f0
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r3, 0xc(r1)
    sth r3, 0x12(r5)
    stb r0, 0x1b(r5)
    L04128:
    li r3, 0x0
    addi r1, r1, 0x20
    blr
}
