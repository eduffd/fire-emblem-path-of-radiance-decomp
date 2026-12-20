/* game/btlanm_80054394.c whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_80054394; 285 instructions; 11 local label(s).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_800067B4(...);
extern void fn_8000CAF0(...);
extern void fn_8000D354(...);
extern void fn_8005C3C4(...);
extern void fn_8005C82C(...);
extern void fn_8005EBCC(...);
extern void fn_8005F494(...);
extern void fn_8005F4F4(...);
extern void fn_8005F554(...);
extern void fn_8005F5B4(...);
extern void fn_8005FEE8(...);
extern void fn_80060664(...);
extern void fn_8006140C(...);
extern void fn_80061870(...);
extern void fn_800C42D8(...);
extern void sprintf(...);
extern unsigned char lbl_8026AC0C[];
extern unsigned char lbl_80285990[];
extern int lbl_80369080;
extern float lbl_80369084;
extern float lbl_80369088;
extern float lbl_8036908C;

asm void fn_80054394(...) {
    nofralloc
    stwu r1, -0x90(r1)
    mflr r0
    stw r0, 0x94(r1)
    stmw r27, 0x7c(r1)
    mr r29, r3
    lis r3, lbl_8026AC0C@ha
    addi r5, r3, lbl_8026AC0C@l
    addi r3, r1, 0x24
    lwz r4, 0x30(r29)
    lwz r6, 0x2c(r4)
    addi r4, r5, 0x120
    addi r5, r5, 0x129
    lwz r6, 0x0(r6)
    crxor 6, 6, 6
    bl sprintf
    lwz r3, 0x30(r29)
    li r4, 0x0
    lwz r0, 0x8(r3)
    rlwinm. r0, r0, 0, 23, 23
    beq L543E8
    li r4, 0x8
    L543E8:
    addi r3, r1, 0x24
    bl fn_8005C82C
    bl fn_80061870
    lwz r4, 0x30(r29)
    mr r30, r3
    stw r3, 0x5c(r4)
    lwz r3, 0x30(r29)
    lbz r0, 0x5(r3)
    stb r0, 0x87(r30)
    lwz r3, 0x30(r29)
    lwz r0, 0x8(r3)
    clrlwi. r0, r0, 31
    bne L54428
    lwz r0, 0x0(r30)
    ori r0, r0, 0x400
    stw r0, 0x0(r30)
    L54428:
    lwz r3, 0x30(r29)
    lwz r0, 0x8(r3)
    rlwinm. r0, r0, 0, 30, 30
    bne L54444
    lwz r0, 0x0(r30)
    oris r0, r0, 0x4
    stw r0, 0x0(r30)
    L54444:
    lwz r3, 0x30(r29)
    lwz r0, 0x8(r3)
    rlwinm. r0, r0, 0, 29, 29
    beq L54460
    lwz r0, 0x0(r30)
    ori r0, r0, 0x180
    stw r0, 0x0(r30)
    L54460:
    lwz r3, 0x30(r29)
    lwz r0, 0x8(r3)
    rlwinm. r0, r0, 0, 24, 24
    beq L5447C
    lwz r0, 0x0(r30)
    oris r0, r0, 0x1000
    stw r0, 0x0(r30)
    L5447C:
    lwz r4, 0x30(r29)
    lis r3, lbl_8026AC0C@ha
    addi r5, r3, lbl_8026AC0C@l
    addi r3, r1, 0x24
    lwz r6, 0x2c(r4)
    addi r4, r5, 0x14a
    addi r5, r5, 0x129
    lwz r6, 0x0(r6)
    crxor 6, 6, 6
    bl sprintf
    mr r3, r30
    addi r4, r1, 0x24
    bl fn_8005F554
    lwz r4, 0x30(r29)
    lis r3, lbl_8026AC0C@ha
    addi r5, r3, lbl_8026AC0C@l
    addi r3, r1, 0x24
    lwz r6, 0x2c(r4)
    addi r4, r5, 0x152
    addi r5, r5, 0x129
    lwz r6, 0x0(r6)
    crxor 6, 6, 6
    bl sprintf
    mr r3, r30
    addi r4, r1, 0x24
    bl fn_8005F4F4
    lwz r4, 0x30(r29)
    lis r3, lbl_8026AC0C@ha
    addi r5, r3, lbl_8026AC0C@l
    addi r3, r1, 0x24
    lwz r6, 0x2c(r4)
    addi r4, r5, 0x159
    addi r5, r5, 0x129
    lwz r6, 0x0(r6)
    crxor 6, 6, 6
    bl sprintf
    mr r3, r30
    addi r4, r1, 0x24
    bl fn_8005F5B4
    lwz r4, 0x30(r29)
    lis r3, lbl_8026AC0C@ha
    addi r5, r3, lbl_8026AC0C@l
    addi r3, r1, 0x24
    lwz r6, 0x2c(r4)
    addi r4, r5, 0x161
    addi r5, r5, 0x129
    lwz r6, 0x0(r6)
    crxor 6, 6, 6
    bl sprintf
    addi r3, r1, 0x24
    bl fn_8005C3C4
    clrlwi. r0, r3, 24
    beq L5455C
    mr r3, r30
    addi r4, r1, 0x24
    bl fn_8005F494
    L5455C:
    mr r3, r30
    bl fn_8006140C
    lwz r5, 0x30(r29)
    lwz r3, 0x2c(r5)
    lbz r4, 0x7(r3)
    cmplwi r4, 0x0
    beq L54584
    stb r4, 0x4(r5)
    mr r3, r30
    bl fn_8005EBCC
    L54584:
    lwz r3, 0x30(r29)
    lwz r3, 0x2c(r3)
    lwz r28, 0x8(r3)
    cmplwi r28, 0x0
    beq L54790
    cmplwi r29, 0x0
    mr r4, r29
    bne L545A8
    li r4, 0x4
    L545A8:
    lis r3, lbl_80285990@ha
    addi r3, r3, lbl_80285990@l
    bl fn_8000CAF0
    mr r31, r3
    li r3, 0x60
    bl fn_800C42D8
    stw r3, 0x30(r31)
    li r4, 0x0
    lfs f0, lbl_80369084(r0)
    li r0, -0x1
    lwz r27, 0x30(r31)
    mr r3, r28
    stfs f0, 0xc(r27)
    stfs f0, 0x10(r27)
    stfs f0, 0x14(r27)
    sth r4, 0x0(r27)
    stb r0, 0x3(r27)
    stb r0, 0x4(r27)
    stw r4, 0x30(r27)
    stw r4, 0x34(r27)
    stw r4, 0x3c(r27)
    stw r4, 0x40(r27)
    stw r4, 0x44(r27)
    stw r4, 0x8(r27)
    stw r4, 0x5c(r27)
    stw r4, 0x48(r27)
    lwz r0, lbl_80369080(r0)
    stw r0, 0x8(r1)
    lbz r4, 0x8(r1)
    lbz r0, 0x9(r1)
    stb r4, 0x38(r27)
    lbz r4, 0xa(r1)
    stb r0, 0x39(r27)
    lbz r0, 0xb(r1)
    stb r4, 0x3a(r27)
    stb r0, 0x3b(r27)
    bl fn_8000D354
    stw r3, 0x2c(r27)
    li r3, 0x3
    lfs f2, lbl_80369084(r0)
    li r0, 0x0
    lfs f1, lbl_80369088(r0)
    stfs f2, 0x20(r27)
    lfs f0, lbl_8036908C(r0)
    stfs f2, 0x24(r27)
    stfs f2, 0x28(r27)
    stfs f1, 0x1c(r27)
    stfs f0, 0x18(r27)
    stb r3, 0x5(r27)
    stw r0, 0x4c(r27)
    stw r0, 0x50(r27)
    stw r0, 0x54(r27)
    stw r0, 0x58(r27)
    lwz r3, 0x30(r31)
    lwz r0, 0x8(r3)
    oris r0, r0, 0x800
    stw r0, 0x8(r3)
    lwz r4, 0x30(r31)
    lwz r3, 0x2c(r4)
    lbz r0, 0x4(r3)
    rlwinm r0, r0, 0, 28, 29
    cmplwi r0, 0x4
    bne L546B0
    lwz r0, 0x8(r4)
    oris r0, r0, 0x2000
    stw r0, 0x8(r4)
    L546B0:
    cmplwi r29, 0x0
    beq L54790
    lwz r3, 0x30(r31)
    lwz r0, 0x8(r3)
    oris r0, r0, 0x1000
    stw r0, 0x8(r3)
    lwz r4, 0x30(r29)
    lwz r3, 0x30(r31)
    lwz r0, 0x30(r4)
    stw r0, 0x30(r3)
    lwz r4, 0x30(r29)
    lwz r3, 0x30(r31)
    lwz r0, 0x34(r4)
    stw r0, 0x34(r3)
    lwz r4, 0x30(r29)
    lwz r3, 0x30(r31)
    lfs f1, 0xc(r4)
    lfs f0, 0x10(r4)
    stfs f1, 0xc(r1)
    lfs f1, 0x14(r4)
    lwz r0, 0xc(r1)
    stfs f0, 0x10(r1)
    stw r0, 0x18(r1)
    lwz r0, 0x10(r1)
    lfs f0, 0x18(r1)
    stfs f1, 0x14(r1)
    stw r0, 0x1c(r1)
    lwz r0, 0x14(r1)
    stfs f0, 0xc(r3)
    lfs f0, 0x1c(r1)
    lwz r3, 0x30(r31)
    stw r0, 0x20(r1)
    stfs f0, 0x10(r3)
    lfs f0, 0x20(r1)
    lwz r3, 0x30(r31)
    stfs f0, 0x14(r3)
    lwz r4, 0x30(r29)
    lwz r3, 0x30(r31)
    lfs f0, 0x18(r4)
    stfs f0, 0x18(r3)
    lwz r4, 0x30(r29)
    lwz r3, 0x30(r31)
    lfs f0, 0x20(r4)
    stfs f0, 0x20(r3)
    lwz r4, 0x30(r29)
    lwz r3, 0x30(r31)
    lfs f0, 0x24(r4)
    stfs f0, 0x24(r3)
    lwz r4, 0x30(r29)
    lwz r3, 0x30(r31)
    lfs f0, 0x28(r4)
    stfs f0, 0x28(r3)
    lwz r4, 0x30(r29)
    lwz r3, 0x30(r31)
    lbz r0, 0x3(r4)
    stb r0, 0x3(r3)
    L54790:
    lwz r3, 0x30(r29)
    lwz r0, 0x8(r3)
    rlwinm. r0, r0, 0, 19, 19
    beq L547F4
    mr r3, r30
    bl fn_80060664
    mr r29, r3
    lwz r3, 0x14(r3)
    lwz r0, 0x18(r29)
    subf r27, r3, r0
    bl fn_800067B4
    divwu r5, r3, r27
    lis r0, 0x4330
    lwz r4, 0x14(r29)
    stw r0, 0x68(r1)
    lfd f1, lbl_80369088+8(r0)
    mullw r0, r5, r27
    subf r0, r0, r3
    mr r3, r30
    add r0, r4, r0
    xoris r0, r0, 0x8000
    stw r0, 0x6c(r1)
    lfd f0, 0x68(r1)
    fsubs f1, f0, f1
    bl fn_8005FEE8
    L547F4:
    lmw r27, 0x7c(r1)
    lwz r0, 0x94(r1)
    mtlr r0
    addi r1, r1, 0x90
    blr
}
