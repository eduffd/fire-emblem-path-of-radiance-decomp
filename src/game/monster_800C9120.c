/* game/monster_800C9120.c whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_800C91EC; 128 instructions; 5 local label(s).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8005C7E8(...);
extern void fn_8005C808(...);
extern void fn_800C8A9C(...);
extern void fn_800C93EC(...);
extern void fn_800C9758(...);
extern void fn_800C992C(...);
extern void fn_800C99A0(...);
extern void fn_800C9A60(...);
extern void fn_800C9ABC(...);
extern void strcpy(...);
extern void strlen(...);
extern void strncpy(...);
extern unsigned char lbl_80270350[];

asm void fn_800C91EC(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    li r5, 0x0
    li r6, -0x1
    stw r0, 0x74(r1)
    li r0, 0x0
    stw r31, 0x6c(r1)
    mr r31, r4
    stw r30, 0x68(r1)
    mr r30, r3
    stw r29, 0x64(r1)
    stw r28, 0x60(r1)
    stw r0, 0x0(r3)
    stw r0, 0x4(r3)
    stw r0, 0x8(r3)
    stw r0, 0x4(r3)
    stw r0, 0xc(r3)
    stw r0, 0x10(r3)
    stw r0, 0x14(r3)
    stw r0, 0x4c(r3)
    stw r0, 0x48(r3)
    stw r0, 0x44(r3)
    stw r0, 0x40(r3)
    bl fn_800C9758
    li r5, 0x0
    lis r3, lbl_80270350@ha
    stw r5, 0x18(r30)
    addi r4, r3, lbl_80270350@l
    li r0, -0x1
    addi r3, r30, 0x28
    stw r5, 0x1c(r30)
    addi r4, r4, 0x4
    stw r0, 0x20(r30)
    bl strcpy
    li r0, 0x0
    lis r3, lbl_80270350@ha
    addi r4, r3, lbl_80270350@l
    stw r0, 0x24(r1)
    addi r3, r1, 0x18
    li r5, 0x20
    stw r0, 0x20(r1)
    addi r4, r4, 0x4
    stw r0, 0x1c(r1)
    stw r0, 0x18(r1)
    bl strncpy
    lwz r10, 0x18(r1)
    li r29, 0x0
    lwz r9, 0x1c(r1)
    mr r3, r31
    lwz r8, 0x20(r1)
    lwz r7, 0x24(r1)
    lwz r6, 0x28(r1)
    lwz r5, 0x2c(r1)
    lwz r4, 0x30(r1)
    lwz r0, 0x34(r1)
    stw r10, 0x38(r1)
    stw r10, 0x40(r30)
    stw r9, 0x44(r30)
    stw r8, 0x48(r30)
    stw r7, 0x4c(r30)
    stw r6, 0x50(r30)
    stw r5, 0x54(r30)
    stw r4, 0x58(r30)
    stw r0, 0x5c(r30)
    stw r9, 0x3c(r1)
    stw r8, 0x40(r1)
    stw r7, 0x44(r1)
    stw r6, 0x48(r1)
    stw r5, 0x4c(r1)
    stw r4, 0x50(r1)
    stw r0, 0x54(r1)
    stw r29, 0x24(r30)
    bl fn_800C93EC
    bl fn_8005C808
    mr. r28, r3
    beq LC932C
    mr r3, r30
    mr r4, r28
    bl fn_800C8A9C
    li r29, 0x1
    LC932C:
    mr r3, r28
    bl fn_8005C7E8
    clrlwi. r0, r29, 24
    beq LC9368
    lwz r0, 0x18(r30)
    cmpwi r0, 0x0
    ble LC9354
    lwz r3, 0x14(r30)
    lwz r0, 0x0(r3)
    b LC9358
    LC9354:
    li r0, 0x0
    LC9358:
    stw r0, 0x1c(r30)
    li r0, 0x0
    stw r0, 0x20(r30)
    b LC93C8
    LC9368:
    lis r4, lbl_80270350@ha
    addi r3, r1, 0xc
    addi r4, r4, lbl_80270350@l
    addi r5, r1, 0x8
    addi r4, r4, 0x5
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0xc
    li r5, 0x0
    li r6, -0x1
    bl fn_800C99A0
    lis r3, lbl_80270350@ha
    addi r3, r3, lbl_80270350@l
    addi r3, r3, 0xf
    bl strlen
    lis r4, lbl_80270350@ha
    mr r5, r3
    addi r4, r4, lbl_80270350@l
    addi r3, r1, 0xc
    addi r4, r4, 0xf
    bl fn_800C992C
    addi r3, r1, 0xc
    li r4, -0x1
    bl fn_800C9A60
    LC93C8:
    lwz r0, 0x74(r1)
    mr r3, r30
    lwz r31, 0x6c(r1)
    lwz r30, 0x68(r1)
    lwz r29, 0x64(r1)
    lwz r28, 0x60(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}
