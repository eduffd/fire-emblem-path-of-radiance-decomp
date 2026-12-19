/* game/debug_800A5968.s whole-unit asm->C conversion (predicate campaign).
   5 fn(s): fn_800A5968, fn_800A5BB4, fn_800A5C00, fn_800A5C88, fn_800A5CBC; 227 instructions; 6 local label(s).
   claim: .text       start:0x800A5968 end:0x800A5CF4
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_800067BC(...);
extern void fn_800076AC(...);
extern void fn_80007818(...);
extern void fn_80007838(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009B8C(...);
extern void fn_80009D74(...);
extern void fn_80009F90(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_8000C070(...);
extern void fn_8000C0C0(...);
extern void fn_8000C188(...);
extern void fn_8005C6A0(...);
extern void fn_8005C8B4(...);
extern void fn_8006EEFC(...);
extern void sprintf(...);
extern void strcat(...);
extern void strcpy(...);
extern unsigned char lbl_8026E1B0[];
extern unsigned char lbl_8028C678[];
extern float lbl_80369A50;
extern float lbl_80369A54;
extern float lbl_80369A58;
extern float lbl_80369A5C;
extern float lbl_80369A60;
extern float lbl_80369A64;
extern float lbl_80369A68;
extern float lbl_80369A6C;
extern float lbl_80369A70;
extern double lbl_80369A78;

asm void fn_800A5968(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    li r0, 0x40
    stw r31, 0x2c(r1)
    mr r31, r3
    lwz r3, 0x38(r3)
    addi r3, r3, 0x1
    stw r3, 0x38(r31)
    sth r0, 0x40(r31)
    lwz r0, 0x38(r31)
    cmpwi r0, 0x46
    bge LA59A4
    li r0, 0x0
    stb r0, 0x60(r31)
    LA59A4:
    lwz r0, 0x38(r31)
    cmpwi r0, 0x46
    blt LA5A50
    cmpwi r0, 0x64
    bgt LA5A50
    li r3, 0x8
    lis r0, 0x4330
    stb r3, 0x61(r31)
    li r3, 0x4
    lfd f3, lbl_80369A78(r0)
    lwz r4, 0x38(r31)
    stw r0, 0x8(r1)
    subi r0, r4, 0x46
    lfs f1, lbl_80369A50(r0)
    xoris r0, r0, 0x8000
    lfs f2, lbl_80369A54(r0)
    stw r0, 0xc(r1)
    lfs f4, lbl_80369A58(r0)
    lfd f0, 0x8(r1)
    fsubs f3, f0, f3
    bl fn_800067BC
    fctiwz f0, f1
    lis r0, 0x4330
    stw r0, 0x18(r1)
    li r3, 0x0
    lfd f3, lbl_80369A78(r0)
    stfd f0, 0x10(r1)
    lfs f1, lbl_80369A5C(r0)
    lwz r0, 0x14(r1)
    lfs f2, lbl_80369A60(r0)
    sth r0, 0x42(r31)
    lfs f4, lbl_80369A58(r0)
    lwz r4, 0x38(r31)
    subi r0, r4, 0x46
    xoris r0, r0, 0x8000
    stw r0, 0x1c(r1)
    lfd f0, 0x18(r1)
    fsubs f3, f0, f3
    bl fn_800067BC
    fctiwz f0, f1
    stfd f0, 0x20(r1)
    lwz r0, 0x24(r1)
    stb r0, 0x60(r31)
    LA5A50:
    lwz r3, 0x38(r31)
    cmpwi r3, 0xc8
    blt LA5AA8
    cmpwi r3, 0xdc
    bgt LA5AA8
    subi r3, r3, 0xc8
    lis r0, 0x4330
    xoris r4, r3, 0x8000
    stw r0, 0x20(r1)
    lfd f3, lbl_80369A78(r0)
    li r3, 0x0
    stw r4, 0x24(r1)
    lfs f1, lbl_80369A60(r0)
    lfd f0, 0x20(r1)
    lfs f2, lbl_80369A5C(r0)
    fsubs f3, f0, f3
    lfs f4, lbl_80369A64(r0)
    bl fn_800067BC
    fctiwz f0, f1
    stfd f0, 0x18(r1)
    lwz r0, 0x1c(r1)
    stb r0, 0x60(r31)
    LA5AA8:
    lwz r0, 0x38(r31)
    cmpwi r0, 0xdc
    ble LA5ABC
    mr r3, r31
    bl fn_8000C188
    LA5ABC:
    bl fn_8000A258
    lfs f1, lbl_80369A5C(r0)
    lfs f4, lbl_80369A68(r0)
    fmr f2, f1
    fmr f3, f1
    bl fn_80009D74
    li r3, 0xff
    bl fn_80009B8C
    lwz r3, 0x34(r31)
    li r4, 0x0
    li r5, 0x11
    bl fn_80009F90
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lha r4, 0x40(r31)
    lis r3, 0x4330
    lha r0, 0x42(r31)
    xoris r4, r4, 0x8000
    lfs f3, lbl_80369A5C(r0)
    xoris r0, r0, 0x8000
    stw r4, 0x24(r1)
    lfd f2, lbl_80369A78(r0)
    fmr f4, f3
    stw r3, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x1c(r1)
    fsubs f1, f0, f2
    stw r3, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f2, f0, f2
    bl fn_80007838
    lha r5, 0x40(r31)
    lis r4, 0x4330
    lha r3, 0x42(r31)
    addi r5, r5, 0x1e0
    stw r4, 0x10(r1)
    addi r0, r3, 0xa0
    lfd f2, lbl_80369A78(r0)
    xoris r3, r5, 0x8000
    stw r4, 0x8(r1)
    xoris r0, r0, 0x8000
    lfs f3, lbl_80369A6C(r0)
    stw r3, 0x14(r1)
    lfs f4, lbl_80369A70(r0)
    stw r0, 0xc(r1)
    lfd f1, 0x10(r1)
    lfd f0, 0x8(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_80007818
    lbz r6, 0x60(r31)
    li r3, 0xff
    li r4, 0xff
    li r5, 0xff
    bl fn_800076AC
    bl fn_80007884
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800A5BB4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r31, 0x44
    bl fn_8005C6A0
    rlwinm. r0, r3, 0, 18, 18
    beq LA5BEC
    addi r3, r31, 0x34
    addi r4, r31, 0x44
    bl fn_8006EEFC
    mr r3, r31
    bl fn_8000C188
    LA5BEC:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A5C00(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    li r0, 0x0
    stw r31, 0x1c(r1)
    mr r31, r3
    lis r3, lbl_8026E1B0@ha
    addi r4, r3, lbl_8026E1B0@l
    stw r0, 0x38(r31)
    addi r3, r31, 0x44
    addi r4, r4, 0x2e
    bl strcpy
    lis r3, lbl_8026E1B0@ha
    lwz r5, 0x30(r31)
    addi r4, r3, lbl_8026E1B0@l
    addi r3, r1, 0x8
    addi r4, r4, 0x42
    crxor 6, 6, 6
    bl sprintf
    addi r3, r31, 0x44
    addi r4, r1, 0x8
    bl strcat
    lis r4, lbl_8026E1B0@ha
    addi r3, r31, 0x44
    addi r4, r4, lbl_8026E1B0@l
    addi r4, r4, 0x45
    bl strcat
    addi r3, r31, 0x44
    bl fn_8005C8B4
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800A5C88(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8028C678@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8028C678@l
    bl fn_8000C0C0
    neg r0, r3
    or r0, r0, r3
    srwi r3, r0, 31
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A5CBC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8028C678@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8028C678@l
    bl fn_8000C0C0
    cmplwi r3, 0x0
    beq LA5CE4
    li r4, 0x63
    bl fn_8000C070
    LA5CE4:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
