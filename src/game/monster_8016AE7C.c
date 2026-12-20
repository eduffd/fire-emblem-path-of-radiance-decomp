/* game/monster_8016AE7C.c whole-unit asm->C conversion (predicate campaign).
   2 fn(s): fn_8016AE7C, fn_8016AFC4; 93 instructions; 5 local label(s).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8000E0E4(...);
extern void fn_80024398(...);
extern void fn_800C42D8(...);
extern unsigned char lbl_80277BC0[];
extern unsigned char lbl_802845E8[];
extern unsigned char lbl_802920E0[];
extern unsigned char lbl_80293D64[];
extern unsigned char lbl_802940AC[];
extern unsigned char lbl_80294144[];
extern unsigned char lbl_80294194[];
extern char lbl_803680F0;
extern char lbl_803680F8;
extern int lbl_803680F4;
extern int lbl_803680FC;
extern float lbl_8036A9D0;
extern float lbl_8036A9D4;

asm void fn_8016AE7C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    lbz r0, 0x39(r5)
    cmplwi r0, 0x2
    bne L6AEA4
    li r3, 0x0
    b L6AFB0
    L6AEA4:
    lbz r0, lbl_803680F0(r0)
    extsb. r0, r0
    bne L6AEC4
    lis r3, lbl_80294194@ha
    li r0, 0x1
    addi r3, r3, lbl_80294194@l
    stb r0, lbl_803680F0(r0)
    stw r3, lbl_803680F4(r0)
    L6AEC4:
    lbz r0, lbl_803680F8(r0)
    extsb. r0, r0
    bne L6AEE4
    lis r3, lbl_80294144@ha
    li r0, 0x1
    addi r3, r3, lbl_80294144@l
    stb r0, lbl_803680F8(r0)
    stw r3, lbl_803680FC(r0)
    L6AEE4:
    li r3, 0x20
    bl fn_800C42D8
    cmplwi r3, 0x0
    beq L6AF70
    lis r5, lbl_802845E8@ha
    lis r4, lbl_80293D64@ha
    addi r0, r5, lbl_802845E8@l
    lis r5, lbl_802920E0@ha
    stw r0, 0x4(r3)
    addi r6, r4, lbl_80293D64@l
    lis r4, lbl_802940AC@ha
    addi r0, r5, lbl_802920E0@l
    stw r6, 0x0(r3)
    li r11, 0x0
    li r10, 0x80
    li r9, 0x2
    stw r0, 0x4(r3)
    li r8, 0xc
    li r7, 0x10
    lfs f0, lbl_8036A9D0(r0)
    sth r11, 0x8(r3)
    li r6, 0x20
    li r5, 0x4
    addi r0, r4, lbl_802940AC@l
    sth r11, 0xa(r3)
    sth r10, 0xc(r3)
    sth r11, 0xe(r3)
    sth r9, 0x10(r3)
    sth r8, 0x12(r3)
    sth r7, 0x14(r3)
    sth r11, 0x16(r3)
    stfs f0, 0x18(r3)
    sth r6, 0x1c(r3)
    sth r5, 0x1e(r3)
    stw r0, 0x4(r3)
    L6AF70:
    li r4, 0x9e
    li r0, 0xb5
    sth r4, 0x8(r3)
    li r5, 0x8a
    li r6, 0x0
    lfs f0, lbl_8036A9D4(r0)
    sth r0, 0xa(r3)
    li r0, 0x4
    mr r4, r31
    sth r5, 0xc(r3)
    li r5, 0x0
    sth r6, 0x14(r3)
    stfs f0, 0x18(r3)
    sth r0, 0x1e(r3)
    bl fn_80024398
    li r3, 0x4
    L6AFB0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8016AFC4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80277BC0@ha
    addi r3, r3, lbl_80277BC0@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x20b
    bl fn_8000E0E4
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
