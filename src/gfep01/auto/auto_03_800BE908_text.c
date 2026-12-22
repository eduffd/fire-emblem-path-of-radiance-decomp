extern void fn_800BE908(...);
extern void fn_8000BEC0(...);
extern void fn_8000C028(...);
extern void fn_8002D920(...);
extern void fn_800BE31C(...);
extern unsigned char lbl_80278EC0;
extern unsigned char lbl_802987A8;
extern unsigned char lbl_8033A708;

asm void fn_800BE908(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8033A708@ha
    lis r3, lbl_80278EC0@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_8033A708@l
    stw r31, 0xc(r1)
    addi r31, r4, 0xb4
    addi r4, r3, lbl_80278EC0@l
    mr r3, r31
    addi r4, r4, 0xf9
    bl fn_800BE31C
    clrlwi. r0, r3, 24
    beq L_800BE948
    li r3, 0x3
    bl fn_8002D920
    L_800BE948:
    lis r4, lbl_80278EC0@ha
    mr r3, r31
    addi r4, r4, lbl_80278EC0@l
    addi r4, r4, 0x105
    bl fn_800BE31C
    clrlwi. r0, r3, 24
    beq L_800BE96C
    li r3, 0x1
    bl fn_8002D920
    L_800BE96C:
    lis r4, lbl_80278EC0@ha
    mr r3, r31
    addi r4, r4, lbl_80278EC0@l
    addi r4, r4, 0xf9
    bl fn_800BE31C
    clrlwi. r0, r3, 24
    bne L_800BE9A4
    lis r4, lbl_80278EC0@ha
    mr r3, r31
    addi r4, r4, lbl_80278EC0@l
    addi r4, r4, 0x105
    bl fn_800BE31C
    clrlwi. r0, r3, 24
    beq L_800BE9C8
    L_800BE9A4:
    lis r3, lbl_80278EC0@ha
    addi r3, r3, lbl_80278EC0@l
    addi r3, r3, 0x111
    bl fn_8000BEC0
    lis r3, lbl_802987A8@ha
    addi r3, r3, lbl_802987A8@l
    bl fn_8000C028
    li r3, 0x1
    b L_800BE9CC
    L_800BE9C8:
    li r3, 0x0
    L_800BE9CC:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
