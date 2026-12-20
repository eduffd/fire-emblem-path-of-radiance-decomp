/* game/monster_800A0E74.c whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_800A0E74; 106 instructions; 17 local label(s).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_801E3308(...);
extern unsigned char lbl_80331FB8[];
extern int lbl_80367240;

asm void fn_800A0E74(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, 0x100
    stw r0, 0x14(r1)
    addi r0, r3, 0x1
    stw r31, 0xc(r1)
    li r31, 0x0
    lwz r4, lbl_80367240(r0)
    lwz r3, 0xc(r4)
    and. r0, r3, r0
    beq LA0EC4
    lis r3, lbl_80331FB8@ha
    li r31, -0x1
    addi r3, r3, lbl_80331FB8@l
    bl fn_801E3308
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    bne LA0EC4
    li r3, 0x0
    b LA1008
    LA0EC4:
    lwz r4, lbl_80367240(r0)
    lis r3, 0x200
    addi r0, r3, 0x2
    lwz r3, 0xc(r4)
    and. r0, r3, r0
    beq LA0F00
    lis r3, lbl_80331FB8@ha
    li r31, 0x1
    addi r3, r3, lbl_80331FB8@l
    bl fn_801E3308
    clrlwi r0, r3, 24
    cmplwi r0, 0x1f
    bne LA0F00
    li r3, 0x0
    b LA1008
    LA0F00:
    cmpwi r31, 0x0
    bne LA0F10
    li r3, 0x0
    b LA1008
    LA0F10:
    lis r3, lbl_80331FB8@ha
    addi r3, r3, lbl_80331FB8@l
    bl fn_801E3308
    clrlwi r0, r3, 24
    lis r3, lbl_80331FB8@ha
    add r5, r0, r31
    li r6, 0x0
    addi r4, r3, lbl_80331FB8@l
    li r0, 0x5
    li r3, 0x0
    mtctr r0
    subi r5, r5, 0x1
    LA0F40:
    cmpw r6, r5
    bge LA0F54
    addi r0, r6, 0x1
    stb r0, 0x12(r4)
    b LA0F58
    LA0F54:
    stb r3, 0x12(r4)
    LA0F58:
    addi r6, r6, 0x1
    addi r4, r4, 0x1
    cmpw r6, r5
    bge LA0F74
    addi r0, r6, 0x1
    stb r0, 0x12(r4)
    b LA0F78
    LA0F74:
    stb r3, 0x12(r4)
    LA0F78:
    addi r6, r6, 0x1
    addi r4, r4, 0x1
    cmpw r6, r5
    bge LA0F94
    addi r0, r6, 0x1
    stb r0, 0x12(r4)
    b LA0F98
    LA0F94:
    stb r3, 0x12(r4)
    LA0F98:
    addi r6, r6, 0x1
    addi r4, r4, 0x1
    cmpw r6, r5
    bge LA0FB4
    addi r0, r6, 0x1
    stb r0, 0x12(r4)
    b LA0FB8
    LA0FB4:
    stb r3, 0x12(r4)
    LA0FB8:
    addi r6, r6, 0x1
    addi r4, r4, 0x1
    cmpw r6, r5
    bge LA0FD4
    addi r0, r6, 0x1
    stb r0, 0x12(r4)
    b LA0FD8
    LA0FD4:
    stb r3, 0x12(r4)
    LA0FD8:
    addi r6, r6, 0x1
    addi r4, r4, 0x1
    cmpw r6, r5
    bge LA0FF4
    addi r0, r6, 0x1
    stb r0, 0x12(r4)
    b LA0FF8
    LA0FF4:
    stb r3, 0x12(r4)
    LA0FF8:
    addi r4, r4, 0x1
    addi r6, r6, 0x1
    bdnz LA0F40
    li r3, 0x0
    LA1008:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
