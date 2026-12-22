
extern void OSGetTime(...);
extern int lbl_80367118;
extern int lbl_80367120;
extern int lbl_80367124;
extern int lbl_80367128;
extern int lbl_8036712C;

asm void fn_80006754(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r4, lbl_80367118(r0)
    lwz r0, lbl_80367128(r0)
    lwz r3, lbl_8036712C(r0)
    addi r4, r4, 0x1
    stw r4, lbl_80367118(r0)
    stw r3, lbl_80367124(r0)
    stw r0, lbl_80367120(r0)
    bl OSGetTime
    stw r4, lbl_8036712C(r0)
    stw r3, lbl_80367128(r0)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
