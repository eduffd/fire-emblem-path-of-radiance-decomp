/* game/monster_801F5544.c whole-unit asm->C conversion (predicate campaign).
   4 fn(s): fn_801F5544, fn_801F5830, fn_801F5A28, fn_801F5AEC; 410 instructions; 27 local label(s).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_800076AC(...);
extern void fn_800077D8(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009C0C(...);
extern void fn_80009D74(...);
extern void fn_8000A174(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_8000BF00(...);
extern void fn_8000C070(...);
extern void fn_8000C0C0(...);
extern void fn_8000C188(...);
extern void fn_8000E0E4(...);
extern void fn_801475FC(...);
extern void fn_801DDBA8(...);
extern unsigned char lbl_80280B58[];
extern unsigned char lbl_8029B068[];
extern unsigned char lbl_80331FB8[];
extern int lbl_80367240;
extern float lbl_8036B8E0;
extern float lbl_8036B8E4;
extern float lbl_8036B8E8;
extern float lbl_8036B8EC;
extern float lbl_8036B8F0;
extern float lbl_8036B8F4;
extern float lbl_8036B8F8;
extern double lbl_8036B900;

asm void fn_801F5544(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8029B068@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_8029B068@l
    bl fn_8000C0C0
    cmplwi r3, 0x0
    bne LF5574
    li r0, 0x0
    b LF5578
    LF5574:
    lbz r0, 0x4c(r3)
    LF5578:
    cmpwi r0, 0x4
    bne LF55CC
    lis r3, lbl_80280B58@ha
    li r4, 0x64
    addi r3, r3, lbl_80280B58@l
    addi r3, r3, 0x77
    bl fn_801475FC
    lis r3, lbl_80280B58@ha
    addi r3, r3, lbl_80280B58@l
    addi r3, r3, 0x9a
    bl fn_8000E0E4
    mr r4, r3
    lwz r3, 0x50(r31)
    li r5, 0x0
    li r6, 0x1
    li r7, 0x0
    bl fn_801DDBA8
    mr r3, r31
    li r4, 0x59
    bl fn_8000C070
    b LF5810
    LF55CC:
    lis r3, lbl_8029B068@ha
    addi r3, r3, lbl_8029B068@l
    bl fn_8000C0C0
    cmplwi r3, 0x0
    bne LF55E8
    li r4, -0x1
    b LF55EC
    LF55E8:
    lwz r4, 0x40(r3)
    LF55EC:
    lis r3, 0x4146
    addi r0, r3, 0x454a
    cmpw r4, r0
    beq LF5680
    bge LF564C
    lis r3, 0x4145
    addi r0, r3, 0x374a
    cmpw r4, r0
    beq LF56D4
    bge LF5630
    addi r0, r3, 0x3745
    cmpw r4, r0
    beq LF56D4
    bge LF57C8
    cmpwi r4, 0x0
    beq LF577C
    b LF57C8
    LF5630:
    addi r0, r3, 0x375a
    cmpw r4, r0
    bge LF57C8
    addi r0, r3, 0x3758
    cmpw r4, r0
    bge LF56D4
    b LF57C8
    LF564C:
    lis r3, 0x4245
    addi r0, r3, 0x384a
    cmpw r4, r0
    beq LF5728
    bge LF5670
    addi r0, r3, 0x3845
    cmpw r4, r0
    beq LF5728
    b LF57C8
    LF5670:
    addi r0, r3, 0x3850
    cmpw r4, r0
    beq LF5728
    b LF57C8
    LF5680:
    lis r3, lbl_80280B58@ha
    li r4, 0x64
    addi r3, r3, lbl_80280B58@l
    addi r3, r3, 0xab
    bl fn_801475FC
    lis r3, lbl_80280B58@ha
    addi r3, r3, lbl_80280B58@l
    addi r3, r3, 0xbb
    bl fn_8000E0E4
    mr r4, r3
    lwz r3, 0x50(r31)
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    bl fn_801DDBA8
    lis r3, lbl_80331FB8@ha
    addi r3, r3, lbl_80331FB8@l
    lhz r0, 0x10(r3)
    ori r0, r0, 0x8
    sth r0, 0x10(r3)
    b LF5810
    LF56D4:
    lis r3, lbl_80280B58@ha
    li r4, 0x64
    addi r3, r3, lbl_80280B58@l
    addi r3, r3, 0xab
    bl fn_801475FC
    lis r3, lbl_80280B58@ha
    addi r3, r3, lbl_80280B58@l
    addi r3, r3, 0xc8
    bl fn_8000E0E4
    mr r4, r3
    lwz r3, 0x50(r31)
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    bl fn_801DDBA8
    lis r3, lbl_80331FB8@ha
    addi r3, r3, lbl_80331FB8@l
    lhz r0, 0x10(r3)
    ori r0, r0, 0x10
    sth r0, 0x10(r3)
    b LF5810
    LF5728:
    lis r3, lbl_80280B58@ha
    li r4, 0x64
    addi r3, r3, lbl_80280B58@l
    addi r3, r3, 0xab
    bl fn_801475FC
    lis r3, lbl_80280B58@ha
    addi r3, r3, lbl_80280B58@l
    addi r3, r3, 0xd5
    bl fn_8000E0E4
    mr r4, r3
    lwz r3, 0x50(r31)
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    bl fn_801DDBA8
    lis r3, lbl_80331FB8@ha
    addi r3, r3, lbl_80331FB8@l
    lhz r0, 0x10(r3)
    ori r0, r0, 0x20
    sth r0, 0x10(r3)
    b LF5810
    LF577C:
    lis r3, lbl_80280B58@ha
    li r4, 0x64
    addi r3, r3, lbl_80280B58@l
    addi r3, r3, 0x77
    bl fn_801475FC
    lis r3, lbl_80280B58@ha
    addi r3, r3, lbl_80280B58@l
    addi r3, r3, 0xe2
    bl fn_8000E0E4
    mr r4, r3
    lwz r3, 0x50(r31)
    li r5, 0x0
    li r6, 0x1
    li r7, 0x0
    bl fn_801DDBA8
    mr r3, r31
    li r4, 0x59
    bl fn_8000C070
    b LF5810
    LF57C8:
    lis r3, lbl_80280B58@ha
    li r4, 0x64
    addi r3, r3, lbl_80280B58@l
    addi r3, r3, 0x77
    bl fn_801475FC
    lis r3, lbl_80280B58@ha
    addi r3, r3, lbl_80280B58@l
    addi r3, r3, 0xf1
    bl fn_8000E0E4
    mr r4, r3
    lwz r3, 0x50(r31)
    li r5, 0x0
    li r6, 0x1
    li r7, 0x0
    bl fn_801DDBA8
    mr r3, r31
    li r4, 0x59
    bl fn_8000C070
    LF5810:
    lis r3, lbl_8029B068@ha
    addi r3, r3, lbl_8029B068@l
    bl fn_8000BF00
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F5830(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_8029B068@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    addi r3, r4, lbl_8029B068@l
    stw r30, 0x18(r1)
    bl fn_8000C0C0
    lwz r4, 0x50(r31)
    lbz r30, 0x4a(r3)
    lha r0, 0x0(r4)
    clrlwi. r0, r0, 31
    bne LF5890
    lis r3, lbl_80280B58@ha
    addi r3, r3, lbl_80280B58@l
    addi r3, r3, 0x104
    bl fn_8000E0E4
    mr r4, r3
    lwz r3, 0x50(r31)
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    bl fn_801DDBA8
    LF5890:
    clrlwi. r0, r30, 24
    beq LF595C
    bl fn_8000A258
    lfs f1, lbl_8036B8E0(r0)
    lfs f2, lbl_8036B8E4(r0)
    lfs f3, lbl_8036B8E8(r0)
    lfs f4, lbl_8036B8EC(r0)
    bl fn_80009D74
    li r3, 0x0
    li r4, 0x10
    bl fn_8000A174
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_8036B8E8(r0)
    lfs f3, lbl_8036B8F0(r0)
    fmr f2, f1
    lfs f4, lbl_8036B8F4(r0)
    bl fn_800077D8
    li r3, 0x64
    li r4, 0x64
    li r5, 0x64
    li r6, 0xff
    bl fn_800076AC
    bl fn_80007884
    bl fn_8000A258
    lfs f1, lbl_8036B8F8(r0)
    bl fn_80009C0C
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    clrlwi r3, r30, 24
    lis r0, 0x4330
    mulli r3, r3, 0x3
    lfs f1, lbl_8036B8E8(r0)
    stw r0, 0x8(r1)
    lfd f3, lbl_8036B900(r0)
    fmr f2, f1
    xoris r0, r3, 0x8000
    stw r0, 0xc(r1)
    lfs f4, lbl_8036B8F4(r0)
    lfd f0, 0x8(r1)
    fsubs f3, f0, f3
    bl fn_800077D8
    li r3, 0x0
    li r4, 0xff
    li r5, 0x0
    li r6, 0xff
    bl fn_800076AC
    bl fn_80007884
    b LF59CC
    LF595C:
    lbz r3, 0x54(r31)
    addi r0, r3, 0x1
    stb r0, 0x54(r31)
    lbz r0, 0x54(r31)
    cmplwi r0, 0xf0
    ble LF5A10
    lis r3, lbl_80280B58@ha
    li r4, 0x64
    addi r3, r3, lbl_80280B58@l
    addi r3, r3, 0x77
    bl fn_801475FC
    lis r3, lbl_80280B58@ha
    addi r3, r3, lbl_80280B58@l
    addi r3, r3, 0x9a
    bl fn_8000E0E4
    mr r4, r3
    lwz r3, 0x50(r31)
    li r5, 0x0
    li r6, 0x1
    li r7, 0x0
    bl fn_801DDBA8
    mr r3, r31
    li r4, 0x59
    bl fn_8000C070
    lis r3, lbl_8029B068@ha
    addi r3, r3, lbl_8029B068@l
    bl fn_8000BF00
    b LF5A10
    LF59CC:
    lis r3, lbl_8029B068@ha
    addi r3, r3, lbl_8029B068@l
    bl fn_8000C0C0
    cmplwi r3, 0x0
    bne LF59E8
    li r0, 0x0
    b LF59EC
    LF59E8:
    lbz r0, 0x4c(r3)
    LF59EC:
    cmpwi r0, 0x3
    beq LF59FC
    cmpwi r0, 0x4
    bne LF5A10
    LF59FC:
    lwz r4, 0x50(r31)
    li r0, 0xc8
    mr r3, r31
    sth r0, 0x2(r4)
    bl fn_8000C188
    LF5A10:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801F5A28(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8029B068@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_8029B068@l
    bl fn_8000C0C0
    cmplwi r3, 0x0
    bne LF5A58
    li r0, 0x0
    b LF5A5C
    LF5A58:
    lbz r0, 0x4c(r3)
    LF5A5C:
    cmpwi r0, 0x2
    bne LF5A84
    li r3, 0x0
    li r0, 0xc8
    stb r3, 0x54(r31)
    mr r3, r31
    lwz r4, 0x50(r31)
    sth r0, 0x2(r4)
    bl fn_8000C188
    b LF5AD8
    LF5A84:
    lwz r3, lbl_80367240(r0)
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r4
    and r0, r4, r0
    rlwinm. r0, r0, 0, 22, 22
    beq LF5AD8
    lis r3, lbl_80280B58@ha
    li r4, 0x64
    addi r3, r3, lbl_80280B58@l
    addi r3, r3, 0x111
    bl fn_801475FC
    lwz r5, 0x50(r31)
    li r0, 0xc8
    mr r3, r31
    li r4, 0x0
    sth r0, 0x2(r5)
    bl fn_8000C070
    lis r3, lbl_8029B068@ha
    addi r3, r3, lbl_8029B068@l
    bl fn_8000BF00
    LF5AD8:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F5AEC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r4, lbl_80367240(r0)
    lwz r3, 0x4(r4)
    lwz r0, 0x8(r4)
    xor r0, r0, r3
    and r3, r3, r0
    rlwinm. r0, r3, 0, 23, 23
    beq LF5B64
    lis r3, lbl_80280B58@ha
    li r4, 0x64
    addi r3, r3, lbl_80280B58@l
    addi r3, r3, 0x5a
    bl fn_801475FC
    lis r3, lbl_80280B58@ha
    addi r3, r3, lbl_80280B58@l
    addi r3, r3, 0x121
    bl fn_8000E0E4
    mr r4, r3
    lwz r3, 0x50(r31)
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    bl fn_801DDBA8
    mr r3, r31
    bl fn_8000C188
    b LF5B98
    LF5B64:
    rlwinm. r0, r3, 0, 22, 22
    beq LF5B98
    lis r3, lbl_80280B58@ha
    li r4, 0x64
    addi r3, r3, lbl_80280B58@l
    addi r3, r3, 0x111
    bl fn_801475FC
    lwz r5, 0x50(r31)
    li r0, 0xc8
    mr r3, r31
    li r4, 0x63
    sth r0, 0x2(r5)
    bl fn_8000C070
    LF5B98:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
