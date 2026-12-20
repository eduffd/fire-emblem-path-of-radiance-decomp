/* game/monster_800C1208.c whole-unit asm->C conversion (predicate campaign).
   2 fn(s): fn_800C1208, fn_800C1360; 178 instructions; 5 local label(s).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void DCFlushRange(...);
extern void fn_8000C188(...);
extern unsigned char lbl_80320030[];
extern int lbl_8036785C;

asm void fn_800C1208(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, 0x5555
    lis r4, lbl_80320030@ha
    stw r0, 0x14(r1)
    addi r0, r5, 0x5556
    addi r5, r4, lbl_80320030@l
    li r3, 0x0
    lwz r8, lbl_8036785C(r0)
    addi r7, r8, 0x2
    mulhw r6, r0, r7
    slwi r0, r8, 2
    lwzx r4, r5, r0
    srwi r0, r6, 31
    add r0, r6, r0
    mulli r0, r0, 0x3
    subf r0, r0, r7
    slwi r0, r0, 2
    lwzx r5, r5, r0
    LC1254:
    li r0, 0x8
    mtctr r0
    LC125C:
    lbz r0, 0x0(r5)
    clrlslwi r6, r0, 28, 4
    rlwinm r0, r0, 0, 24, 27
    srawi r6, r6, 4
    add r0, r6, r0
    stb r0, 0x0(r4)
    lbz r0, 0x1(r5)
    clrlslwi r6, r0, 28, 4
    rlwinm r0, r0, 0, 24, 27
    srawi r6, r6, 4
    add r0, r6, r0
    stb r0, 0x1(r4)
    lbz r0, 0x2(r5)
    clrlslwi r6, r0, 28, 4
    rlwinm r0, r0, 0, 24, 27
    srawi r6, r6, 4
    add r0, r6, r0
    stb r0, 0x2(r4)
    lbz r0, 0x3(r5)
    clrlslwi r6, r0, 28, 4
    rlwinm r0, r0, 0, 24, 27
    srawi r6, r6, 4
    add r0, r6, r0
    stb r0, 0x3(r4)
    lbz r0, 0x4(r5)
    clrlslwi r6, r0, 28, 4
    rlwinm r0, r0, 0, 24, 27
    srawi r6, r6, 4
    add r0, r6, r0
    stb r0, 0x4(r4)
    lbz r0, 0x5(r5)
    clrlslwi r6, r0, 28, 4
    rlwinm r0, r0, 0, 24, 27
    srawi r6, r6, 4
    add r0, r6, r0
    stb r0, 0x5(r4)
    lbz r0, 0x6(r5)
    clrlslwi r6, r0, 28, 4
    rlwinm r0, r0, 0, 24, 27
    srawi r6, r6, 4
    add r0, r6, r0
    stb r0, 0x6(r4)
    lbz r0, 0x7(r5)
    addi r5, r5, 0x8
    clrlslwi r6, r0, 28, 4
    rlwinm r0, r0, 0, 24, 27
    srawi r6, r6, 4
    add r0, r6, r0
    stb r0, 0x7(r4)
    addi r4, r4, 0x8
    bdnz LC125C
    addi r3, r3, 0x1
    cmpwi r3, 0x80
    blt LC1254
    lwz r0, lbl_8036785C(r0)
    lis r3, lbl_80320030@ha
    addi r3, r3, lbl_80320030@l
    li r4, 0x2000
    slwi r0, r0, 2
    lwzx r3, r3, r0
    bl DCFlushRange
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800C1360(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80320030@ha
    stw r0, 0x14(r1)
    addi r9, r4, lbl_80320030@l
    stw r31, 0xc(r1)
    mr r31, r3
    lis r3, 0x5555
    lwz r5, 0x60(r31)
    addi r6, r3, 0x5556
    li r3, 0x0
    addi r0, r5, 0x1
    stw r0, 0x60(r31)
    lwz r4, lbl_8036785C(r0)
    lwz r0, 0x60(r31)
    addi r11, r4, 0x2
    addi r8, r4, 0x1
    mulhw r10, r6, r11
    slwi r4, r4, 2
    lwzx r4, r9, r4
    subfic r5, r0, 0x10
    mulhw r7, r6, r8
    srwi r6, r10, 31
    add r10, r10, r6
    srwi r6, r7, 31
    add r6, r7, r6
    mulli r7, r10, 0x3
    mulli r6, r6, 0x3
    subf r7, r7, r11
    subf r6, r6, r8
    slwi r7, r7, 2
    slwi r6, r6, 2
    lwzx r11, r9, r7
    lwzx r10, r9, r6
    LC13E8:
    li r6, 0x20
    mtctr r6
    LC13F0:
    lbz r6, 0x0(r10)
    lbz r7, 0x0(r11)
    clrlwi r8, r6, 28
    rlwinm r6, r6, 0, 24, 27
    clrlwi r9, r7, 28
    rlwinm r7, r7, 0, 24, 27
    mullw r9, r9, r0
    mullw r8, r8, r5
    add r8, r9, r8
    mullw r7, r7, r0
    srawi r8, r8, 4
    mullw r6, r6, r5
    add r6, r7, r6
    rlwinm r6, r6, 28, 24, 27
    add r6, r8, r6
    stb r6, 0x0(r4)
    lbz r6, 0x1(r10)
    addi r10, r10, 0x2
    lbz r7, 0x1(r11)
    addi r11, r11, 0x2
    clrlwi r8, r6, 28
    rlwinm r6, r6, 0, 24, 27
    clrlwi r9, r7, 28
    rlwinm r7, r7, 0, 24, 27
    mullw r9, r9, r0
    mullw r8, r8, r5
    add r8, r9, r8
    mullw r7, r7, r0
    srawi r8, r8, 4
    mullw r6, r6, r5
    add r6, r7, r6
    rlwinm r6, r6, 28, 24, 27
    add r6, r8, r6
    stb r6, 0x1(r4)
    addi r4, r4, 0x2
    bdnz LC13F0
    addi r3, r3, 0x1
    cmpwi r3, 0x80
    blt LC13E8
    lwz r0, lbl_8036785C(r0)
    lis r3, lbl_80320030@ha
    addi r3, r3, lbl_80320030@l
    li r4, 0x2000
    slwi r0, r0, 2
    lwzx r3, r3, r0
    bl DCFlushRange
    lwz r0, 0x60(r31)
    cmpwi r0, 0x10
    bne LC14BC
    mr r3, r31
    bl fn_8000C188
    LC14BC:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
