/* game/monster_801CAF94.s whole-unit asm-to-C conversion (FIED-22 wave-67 lane Q253).
   1 fn fn_801CAF94, 178 insns, .text 0x801CAF94-0x801CB25C (712B, sliced from the
   monster_801CAF58 carve per the .s header), one nofralloc register-asm TU
   transcribed verbatim in DOL order (recipe 83c9b199; rows
   2175/2185/2186/2195/2198 exemplars). Dance-free census (0 fsubs, 0 lfd,
   0 xoris 0x8000, 0 lis 0x4330 stack-packs): every instruction is a register
   op, transcribed verbatim; standing order 22 does not fire. The 9 lis@ha/
   addi@l pairs over lbl_8027DAB0 (.rodata) keep relocs verbatim on an extern
   unsigned char[] (rows 2185/2198). The 1 sda21 lfs read of tree-owned .sdata2
   word lbl_8036B4AC (owned by game/data_8036B3E0.c) spells extern float
   lbl_8036B4AC in plain (r0) form, typed by load width (Q55/Q56 correction,
   Q240/Q244 precedent). The stmw r26, 0x58(r1) / lmw r26, 0x58(r1)
   prologue/epilogue pair transcribes per autoproc precedent; the mtctr r12/
   bctrl vtable call transcribes free. The 7 local .L_ labels spell
   L+last-5-hex. The 30 bl sites (26 over 16 out-of-unit fn targets + 4
   strlen) read extern void decls (recipe precedent). No scheduler fillers
   (48 00 00 04 absent; row-2334/2338 peephole wall not hit, -opt level=0
   not needed), zero lwzu, zero psq, zero crset/crclr, zero jumptables. The
   TU emits no .sdata2 of its own, shifts no pool, needs no home grant.
   splits.txt + configure.py rename .s->.c, ranges untouched.
*/

extern void fn_800C93EC(...);
extern void fn_800C9400(...);
extern void fn_800C96F8(...);
extern void fn_800C9758(...);
extern void fn_800C99A0(...);
extern void fn_800C9A60(...);
extern void fn_800CB90C(...);
extern void fn_800D5D04(...);
extern void fn_800DF6DC(...);
extern void fn_800E574C(...);
extern void fn_800E7B80(...);
extern void fn_800E8BB4(...);
extern void fn_800E8BBC(...);
extern void fn_800E8F00(...);
extern void fn_800E8FAC(...);
extern void fn_800E903C(...);
extern void strlen(...);

extern unsigned char lbl_8027DAB0[];
extern float lbl_8036B4AC;

asm void fn_801CAF94(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    stw r0, 0x74(r1)
    stmw r26, 0x58(r1)
    mr r29, r3
    mr r26, r4
    mr r30, r5
    mr r31, r6
    mr r28, r7
    lwz r3, 0x6c(r3)
    lwz r27, 0x0(r29)
    cmplwi r3, 0x0
    beq LCB248
    bl fn_800E903C
    clrlwi. r0, r3, 24
    bne LCAFF8
    lwz r4, 0x6c(r29)
    addi r3, r1, 0x2c
    bl fn_800DF6DC
    mr r3, r27
    addi r4, r1, 0x2c
    bl fn_800E7B80
    addi r3, r1, 0x2c
    li r4, -0x1
    bl fn_800C9A60
    LCAFF8:
    lwz r3, 0x6c(r29)
    bl fn_800E8BB4
    cmplwi r3, 0x0
    beq LCB028
    lwz r0, 0x6c(r3)
    cmplwi r0, 0x0
    beq LCB028
    li r0, -0x1
    li r4, 0x0
    stw r0, 0x74(r3)
    lwz r3, 0x6c(r3)
    bl fn_800E8BBC
    LCB028:
    lwz r3, 0x6c(r29)
    mr r4, r26
    bl fn_800E8FAC
    lwz r3, 0x6c(r29)
    mr r4, r29
    bl fn_800E8BBC
    clrlwi. r0, r28, 24
    beq LCB220
    li r0, 0x0
    stw r0, 0x48(r1)
    stw r0, 0x3c(r1)
    stw r0, 0x44(r1)
    stw r0, 0x4c(r1)
    stw r0, 0x48(r1)
    stw r0, 0x38(r1)
    stw r0, 0x40(r1)
    stw r0, 0x3c(r1)
    lwz r3, 0x6c(r29)
    bl fn_800E8F00
    mr. r28, r3
    beq LCB208
    lwz r27, 0x54(r29)
    addi r3, r1, 0x20
    addi r4, r29, 0x54
    li r6, 0x2
    subi r5, r27, 0x2
    bl fn_800D5D04
    lis r4, lbl_8027DAB0@ha
    addi r3, r1, 0x14
    addi r5, r4, lbl_8027DAB0@l
    addi r4, r1, 0x20
    addi r5, r5, 0xc9
    bl fn_800CB90C
    addi r3, r1, 0x44
    addi r4, r1, 0x14
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0x14
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x20
    li r4, -0x1
    bl fn_800C9A60
    lis r3, lbl_8027DAB0@ha
    addi r3, r3, lbl_8027DAB0@l
    addi r3, r3, 0xcb
    bl strlen
    lis r4, lbl_8027DAB0@ha
    mr r7, r3
    addi r6, r4, lbl_8027DAB0@l
    lwz r5, 0x44(r1)
    addi r3, r1, 0x44
    li r4, 0x0
    addi r6, r6, 0xcb
    bl fn_800C9400
    cmpwi r3, 0x0
    bne LCB138
    lis r3, lbl_8027DAB0@ha
    addi r3, r3, lbl_8027DAB0@l
    addi r3, r3, 0xcf
    bl strlen
    lis r4, lbl_8027DAB0@ha
    mr r5, r3
    addi r4, r4, lbl_8027DAB0@l
    addi r3, r1, 0x44
    addi r4, r4, 0xcf
    bl fn_800C96F8
    LCB138:
    addi r3, r1, 0x8
    addi r4, r29, 0x54
    subi r6, r27, 0x8
    li r5, 0x5
    bl fn_800D5D04
    addi r3, r1, 0x38
    addi r4, r1, 0x8
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0x8
    li r4, -0x1
    bl fn_800C9A60
    lis r3, lbl_8027DAB0@ha
    addi r3, r3, lbl_8027DAB0@l
    addi r3, r3, 0xd3
    bl strlen
    lis r4, lbl_8027DAB0@ha
    mr r7, r3
    addi r6, r4, lbl_8027DAB0@l
    lwz r5, 0x38(r1)
    addi r3, r1, 0x38
    li r4, 0x0
    addi r6, r6, 0xd3
    bl fn_800C9400
    cmpwi r3, 0x0
    bne LCB1CC
    lis r3, lbl_8027DAB0@ha
    addi r3, r3, lbl_8027DAB0@l
    addi r3, r3, 0xd8
    bl strlen
    lis r4, lbl_8027DAB0@ha
    mr r5, r3
    addi r4, r4, lbl_8027DAB0@l
    addi r3, r1, 0x38
    addi r4, r4, 0xd8
    bl fn_800C96F8
    LCB1CC:
    addi r3, r1, 0x44
    addi r4, r1, 0x38
    li r5, 0x0
    li r6, -0x1
    bl fn_800C99A0
    addi r3, r1, 0x44
    bl fn_800C93EC
    lfs f1, lbl_8036B4AC(r0)
    mr r4, r3
    mr r3, r28
    li r5, 0x0
    li r6, 0x1
    li r7, 0x0
    li r8, 0xa
    bl fn_800E574C
    LCB208:
    addi r3, r1, 0x38
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x44
    li r4, -0x1
    bl fn_800C9A60
    LCB220:
    li r0, 0x0
    mr r3, r29
    stw r0, 0x74(r29)
    li r4, 0x1
    stb r30, 0x78(r29)
    stb r31, 0x79(r29)
    lwz r12, 0x40(r29)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    LCB248:
    lmw r26, 0x58(r1)
    lwz r0, 0x74(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}
