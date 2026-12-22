extern void fn_80054DFC(...);
extern void fn_800056CC(...);
extern void fn_8000C090(...);
extern void fn_8000CAC0(...);
extern void fn_80142AC4(...);
extern void fn_80142C10(...);
extern unsigned char lbl_80264A5C;
extern unsigned char lbl_802804C0;
extern unsigned char lbl_802804E8;

asm void fn_80054DFC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr. r31, r3
    bne L_80054E50
    lis r3, lbl_802804E8@ha
    addi r3, r3, lbl_802804E8@l
    bl fn_8000C090
    cmplwi r3, 0x0
    bne L_80054E50
    bl fn_80142C10
    clrlwi. r0, r3, 24
    bne L_80054E50
    bl fn_80142AC4
    lis r3, lbl_80264A5C@ha
    addi r3, r3, lbl_80264A5C@l
    addi r3, r3, 0x11e
    crclr 6
    bl fn_800056CC
    b L_80054E64
    L_80054E50:
    lis r3, lbl_802804C0@ha
    li r4, 0x4
    addi r3, r3, lbl_802804C0@l
    bl fn_8000CAC0
    stw r31, 0x60(r3)
    L_80054E64:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
