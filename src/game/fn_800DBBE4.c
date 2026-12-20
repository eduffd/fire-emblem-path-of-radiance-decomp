/* game/fn_800DBBE4.c whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_800DBBE4; 148 instructions; 2 local label(s).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_800C8DCC(...);
extern void fn_800C9A60(...);
extern void fn_800C9ABC(...);
extern void fn_800DF7A0(...);
extern unsigned char lbl_80271658[];
extern unsigned char lbl_8028DED0[];
extern float lbl_80369E70;
extern float lbl_80369E80;

asm void fn_800DBBE4(...) {
    nofralloc
    stwu r1, -0xc0(r1)
    mflr r0
    stw r0, 0xc4(r1)
    stw r31, 0xbc(r1)
    mr r31, r5
    stw r30, 0xb8(r1)
    mr r30, r3
    bl fn_800DF7A0
    lis r4, lbl_8028DED0@ha
    lfs f0, lbl_80369E70(r0)
    addi r0, r4, lbl_8028DED0@l
    lis r3, lbl_80271658@ha
    stw r0, 0x40(r30)
    addi r4, r3, lbl_80271658@l
    addi r3, r1, 0x2c
    addi r5, r1, 0x10
    stfs f0, 0x80(r30)
    stfs f0, 0x7c(r30)
    stfs f0, 0x78(r30)
    stfs f0, 0x8c(r30)
    stfs f0, 0x88(r30)
    stfs f0, 0x84(r30)
    stfs f0, 0x98(r30)
    stfs f0, 0x94(r30)
    stfs f0, 0x90(r30)
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0x78
    addi r5, r1, 0x2c
    bl fn_800C8DCC
    lwz r11, 0x78(r1)
    addi r3, r1, 0x2c
    lwz r10, 0x7c(r1)
    li r4, -0x1
    lwz r9, 0x80(r1)
    lwz r8, 0x84(r1)
    lwz r7, 0x88(r1)
    lwz r6, 0x8c(r1)
    lwz r5, 0x90(r1)
    lwz r0, 0x94(r1)
    stw r11, 0x98(r1)
    stw r10, 0x9c(r1)
    stw r9, 0xa0(r1)
    stw r8, 0xa4(r1)
    stw r7, 0xa8(r1)
    stw r6, 0xac(r1)
    stw r5, 0xb0(r1)
    stw r0, 0xb4(r1)
    bl fn_800C9A60
    lfs f0, 0x98(r1)
    lis r3, lbl_80271658@ha
    addi r4, r3, lbl_80271658@l
    lfs f1, 0x9c(r1)
    stfs f0, 0x48(r30)
    addi r3, r1, 0x20
    lfs f0, 0xa0(r1)
    addi r4, r4, 0x4
    stfs f1, 0x4c(r30)
    addi r5, r1, 0xc
    stfs f0, 0x50(r30)
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0x58
    addi r5, r1, 0x20
    bl fn_800C8DCC
    lwz r11, 0x58(r1)
    addi r3, r1, 0x20
    lwz r10, 0x5c(r1)
    li r4, -0x1
    lwz r9, 0x60(r1)
    lwz r8, 0x64(r1)
    lwz r7, 0x68(r1)
    lwz r6, 0x6c(r1)
    lwz r5, 0x70(r1)
    lwz r0, 0x74(r1)
    stw r11, 0x98(r1)
    stw r10, 0x9c(r1)
    stw r9, 0xa0(r1)
    stw r8, 0xa4(r1)
    stw r7, 0xa8(r1)
    stw r6, 0xac(r1)
    stw r5, 0xb0(r1)
    stw r0, 0xb4(r1)
    bl fn_800C9A60
    lfs f0, 0x98(r1)
    lis r3, lbl_80271658@ha
    addi r4, r3, lbl_80271658@l
    lfs f1, 0x9c(r1)
    stfs f0, 0x54(r30)
    li r0, 0x0
    lfs f0, 0xa0(r1)
    addi r3, r1, 0x14
    stfs f1, 0x58(r30)
    addi r4, r4, 0x8
    addi r5, r1, 0x8
    stfs f0, 0x5c(r30)
    stw r0, 0x9c(r30)
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0x38
    addi r5, r1, 0x14
    bl fn_800C8DCC
    lwz r11, 0x38(r1)
    addi r3, r1, 0x14
    lwz r10, 0x3c(r1)
    li r4, -0x1
    lwz r9, 0x40(r1)
    lwz r8, 0x44(r1)
    lwz r7, 0x48(r1)
    lwz r6, 0x4c(r1)
    lwz r5, 0x50(r1)
    lwz r0, 0x54(r1)
    stw r11, 0x98(r1)
    stw r10, 0x9c(r1)
    stw r9, 0xa0(r1)
    stw r8, 0xa4(r1)
    stw r7, 0xa8(r1)
    stw r6, 0xac(r1)
    stw r5, 0xb0(r1)
    stw r0, 0xb4(r1)
    bl fn_800C9A60
    lwz r0, 0x98(r1)
    cmpwi r0, 0x0
    bne LDBE00
    lwz r0, 0x9c(r1)
    cmpwi r0, 0x0
    bne LDBE00
    lwz r0, 0xa0(r1)
    cmpwi r0, 0x0
    bne LDBE00
    lfs f0, lbl_80369E80(r0)
    stfs f0, 0x74(r30)
    stfs f0, 0x70(r30)
    stfs f0, 0x6c(r30)
    b LDBE18
    LDBE00:
    lfs f0, 0x98(r1)
    lfs f1, 0x9c(r1)
    stfs f0, 0x6c(r30)
    lfs f0, 0xa0(r1)
    stfs f1, 0x70(r30)
    stfs f0, 0x74(r30)
    LDBE18:
    lwz r0, 0xc4(r1)
    mr r3, r30
    lwz r31, 0xbc(r1)
    lwz r30, 0xb8(r1)
    mtlr r0
    addi r1, r1, 0xc0
    blr
}
