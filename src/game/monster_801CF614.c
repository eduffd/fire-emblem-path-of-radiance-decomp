/* game/monster_801CF614.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_801CF62C; 50 instructions; 0 local label(s).
   claim: .text       start:0x801CF62C end:0x801CF6F4
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern unsigned char lbl_8028FDB0[];
extern unsigned char lbl_80292230[];
extern unsigned char lbl_80298730[];
extern float lbl_8036B518;

asm void fn_801CF62C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    lis r7, lbl_8028FDB0@ha
    addi r0, r7, lbl_8028FDB0@l
    lis r8, lbl_80292230@ha
    stw r31, 0xc(r1)
    li r31, -0x1
    addi r12, r4, 0x67
    addi r11, r5, 0x9d
    stw r30, 0x8(r1)
    li r30, 0x0
    li r10, 0x67
    li r9, 0x9d
    stw r0, 0x0(r3)
    addi r0, r8, lbl_80292230@l
    li r8, 0xff
    lfs f0, lbl_8036B518(r0)
    stw r30, 0x4(r3)
    lis r7, lbl_80298730@ha
    stw r0, 0x0(r3)
    addi r0, r7, lbl_80298730@l
    sth r31, 0x8(r3)
    sth r4, 0xa(r3)
    sth r5, 0xc(r3)
    sth r12, 0xe(r3)
    sth r11, 0x10(r3)
    sth r30, 0x12(r3)
    sth r30, 0x14(r3)
    sth r10, 0x16(r3)
    sth r9, 0x18(r3)
    sth r30, 0x1a(r3)
    sth r30, 0x1c(r3)
    stb r8, 0x1e(r3)
    stb r8, 0x1f(r3)
    stb r8, 0x20(r3)
    stb r8, 0x21(r3)
    sth r6, 0x22(r3)
    sth r30, 0x24(r3)
    stfs f0, 0x28(r3)
    stfs f0, 0x2c(r3)
    stfs f0, 0x30(r3)
    stw r30, 0x34(r3)
    stw r30, 0x38(r3)
    stw r0, 0x0(r3)
    sth r30, 0x3c(r3)
    sth r31, 0x3e(r3)
    sth r31, 0x40(r3)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    addi r1, r1, 0x10
    blr
}
