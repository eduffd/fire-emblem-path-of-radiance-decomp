/* game/monster_8012C700.s whole-unit asm->C conversion (predicate campaign).
   6 fn(s): fn_8012C700, fn_8012C788, fn_8012C7C8, fn_8012C808, fn_8012C964, fn_8012C9A0; 186 instructions; 15 local label(s).
   claim: .text       start:0x8012C700 end:0x8012C9E8
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8000C070(...);
extern void fn_8000CAA0(...);
extern void fn_8000E0E4(...);
extern void fn_80056AE0(...);
extern void fn_80109B54(...);
extern void fn_80109BA8(...);
extern void fn_8012C9E8(...);
extern unsigned char lbl_80275AC0[];
extern unsigned char lbl_80290EB0[];
extern unsigned char lbl_80290FA0[];
extern unsigned char lbl_80291084[];
extern unsigned char lbl_802EF4C8[];
extern int lbl_80367240;
extern int lbl_80367A88;
extern float lbl_8036A4AC;
extern float lbl_8036A4D8;

asm void fn_8012C700(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r3, lbl_80367A88(r0)
    bl fn_80109BA8
    lwz r4, lbl_80367240(r0)
    lis r3, 0x100
    addi r0, r3, 0x1
    lwz r4, 0x10(r4)
    and. r0, r4, r0
    beq L2C734
    lfs f0, lbl_8036A4D8(r0)
    fsubs f1, f1, f0
    L2C734:
    lis r3, 0x200
    addi r0, r3, 0x2
    and. r0, r4, r0
    beq L2C74C
    lfs f0, lbl_8036A4D8(r0)
    fadds f1, f1, f0
    L2C74C:
    lfs f0, lbl_8036A4AC(r0)
    fcmpo cr0, f1, f0
    ble L2C75C
    fmr f1, f0
    L2C75C:
    lfs f0, lbl_8036A4D8(r0)
    fcmpo cr0, f1, f0
    bge L2C76C
    fmr f1, f0
    L2C76C:
    lwz r3, lbl_80367A88(r0)
    bl fn_80109B54
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8012C788(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_80291084@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r5, lbl_80291084@l
    bl fn_8000CAA0
    stw r31, 0x54(r3)
    li r0, 0x2
    stb r0, 0x6c(r3)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8012C7C8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_80291084@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r5, lbl_80291084@l
    bl fn_8000CAA0
    stw r31, 0x54(r3)
    li r0, 0x1
    stb r0, 0x6c(r3)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8012C808(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802EF4C8@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_802EF4C8@l
    stw r31, 0xc(r1)
    mr r31, r3
    lbz r0, 0x8(r4)
    cmplwi r0, 0x81
    bne L2C838
    li r4, 0x0
    bl fn_8000C070
    L2C838:
    lbz r0, 0x62(r31)
    extsb. r0, r0
    bge L2C8CC
    lbz r0, 0x6c(r31)
    cmpwi r0, 0x3
    beq L2C8AC
    bge L2C860
    cmpwi r0, 0x1
    bge L2C86C
    b L2C8AC
    L2C860:
    cmpwi r0, 0x5
    bge L2C8AC
    b L2C88C
    L2C86C:
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0x5a
    bl fn_8000E0E4
    mr r4, r3
    lwz r3, 0x50(r31)
    bl fn_80056AE0
    b L2C950
    L2C88C:
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0x6b
    bl fn_8000E0E4
    mr r4, r3
    lwz r3, 0x50(r31)
    bl fn_80056AE0
    b L2C950
    L2C8AC:
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0x7b
    bl fn_8000E0E4
    mr r4, r3
    lwz r3, 0x50(r31)
    bl fn_80056AE0
    b L2C950
    L2C8CC:
    lbz r0, 0x6c(r31)
    cmpwi r0, 0x3
    beq L2C934
    bge L2C8E8
    cmpwi r0, 0x1
    bge L2C8F4
    b L2C934
    L2C8E8:
    cmpwi r0, 0x5
    bge L2C934
    b L2C914
    L2C8F4:
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0x8a
    bl fn_8000E0E4
    mr r4, r3
    lwz r3, 0x50(r31)
    bl fn_80056AE0
    b L2C950
    L2C914:
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0x9b
    bl fn_8000E0E4
    mr r4, r3
    lwz r3, 0x50(r31)
    bl fn_80056AE0
    b L2C950
    L2C934:
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0xab
    bl fn_8000E0E4
    mr r4, r3
    lwz r3, 0x50(r31)
    bl fn_80056AE0
    L2C950:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8012C964(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_80290FA0@ha
    mr r4, r3
    stw r0, 0x14(r1)
    addi r3, r5, lbl_80290FA0@l
    bl fn_8000CAA0
    li r4, 0x0
    li r0, 0x3
    stw r4, 0x54(r3)
    stb r0, 0x6c(r3)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8012C9A0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_80290EB0@ha
    mr r4, r3
    stw r0, 0x14(r1)
    addi r3, r5, lbl_80290EB0@l
    bl fn_8000CAA0
    li r0, 0x0
    lis r4, fn_8012C9E8@ha
    stb r0, 0x60(r3)
    addi r4, r4, fn_8012C9E8@l
    li r0, 0x4
    stw r4, 0x54(r3)
    stb r0, 0x6c(r3)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
