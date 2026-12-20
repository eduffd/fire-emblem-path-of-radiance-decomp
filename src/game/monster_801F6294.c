/* game/monster_801F6294.c whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_801F6294; 130 instructions; 5 local label(s).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void DVDGetCurrentDiskID(...);
extern void GBAInit(...);
extern void fn_8005C268(...);
extern void fn_8005C4C4(...);
extern void fn_8005C84C(...);
extern unsigned char lbl_80280B58[];
extern char lbl_803683F8;
extern char lbl_803683F9;
extern int lbl_803683F0;

asm void fn_801F6294(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lbz r0, lbl_803683F9(r0)
    extsb. r0, r0
    bne LF62C4
    li r3, 0x0
    li r0, 0x1
    stb r3, lbl_803683F8(r0)
    stb r0, lbl_803683F9(r0)
    LF62C4:
    lbz r0, lbl_803683F8(r0)
    cmplwi r0, 0x0
    bne LF62DC
    bl GBAInit
    li r0, 0x1
    stb r0, lbl_803683F8(r0)
    LF62DC:
    lis r3, lbl_80280B58@ha
    addi r3, r3, lbl_80280B58@l
    addi r3, r3, 0x18c
    bl fn_8005C84C
    lis r4, lbl_80280B58@ha
    stw r3, 0x30(r31)
    addi r3, r4, lbl_80280B58@l
    addi r3, r3, 0x18c
    bl fn_8005C268
    lis r4, 0x1
    subi r0, r4, 0x1c00
    cmpw r3, r0
    bge LF6314
    mr r3, r0
    LF6314:
    stw r3, 0x34(r31)
    li r0, 0x0
    lis r3, lbl_80280B58@ha
    li r4, 0x4
    sth r0, 0x48(r31)
    addi r3, r3, lbl_80280B58@l
    addi r3, r3, 0x18c
    stb r0, 0x4a(r31)
    stb r0, 0x4c(r31)
    bl fn_8005C4C4
    bl DVDGetCurrentDiskID
    stw r3, lbl_803683F0(r0)
    li r7, 0xa0
    cmpwi r7, 0xbd
    li r6, 0xe7
    lwz r8, 0x30(r31)
    lbz r0, 0x0(r3)
    stb r0, 0xac(r8)
    lbz r0, 0x1(r3)
    stb r0, 0xad(r8)
    lbz r0, 0x2(r3)
    stb r0, 0xae(r8)
    lbz r0, 0x3(r3)
    stb r0, 0xaf(r8)
    bge LF6484
    lbz r5, 0xa0(r8)
    li r7, 0xbc
    lbz r0, 0xa1(r8)
    addi r3, r8, 0xbc
    subfic r6, r5, 0xe7
    lbz r4, 0xa2(r8)
    subf r6, r0, r6
    lbz r0, 0xa3(r8)
    subf r6, r4, r6
    lbz r4, 0xa4(r8)
    subf r6, r0, r6
    lbz r0, 0xa5(r8)
    subf r6, r4, r6
    lbz r4, 0xa6(r8)
    subf r6, r0, r6
    lbz r5, 0xa7(r8)
    subf r6, r4, r6
    lbz r0, 0xa8(r8)
    subf r6, r5, r6
    lbz r4, 0xa9(r8)
    subf r6, r0, r6
    lbz r0, 0xaa(r8)
    subf r6, r4, r6
    lbz r4, 0xab(r8)
    subf r6, r0, r6
    lbz r0, 0xac(r8)
    subf r6, r4, r6
    lbz r4, 0xad(r8)
    subf r6, r0, r6
    lbz r5, 0xae(r8)
    subf r6, r4, r6
    lbz r0, 0xaf(r8)
    subf r6, r5, r6
    lbz r4, 0xb0(r8)
    subf r6, r0, r6
    lbz r0, 0xb1(r8)
    subf r6, r4, r6
    lbz r4, 0xb2(r8)
    subf r6, r0, r6
    lbz r0, 0xb3(r8)
    subf r6, r4, r6
    lbz r4, 0xb4(r8)
    subf r6, r0, r6
    lbz r5, 0xb5(r8)
    subf r6, r4, r6
    lbz r0, 0xb6(r8)
    subf r6, r5, r6
    lbz r4, 0xb7(r8)
    subf r6, r0, r6
    lbz r0, 0xb8(r8)
    subf r6, r4, r6
    lbz r4, 0xb9(r8)
    subf r6, r0, r6
    lbz r0, 0xba(r8)
    subf r6, r4, r6
    lbz r4, 0xbb(r8)
    subf r6, r0, r6
    subfic r0, r7, 0xbd
    subf r6, r4, r6
    mtctr r0
    cmpwi r7, 0xbd
    bge LF6484
    LF6470:
    lbz r0, 0x0(r3)
    addi r7, r7, 0x1
    addi r3, r3, 0x1
    subf r6, r0, r6
    bdnz LF6470
    LF6484:
    stbx r6, r8, r7
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
