/* game/autoproc_80056A60.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_80056A60; 32 instructions; 0 local label(s).
   claim: .text       start:0x80056A60 end:0x80056AE0
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_800C4638(...);
extern unsigned char lbl_8026AD80[];
extern float lbl_80369108;
extern float lbl_80369140;
extern float lbl_80369144;

asm void fn_80056A60(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8026AD80@ha
    li r5, 0x0
    stw r0, 0x14(r1)
    addi r4, r4, lbl_8026AD80@l
    addi r4, r4, 0xa9
    stw r31, 0xc(r1)
    mr r31, r3
    li r3, 0x80
    bl fn_800C4638
    stw r3, 0x14(r31)
    li r4, 0xff
    lfs f0, lbl_80369108(r0)
    li r5, 0x0
    lfs f1, lbl_80369140(r0)
    li r0, 0x30
    stfs f0, 0x8(r31)
    mr r3, r31
    lfs f0, lbl_80369144(r0)
    stfs f1, 0xc(r31)
    stfs f0, 0x10(r31)
    stb r4, 0x3(r31)
    stb r5, 0x0(r31)
    sth r0, 0x4(r31)
    lwz r4, 0x14(r31)
    stb r5, 0x0(r4)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
