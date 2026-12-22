
extern unsigned char lbl_80330708[];

asm void fn_80126944(...) {
    nofralloc
    stwu r1, -0x10(r1)
    lis r3, lbl_80330708@ha
    li r12, 0x0
    stw r31, 0xc(r1)
    li r31, 0x1
    stw r30, 0x8(r1)
    addi r30, r3, lbl_80330708@l
    lbz r3, 0x9c(r30)
    rlwimi r3, r31, 6, 24, 25
    lbz r5, 0x9d(r30)
    rlwimi r5, r12, 6, 24, 25
    lbz r4, 0x9e(r30)
    rlwimi r4, r12, 7, 24, 24
    clrlwi r8, r3, 24
    stb r3, 0x9c(r30)
    rlwimi r8, r12, 5, 26, 26
    clrlwi r0, r5, 24
    rlwimi r0, r12, 5, 26, 26
    stb r5, 0x9d(r30)
    clrlwi r3, r4, 24
    clrlwi r7, r8, 24
    stb r4, 0x9e(r30)
    rlwimi r3, r12, 6, 25, 25
    rlwimi r7, r31, 3, 27, 28
    clrlwi r6, r0, 24
    stb r8, 0x9c(r30)
    rlwimi r6, r12, 4, 27, 27
    clrlwi r11, r7, 24
    clrlwi r5, r3, 24
    stb r0, 0x9d(r30)
    rlwimi r11, r12, 2, 29, 29
    clrlwi r10, r11, 24
    li r0, 0x14
    stb r7, 0x9c(r30)
    rlwimi r10, r12, 1, 30, 30
    clrlwi r9, r10, 24
    li r4, 0x2
    clrlwi r8, r6, 24
    stb r11, 0x9c(r30)
    rlwimi r8, r4, 2, 28, 29
    rlwimi r5, r31, 5, 26, 26
    stb r6, 0x9d(r30)
    clrlwi r7, r8, 24
    rlwimi r7, r12, 1, 30, 30
    clrlwi r4, r5, 24
    stb r3, 0x9e(r30)
    rlwimi r4, r31, 4, 27, 27
    clrlwi r6, r7, 24
    rlwimi r9, r12, 0, 31, 31
    stb r8, 0x9d(r30)
    clrlwi r3, r4, 24
    rlwimi r6, r12, 0, 31, 31
    stb r5, 0x9e(r30)
    rlwimi r3, r12, 0, 31, 31
    stb r10, 0x9c(r30)
    stb r7, 0x9d(r30)
    stb r4, 0x9e(r30)
    stb r9, 0x9c(r30)
    stb r6, 0x9d(r30)
    stb r3, 0x9e(r30)
    stb r0, 0xa0(r30)
    stb r12, 0xa8(r30)
    stw r12, 0xac(r30)
    stb r12, 0xa9(r30)
    stb r12, 0xaa(r30)
    stw r12, 0xb0(r30)
    stb r31, 0xa6(r30)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    addi r1, r1, 0x10
    blr
}