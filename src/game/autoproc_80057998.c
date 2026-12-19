/* game/autoproc_80057998.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_80057998; 30 instructions; 0 local label(s).
   claim: .text       start:0x80057998 end:0x80057A10
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8006D948(...);
extern unsigned char lbl_8026AD80[];
extern unsigned char lbl_80285BF0[];
extern float lbl_80369108;

asm void fn_80057998(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_80285BF0@ha
    lis r4, lbl_8026AD80@ha
    stw r0, 0x14(r1)
    addi r0, r5, lbl_80285BF0@l
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_8026AD80@l
    stw r0, 0x2c(r31)
    addi r3, r3, 0xaa
    bl fn_8006D948
    stw r3, 0x0(r31)
    li r0, 0x0
    lfs f0, lbl_80369108(r0)
    mr r3, r31
    stw r0, 0x14(r31)
    stw r0, 0x18(r31)
    stw r0, 0x1c(r31)
    stw r0, 0x20(r31)
    stfs f0, 0x4(r31)
    stfs f0, 0x8(r31)
    stfs f0, 0xc(r31)
    stw r0, 0x24(r31)
    stw r0, 0x28(r31)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
