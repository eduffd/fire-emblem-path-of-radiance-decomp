/* game/gutil_8007386C.c whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_8007386C; 79 instructions; 7 local label(s).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8000CAA0(...);
extern void fn_8001C4FC(...);
extern void fn_80037BD0(...);
extern void fn_800916B8(...);
extern void fn_80091788(...);
extern void fn_80094ABC(...);
extern unsigned char lbl_80287378[];
extern int lbl_80367468;
extern int lbl_8036746C;

asm void fn_8007386C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r5
    stw r30, 0x18(r1)
    mr r30, r4
    li r4, 0x0
    stw r29, 0x14(r1)
    mr r29, r3
    stw r28, 0x10(r1)
    lbz r0, 0x5(r30)
    rlwimi r0, r4, 7, 24, 24
    stb r0, 0x5(r30)
    clrlwi r0, r0, 24
    rlwimi r0, r4, 6, 25, 25
    stb r0, 0x5(r30)
    lwz r3, 0x190(r3)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x1
    bne L73904
    li r28, 0x0
    L738C4:
    mr r3, r29
    mr r4, r28
    bl fn_80037BD0
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L738E8
    lbz r0, 0x5(r3)
    extrwi. r0, r0, 1, 25
    bne L73904
    L738E8:
    addi r28, r28, 0x1
    cmpwi r28, 0x8
    blt L738C4
    lbz r0, 0x5(r30)
    li r3, 0x1
    rlwimi r0, r3, 6, 25, 25
    stb r0, 0x5(r30)
    L73904:
    mr r3, r29
    mr r4, r30
    bl fn_80094ABC
    clrlwi. r0, r3, 24
    beq L73950
    lwz r3, 0x190(r29)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x1
    beq L7393C
    mr r3, r30
    mr r4, r31
    mr r5, r29
    bl fn_80091788
    b L73988
    L7393C:
    mr r3, r30
    mr r4, r31
    mr r5, r29
    bl fn_800916B8
    b L73988
    L73950:
    lwz r3, 0x190(r29)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x0
    beq L73968
    cmplwi r0, 0x5
    bne L73988
    L73968:
    stw r29, lbl_80367468(r0)
    mr r4, r30
    la r3, lbl_8036746C
    bl fn_8001C4FC
    lis r3, lbl_80287378@ha
    mr r4, r31
    addi r3, r3, lbl_80287378@l
    bl fn_8000CAA0
    L73988:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
