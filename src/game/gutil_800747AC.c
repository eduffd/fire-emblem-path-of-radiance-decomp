/* game/gutil_800747AC.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_800747AC; 44 instructions; 4 local label(s).
   claim: .text       start:0x800747AC end:0x8007485C
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8001CB64(...);
extern void fn_80037BD0(...);
extern void fn_8008D510(...);
extern int lbl_80367468;
extern int lbl_8036746C;

asm void fn_800747AC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r5
    lwz r12, 0x0(r3)
    lwz r12, 0x4c(r12)
    mtctr r12
    bctrl
    lbz r31, 0x3a(r30)
    cmpwi r31, 0x4
    bne L747E8
    la r3, lbl_8036746C
    b L7482C
    L747E8:
    la r3, lbl_8036746C
    bl fn_8001CB64
    lwz r4, 0x4(r3)
    li r0, 0x5
    lwz r6, 0x0(r3)
    li r5, 0x0
    and r4, r4, r0
    lwz r3, lbl_80367468(r0)
    and r0, r6, r5
    xor r4, r4, r5
    xor r0, r0, r5
    or. r0, r4, r0
    beq L74820
    b L74824
    L74820:
    li r5, 0x4
    L74824:
    add r4, r5, r31
    bl fn_80037BD0
    L7482C:
    lbz r0, 0x39(r30)
    lha r5, 0x30(r30)
    cntlzw r0, r0
    lha r6, 0x32(r30)
    srwi r4, r0, 5
    bl fn_8008D510
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
