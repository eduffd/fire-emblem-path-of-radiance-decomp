/* game/monster_801D88B8.c whole-unit asm->C conversion (predicate campaign).
   3 fn(s): fn_801D88B8, fn_801D8C0C, fn_801D8C64; 296 instructions; 24 local label(s).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8000E0E4(...);
extern void fn_801E09B4(...);
extern void fn_801E2324(...);
extern void fn_801E3A60(...);
extern void memset(...);
extern void strcat(...);
extern void strcpy(...);
extern unsigned char jumptable_80299D3C[];
extern unsigned char lbl_8027E228[];
extern unsigned char lbl_8027E258[];
extern int lbl_803682F0;

asm void fn_801D88B8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r5
    stw r28, 0x10(r1)
    mr r28, r4
    lha r3, 0x0(r3)
    rlwinm. r0, r3, 0, 26, 26
    beq LD893C
    lhz r0, 0x38(r31)
    addi r3, r31, 0x28
    addi r4, r31, 0x18
    sth r0, 0x3a(r31)
    lbz r0, 0x16(r31)
    stb r0, 0x17(r31)
    bl strcpy
    clrlwi. r0, r29, 24
    beq LD8918
    li r0, 0x0
    sth r0, 0x3c(r31)
    LD8918:
    lha r3, 0x0(r31)
    rlwinm. r0, r3, 0, 29, 29
    beq LD8930
    ori r0, r3, 0x40
    sth r0, 0x0(r31)
    b LD8944
    LD8930:
    rlwinm r0, r3, 0, 26, 24
    sth r0, 0x0(r31)
    b LD8944
    LD893C:
    ori r0, r3, 0x20
    sth r0, 0x0(r31)
    LD8944:
    la r3, lbl_803682F0
    bl fn_801E09B4
    cmplwi r3, 0x0
    beq LD8964
    lbz r0, 0x60(r3)
    cmplwi r0, 0x3
    bne LD8964
    b LD8968
    LD8964:
    li r3, 0x0
    LD8968:
    cmplwi r3, 0x0
    beq LD899C
    la r3, lbl_803682F0
    bl fn_801E09B4
    cmplwi r3, 0x0
    beq LD8990
    lbz r0, 0x60(r3)
    cmplwi r0, 0x3
    bne LD8990
    b LD8994
    LD8990:
    li r3, 0x0
    LD8994:
    lbz r29, 0x63(r3)
    b LD89A0
    LD899C:
    li r29, 0xff
    LD89A0:
    lha r0, 0x0(r31)
    la r3, lbl_803682F0
    ori r0, r0, 0x1
    sth r0, 0x0(r31)
    lha r0, 0x0(r31)
    rlwinm r0, r0, 0, 30, 28
    sth r0, 0x0(r31)
    lha r0, 0x0(r31)
    rlwinm r0, r0, 0, 29, 27
    sth r0, 0x0(r31)
    lha r0, 0x0(r31)
    rlwinm r0, r0, 0, 31, 29
    sth r0, 0x0(r31)
    lha r4, 0x8(r31)
    bl fn_801E2324
    cmplwi r3, 0x0
    beq LD89F4
    lbz r0, 0x60(r3)
    cmplwi r0, 0x2
    bne LD89F4
    b LD89F8
    LD89F4:
    li r3, 0x0
    LD89F8:
    cmplwi r3, 0x0
    beq LD8BE4
    lha r4, 0x8(r31)
    la r3, lbl_803682F0
    bl fn_801E2324
    cmplwi r3, 0x0
    beq LD8A28
    lbz r0, 0x60(r3)
    cmplwi r0, 0x2
    bne LD8A28
    mr r30, r3
    b LD8A2C
    LD8A28:
    li r30, 0x0
    LD8A2C:
    lha r3, 0x0(r31)
    clrlwi r0, r29, 24
    ori r3, r3, 0x4
    sth r3, 0x0(r31)
    lbz r3, 0x64(r30)
    stb r3, 0x16(r31)
    lha r3, 0x8(r31)
    cmpw r3, r0
    bne LD8A78
    lha r4, 0x0(r31)
    li r3, 0x64
    li r0, 0x80
    ori r4, r4, 0x8
    sth r4, 0x0(r31)
    lha r4, 0x60(r28)
    ori r4, r4, 0x1
    sth r4, 0x60(r28)
    sth r3, 0x62(r28)
    stb r0, 0x78(r28)
    LD8A78:
    mr r3, r30
    addi r4, r31, 0x40
    addi r5, r31, 0x44
    addi r6, r31, 0x48
    bl fn_801E3A60
    lwz r0, 0x40(r31)
    cmpwi r0, 0x63
    blt LD8AAC
    li r3, 0x63
    li r0, 0x3b
    stw r3, 0x40(r31)
    stw r0, 0x44(r31)
    stw r0, 0x48(r31)
    LD8AAC:
    lbz r0, 0x66(r30)
    cmpwi r0, 0x1
    beq LD8AE0
    bge LD8AC8
    cmpwi r0, 0x0
    bge LD8AD4
    b LD8AF4
    LD8AC8:
    cmpwi r0, 0x4
    bge LD8AF4
    b LD8AEC
    LD8AD4:
    li r0, 0x2
    sth r0, 0x38(r31)
    b LD8AF4
    LD8AE0:
    li r0, 0x3
    sth r0, 0x38(r31)
    b LD8AF4
    LD8AEC:
    li r0, 0x4
    sth r0, 0x38(r31)
    LD8AF4:
    lbz r0, 0x65(r30)
    cmplwi r0, 0x9
    bgt LD8BD8
    lis r3, jumptable_80299D3C@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_80299D3C@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    lis r3, lbl_8027E258@ha
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x585
    bl fn_8000E0E4
    mr r4, r3
    addi r3, r31, 0x18
    bl strcpy
    b LD8BEC
    lis r3, lbl_8027E258@ha
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x58e
    bl fn_8000E0E4
    mr r4, r3
    addi r3, r31, 0x18
    bl strcpy
    b LD8BEC
    lis r3, lbl_8027E258@ha
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x597
    bl fn_8000E0E4
    mr r4, r3
    addi r3, r31, 0x18
    bl strcpy
    b LD8BEC
    lis r3, lbl_8027E258@ha
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x5a0
    bl fn_8000E0E4
    mr r4, r3
    addi r3, r31, 0x18
    bl strcpy
    b LD8BEC
    lis r3, lbl_8027E258@ha
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x5a9
    bl fn_8000E0E4
    mr r4, r3
    addi r3, r31, 0x18
    bl strcpy
    b LD8BEC
    lis r3, lbl_8027E258@ha
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x5b2
    bl fn_8000E0E4
    mr r4, r3
    addi r3, r31, 0x18
    bl strcpy
    b LD8BEC
    LD8BD8:
    li r0, 0x0
    stb r0, 0x18(r31)
    b LD8BEC
    LD8BE4:
    li r0, 0x2
    sth r0, 0x38(r31)
    LD8BEC:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801D8C0C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r5, 0x4c
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    li r4, 0x0
    stw r30, 0x8(r1)
    mr r30, r3
    bl memset
    li r3, 0x0
    li r0, 0x64
    sth r3, 0x2(r30)
    sth r3, 0x0(r30)
    sth r31, 0x8(r30)
    sth r0, 0x2(r30)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801D8C64(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    lis r6, lbl_8027E228@ha
    stw r0, 0x64(r1)
    stmw r24, 0x40(r1)
    addi r24, r6, lbl_8027E228@l
    mr r30, r4
    mr r31, r5
    mr r29, r3
    li r4, 0x0
    li r5, 0x34
    lwz r25, 0x0(r24)
    lwz r26, 0x4(r24)
    lwz r27, 0x8(r24)
    lwz r28, 0xc(r24)
    lwz r12, 0x10(r24)
    lwz r11, 0x14(r24)
    lwz r10, 0x18(r24)
    lwz r9, 0x1c(r24)
    lwz r8, 0x20(r24)
    lwz r7, 0x24(r24)
    lwz r6, 0x28(r24)
    lwz r0, 0x2c(r24)
    stw r25, 0x8(r1)
    stw r26, 0xc(r1)
    stw r27, 0x10(r1)
    stw r28, 0x14(r1)
    stw r12, 0x18(r1)
    stw r11, 0x1c(r1)
    stw r10, 0x20(r1)
    stw r9, 0x24(r1)
    stw r8, 0x28(r1)
    stw r7, 0x2c(r1)
    stw r6, 0x30(r1)
    stw r0, 0x34(r1)
    bl memset
    li r5, 0x0
    lis r3, lbl_8027E258@ha
    sth r5, 0x2(r29)
    addi r4, r3, lbl_8027E258@l
    li r0, 0x64
    addi r3, r29, 0x18
    sth r5, 0x0(r29)
    addi r4, r4, 0x5bb
    sth r30, 0xa(r29)
    sth r31, 0x8(r29)
    sth r0, 0x2(r29)
    bl strcpy
    lha r0, 0x8(r29)
    addi r3, r1, 0x8
    slwi r0, r0, 2
    lwzx r3, r3, r0
    bl fn_8000E0E4
    mr r4, r3
    addi r3, r29, 0x18
    bl strcat
    lmw r24, 0x40(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}
