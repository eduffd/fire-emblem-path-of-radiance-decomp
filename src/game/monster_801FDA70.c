/* game/monster_801FDA70.s whole-unit asm->C conversion (predicate campaign).
   2 fn(s): fn_801FDA70, fn_801FDC78; 253 instructions; 9 local label(s).
   claim: .text       start:0x801FDA70 end:0x801FDE64
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8000C510(...);
extern void fn_8000CAF0(...);
extern void fn_8000CD60(...);
extern unsigned char lbl_8029B540[];
extern unsigned char lbl_8029B550[];
extern char lbl_80368430;
extern char lbl_80368431;
extern int lbl_8036841C;
extern int lbl_80368420;
extern int lbl_80368424;
extern int lbl_80368428;
extern int lbl_8036842C;
extern float lbl_8036BADC;
extern float lbl_8036BAE0;
extern float lbl_8036BB48;

asm void fn_801FDA70(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r5, lbl_8029B550@ha
    mr r4, r3
    stw r0, 0x34(r1)
    addi r3, r5, lbl_8029B550@l
    stmw r22, 0x8(r1)
    bl fn_8000CAF0
    mr. r23, r3
    beq LFDC64
    lis r4, 0x1
    li r3, 0x4000
    addi r5, r4, -0x8000
    li r7, 0x40
    addi r9, r4, 0x4000
    subi r8, r4, 0x4000
    li r0, 0xc0
    stw r5, lbl_80368420(r0)
    lfs f1, lbl_8036BB48(r0)
    lis r5, 0x6bf8
    stw r3, lbl_80368428(r0)
    lis r4, 0x1062
    lis r3, 0x1b4f
    lis r6, lbl_8029B540@ha
    stw r9, lbl_80368424(r0)
    subi r27, r5, 0x6f57
    lfs f0, lbl_8036BADC(r0)
    addi r29, r4, 0x4dd3
    stw r8, lbl_8036842C(r0)
    subi r31, r3, 0x7e4b
    addi r26, r6, lbl_8029B540@l
    lis r28, 0x25f
    stb r7, lbl_80368430(r0)
    lis r30, 0x1f4
    stb r0, lbl_80368431(r0)
    stfs f1, 0x30(r23)
    stfs f0, 0x34(r23)
    LFDB04:
    bl fn_8000C510
    subfic r0, r3, 0x100
    cmpwi r0, 0x1
    blt LFDC64
    mr r3, r26
    mr r4, r23
    bl fn_8000CAF0
    li r25, 0x0
    mr r24, r3
    LFDB28:
    bl fn_8000CD60
    mulhwu r0, r27, r3
    srwi r0, r0, 24
    mullw r0, r0, r28
    subf r0, r0, r3
    stw r0, 0x34(r24)
    bl fn_8000CD60
    mulhwu r0, r29, r3
    srwi r0, r0, 21
    mullw r0, r0, r30
    subf r0, r0, r3
    stw r0, 0x38(r24)
    lwz r3, 0x38(r24)
    subis r0, r3, 0xc8
    stw r0, 0x38(r24)
    bl fn_8000CD60
    mulhwu r0, r31, r3
    cmpwi r25, 0x0
    srwi r0, r0, 5
    mulli r0, r0, 0x12c
    subf r3, r0, r3
    addi r0, r3, 0x12c
    sth r0, 0x30(r24)
    bne LFDBC8
    lwz r22, lbl_8036842C(r0)
    bl fn_8000CD60
    slwi r5, r22, 1
    lwz r0, lbl_80368424(r0)
    divwu r4, r3, r5
    subf r0, r22, r0
    mullw r4, r4, r5
    subf r3, r4, r3
    add. r0, r0, r3
    stw r0, lbl_8036841C(r0)
    bgt LFDBC8
    neg. r0, r0
    stw r0, lbl_8036841C(r0)
    bne LFDBC8
    li r0, 0x4000
    stw r0, lbl_8036841C(r0)
    LFDBC8:
    lwz r22, lbl_80368428(r0)
    bl fn_8000CD60
    slwi r5, r22, 1
    lwz r0, lbl_80368420(r0)
    divwu r4, r3, r5
    addi r25, r25, 0x1
    subf r0, r22, r0
    cmpwi r25, 0x3
    mullw r4, r4, r5
    subf r3, r4, r3
    add r0, r0, r3
    stw r0, 0x3c(r24)
    lwz r0, lbl_8036841C(r0)
    stw r0, 0x40(r24)
    lwz r0, lbl_8036842C(r0)
    lwz r5, lbl_80368424(r0)
    lwz r3, 0x40(r24)
    subf r4, r0, r5
    add r0, r5, r0
    subf r3, r4, r3
    mulli r3, r3, 0x7
    subf r5, r4, r0
    divw r0, r3, r5
    stb r0, 0x32(r24)
    lbz r3, 0x32(r24)
    addi r0, r3, 0x2
    stb r0, 0x32(r24)
    lwz r3, 0x40(r24)
    lbz r6, lbl_80368430(r0)
    lbz r0, lbl_80368431(r0)
    subf r3, r4, r3
    subf r0, r6, r0
    mullw r0, r3, r0
    divw r0, r0, r5
    add r0, r6, r0
    stb r0, 0x33(r24)
    addi r24, r24, 0x14
    blt LFDB28
    b LFDB04
    LFDC64:
    lmw r22, 0x8(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801FDC78(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stfd f31, 0x40(r1)
    psq_st f31, 0x48(r1), 0, 0
    stfd f30, 0x30(r1)
    psq_st f30, 0x38(r1), 0, 0
    stmw r24, 0x10(r1)
    lis r5, 0xaf28
    lis r4, 0x1b4f
    lis r6, lbl_8029B540@ha
    lfs f31, lbl_8036BAE0(r0)
    lfs f30, lbl_8036BADC(r0)
    mr r25, r3
    addi r29, r5, 0x6bcb
    subi r31, r4, 0x7e4b
    addi r28, r6, lbl_8029B540@l
    lis r30, 0x260
    LFDCC0:
    lfs f1, 0x34(r25)
    fcmpo cr0, f1, f30
    bge LFDCDC
    lfs f0, 0x30(r25)
    fadds f0, f1, f0
    stfs f0, 0x34(r25)
    b LFDE40
    LFDCDC:
    bl fn_8000C510
    subfic r0, r3, 0x100
    cmpwi r0, 0x1
    blt LFDE40
    mr r3, r28
    mr r4, r25
    bl fn_8000CAF0
    li r27, 0x0
    mr r26, r3
    LFDD00:
    bl fn_8000CD60
    mulhwu r4, r29, r3
    subf r0, r4, r3
    srwi r0, r0, 1
    add r0, r0, r4
    srwi r0, r0, 25
    mullw r0, r0, r30
    subf r0, r0, r3
    stw r0, 0x34(r26)
    bl fn_8000CD60
    clrlwi r0, r3, 10
    neg r0, r0
    stw r0, 0x38(r26)
    bl fn_8000CD60
    mulhwu r0, r31, r3
    cmpwi r27, 0x0
    srwi r0, r0, 5
    mulli r0, r0, 0x12c
    subf r3, r0, r3
    addi r0, r3, 0x12c
    sth r0, 0x30(r26)
    bne LFDD98
    lwz r24, lbl_8036842C(r0)
    bl fn_8000CD60
    slwi r5, r24, 1
    lwz r0, lbl_80368424(r0)
    divwu r4, r3, r5
    subf r0, r24, r0
    mullw r4, r4, r5
    subf r3, r4, r3
    add. r0, r0, r3
    stw r0, lbl_8036841C(r0)
    bgt LFDD98
    neg. r0, r0
    stw r0, lbl_8036841C(r0)
    bne LFDD98
    li r0, 0x4000
    stw r0, lbl_8036841C(r0)
    LFDD98:
    lwz r24, lbl_80368428(r0)
    bl fn_8000CD60
    slwi r5, r24, 1
    lwz r0, lbl_80368420(r0)
    divwu r4, r3, r5
    addi r27, r27, 0x1
    subf r0, r24, r0
    cmpwi r27, 0x3
    mullw r4, r4, r5
    subf r3, r4, r3
    add r0, r0, r3
    stw r0, 0x3c(r26)
    lwz r0, lbl_8036841C(r0)
    stw r0, 0x40(r26)
    lwz r0, lbl_8036842C(r0)
    lwz r5, lbl_80368424(r0)
    lwz r3, 0x40(r26)
    subf r4, r0, r5
    add r0, r5, r0
    subf r3, r4, r3
    mulli r3, r3, 0x7
    subf r5, r4, r0
    divw r0, r3, r5
    stb r0, 0x32(r26)
    lbz r3, 0x32(r26)
    addi r0, r3, 0x2
    stb r0, 0x32(r26)
    lwz r3, 0x40(r26)
    lbz r6, lbl_80368430(r0)
    lbz r0, lbl_80368431(r0)
    subf r3, r4, r3
    subf r0, r6, r0
    mullw r0, r3, r0
    divw r0, r0, r5
    add r0, r6, r0
    stb r0, 0x33(r26)
    addi r26, r26, 0x14
    blt LFDD00
    lfs f0, 0x34(r25)
    fsubs f0, f0, f31
    stfs f0, 0x34(r25)
    b LFDCC0
    LFDE40:
    psq_l f31, 0x48(r1), 0, 0
    lfd f31, 0x40(r1)
    psq_l f30, 0x38(r1), 0, 0
    lfd f30, 0x30(r1)
    lmw r24, 0x10(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}
